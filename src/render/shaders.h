// The game's vertex programs, rewritten in GLSL. The numbers of the constants are the original ones, because the game's own code sets them by number; the names are the original names.
#pragma once
namespace shaders {
static const char* HEAD = R"(#version 330 core
layout(location=0) in vec4 v0; layout(location=1) in vec4 v1; layout(location=2) in vec4 v2; layout(location=3) in vec4 v3; layout(location=4) in vec4 v4; layout(location=5) in vec4 v5;
layout(location=6) in vec4 v6; layout(location=7) in vec4 v7; layout(location=8) in vec4 v8;
uniform vec4 c[96]; uniform bool b[16]; uniform ivec4 loops;
out vec4 col; out vec4 quat; out vec4 view; out vec3 uv0; out vec2 uv1; out vec2 uv2;
vec4 rows(int n, vec4 p) { return vec4(dot(c[n], p), dot(c[n + 1], p), dot(c[n + 2], p), dot(c[n + 3], p)); }
vec3 rows3(int n, vec4 p) { return vec3(dot(c[n], p), dot(c[n + 1], p), dot(c[n + 2], p)); }
vec3 turn(int n, vec3 p) { return vec3(dot(c[n].xyz, p), dot(c[n + 1].xyz, p), dot(c[n + 2].xyz, p)); }
void place(vec4 p) { gl_Position = vec4(p.x, p.y, -2.0 * p.z - p.w, p.w); }      // the original's depth runs from 0 to -w
void clear() { col = vec4(1); quat = vec4(0,0,0,1); view = vec4(0); uv0 = vec3(0); uv1 = vec2(0); uv2 = vec2(0); }
)";
// 2D screens (menus, windows, the title): one point per corner; v0 = number of the picture, -, corner x, corner y
static const char* LAYOUT = R"(
void main() { clear();
    vec4 q = c[6 + int(v0.x)].wzyx; vec2 k = v0.zw; int m = int(q.x), s = int(q.y);
    vec4 e = c[64 + s]; vec4 p = vec4(k.x * e.w + e.y, k.y * e.z + e.x, 0, 1);
    vec4 w = vec4(dot(c[32 + m].wzyx, p), dot(c[33 + m].wzyx, p), dot(c[34 + m].wzyx, p), 1);
    float d = abs(c[34 + m].x) + c[4].y; if (c[4].w != 0.0 && d != 0.0) w.x += c[4].w * ((d - c[4].z) / d);
    place(vec4(dot(c[0].wzyx, w), dot(c[1].wzyx, w), dot(c[2].wzyx, w), dot(c[3].wzyx, w)));
    bool X = k.x != 0.0, Y = k.y != 0.0; int corner = (X ? 1 : 0) + (Y ? 2 : 0);
    if (q.w <= 1.0) col = vec4(1, 1, 1, q.w); else col = c[32 + corner + int(q.w)].wzyx;
    vec2 t[3]; for (int n = 0; n < 3; ++n) t[n] = vec2(X ? 1 : 0, Y ? 0 : 1); int u = int(q.z);
    for (int n = 0; n <= loops.x; ++n) {
        if (n == 1) for (int j = 0; j < 3; ++j) { vec4 a = c[64 + u + j]; t[j] = vec2(X ? a.y : a.w, Y ? a.x : a.z); }
        if (n > 3) for (int j = 0; j < 3; ++j) { vec4 a = c[67 + u + j]; if (X && !Y) t[j] = a.yx; else if (!X && Y) t[j] = a.wz; }
    }
    uv0 = vec3(t[0], 0); uv1 = t[1]; uv2 = t[2]; }
)";
// text
static const char* WORDS = R"(
void main() { clear(); vec4 p = vec4(rows3(4, vec4(v0.xy, v1.x, 1)), 1); place(rows(0, p)); col = v2 / 255.0; uv0 = vec3(v3.xy, 0); }
)";
// plain shapes: position only
static const char* POSITION = R"(
void main() { clear(); place(rows(0, rows(4, v0))); col = vec4(0); }
)";
// position and colour
static const char* COLOUR = R"(
void main() { clear(); vec4 p = rows(4, v0); p.w = 1.0; place(rows(0, p)); col = v1; }
)";
// position, colour, one texture
static const char* TEXTURED = R"(
void main() { clear(); vec4 p = rows(4, v0); p.w = 1.0; place(rows(0, p)); col = v1; uv0 = vec3(v2.xy, 0); uv1 = v2.xy; uv2 = v2.xy; }
)";
// lit model with proj / view / user matrices
static const char* LIT = R"(
void main() { clear(); vec4 w = vec4(rows3(8, vec4(v0.xyz, 1)), 1); vec4 e = vec4(rows3(4, w), 1); place(rows(0, e)); view = -e;
    vec3 n = normalize(turn(4, turn(8, v3.xyz))); col = v2; uv0 = vec3(v1.xy, 0);
    if (n.z != -1.0) { float r = inversesqrt(0.5 * (1.0 + n.z)); quat = vec4(0.5 * n.xy * r, 1.0 / r, 0); } else quat = vec4(1, 0, 0, 0); }
)";
// pictures of the 2D library with a frame (window) around them: v0 = corner number pair
static const char* WINDOW = R"(
bool bit(float f) { return false; }
void main() { clear();
    vec4 p = vec4(v0.xy, 0, 1); int flags = int(c[15].x); bool own = (flags & 1) != 0; vec4 k = vec4(1);
    vec4 a = vec4(v0.xy, 0, 1), d = a, e = a; int n = int(dot(vec3(1, 2, 0), v0.xyz));
    if (own) { k = vec4(255); } else { a = c[20 + n]; d = c[24 + n]; e = c[28 + n]; k = c[16 + n]; }
    p.xy = p.xy * c[7].xy + c[7].zw; place(rows(0, vec4(rows3(4, p), 1))); col = c[14] * k / 255.0;
    if (own) { vec2 s = c[7].xy * ((flags & 2) != 0 ? c[32].yx : c[32].xy); }
    uv0 = vec3(dot(c[8], a), dot(c[9], a), 0); uv1 = vec2(dot(c[10], d), dot(c[11], d)); uv2 = vec2(dot(c[12], e), dot(c[13], e)); }
)";
// particles: every one is a square around its place. v: 0 place, 1 size, 2 turn, 3 colour, 4 opacity, 5-7 texture shift, size and turn, 8 second size.
// b: which way they face: 1 with their own turn, 1+3 free, 1+2 flat towards the camera's direction, 4 upright; none: towards the screen
static const char* PARTICLE = R"(
void main() { clear(); vec2 size = c[38].xy * v1.xy * v8.xy; vec3 a = v2.xyz + c[39].xyz, C = cos(a), S = sin(a);
    vec3 r9 = vec3(0), r10 = vec3(0), r11 = vec3(0), x, y, z = normalize(vec3(c[28].z, c[29].z, c[30].z));
    if (b[1]) {
        r9.x = C.z * C.y; r10.x = S.z * C.y; r11 = vec3(-S.y, S.x * C.y, C.x * C.y);
        r9.y = C.z * S.x * S.y - C.x * S.z; r10.z = C.x * S.z * S.y - S.x * C.z; r9.z = C.x * C.z * S.y + S.x * S.z; r10.y = S.x * S.z * S.y + C.x * C.z;
    }
    if (b[3]) { x = turn(25, size.x * vec3(r9.x, r10.x, r11.x)); y = turn(25, size.y * vec3(r9.y, r10.y, r11.y)); }
    else if (b[2]) {
        x = vec3(r9.x, r10.x, r11.x); y = vec3(r9.y, r10.y, r11.y); vec3 k = cross(y, z); z = cross(k, y);
        float l = inversesqrt(dot(x, x)); x = normalize(cross(y, z)) * l; x = size.x * turn(25, x); y = size.y * turn(25, y);
    } else {
        y = b[4] ? vec3(0, 1, 0) : normalize(vec3(c[28].y, c[29].y, c[30].y)); vec3 k = cross(y, z); y = cross(z, k); x = cross(y, z);
        x = size.x * turn(25, normalize(x)); y = size.y * turn(25, normalize(y));
        vec3 p = x, q = y; x = vec3(C.z * p.x - S.z * p.y, S.z * p.x + C.z * p.y, 0); y = vec3(C.z * q.x - S.z * q.y, S.z * q.x + C.z * q.y, 0);
    }
    vec3 e = rows3(90, vec4(rows3(34, vec4(c[6].xyz + v0.xyz, 1)), 1)) - c[37].x * x - c[37].y * y; view = vec4(-e, -1); quat = vec4(0); col = vec4(v3.xyz, v4.x);
    int n = gl_VertexID & 3; float right = (n & 1) == 0 ? 1.0 : -1.0, up = (n & 2) == 0 ? 1.0 : -1.0; place(rows(86, vec4(e + right * x + up * y, 1)));
    float s = sin(v7.x), k = cos(v7.x); vec4 t = vec4(-v6.x * s, v6.y * k, v6.x * k, v6.y * s); vec2 m = vec2(-0.5 - v5.x, -0.5 + v5.y), w = 0.5 + t.xy * m.y + t.zw * m.x;
    if (up > 0.0) w += t.xy; if (right > 0.0) w += t.zw; uv0 = vec3(rows3(11, vec4(w, 0, 1)).xy, 0); uv1 = uv0.xy; }
)";
// 3D models. b: 1 smooth skin, 2 rigid skin, 5 half-sphere light, 6 its shadowing, 7 vertex alpha, 8 four weights, 9-11 texture maps, 12 vertex lights, 13/14 second and third texture, 15 quaternion in use
static const char* MODEL = R"(
vec4 frame(vec3 n) { if (n.z > -0.9999) { float r = inversesqrt(0.5 * (1.0 + n.z)); return vec4(0.5 * n.xy * r, 1.0 / r, 0); } return vec4(1, 0, 0, 0); }
vec4 frame2(vec3 n, vec3 t) {      // rotation (as a quaternion) whose axes are tangent, bitangent, normal
    vec3 h = normalize(cross(n, t)); t = cross(h, n); mat3 m = mat3(t, h, n); float s = m[0][0] + m[1][1] + m[2][2]; vec4 q;
    if (s > -0.99) q = vec4(m[1][2] - m[2][1], m[2][0] - m[0][2], m[0][1] - m[1][0], 1.0 + s);
    else if (m[0][0] > m[1][1] && m[0][0] > m[2][2]) q = vec4(1.0 + m[0][0] - m[1][1] - m[2][2], m[1][0] + m[0][1], m[2][0] + m[0][2], m[1][2] - m[2][1]);
    else if (m[1][1] > m[2][2]) q = vec4(m[1][0] + m[0][1], 1.0 + m[1][1] - m[0][0] - m[2][2], m[2][1] + m[1][2], m[2][0] - m[0][2]);
    else q = vec4(m[2][0] + m[0][2], m[2][1] + m[1][2], 1.0 + m[2][2] - m[0][0] - m[1][1], m[0][1] - m[1][0]);
    return normalize(q); }
