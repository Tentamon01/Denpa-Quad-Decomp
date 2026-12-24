// the OpenGL functions newer than Windows' own header
#pragma once
#define NOMINMAX
#include <windows.h>
#include <GL/gl.h>
#include <cstddef>
typedef char GLchar; typedef ptrdiff_t GLsizeiptr;
#define GL_LIST(X) \
    X(GLuint, glCreateShader, (GLenum)) X(void, glShaderSource, (GLuint, GLsizei, const GLchar* const*, const GLint*)) X(void, glCompileShader, (GLuint)) X(void, glGetShaderiv, (GLuint, GLenum, GLint*)) \
    X(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei*, GLchar*)) X(GLuint, glCreateProgram, ()) X(void, glAttachShader, (GLuint, GLuint)) X(void, glLinkProgram, (GLuint)) \
    X(void, glGetProgramiv, (GLuint, GLenum, GLint*)) X(void, glGetProgramInfoLog, (GLuint, GLsizei, GLsizei*, GLchar*)) X(void, glUseProgram, (GLuint)) X(GLint, glGetUniformLocation, (GLuint, const GLchar*)) \
    X(void, glUniform1i, (GLint, GLint)) X(void, glUniform1f, (GLint, GLfloat)) X(void, glUniform1iv, (GLint, GLsizei, const GLint*)) X(void, glUniform4iv, (GLint, GLsizei, const GLint*)) \
    X(void, glUniform4f, (GLint, GLfloat, GLfloat, GLfloat, GLfloat)) X(void, glUniform4fv, (GLint, GLsizei, const GLfloat*)) X(void, glUniform1uiv, (GLint, GLsizei, const GLuint*)) X(void, glUniform2fv, (GLint, GLsizei, const GLfloat*)) X(void, glGenBuffers, (GLsizei, GLuint*)) X(void, glBindBuffer, (GLenum, GLuint)) \
    X(void, glBufferData, (GLenum, GLsizeiptr, const void*, GLenum)) X(void, glGenVertexArrays, (GLsizei, GLuint*)) X(void, glBindVertexArray, (GLuint)) X(void, glEnableVertexAttribArray, (GLuint)) \
    X(void, glDisableVertexAttribArray, (GLuint)) X(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void*)) X(void, glVertexAttrib4fv, (GLuint, const GLfloat*)) \
    X(void, glActiveTexture, (GLenum)) X(void, glGenFramebuffers, (GLsizei, GLuint*)) X(void, glBindFramebuffer, (GLenum, GLuint)) X(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint)) \
    X(void, glGenRenderbuffers, (GLsizei, GLuint*)) X(void, glBindRenderbuffer, (GLenum, GLuint)) X(void, glRenderbufferStorage, (GLenum, GLenum, GLsizei, GLsizei)) \
    X(void, glFramebufferRenderbuffer, (GLenum, GLenum, GLenum, GLuint)) X(void, glBlitFramebuffer, (GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum)) \
    X(void, glBlendFuncSeparate, (GLenum, GLenum, GLenum, GLenum)) X(void, glBlendEquationSeparate, (GLenum, GLenum)) X(void, glBlendColor, (GLfloat, GLfloat, GLfloat, GLfloat)) \
    X(void, glUniform2f, (GLint, GLfloat, GLfloat)) X(void, glGenerateMipmap, (GLenum)) X(void, glDeleteFramebuffers, (GLsizei, const GLuint*)) X(void, glDeleteRenderbuffers, (GLsizei, const GLuint*))
#define X(r, n, a) extern r(APIENTRY* n) a;
GL_LIST(X)
#undef X
enum : GLenum { GL_FRAGMENT_SHADER_ = 0x8B30, GL_VERTEX_SHADER_ = 0x8B31, GL_COMPILE_STATUS_ = 0x8B81, GL_LINK_STATUS_ = 0x8B82, GL_ARRAY_BUFFER_ = 0x8892, GL_ELEMENT_ARRAY_BUFFER_ = 0x8893, GL_STREAM_DRAW_ = 0x88E0,
    GL_TEXTURE0_ = 0x84C0, GL_FRAMEBUFFER_ = 0x8D40, GL_READ_FRAMEBUFFER_ = 0x8CA8, GL_DRAW_FRAMEBUFFER_ = 0x8CA9, GL_RENDERBUFFER_ = 0x8D41, GL_COLOR_ATTACHMENT0_ = 0x8CE0, GL_DEPTH_STENCIL_ATTACHMENT_ = 0x821A,
    GL_DEPTH24_STENCIL8_ = 0x88F0, GL_CLAMP_TO_EDGE_ = 0x812F, GL_CLAMP_TO_BORDER_ = 0x812D, GL_MIRRORED_REPEAT_ = 0x8370, GL_RGBA8_ = 0x8058 };