vec4 source(float map) { return vec4(map == 0.0 ? c[8].x * v4.xy : map == 1.0 ? c[8].y * v5.xy : c[8].z * v6.xy, 1, 1); }
vec4 sphere(vec3 n) { return vec4(n.xy * 0.5 + 0.5, 1, 1); }
void main() { clear();
    vec4 p = vec4(c[7].x * v0.xyz + (loops.y != 0 ? vec3(0) : c[6].xyz), 1); vec3 n = c[7].y * v1.xyz, t = c[7].z * v2.xyz; bool hn = c[7].y != 0.0, ht = c[7].z != 0.0; vec4 w; vec3 ln = n;
    if (b[1]) { vec3 sp = vec3(0), sn = vec3(0), st = vec3(0); vec4 bone = 3.0 * v7, wt = c[8].w * v8;
        for (int k = 0; k < 4; ++k) { if (k == 3 && !b[8]) break; if (k > 1 && v8[k] == 0.0) continue; int a = 25 + int(bone[k]); sp += wt[k] * rows3(a, p); sn += wt[k] * turn(a, n); st += wt[k] * turn(a, t); }
        ln = sn; n = turn(3, sn); t = turn(3, st); w = vec4(rows3(0, vec4(sp, 1)), 1);
    } else { int a = 25; if (b[2]) { a += int(3.0 * v7.x); w = vec4(rows3(0, vec4(rows3(a, p), 1)), 1); } else w = vec4(rows3(25, p), 1);
        ln = turn(a, n); n = turn(3, ln); t = turn(3, turn(a, t)); }
    if (loops.y != 0) { float r = c[6].y <= 1.0 ? 3000.0 : c[6].y, d = abs(w.z - c[6].z); w.y -= d <= r ? r - sqrt(r * r - d * d) : r; }      // bent ground: a cylinder around the party
    vec4 e = vec4(rows3(90, w), 1); place(rows(86, e)); view = -e;
    if (hn) { n = normalize(n); ln = normalize(ln); quat = ht ? frame2(n, normalize(t)) : frame(n); }
    vec4 k = vec4(0, 0, 0, c[21].w); bool lit = false;
    if (c[7].w != 0.0) { vec4 vc = c[7].w * v3; if (b[7]) k.a *= vc.a; k.rgb = c[20].w * vc.rgb; lit = true; }
    if (b[12]) { lit = true;
        for (int q = 0; q <= loops.x; ++q) { int a = 81 + 4 * q; vec4 L = c[a]; if (a > 81) break; float at = 1.0; vec3 dir;
            if (L.w == 0.0) dir = L.xyz; else { dir = L.xyz - e.xyz; if (c[83].w == 1.0) { float s = dot(dir, dir); at = 1.0 / dot(c[83].xyz, vec3(1, sqrt(s), s)); } dir = normalize(dir); }
            k.rgb += c[20].rgb * c[79].rgb + max(0.0, dot(n, dir)) * at * c[80].rgb * c[21].rgb; } }
    if (b[5]) { float h = dot(c[24].xyz, ln) * c[24].w + c[24].w; vec4 g = mix(c[22], c[23], h); if (b[6]) g *= k.a; k.rgb += g.rgb * c[21].rgb; lit = true; }
    if (!lit) k = c[21]; col = max(k, 0.0);
    float m0 = c[10].x, m1 = c[10].y, m2 = c[10].z;
    if (b[9]) { vec4 s = source(m0); uv0 = vec3(dot(c[11].xywz, s), dot(c[12].xywz, s), 0); }
    else if (m0 == 3.0) { vec3 r = turn(11, reflect(normalize(e.xyz), n)); uv0 = r; }
    else if (m0 == 4.0) { vec4 s = sphere(n); uv0 = vec3(dot(c[11], s), dot(c[12], s), 0); }
    else { vec3 r = rows3(11, w); uv0 = vec3(r.xy + c[19].xy * r.z, r.z); }
    if (b[10]) { vec4 s = source(m1); uv1 = vec2(dot(c[14].xywz, s), dot(c[15].xywz, s)); }
    else if (b[13]) { if (m1 == 4.0) { vec4 s = sphere(n); uv1 = vec2(dot(c[14], s), dot(c[15], s)); } else { vec3 r = rows3(14, w); uv1 = r.xy / r.z + c[19].zw; } }
    if (b[11]) { vec4 s = source(m2); uv2 = vec2(dot(c[17].xywz, s), dot(c[18].xywz, s)); }
    else if (b[14]) { vec4 s = sphere(n); uv2 = vec2(dot(c[17], s), dot(c[18], s)); } }
)";
}
