// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x47215c: machine-generated draft
GFUNC(0x47215c, u32, sub_47215C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t10{}, t103{}, t104{}, t106{}, t107{}, t108{}, t109{}, t11{}, t113{}, t114{}, t116{}, t117{}, t118{}, t119{}, t12{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t146{}, t147{}, t149{}, t15{}, t150{}, t151{}, t152{}, t156{}, t157{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t167{}, t168{}, t170{}, t171{}, t172{}, t173{}, t174{}, t178{}, t179{}, t18{}, t181{}, t182{}, t183{}, t184{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t194{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t209{}, t21{}, t210{}, t211{}, t213{}, t214{}, t215{}, t216{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t228{}, t229{}, t23{}, t230{}, t231{}, t233{}, t234{}, t235{}, t237{}, t239{}, t24{}, t240{}, t241{}, t243{}, t245{}, t246{}, t247{}, t249{}, t25{}, t251{}, t252{}, t253{}, t255{}, t257{}, t258{}, t259{}, t26{}, t261{}, t263{}, t264{}, t265{}, t267{}, t268{}, t269{}, t27{}, t270{}, t272{}, t273{}, t274{}, t276{}, t278{}, t279{}, t28{}, t280{}, t281{}, t285{}, t286{}, t288{}, t289{}, t29{}, t290{}, t291{}, t295{}, t296{}, t298{}, t299{}, t3{}, t301{}, t302{}, t303{}, t305{}, t307{}, t308{}, t309{}, t311{}, t313{}, t314{}, t315{}, t317{}, t319{}, t320{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t331{}, t332{}, t333{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t345{}, t346{}, t347{}, t348{}, t349{}, t35{}, t350{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t359{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t388{}, t39{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t414{}, t415{}, t42{}, t420{}, t421{}, t422{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t43{}, t430{}, t431{}, t433{}, t436{}, t437{}, t438{}, t439{}, t44{}, t440{}, t441{}, t442{}, t443{}, t446{}, t447{}, t448{}, t449{}, t45{}, t450{}, t451{}, t452{}, t453{}, t454{}, t455{}, t456{}, t459{}, t46{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t47{}, t470{}, t471{}, t472{}, t473{}, t474{}, t475{}, t476{}, t477{}, t478{}, t479{}, t48{}, t480{}, t483{}, t484{}, t485{}, t486{}, t487{}, t488{}, t489{}, t49{}, t490{}, t491{}, t493{}, t496{}, t497{}, t498{}, t499{}, t5{}, t500{}, t501{}, t502{}, t503{}, t504{}, t505{}, t506{}, t507{}, t508{}, t509{}, t51{}, t513{}, t514{}, t515{}, t516{}, t517{}, t518{}, t52{}, t522{}, t523{}, t524{}, t525{}, t526{}, t527{}, t528{}, t53{}, t530{}, t531{}, t533{}, t534{}, t535{}, t536{}, t537{}, t538{}, t539{}, t54{}, t540{}, t541{}, t542{}, t543{}, t547{}, t548{}, t549{}, t55{}, t550{}, t557{}, t558{}, t559{}, t56{}, t560{}, t561{}, t57{}, t570{}, t571{}, t572{}, t573{}, t574{}, t579{}, t58{}, t582{}, t583{}, t584{}, t585{}, t586{}, t587{}, t59{}, t591{}, t592{}, t593{}, t595{}, t597{}, t6{}, t60{}, t602{}, t603{}, t604{}, t605{}, t606{}, t607{}, t608{}, t612{}, t613{}, t614{}, t615{}, t616{}, t617{}, t618{}, t619{}, t62{}, t621{}, t622{}, t624{}, t626{}, t627{}, t628{}, t629{}, t63{}, t630{}, t631{}, t632{}, t633{}, t634{}, t635{}, t636{}, t637{}, t64{}, t641{}, t642{}, t643{}, t644{}, t645{}, t646{}, t647{}, t649{}, t65{}, t650{}, t652{}, t653{}, t655{}, t657{}, t658{}, t659{}, t66{}, t660{}, t661{}, t662{}, t663{}, t664{}, t665{}, t666{}, t667{}, t668{}, t669{}, t67{}, t670{}, t671{}, t672{}, t673{}, t674{}, t675{}, t676{}, t677{}, t679{}, t68{}, t680{}, t682{}, t683{}, t684{}, t685{}, t686{}, t687{}, t688{}, t689{}, t69{}, t690{}, t691{}, t692{}, t693{}, t694{}, t695{}, t696{}, t697{}, t698{}, t699{}, t7{}, t700{}, t701{}, t702{}, t703{}, t704{}, t705{}, t709{}, t71{}, t710{}, t711{}, t712{}, t713{}, t714{}, t715{}, t716{}, t718{}, t719{}, t72{}, t720{}, t724{}, t725{}, t727{}, t728{}, t729{}, t73{}, t730{}, t731{}, t732{}, t733{}, t734{}, t735{}, t736{}, t737{}, t738{}, t739{}, t74{}, t740{}, t741{}, t742{}, t743{}, t746{}, t747{}, t748{}, t749{}, t75{}, t750{}, t751{}, t752{}, t753{}, t754{}, t755{}, t756{}, t757{}, t759{}, t76{}, t760{}, t761{}, t762{}, t763{}, t764{}, t765{}, t766{}, t77{}, t770{}, t771{}, t772{}, t773{}, t774{}, t775{}, t776{}, t777{}, t778{}, t779{}, t78{}, t781{}, t784{}, t785{}, t786{}, t787{}, t788{}, t789{}, t790{}, t791{}, t792{}, t793{}, t795{}, t798{}, t799{}, t8{}, t80{}, t800{}, t801{}, t802{}, t803{}, t804{}, t805{}, t806{}, t807{}, t808{}, t812{}, t813{}, t814{}, t815{}, t816{}, t817{}, t818{}, t819{}, t82{}, t823{}, t824{}, t825{}, t826{}, t827{}, t828{}, t829{}, t83{}, t830{}, t831{}, t832{}, t836{}, t837{}, t838{}, t839{}, t840{}, t841{}, t842{}, t843{}, t844{}, t848{}, t849{}, t85{}, t850{}, t851{}, t852{}, t853{}, t854{}, t855{}, t856{}, t857{}, t86{}, t861{}, t862{}, t863{}, t865{}, t866{}, t867{}, t868{}, t869{}, t87{}, t870{}, t874{}, t875{}, t876{}, t877{}, t878{}, t879{}, t88{}, t880{}, t881{}, t882{}, t883{}, t884{}, t885{}, t886{}, t89{}, t890{}, t891{}, t892{}, t893{}, t894{}, t895{}, t896{}, t9{}, t900{}, t901{}, t902{}, t906{}, t907{}, t908{}, t909{}, t910{}, t911{}, t912{}, t913{}, t914{}, t918{}, t919{}, t921{}, t922{}, t923{}, t924{}, t928{}, t929{}, t93{}, t930{}, t931{}, t932{}, t933{}, t934{}, t935{}, t937{}, t938{}, t939{}, t94{}, t940{}, t941{}, t942{}, t943{}, t947{}, t948{}, t949{}, t950{}, t951{}, t952{}, t953{}, t954{}, t958{}, t959{}, t96{}, t960{}, t961{}, t962{}, t963{}, t964{}, t965{}, t969{}, t97{}, t970{}, t971{}, t972{}, t98{}, t99{};
    float t544{}, t545{}, t546{}, t551{}, t552{}, t553{}, t554{}, t555{}, t556{}, t562{}, t563{}, t564{}, t565{}, t566{}, t567{}, t568{}, t569{}, t575{}, t576{}, t577{}, t578{}, t580{}, t581{};
    bool cnd_472478{}, cnd_472510{}, cnd_47254c{}, cnd_47281c{}, cnd_4728e8{}, cnd_4729ac{}, cnd_472a28{}, cnd_472aa4{}, cnd_472b0c{}, cnd_472b70{}, cnd_472be0{}, cnd_472c34{}, cnd_472c40{}, cnd_472cb0{}, cnd_472df4{}, cnd_472f34{}, cnd_47307c{}, cnd_473088{}, cnd_4730a8{}, cnd_47311c{}, cnd_473184{}, cnd_473190{}, cnd_4731b0{}, cnd_473228{}, cnd_4732f8{}, cnd_4733c8{}, cnd_47342c{}, cnd_473438{}, cnd_473448{}, cnd_4734d4{}, cnd_473978{}, cnd_473984{}, cnd_4739f4{}, cnd_473a5c{}, cnd_473ac4{}, cnd_473b0c{}, cnd_473b78{}, cnd_473dc8{}, cnd_473eb8{}, cnd_473f78{}, cnd_474020{}, cnd_47403c{}, cnd_47405c{}, cnd_4740dc{}, cnd_474a28{}, cnd_474c18{}, cnd_474ce4{}, cnd_475020{}, cnd_47515c{}, cnd_4753d8{}, cnd_475418{}, cnd_475550{}, cnd_47556c{}, cnd_4755a8{}, cnd_4756e8{}, cnd_475704{}, cnd_475740{}, cnd_475814{}, cnd_47598c{}, cnd_475b80{}, cnd_475be4{}, cnd_475c08{}, cnd_475ef8{}, cnd_475f08{}, cnd_475fa4{}, cnd_475fb4{}, cnd_475fec{}, cnd_475ffc{}, cnd_476068{}, cnd_476080{}, cnd_476090{}, cnd_4760b4{}, cnd_4760c0{}, cnd_4760cc{}, cnd_476160{}, cnd_476204{}, cnd_4762b8{}, cnd_476350{}, cnd_4763f8{}, cnd_4764b4{}, cnd_476548{}, cnd_4765d4{}, cnd_4765f8{}, cnd_476660{}, cnd_476770{}, cnd_476804{}, cnd_476810{}, cnd_476820{}, cnd_476870{}, cnd_476928{}, cnd_476998{}, cnd_476a64{}, cnd_476ab4{}, cnd_476e00{}, cnd_476ebc{}, cnd_476fe0{};
    u32 fl_4721a0a{}, fl_4721a0b{}, fl_472878a{}, fl_472878b{}, fl_473060a{}, fl_473060b{}, fl_473168a{}, fl_473168b{}, fl_473410a{}, fl_473410b{}, fl_475ed4a{}, fl_475ed4b{}, fl_475ef8a{}, fl_475ef8b{}, fl_476044a{}, fl_476044b{}, fl_4761d0a{}, fl_4761d0b{}, fl_4761f0a{}, fl_4761f0b{}, fl_4763c4a{}, fl_4763c4b{}, fl_4763e4a{}, fl_4763e4b{}, fl_4765b4a{}, fl_4765b4b{}, fl_4765d4a{}, fl_4765d4b{}, fl_4767e4a{}, fl_4767e4b{};
    if (((r0 + 1) == 0) || (r3 == 0)) return r0;
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>(t1);
    *G<u32>(0x5fb4e4) = r0;
    t3 = *G<u32>(0x54cfb4);
    r12 = r1;
    r6 = 2;
    r4 = 1;
    r7 = r0 << 0xe;
    r14 = 0x5fb4e4;
    r2 = t3;
    r5 = t1;
    r1 = t2;
    if ((r0 & 0x40000) == 0) goto L_47244c;
    t4 = *G<u32>(0x54cca8);
    fl_4721a0a = r7 >> 0x10;
    fl_4721a0b = 0xb1;
    r3 = t4 + 0x1000;
    r8 = r7 >> 0x10;
    if ((r7 >> 0x10) == 0xb1) goto L_474748;
    if ((s32)fl_4721a0a >= (s32)fl_4721a0b) goto L_4725c0;
    switch (r8) {
        case 0: goto L_4727ac;
        case 1: goto L_4721c4;
        case 2: goto L_4721c4;
        case 3: goto L_472878;
        case 4: goto L_4729a0;
        case 5: goto L_472a1c;
        case 6: goto L_472a98;
        case 7: goto L_472b5c;
        case 8: goto L_472c24;
        case 9: goto L_472cfc;
        case 10: goto L_472e3c;
        case 11: goto L_472f7c;
        case 12: goto L_473060;
        case 13: goto L_473168;
        case 14: goto L_473278;
        case 15: goto L_473348;
        case 16: goto L_473410;
        case 17: goto L_473518;
        case 18: goto L_4735dc;
        case 19: goto L_4721c4;
        case 20: goto L_473688;
        case 21: goto L_4721c4;
        case 22: goto L_4721c4;
        case 23: goto L_473758;
        case 24: goto L_47379c;
        case 25: goto L_4737e8;
        case 26: goto L_473834;
        case 27: goto L_473880;
        case 28: goto L_4738cc;
        case 29: goto L_473918;
        case 30: goto L_473964;
        case 31: goto L_4721c4;
        case 32: goto L_4721c4;
        case 33: goto L_4721c4;
        case 34: goto L_476d94;
        case 35: goto L_4721c4;
        case 36: goto L_476e54;
        case 37: goto L_476f0c;
        case 38: goto L_4721c4;
        case 39: goto L_4721c4;
        case 40: goto L_4721c4;
        case 41: goto L_4721c4;
        case 42: goto L_4721c4;
        case 43: goto L_473a38;
        case 44: goto L_4721c4;
        case 45: goto L_473a4c;
        case 46: goto L_473afc;
        case 47: goto L_473bb8;
        case 48: goto L_473c04;
        case 49: goto L_473c50;
        case 50: goto L_473c9c;
        case 51: goto L_4721c4;
        case 52: goto L_4721c4;
        case 53: goto L_4721c4;
        case 54: goto L_4721c4;
        case 55: goto L_4721c4;
        case 56: goto L_4721c4;
        case 57: goto L_473fcc;
        case 58: goto L_473fcc;
        case 59: goto L_473fcc;
        case 60: goto L_473fcc;
        case 61: goto L_473fcc;
        case 62: goto L_473fcc;
        case 63: goto L_473fcc;
        case 64: goto L_473fcc;
        case 65: goto L_4721c4;
        case 66: goto L_4721c4;
        case 67: goto L_4721c4;
        case 68: goto L_4721c4;
        case 69: goto L_4721c4;
        case 70: goto L_4721c4;
        case 71: goto L_4721c4;
        case 72: goto L_4721c4;
        case 73: goto L_4721c4;
        case 74: goto L_4721c4;
        case 75: goto L_4721c4;
        case 76: goto L_4721c4;
        case 77: goto L_4721c4;
        case 78: goto L_4721c4;
        case 79: goto L_4721c4;
        case 80: goto L_4721c4;
        case 81: goto L_4721c4;
        case 82: goto L_4721c4;
        case 83: goto L_4721c4;
        case 84: goto L_4721c4;
        case 85: goto L_4721c4;
        case 86: goto L_4721c4;
        case 87: goto L_4721c4;
        case 88: goto L_4721c4;
        case 89: goto L_4721c4;
        case 90: goto L_4721c4;
        case 91: goto L_4721c4;
        case 92: goto L_4721c4;
        case 93: goto L_4721c4;
        case 94: goto L_4721c4;
        case 95: goto L_4721c4;
        case 96: goto L_4721c4;
        case 97: goto L_4721c4;
        case 98: goto L_4721c4;
        case 99: goto L_4721c4;
        case 100: goto L_4721c4;
        case 101: goto L_4721c4;
        case 102: goto L_4721c4;
        case 103: goto L_4721c4;
        case 104: goto L_4721c4;
        case 105: goto L_4721c4;
        case 106: goto L_4721c4;
        case 107: goto L_4721c4;
        case 108: goto L_4721c4;
        case 109: goto L_4721c4;
        case 110: goto L_4721c4;
        case 111: goto L_4721c4;
        case 112: goto L_4721c4;
        case 113: goto L_4744b4;
        case 114: goto L_4744b4;
        case 115: goto L_4744b4;
        case 116: goto L_4744b4;
        case 117: goto L_4744b4;
        case 118: goto L_4744b4;
        case 119: goto L_4744b4;
        case 120: goto L_4744b4;
        case 121: goto L_4742c0;
        case 122: goto L_4742c0;
        case 123: goto L_4742c0;
        case 124: goto L_4742c0;
        case 125: goto L_4742c0;
        case 126: goto L_4742c0;
        case 127: goto L_4742c0;
        case 128: goto L_4742c0;
        case 129: goto L_4743bc;
        case 130: goto L_4743bc;
        case 131: goto L_4743bc;
        case 132: goto L_4743bc;
        case 133: goto L_4743bc;
        case 134: goto L_4743bc;
        case 135: goto L_4743bc;
        case 136: goto L_4743bc;
        case 137: goto L_4741b8;
        case 138: goto L_4741b8;
        case 139: goto L_4741b8;
        case 140: goto L_4741b8;
        case 141: goto L_4741b8;
        case 142: goto L_4741b8;
        case 143: goto L_4741b8;
        case 144: goto L_4741b8;
        case 145: goto L_4745c4;
        case 146: goto L_4745c4;
        case 147: goto L_4745c4;
        case 148: goto L_4745c4;
        case 149: goto L_4745c4;
        case 150: goto L_4745c4;
        case 151: goto L_4745c4;
        case 152: goto L_4745c4;
        case 153: goto L_474628;
        case 154: goto L_474628;
        case 155: goto L_474628;
        case 156: goto L_474628;
        case 157: goto L_474628;
        case 158: goto L_474628;
        case 159: goto L_474628;
        case 160: goto L_474628;
    }
L_4721c4:
    return r0;
L_47244c:
    t5 = *G<u32>(r1 + 0x1c);
    t6 = *G<u32>((t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2)) + 8);
    t7 = *G<u32>(t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2));
    t8 = *G<u32>((t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2)) + 4);
    *G<u32>(r14 + 8) = t6;
    *G<u32>(r14) = t7;
    *G<u32>(r14 + 4) = t8;
    r9 = t7;
    r8 = t5 + (((r7 >> 0x15) + ((r7 >> 0x15) << 1)) << 2);
    r10 = t8;
    r7 = r0 & 0x7f;
    r0 = t6;
    if ((t6 & 0x6000) == 0) goto L_472528;
    cnd_472478 = r6 != ((r0 << 0x11) >> 0x1e);
    r0 = r0 << 0x11;
    if (cnd_472478) goto L_4721c4;
    r0 = 0;
    if ((s32)r3 > (s32)0) {
    L_472490:
        t9 = *G<u32>(r14 + 8);
        t10 = (((t9 & 0x400) == 0) ? 0xa : (((t9 & 0x400) != 0) ? 2 : r6)) + (t9 >> 0x18);
        t11 = *G<u32>(r12 + ((r0 + (r0 << 1)) << 2));
        t12 = *G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 4);
        *G<u32>((r1 + (((t10 + r7) + r0) << 2)) + 0x4e4) = ((t11 & 0xff) | ((t12 & 0xff) << 8)) | ((*G<u32>((r12 + ((r0 + (r0 << 1)) << 2)) + 8) & 0xff) << 0x10);
        t14 = *G<u32>((r1 + ((u32)((s32)((t10 + r7) + r0) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)((t10 + r7) + r0) >> 5) << 2)) + 0x7d8) = t14 | lslr(r4, (((t10 + r7) + r0) & 0x1f));
        t15 = *G<u8>(r2 + 0xc);
        r9 = r1 + (((t10 + r7) + r0) << 2);
        r8 = t15;
        r6 = (t10 + r7) + r0;
        r10 = t14 | lslr(r4, (((t10 + r7) + r0) & 0x1f));
        r11 = ((t10 + r7) + r0) & 0x1f;
        if (t15 != 0) {
            t16 = *G<u32>(r9 + 0x4e4);
            *G<u32>((r5 + (r6 << 2)) + 0x100c) = ~t16;
            r8 = ~t16;
            r6 = (r5 + (r6 << 2)) + 0x1000;
        }
        cnd_472510 = (s32)(r0 + 1) < (s32)r3;
        r0 = r0 + 1;
        if (cnd_472510) goto L_472490;
    }
L_47251c:
    r0 = *G<u32>(r2) | 0x10000;
    goto L_4735d4;
L_472528:
    t18 = (((s32)r3 > (s32)0) ? (r1 + ((((r0 & 0x400) == 0) ? 9 : (((r0 & 0x400) != 0) ? 1 : r6)) << 2)) : r9);
    t19 = (((s32)r3 > (s32)0) ? ((((s32)r3 > (s32)0) ? (t18 + 0x400) : r8) + 0xe4) : (((s32)r3 > (s32)0) ? (t18 + 0x400) : r8));
    r6 = (((r0 & 0x400) == 0) ? 9 : (((r0 & 0x400) != 0) ? 1 : r6));
    r9 = t18;
    r8 = t19;
    r0 = 0;
    if ((s32)r3 > (s32)0) {
    L_47254c:
        t20 = *G<u32>(r14 + 8);
        t21 = *G<u32>(r12 + (r0 << 2));
        t22 = *G<u32>(r9 + 0x4e4);
        t23 = ((t21 == 0) ? (((t21 != 0) ? (t22 | lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : t22) & ~lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : ((t21 != 0) ? (t22 | lslr(r4, ((r7 + (t20 >> 0x18)) + r0))) : t22));
        *G<u32>(r8) = t23;
        cnd_47254c = (s32)(r0 + 1) < (s32)r3;
        r11 = lslr(r4, ((r7 + (t20 >> 0x18)) + r0));
        r10 = t23;
        r0 = r0 + 1;
        if (cnd_47254c) goto L_47254c;
    }
    t24 = *G<u8>(r2 + 0xc);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u32>((r1 + (r6 << 2)) + 0x4e4);
        *G<u32>((r5 + (r6 << 2)) + 0x100c) = ~t25;
        r0 = ~t25;
        r3 = (r5 + (r6 << 2)) + 0x1000;
    }
    t26 = *G<u32>((r1 + ((u32)((s32)r6 >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)r6 >> 5) << 2)) + 0x7d8) = t26 | lslr(r4, (r6 & 0x1f));
    r0 = r1 + ((u32)((s32)r6 >> 5) << 2);
    r3 = r6 & 0x1f;
    r1 = t26 | lslr(r4, (r6 & 0x1f));
    goto L_47251c;
L_4725c0:
    r9 = r8 - 0xb2;
    switch (r8 - 0xb2) {
        case 0: goto L_474748;
        case 1: goto L_474748;
        case 2: goto L_474748;
        case 3: goto L_474748;
        case 4: goto L_474748;
        case 5: goto L_474748;
        case 6: goto L_474748;
        case 7: goto L_474820;
        case 8: goto L_474820;
        case 9: goto L_474820;
        case 10: goto L_474820;
        case 11: goto L_474820;
        case 12: goto L_474820;
        case 13: goto L_474820;
        case 14: goto L_474820;
        case 15: goto L_474880;
        case 16: goto L_474880;
        case 17: goto L_474880;
        case 18: goto L_474880;
        case 19: goto L_474880;
        case 20: goto L_474880;
        case 21: goto L_474880;
        case 22: goto L_474990;
        case 23: goto L_474990;
        case 24: goto L_474990;
        case 25: goto L_474990;
        case 26: goto L_474990;
        case 27: goto L_474990;
        case 28: goto L_474990;
        case 29: goto L_4721c4;
        case 30: goto L_4721c4;
        case 31: goto L_4721c4;
        case 32: goto L_4721c4;
        case 33: goto L_4721c4;
        case 34: goto L_4721c4;
        case 35: goto L_4721c4;
        case 36: goto L_474a78;
        case 37: goto L_474a78;
        case 38: goto L_474a78;
        case 39: goto L_474a78;
        case 40: goto L_474a78;
        case 41: goto L_474a78;
        case 42: goto L_4750ec;
        case 43: goto L_475030;
        case 44: goto L_47575c;
        case 45: goto L_475b48;
        case 46: goto L_47588c;
        case 47: goto L_4751ac;
        case 48: goto L_47527c;
        case 49: goto L_475460;
        case 50: goto L_4755f8;
        case 51: goto L_4759c8;
        case 52: goto L_475c58;
        case 53: goto L_475d28;
        case 54: goto L_475e00;
        case 55: goto L_474ae4;
        case 56: goto L_475ed4;
        case 57: goto L_475ed4;
        case 58: goto L_475ed4;
        case 59: goto L_475ed4;
        case 60: goto L_475ed4;
        case 61: goto L_475ed4;
        case 62: goto L_476044;
        case 63: goto L_476044;
        case 64: goto L_476044;
        case 65: goto L_476044;
        case 66: goto L_476044;
        case 67: goto L_476044;
        case 68: goto L_4761b0;
        case 69: goto L_4761b0;
        case 70: goto L_4761b0;
        case 71: goto L_4761b0;
        case 72: goto L_4761b0;
        case 73: goto L_4761b0;
        case 74: goto L_4763a4;
        case 75: goto L_4763a4;
        case 76: goto L_4763a4;
        case 77: goto L_4763a4;
        case 78: goto L_4763a4;
        case 79: goto L_4763a4;
        case 80: goto L_476598;
        case 81: goto L_476598;
        case 82: goto L_476598;
        case 83: goto L_476598;
        case 84: goto L_476598;
        case 85: goto L_476598;
        case 86: goto L_4767c4;
        case 87: goto L_4767c4;
        case 88: goto L_4767c4;
        case 89: goto L_4767c4;
        case 90: goto L_4767c4;
        case 91: goto L_4767c4;
        case 92: goto L_4721c4;
        case 93: goto L_4721c4;
        case 94: goto L_4721c4;
        case 95: goto L_4721c4;
        case 96: goto L_4721c4;
        case 97: goto L_4721c4;
        case 98: goto L_4721c4;
        case 99: goto L_4721c4;
        case 100: goto L_4721c4;
        case 101: goto L_4721c4;
        case 102: goto L_4721c4;
        case 103: goto L_4721c4;
        case 104: goto L_4721c4;
        case 105: goto L_4721c4;
        case 106: goto L_4721c4;
        case 107: goto L_4721c4;
        case 108: goto L_4721c4;
        case 109: goto L_4721c4;
        case 110: goto L_4721c4;
        case 111: goto L_476978;
        case 112: goto L_476978;
        case 113: goto L_476978;
        case 114: goto L_476978;
        case 115: goto L_476aa0;
        case 116: goto L_4721c4;
        case 117: goto L_476c84;
        case 118: goto L_476d4c;
    }
    return r0;
L_4727ac:
    t27 = *G<u8>(r1 + 0x450);
    *G<u8>(r1 + 0x450) = t27 | 1;
    t28 = *G<u8>(r2 + 0xc);
    r4 = t27 | 1;
    r0 = t28;
    if (t28 != 0) {
        t29 = *G<u32>(r12);
        *G<u32>(r1 + 0x58c) = (*G<u32>(r1 + 0x58c) & 0xfffffffe) | ((t29 != 0) ? 0 : ((t29 == 0) ? 1 : t29));
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x400;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t33 = *G<u32>(r1 + 0x58c);
        *G<u32>(r3 + 0xb4) = ~t33;
        return ~t33;
    }
    t34 = *G<u32>(r12);
    t35 = *G<u32>(r1 + 0x58c);
    cnd_47281c = (t35 & 1) == ((t34 == 0) ? 1 : ((t34 != 0) ? 0 : r4));
    r3 = t34;
    r0 = t35;
    r12 = t35 & 1;
    r4 = ((t34 == 0) ? 1 : ((t34 != 0) ? 0 : r4));
    if (cnd_47281c) goto L_4721c4;
    *G<u32>(r1 + 0x58c) = ((r3 != 0) ? 0 : ((r3 == 0) ? 1 : r3)) | (r0 & 0xfffffffe);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x400;
    t37 = *G<u32>(r2);
    *G<u32>(r2) = t37 | 0x80000;
    return t37 | 0x80000;
L_472878:
    t38 = *G<u32>(r12);
    fl_472878a = t38;
    fl_472878b = 0x6e01;
    r0 = t38;
    r3 = t38 - 0x6e01;
    if (t38 != 0x6e01) {
        if ((s32)fl_472878a >= (s32)fl_472878b) goto L_4728e8;
        if (r0 == 0) goto L_47295c;
        t39 = (((r0 - 0xd00) != 0xe1) ? ((((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)) - 0x1f) : (((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)));
        t40 = ((r0 - 0xd00) != 0xe1) && ((((r0 - 0xd00) != 0xe1) ? (r0 - 0x6de1) : (r0 - 0xde1)) != 0x1f);
        r0 = t39;
        if (t40 != 0) goto L_4721c4;
    }
    t41 = *G<u8>(r2 + 0x104);
    r0 = t41;
    if (t41 != 1) {
        t42 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = r4;
        *G<u32>(r2) = t42 | 0x400;
        r0 = t42 | 0x400;
    }
    t43 = *G<u8>(r2 + 0x107);
    r0 = t43;
    if (t43 == 0) goto L_472934;
    t44 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = 0;
    r0 = t44 | 0x400;
    r3 = 0;
    goto L_472930;
L_4728e8:
    t45 = ((r3 != 1) ? (((r3 != 1) ? (r3 - 0x1700) : r0) - 0x12) : ((r3 != 1) ? (r3 - 0x1700) : r0));
    cnd_4728e8 = (r3 != 1) && (((r3 != 1) ? (r3 - 0x1700) : r0) != 0x12);
    r0 = t45;
    if (cnd_4728e8) goto L_4721c4;
    t46 = *G<u8>(r2 + 0x104);
    r0 = t46;
    if (t46 != 0) {
        t47 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = 0;
        *G<u32>(r2) = t47 | 0x400;
        r0 = t47 | 0x400;
        r3 = 0;
    }
    t48 = *G<u8>(r2 + 0x107);
    r0 = t48;
    if (t48 == 1) goto L_472934;
    t49 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = r4;
    r0 = t49 | 0x400;
L_472930:
    *G<u32>(r2) = r0;
L_472934:
    *G<u32>(r1 + 0xe2c) = *G<u32>(r12);
    t51 = *G<u32>(r12);
    t52 = *G<u32>(r2 + 0xf8);
    r0 = t51;
    r1 = t52;
    if (t52 == t51) goto L_4721c4;
    t53 = *G<u32>(r2);
    *G<u32>(r2 + 0xf8) = r0;
    r1 = t53;
    r0 = t53 | 0x400;
    goto L_4735d4;
L_47295c:
    t54 = *G<u8>(r2 + 0x104);
    r0 = t54;
    if (t54 != 0) {
        t55 = *G<u32>(r2);
        *G<u8>(r2 + 0x104) = 0;
        *G<u32>(r2) = t55 | 0x400;
        r0 = t55 | 0x400;
        r3 = 0;
    }
    t56 = *G<u8>(r2 + 0x107);
    r0 = t56;
    if (t56 == 0) goto L_472934;
    t57 = *G<u32>(r2);
    *G<u8>(r2 + 0x107) = 0;
    *G<u32>(r2) = t57 | 0x400;
    r0 = t57 | 0x400;
    r3 = 0;
    goto L_472934;
L_4729a0:
    t58 = *G<u32>(r12);
    r0 = t58;
    if (t58 == 0) goto L_4729fc;
    cnd_4729ac = (r0 - 0xd00) != 0xe1;
    r0 = r0 - 0xde1;
    if (cnd_4729ac) goto L_4721c4;
    t59 = *G<u8>(r2 + 0x105);
    r0 = t59;
    if (t59 == 1) goto L_4729d4;
    t60 = *G<u32>(r2);
    *G<u8>(r2 + 0x105) = r4;
    r0 = t60 | 0x800;
L_4729d0:
    *G<u32>(r2) = r0;
L_4729d4:
    *G<u32>(r1 + 0xe30) = *G<u32>(r12);
    t62 = *G<u32>(r12);
    t63 = *G<u32>(r2 + 0xfc);
    r0 = t62;
    r1 = t63;
    if (t63 == t62) goto L_4721c4;
    t64 = *G<u32>(r2);
    *G<u32>(r2 + 0xfc) = r0;
    r1 = t64;
    r0 = t64 | 0x800;
    goto L_4735d4;
L_4729fc:
    t65 = *G<u8>(r2 + 0x105);
    r0 = t65;
    if (t65 == 0) goto L_4729d4;
    t66 = *G<u32>(r2);
    *G<u8>(r2 + 0x105) = 0;
    r0 = t66 | 0x800;
    r3 = 0;
    goto L_4729d0;
L_472a1c:
    t67 = *G<u32>(r12);
    r0 = t67;
    if (t67 == 0) goto L_472a78;
    cnd_472a28 = (r0 - 0xd00) != 0xe1;
    r0 = r0 - 0xde1;
    if (cnd_472a28) goto L_4721c4;
    t68 = *G<u8>(r2 + 0x106);
    r0 = t68;
    if (t68 == 1) goto L_472a50;
    t69 = *G<u32>(r2);
    *G<u8>(r2 + 0x106) = r4;
    r0 = t69 | 0x1000;
L_472a4c:
    *G<u32>(r2) = r0;
L_472a50:
    *G<u32>(r1 + 0xe34) = *G<u32>(r12);
    t71 = *G<u32>(r12);
    t72 = *G<u32>(r2 + 0x100);
    r0 = t71;
    r1 = t72;
    if (t72 == t71) goto L_4721c4;
    t73 = *G<u32>(r2);
    *G<u32>(r2 + 0x100) = r0;
    r1 = t73;
    r0 = t73 | 0x1000;
    goto L_4735d4;
L_472a78:
    t74 = *G<u8>(r2 + 0x106);
    r0 = t74;
    if (t74 == 0) goto L_472a50;
    t75 = *G<u32>(r2);
    *G<u8>(r2 + 0x106) = 0;
    r0 = t75 | 0x1000;
    r3 = 0;
    goto L_472a4c;
L_472a98:
    t76 = *G<u32>(r12);
    r0 = t76;
    if (t76 != 0) {
        cnd_472aa4 = (r0 - 0x6e00) != 3;
        r0 = (((r0 - 0x6e00) == 3) ? 0x400 : (r0 - 0x6e03));
        if (cnd_472aa4) goto L_4721c4;
    }
    t77 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t77 | 2;
    t78 = *G<u8>(r2 + 0xc);
    r5 = t77 | 2;
    r4 = t78;
    if (t78 != 0) {
        *G<u32>(r1 + 0x588) = (r0 & 0x400) | (*G<u32>(r1 + 0x588) & 0xfffffbff);
        t80 = *G<u32>(r1 + 0x7dc);
        *G<u32>(r1 + 0x7dc) = t80 | 0x200;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t82 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t82;
        r5 = t80 | 0x200;
        r0 = ~t82;
    } else {
        t83 = *G<u32>(r1 + 0x588);
        cnd_472b0c = (t83 & 0x400) == (r0 & 0x400);
        r4 = t83;
        r3 = r1 + 0x588;
        r0 = r0 & 0x400;
        r5 = t83 & 0x400;
        if (!(cnd_472b0c)) {
            *G<u32>(r3) = r0 | (r4 & 0xfffffbff);
            *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
            t85 = *G<u32>(r2);
            *G<u32>(r2) = (t85 | 0x80000) | 0x20;
            r5 = r4 & 0xfffffbff;
            r0 = (t85 | 0x80000) | 0x20;
        }
    }
    t86 = *G<u32>(r12);
    *G<u32>(r1 + 0xe0c) = t86;
    return t86;
L_472b5c:
    t87 = *G<u32>(r12);
    r0 = (((t87 - 0x8400) == 0xc1) ? 0x2000 : (t87 - 0x84c1));
    if ((t87 - 0x8400) != 0xc1) {
        cnd_472b70 = r0 != 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (cnd_472b70) goto L_4721c4;
    }
    t88 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t88 | 2;
    t89 = *G<u8>(r2 + 0xc);
    r4 = t88 | 2;
    r12 = t89;
    if (t89 != 0) {
        *G<u32>(r1 + 0x588) = (*G<u32>(r1 + 0x588) & 0xffffdfff) | (r0 & 0x2000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t93 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t93;
        return ~t93;
    }
    t94 = *G<u32>(r1 + 0x588);
    cnd_472be0 = (t94 & 0x2000) == (r0 & 0x2000);
    r12 = t94;
    r3 = r1 + 0x588;
    r0 = r0 & 0x2000;
    r4 = t94 & 0x2000;
    if (cnd_472be0) goto L_4721c4;
    *G<u32>(r3) = r0 | (r12 & 0xffffdfff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
    t96 = *G<u32>(r2);
    *G<u32>(r2) = t96 | 0x80000;
    return t96 | 0x80000;
L_472c24:
    t97 = *G<u32>(r12);
    r0 = t97 - 0x84c0;
    if ((t97 - 0x8000) != 0x4c0) {
        cnd_472c34 = r0 == 1;
        r0 = ((r0 == 1) ? 0x100 : r0);
        if (!(cnd_472c34)) {
            cnd_472c40 = r0 != 2;
            r0 = ((r0 == 2) ? 0x200 : r0);
            if (cnd_472c40) goto L_4721c4;
        }
    }
    t98 = *G<u8>(r1 + 0x44f);
    *G<u8>(r1 + 0x44f) = t98 | 2;
    t99 = *G<u8>(r2 + 0xc);
    r4 = t98 | 2;
    r12 = t99;
    if (t99 != 0) {
        *G<u32>(r1 + 0x588) = (*G<u32>(r1 + 0x588) & 0xfffffcff) | (r0 & 0x300);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t103 = *G<u32>(r1 + 0x588);
        *G<u32>(r3 + 0xb0) = ~t103;
        return ~t103;
    }
    t104 = *G<u32>(r1 + 0x588);
    cnd_472cb0 = (t104 & 0x300) == (r0 & 0x300);
    r4 = t104;
    r12 = r0 & 0x300;
    r3 = r1 + 0x588;
    r0 = t104 & 0x300;
    if (cnd_472cb0) goto L_4721c4;
    *G<u32>(r3) = r12 | (r4 & 0xfffffcff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x200;
    t106 = *G<u32>(r2);
    *G<u32>(r2) = t106 | 0x80000;
    return t106 | 0x80000;
L_472cfc:
    t107 = *G<u32>(r12);
    r0 = t107 - 0x609a;
    switch (t107 - 0x609a) {
        case 0: goto L_472d40;
        case 1: goto L_472d50;
        case 2: goto L_472d48;
        case 3: goto L_472d58;
        case 4: goto L_472d60;
        case 5: goto L_472d68;
        case 6: goto L_4721c4;
        case 7: goto L_472d70;
        case 8: goto L_472d78;
        case 9: goto L_472d80;
        case 10: goto L_472d88;
    }
    return r0;
L_472d40:
    r0 = 0;
    goto L_472d8c;
L_472d48:
    r0 = 1;
    goto L_472d8c;
L_472d50:
    r0 = 2;
    goto L_472d8c;
L_472d58:
    r0 = 3;
    goto L_472d8c;
L_472d60:
    r0 = 4;
    goto L_472d8c;
L_472d68:
    r0 = 5;
    goto L_472d8c;
L_472d70:
    r0 = 6;
    goto L_472d8c;
L_472d78:
    r0 = 7;
    goto L_472d8c;
L_472d80:
    r0 = 8;
    goto L_472d8c;
L_472d88:
    r0 = 9;
L_472d8c:
    t108 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t108 | 3;
    t109 = *G<u8>(r2 + 0xc);
    r4 = t108 | 3;
    r12 = r1 + 0x594;
    if (t109 != 0) {
        *G<u32>(r12) = (0x3c0 & (r0 << 6)) | (*G<u32>(r1 + 0x594) & 0xfffffc3f);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t113 = *G<u32>(r12);
        *G<u32>(r3 + 0xbc) = ~t113;
        return ~t113;
    }
    t114 = *G<u32>(r1 + 0x594);
    cnd_472df4 = (t114 & 0x3c0) == (0x3c0 & (r0 << 6));
    r3 = t114;
    r4 = 0x3c0 & (r0 << 6);
    r0 = t114 & 0x3c0;
    if (cnd_472df4) goto L_4721c4;
    *G<u32>(r12) = (r3 & 0xfffffc3f) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t116 = *G<u32>(r2);
    *G<u32>(r2) = t116 | 0x80000;
    return t116 | 0x80000;
L_472e3c:
    t117 = *G<u32>(r12);
    r0 = t117 - 0x609a;
    switch (t117 - 0x609a) {
        case 0: goto L_472e80;
        case 1: goto L_472e90;
        case 2: goto L_472e88;
        case 3: goto L_472e98;
        case 4: goto L_472ea0;
        case 5: goto L_472ea8;
        case 6: goto L_4721c4;
        case 7: goto L_472eb0;
        case 8: goto L_472eb8;
        case 9: goto L_472ec0;
        case 10: goto L_472ec8;
    }
    return r0;
L_472e80:
    r0 = 0;
    goto L_472ecc;
L_472e88:
    r0 = 1;
    goto L_472ecc;
L_472e90:
    r0 = 2;
    goto L_472ecc;
L_472e98:
    r0 = 3;
    goto L_472ecc;
L_472ea0:
    r0 = 4;
    goto L_472ecc;
L_472ea8:
    r0 = 5;
    goto L_472ecc;
L_472eb0:
    r0 = 6;
    goto L_472ecc;
L_472eb8:
    r0 = 7;
    goto L_472ecc;
L_472ec0:
    r0 = 8;
    goto L_472ecc;
L_472ec8:
    r0 = 9;
L_472ecc:
    t118 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t118 | 2;
    t119 = *G<u8>(r2 + 0xc);
    r4 = t118 | 2;
    r12 = t119;
    if (t119 != 0) {
        *G<u32>(r1 + 0x594) = (0x3c00 & (r0 << 0xa)) | (*G<u32>(r1 + 0x594) & 0xffffc3ff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t123 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t123;
        return ~t123;
    }
    t124 = *G<u32>(r1 + 0x594);
    cnd_472f34 = (t124 & 0x3c00) == (0x3c00 & (r0 << 0xa));
    r12 = t124;
    r4 = t124 & 0x3c00;
    r0 = 0x3c00 & (r0 << 0xa);
    r3 = r1 + 0x594;
    if (cnd_472f34) goto L_4721c4;
    *G<u32>(r3) = r0 | (r12 & 0xffffc3ff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t126 = *G<u32>(r2);
    *G<u32>(r2) = t126 | 0x80000;
    return t126 | 0x80000;
L_472f7c:
    t127 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t127 | 2;
    t128 = *G<u8>(r2 + 0xc);
    r4 = t127 | 2;
    r0 = t128;
    if (t128 != 0) {
        t129 = *G<u32>(r12);
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xffffbfff) | (((t129 != 0) ? 0x4000 : t129) & 0x4000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t133 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t133;
        return ~t133;
    }
    t134 = *G<u32>(r12);
    t135 = *G<u32>(r1 + 0x594);
    t136 = (t135 & 0x4000) == (((t134 == 0) ? 0 : ((t134 != 0) ? 0x4000 : r4)) & 0x4000);
    r3 = t134;
    r0 = t135;
    r4 = ((t134 == 0) ? 0 : ((t134 != 0) ? 0x4000 : r4)) & 0x4000;
    r12 = t135 & 0x4000;
    if (t136 != 0) goto L_4721c4;
    t137 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x4000 : r0)) & 0x4000) | (r0 & 0xffffbfff);
    *G<u32>(r1 + 0x594) = t137;
    t138 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t138 | 0x1000;
    t139 = *G<u32>(r2);
    r12 = r0 & 0xffffbfff;
    r3 = t137;
    r1 = t138 | 0x1000;
    r0 = t139 | 0x80000;
    goto L_47382c;
L_473060:
    t140 = *G<u32>(r12);
    fl_473060a = t140;
    fl_473060b = 0x60c2;
    r0 = ((t140 == 0x60c2) ? 4 : t140);
    r12 = t140 - 0x60c2;
    if (t140 != 0x60c2) {
        if ((s32)fl_473060a < (s32)fl_473060b) {
            cnd_47307c = (r0 - 0x4000) == 0x20c0;
            r0 = r0 - 0x60c0;
            if (cnd_47307c) goto L_4730b8;
            cnd_473088 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_473088) goto L_4730b8;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0x6d) ? 1 : (r12 - 0x206d));
        if ((r12 - 0x2000) != 0x6d) {
            cnd_4730a8 = (r0 - 0x200) != 0x41;
            r0 = (((r0 - 0x200) == 0x41) ? 3 : (r0 - 0x241));
            if (cnd_4730a8) goto L_4721c4;
        }
    }
L_4730b8:
    t141 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t141 | 1;
    t142 = *G<u8>(r2 + 0xc);
    r4 = t141 | 1;
    r12 = t142;
    if (t142 != 0) {
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xfffffff8) | (r0 & 7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t146 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t146;
        return ~t146;
    }
    t147 = *G<u32>(r1 + 0x594);
    cnd_47311c = (t147 & 7) == (r0 & 7);
    r12 = t147;
    r4 = r0 & 7;
    r3 = r1 + 0x594;
    r0 = t147 & 7;
    if (cnd_47311c) goto L_4721c4;
    *G<u32>(r3) = (r12 & 0xfffffff8) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t149 = *G<u32>(r2);
    *G<u32>(r2) = t149 | 0x80000;
    return t149 | 0x80000;
L_473168:
    t150 = *G<u32>(r12);
    fl_473168a = t150;
    fl_473168b = 0x60c2;
    r0 = ((t150 == 0x60c2) ? 4 : t150);
    r12 = t150 - 0x60c2;
    if (t150 != 0x60c2) {
        if ((s32)fl_473168a < (s32)fl_473168b) {
            cnd_473184 = (r0 - 0x4000) == 0x20c0;
            r0 = r0 - 0x60c0;
            if (cnd_473184) goto L_4731c0;
            cnd_473190 = r0 == 1;
            r0 = ((r0 == 1) ? 2 : r0);
            if (cnd_473190) goto L_4731c0;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0x6d) ? 1 : (r12 - 0x206d));
        if ((r12 - 0x2000) != 0x6d) {
            cnd_4731b0 = (r0 - 0x200) != 0x41;
            r0 = (((r0 - 0x200) == 0x41) ? 3 : (r0 - 0x241));
            if (cnd_4731b0) goto L_4721c4;
        }
    }
L_4731c0:
    t151 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t151 | 1;
    t152 = *G<u8>(r2 + 0xc);
    r4 = t151 | 1;
    r12 = t152;
    if (t152 != 0) {
        *G<u32>(r1 + 0x594) = (0x38 & (r0 << 3)) | (*G<u32>(r1 + 0x594) & 0xffffffc7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t156 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t156;
        return ~t156;
    }
    t157 = *G<u32>(r1 + 0x594);
    cnd_473228 = (t157 & 0x38) == (0x38 & (r0 << 3));
    r4 = t157;
    r12 = 0x38 & (r0 << 3);
    r3 = r1 + 0x594;
    r0 = t157 & 0x38;
    if (cnd_473228) goto L_4721c4;
    *G<u32>(r3) = r12 | (r4 & 0xffffffc7);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t159 = *G<u32>(r2);
    *G<u32>(r2) = t159 | 0x80000;
    return t159 | 0x80000;
L_473278:
    t160 = *G<u32>(r12);
    t161 = (((t160 - 0x6000) != 0xd0) && ((t160 - 0x60d0) != 1)) && ((t160 - 0x60d0) != 2);
    r0 = t160 - 0x60d0;
    if (t161 != 0) goto L_4721c4;
    t162 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t162 | 4;
    t163 = *G<u8>(r2 + 0xc);
    r4 = t162 | 4;
    r12 = t163;
    if (t163 != 0) {
        *G<u32>(r1 + 0x594) = (0x30000 & (r0 << 0x10)) | (*G<u32>(r1 + 0x594) & 0xfffcffff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t167 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t167;
        return ~t167;
    }
    t168 = *G<u32>(r1 + 0x594);
    cnd_4732f8 = (t168 & 0x30000) == (0x30000 & (r0 << 0x10));
    r4 = t168;
    r12 = 0x30000 & (r0 << 0x10);
    r3 = r1 + 0x594;
    r0 = t168 & 0x30000;
    if (cnd_4732f8) goto L_4721c4;
    *G<u32>(r3) = r12 | (r4 & 0xfffcffff);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t170 = *G<u32>(r2);
    *G<u32>(r2) = t170 | 0x80000;
    return t170 | 0x80000;
L_473348:
    t171 = *G<u32>(r12);
    t172 = (((t171 - 0x6000) != 0xd0) && ((t171 - 0x60d0) != 1)) && ((t171 - 0x60d0) != 2);
    r0 = t171 - 0x60d0;
    if (t172 != 0) goto L_4721c4;
    t173 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t173 | 4;
    t174 = *G<u8>(r2 + 0xc);
    r4 = t173 | 4;
    r12 = r1 + 0x594;
    if (t174 != 0) {
        *G<u32>(r12) = (0xc0000 & (r0 << 0x12)) | (*G<u32>(r1 + 0x594) & 0xfff3ffff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t178 = *G<u32>(r12);
        *G<u32>(r3 + 0xbc) = ~t178;
        return ~t178;
    }
    t179 = *G<u32>(r1 + 0x594);
    cnd_4733c8 = (t179 & 0xc0000) == (0xc0000 & (r0 << 0x12));
    r3 = t179;
    r4 = 0xc0000 & (r0 << 0x12);
    r0 = t179 & 0xc0000;
    if (cnd_4733c8) goto L_4721c4;
    *G<u32>(r12) = (r3 & 0xfff3ffff) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t181 = *G<u32>(r2);
    *G<u32>(r2) = t181 | 0x80000;
    return t181 | 0x80000;
L_473410:
    t182 = *G<u32>(r12);
    fl_473410a = t182;
    fl_473410b = 0x2701;
    r0 = ((t182 == 0x2701) ? 3 : t182);
    r12 = t182 - 0x2701;
    if (t182 != 0x2701) {
        if ((s32)fl_473410a < (s32)fl_473410b) {
            cnd_47342c = r0 == 0x2600;
            r0 = ((r0 == 0x2600) ? 0 : r0);
            if (cnd_47342c) goto L_473470;
            cnd_473438 = (r0 - 0x2600) == 1;
            r0 = (((r0 - 0x2600) == 1) ? 1 : (r0 - 0x2601));
            if (cnd_473438) goto L_473470;
            cnd_473448 = r0 == 0xff;
            r0 = ((r0 == 0xff) ? 2 : r0);
            if (cnd_473448) goto L_473470;
            return r0;
        }
        r0 = ((r12 == 1) ? 4 : r0);
        if (r12 != 1) {
            r0 = ((r12 == 2) ? 5 : r0);
            if (r12 != 2) goto L_4721c4;
        }
    }
L_473470:
    t183 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t183 | 1;
    t184 = *G<u8>(r2 + 0xc);
    r4 = t183 | 1;
    r12 = t184;
    if (t184 != 0) {
        *G<u32>(r1 + 0x5a4) = (*G<u32>(r1 + 0x5a4) & 0xfffffff8) | (r0 & 7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t188 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t188;
        return ~t188;
    }
    t189 = *G<u32>(r1 + 0x5a4);
    cnd_4734d4 = (t189 & 7) == (r0 & 7);
    r12 = t189;
    r3 = r1 + 0x5a4;
    r0 = r0 & 7;
    r4 = t189 & 7;
    if (cnd_4734d4) goto L_4721c4;
    *G<u32>(r3) = r0 | (r12 & 0xfffffff8);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
    t191 = *G<u32>(r2);
    *G<u32>(r2) = t191 | 0x80000;
    return t191 | 0x80000;
L_473518:
    t192 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t192 | 6;
    t193 = *G<u8>(r2 + 0xc);
    r4 = t192 | 6;
    r0 = t193;
    if (t193 != 0) {
        t194 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r1 + 0x5a4) = ((t194 & 0xfffbffff) & 0xfffc07ff) | ((*G<u32>(r12) & 0xff) << 0xb);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t198 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t198;
        return ~t198;
    }
    t199 = *G<u32>(r12);
    t200 = *G<u32>(r1 + 0x5a4);
    r12 = t199 & 0xff;
    r0 = t200;
    r4 = 0x7f800 & t200;
    r3 = r1 + 0x5a4;
    if ((0x7f800 & t200) == ((t199 & 0xff) << 0xb)) goto L_4721c4;
    *G<u32>(r3) = ((r0 & 0xfffbffff) & 0xfffc07ff) | (r12 << 0xb);
    t201 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t201 | 0x10000;
    t202 = *G<u32>(r2);
    r4 = (r0 & 0xfffbffff) & 0xfffc07ff;
    r12 = ((r0 & 0xfffbffff) & 0xfffc07ff) | (r12 << 0xb);
    r1 = t201 | 0x10000;
    r0 = t202 | 0x80000;
L_4735d4:
    *G<u32>(r2) = r0;
    return r0;
L_4735dc:
    t203 = *G<u8>(r1 + 0x457);
    *G<u8>(r1 + 0x457) = t203 | 1;
    t204 = *G<u8>(r2 + 0xc);
    r4 = t203 | 1;
    r0 = t204;
    if (t204 != 0) {
        t205 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r1 + 0x5a8) = (*G<u32>(r12) & 0xff) | (t205 & 0xffffff00);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t209 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r3 + 0xd0) = ~t209;
        return ~t209;
    }
    t210 = *G<u32>(r12);
    t211 = *G<u32>(r1 + 0x5a8);
    r3 = t210 & 0xff;
    r12 = t211;
    r0 = r1 + 0x5a8;
    r4 = t211 & 0xff;
    if ((t211 & 0xff) == (t210 & 0xff)) goto L_4721c4;
    *G<u32>(r0) = r3 | (r12 & 0xffffff00);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
    t213 = *G<u32>(r2);
    r4 = r12 & 0xffffff00;
    r3 = r3 | (r12 & 0xffffff00);
    r0 = t213 | 0x80000;
    goto L_4735d4;
L_473688:
    t214 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t214 | 2;
    t215 = *G<u8>(r2 + 0xc);
    r4 = t214 | 2;
    r0 = t215;
    if (t215 != 0) {
        t216 = *G<u32>(r12);
        *G<u32>(r1 + 0x594) = (*G<u32>(r1 + 0x594) & 0xffff7fff) | (((t216 != 0) ? 0x8000 : t216) & 0x8000);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x20;
        t220 = *G<u32>(r1 + 0x594);
        *G<u32>(r3 + 0xbc) = ~t220;
        return ~t220;
    }
    t221 = *G<u32>(r12);
    t222 = *G<u32>(r1 + 0x594);
    t223 = (t222 & 0x8000) == (((t221 == 0) ? 0 : ((t221 != 0) ? 0x8000 : r4)) & 0x8000);
    r0 = t221;
    r3 = t222;
    r4 = ((t221 == 0) ? 0 : ((t221 != 0) ? 0x8000 : r4)) & 0x8000;
    r12 = t222 & 0x8000;
    if (t223 != 0) goto L_4721c4;
    *G<u32>(r1 + 0x594) = (r3 & 0xffff7fff) | (((r0 != 0) ? 0x8000 : r0) & 0x8000);
    t224 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t224 | 0x1000;
    t225 = *G<u32>(r2);
    r12 = ((r0 != 0) ? 0x8000 : r0) & 0x8000;
    r3 = (r3 & 0xffff7fff) | (((r0 != 0) ? 0x8000 : r0) & 0x8000);
    r1 = t224 | 0x1000;
    r0 = t225 | 0x80000;
    goto L_47382c;
L_473758:
    t226 = *G<u8>(r2 + 0xc);
    r0 = t226;
    if (t226 != 0) {
        *G<u32>(r1 + 0xdf0) = *G<u32>(r12);
        t228 = *G<u32>(r2);
        *G<u32>(r2 + 0x164) = 0;
        *G<u32>(r2) = t228 | 0x20;
        return 0;
    }
    t229 = *G<u32>(r12);
    t230 = *G<u32>(r1 + 0xdf0);
    if (t230 != t229) { *G<u32>(r1 + 0xdf0) = t229; }
    r0 = t229;
    r3 = t230;
    if (t230 != t229) goto L_473828;
    return r0;
L_47379c:
    t231 = *G<u8>(r2 + 0xc);
    r0 = t231;
    if (t231 != 0) {
        *G<u32>(r1 + 0xdf4) = *G<u32>(r12);
        t233 = *G<u32>(r2);
        *G<u32>(r2 + 0x168) = 0;
        *G<u32>(r2) = t233 | 0x20;
        return 0;
    }
    t234 = *G<u32>(r12);
    t235 = *G<u32>(r1 + 0xdf4);
    r0 = t234;
    r3 = t235;
    if (t235 == t234) goto L_4721c4;
    *G<u32>(r1 + 0xdf4) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_4735d4;
L_4737e8:
    t237 = *G<u8>(r2 + 0xc);
    r0 = t237;
    if (t237 != 0) {
        *G<u32>(r1 + 0xdf8) = *G<u32>(r12);
        t239 = *G<u32>(r2);
        *G<u32>(r2 + 0x16c) = 0;
        *G<u32>(r2) = t239 | 0x20;
        return 0;
    }
    t240 = *G<u32>(r12);
    t241 = *G<u32>(r1 + 0xdf8);
    if (t241 != t240) { *G<u32>(r1 + 0xdf8) = t240; }
    r0 = t240;
    r3 = t241;
    if (t241 == t240) goto L_4721c4;
L_473828:
    r0 = *G<u32>(r2);
L_47382c:
    r0 = r0 | 0x20;
    goto L_4735d4;
L_473834:
    t243 = *G<u8>(r2 + 0xc);
    r0 = t243;
    if (t243 != 0) {
        *G<u32>(r1 + 0xdfc) = *G<u32>(r12);
        t245 = *G<u32>(r2);
        *G<u32>(r2 + 0x170) = 0;
        *G<u32>(r2) = t245 | 0x20;
        return 0;
    }
    t246 = *G<u32>(r12);
    t247 = *G<u32>(r1 + 0xdfc);
    r0 = t246;
    r3 = t247;
    if (t247 == t246) goto L_4721c4;
    *G<u32>(r1 + 0xdfc) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_4735d4;
L_473880:
    t249 = *G<u8>(r2 + 0xc);
    r0 = t249;
    if (t249 != 0) {
        *G<u32>(r1 + 0xe00) = *G<u32>(r12);
        t251 = *G<u32>(r2);
        *G<u32>(r2 + 0x174) = 0;
        *G<u32>(r2) = t251 | 0x20;
        return 0;
    }
    t252 = *G<u32>(r12);
    t253 = *G<u32>(r1 + 0xe00);
    r0 = t252;
    r3 = t253;
    if (t253 == t252) goto L_4721c4;
    *G<u32>(r1 + 0xe00) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_4735d4;
L_4738cc:
    t255 = *G<u8>(r2 + 0xc);
    r0 = t255;
    if (t255 != 0) {
        *G<u32>(r1 + 0xe04) = *G<u32>(r12);
        t257 = *G<u32>(r2);
        *G<u32>(r2 + 0x178) = 0;
        *G<u32>(r2) = t257 | 0x20;
        return 0;
    }
    t258 = *G<u32>(r12);
    t259 = *G<u32>(r1 + 0xe04);
    r0 = t258;
    r3 = t259;
    if (t259 == t258) goto L_4721c4;
    *G<u32>(r1 + 0xe04) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_4735d4;
L_473918:
    t261 = *G<u8>(r2 + 0xc);
    r0 = t261;
    if (t261 != 0) {
        *G<u32>(r1 + 0xe08) = *G<u32>(r12);
        t263 = *G<u32>(r2);
        *G<u32>(r2 + 0x17c) = 0;
        *G<u32>(r2) = t263 | 0x20;
        return 0;
    }
    t264 = *G<u32>(r12);
    t265 = *G<u32>(r1 + 0xe08);
    r0 = t264;
    r3 = t265;
    if (t265 == t264) goto L_4721c4;
    *G<u32>(r1 + 0xe08) = r0;
    r0 = *G<u32>(r2) | 0x20;
    goto L_4735d4;
L_473964:
    t267 = *G<u32>(r12);
    r0 = t267;
    r12 = (((t267 - 0x6000) == 0x30) ? 0xe40000 : (t267 - 0x6030));
    if ((t267 - 0x6000) != 0x30) {
        cnd_473978 = r12 == 0x18;
        r12 = ((r12 == 0x18) ? 0xe40003 : r12);
        if (!(cnd_473978)) {
            cnd_473984 = r12 != 0x21;
            r12 = ((r12 == 0x21) ? 0xe40001 : r12);
            if (cnd_473984) goto L_4721c4;
        }
    }
    *G<u32>(r1 + 0xe38) = r0;
    t268 = *G<u8>(r1 + 0x47f);
    *G<u8>(r1 + 0x47f) = t268 | 0xd;
    t269 = *G<u8>(r2 + 0xc);
    r4 = t268 | 0xd;
    r0 = r1 + 0x648;
    if (t269 != 0) {
        t270 = *G<u32>(r1 + 0x648);
        *G<u32>(r0) = (t270 & 0xff00) | (r12 & 0xffff00ff);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x2000000;
        t272 = *G<u32>(r2);
        *G<u32>(r2) = t272 | 0x80000;
        t273 = *G<u32>(r0);
        *G<u32>(r3 + 0x170) = ~t273;
        r4 = (t270 & 0xff00) | (r12 & 0xffff00ff);
        r5 = r12 & 0xffff00ff;
        r0 = ~t273;
        r12 = r1 + 0x7e0;
        r1 = t272 | 0x80000;
    } else {
        t274 = *G<u32>(r1 + 0x648);
        cnd_4739f4 = (t274 & 0xffff00ff) == (r12 & 0xffff00ff);
        r3 = t274;
        r12 = r12 & 0xffff00ff;
        r4 = t274 & 0xffff00ff;
        if (!(cnd_4739f4)) {
            *G<u32>(r0) = r12 | (r3 & 0xff00);
            *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x2000000;
            t276 = *G<u32>(r2);
            *G<u32>(r2) = t276 | 0x80000;
            r4 = r3 & 0xff00;
            r12 = r12 | (r3 & 0xff00);
            r0 = t276 | 0x80000;
        }
    }
    r0 = *G<u32>(r2) | 0x100;
    goto L_4735d4;
L_473a38:
    t278 = *G<u32>(r12);
    *G<u8>(r1 + 0xe74) = ((t278 != 0) ? 1 : t278);
    return ((t278 != 0) ? 1 : t278);
L_473a4c:
    t279 = *G<u32>(r12);
    r0 = t279 - 0x6060;
    if ((t279 - 0x6000) != 0x60) {
        cnd_473a5c = r0 != 1;
        r0 = ((r0 == 1) ? 0x100 : r0);
        if (cnd_473a5c) goto L_4721c4;
    }
    t280 = *G<u8>(r1 + 0x47d);
    *G<u8>(r1 + 0x47d) = t280 | 2;
    t281 = *G<u8>(r2 + 0xc);
    r4 = t280 | 2;
    r12 = r1 + 0x640;
    if (t281 != 0) {
        *G<u32>(r12) = (*G<u32>(r1 + 0x640) & 0xfffffeff) | (r0 & 0x100);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t285 = *G<u32>(r12);
        *G<u32>(r3 + 0x168) = ~t285;
        return ~t285;
    }
    t286 = *G<u32>(r1 + 0x640);
    cnd_473ac4 = (t286 & 0x100) == (r0 & 0x100);
    r3 = t286;
    r0 = r0 & 0x100;
    r4 = t286 & 0x100;
    if (cnd_473ac4) goto L_4721c4;
    *G<u32>(r12) = r0 | (r3 & 0xfffffeff);
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
    t288 = *G<u32>(r2);
    r4 = r3 & 0xfffffeff;
    r0 = t288 | 0x80000;
    goto L_4735d4;
L_473afc:
    t289 = *G<u32>(r12);
    r0 = t289 - 0x605e;
    if ((t289 - 0x6000) != 0x5e) {
        cnd_473b0c = r0 != 1;
        r0 = ((r0 == 1) ? 8 : r0);
        if (cnd_473b0c) goto L_4721c4;
    }
    t290 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t290 | 1;
    t291 = *G<u8>(r2 + 0xc);
    r4 = t290 | 1;
    r12 = t291;
    if (t291 != 0) {
        *G<u32>(r1 + 0x624) = (r0 & 8) | (*G<u32>(r1 + 0x624) & 0xfffffff7);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t295 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t295;
        return ~t295;
    }
    t296 = *G<u32>(r1 + 0x624);
    cnd_473b78 = (t296 & 8) == (r0 & 8);
    r12 = t296;
    r3 = r1 + 0x624;
    r0 = r0 & 8;
    r4 = t296 & 8;
    if (cnd_473b78) goto L_4721c4;
    *G<u32>(r3) = r0 | (r12 & 0xfffffff7);
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
    t298 = *G<u32>(r2);
    r4 = r12 & 0xfffffff7;
    r0 = t298 | 0x80000;
    goto L_4735d4;
L_473bb8:
    t299 = *G<u8>(r2 + 0xc);
    r0 = t299;
    if (t299 != 0) {
        *G<u32>(r1 + 0xe78) = *G<u32>(r12);
        t301 = *G<u32>(r2);
        *G<u32>(r2 + 0x184) = 0;
        *G<u32>(r2) = t301 | 0x2000000;
        return 0;
    }
    t302 = *G<u32>(r12);
    t303 = *G<u32>(r1 + 0xe78);
    r0 = t302;
    r3 = t303;
    if (t303 == t302) goto L_4721c4;
    *G<u32>(r1 + 0xe78) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_4735d4;
L_473c04:
    t305 = *G<u8>(r2 + 0xc);
    r0 = t305;
    if (t305 != 0) {
        *G<u32>(r1 + 0xe7c) = *G<u32>(r12);
        t307 = *G<u32>(r2);
        *G<u32>(r2 + 0x188) = 0;
        *G<u32>(r2) = t307 | 0x2000000;
        return 0;
    }
    t308 = *G<u32>(r12);
    t309 = *G<u32>(r1 + 0xe7c);
    r0 = t308;
    r3 = t309;
    if (t309 == t308) goto L_4721c4;
    *G<u32>(r1 + 0xe7c) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_4735d4;
L_473c50:
    t311 = *G<u8>(r2 + 0xc);
    r0 = t311;
    if (t311 != 0) {
        *G<u32>(r1 + 0xe80) = *G<u32>(r12);
        t313 = *G<u32>(r2);
        *G<u32>(r2 + 0x18c) = 0;
        *G<u32>(r2) = t313 | 0x2000000;
        return 0;
    }
    t314 = *G<u32>(r12);
    t315 = *G<u32>(r1 + 0xe80);
    r0 = t314;
    r3 = t315;
    if (t315 == t314) goto L_4721c4;
    *G<u32>(r1 + 0xe80) = r0;
    r0 = *G<u32>(r2) | 0x2000000;
    goto L_4735d4;
L_473c9c:
    t317 = *G<u32>(r1 + 0x590);
    r0 = *G<u32>(r12);
    r7 = r1 + 0x590;
    if ((t317 & 1) != 0) {
        if (r0 != 0) goto L_473e64;
        t319 = *G<u8>(r1 + 0x4dc);
        *G<u8>(r1 + 0x4dc) = t319 | 1;
        t320 = *G<u8>(r2 + 0xc);
        r4 = t319 | 1;
        r0 = t320;
        if (t320 != 0) {
            *G<u32>(r1 + 0x7bc) = *G<u32>(r1 + 0x7bc) & 0xffffff0f;
            t322 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t322 | 0x400000;
            t323 = *G<u32>(r2);
            *G<u32>(r2) = t323 | 0x80000;
            t324 = *G<u32>(r1 + 0x7bc);
            *G<u32>(r3 + 0x2e4) = ~t324;
            r5 = t322 | 0x400000;
            r4 = t323 | 0x80000;
            r0 = ~t324;
            goto L_473e64;
        }
        t325 = *G<u32>(r1 + 0x7bc);
        r0 = t325;
        r4 = r1 + 0x7bc;
        if ((t325 & 0xf0) == 0) goto L_473e64;
        *G<u32>(r4) = r0 & 0xffffff0f;
        t326 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t326 | 0x400000;
        t327 = *G<u32>(r2);
        *G<u32>(r2) = t327 | 0x80000;
        r5 = r0 & 0xffffff0f;
        r4 = t326 | 0x400000;
        r0 = t327 | 0x80000;
    } else {
        if (r0 != 0) {
            t328 = *G<u32>(r1 + 0xa0c);
            r8 = 0x4a6108;
            r6 = t328;
            r5 = 0;
        L_473d50:
            t329 = *G<u32>(r8 + (r5 << 2));
            r0 = t329;
            if (t329 == r6) {
                switch (r5) {
                    case 0: goto L_473d88;
                    case 1: goto L_473d90;
                    case 2: goto L_473d98;
                    case 3: goto L_473da0;
                    case 4: goto L_473da8;
                    case 5: goto L_473db0;
                    case 6: goto L_473db8;
                    case 7: goto L_473dc0;
                }
                goto L_473dd4;
            L_473d88:
                r4 = 0;
                goto L_473dd4;
            L_473d90:
                r4 = 1;
                goto L_473dd4;
            L_473d98:
                r4 = 2;
                goto L_473dd4;
            L_473da0:
                r4 = 3;
                goto L_473dd4;
            L_473da8:
                r4 = 4;
                goto L_473dd4;
            L_473db0:
                r4 = 5;
                goto L_473dd4;
            L_473db8:
                r4 = 6;
                goto L_473dd4;
            L_473dc0:
                r4 = 8;
            } else {
                cnd_473dc8 = (s32)(r5 + 1) < (s32)8;
                r5 = r5 + 1;
                if (cnd_473dc8) goto L_473d50;
            }
        L_473dd4:
            *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 1;
            t331 = *G<u8>(r2 + 0xc);
            t332 = *G<u32>(r1 + 0x7bc);
            r5 = r1 + 0x7bc;
            r6 = 0xf0;
            r4 = 0xf0 & (r4 << 4);
            r0 = t332;
            if (t331 != 0) {
                *G<u32>(r5) = (r0 & 0xffffff0f) | r4;
                t333 = *G<u32>(r1 + 0x7ec);
                *G<u32>(r1 + 0x7ec) = t333 | 0x400000;
                *G<u32>(r2) = *G<u32>(r2) | 0x80000;
                t335 = *G<u32>(r5);
                *G<u32>(r3 + 0x2e4) = ~t335;
                r0 = ~t335;
                r4 = t333 | 0x400000;
            } else {
                r6 = r0 & 0xf0;
                if ((r0 & 0xf0) != r4) {
                    *G<u32>(r5) = r4 | (r0 & 0xffffff0f);
                    t336 = *G<u32>(r1 + 0x7ec);
                    *G<u32>(r1 + 0x7ec) = t336 | 0x400000;
                    t337 = *G<u32>(r2);
                    *G<u32>(r2) = t337 | 0x80000;
                    r6 = r0 & 0xffffff0f;
                    r4 = t336 | 0x400000;
                    r0 = t337 | 0x80000;
                }
            }
        }
    }
L_473e64:
    t338 = *G<u8>(r1 + 0x4de);
    *G<u8>(r1 + 0x4de) = t338 | 0xf;
    t339 = *G<u8>(r2 + 0xc);
    t340 = *G<u32>(r12);
    r4 = t338 | 0xf;
    r0 = t340;
    if (t339 != 0) {
        *G<u32>(r1 + 0x7c4) = ((r0 != 0) ? 0 : ((r0 == 0) ? 1 : r4));
        t341 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t341 | 0x1000000;
        t342 = *G<u32>(r2);
        *G<u32>(r2) = t342 | 0x80000;
        t343 = *G<u32>(r1 + 0x7c4);
        *G<u32>(r3 + 0x2ec) = ~t343;
        r4 = t342 | 0x80000;
        r5 = t341 | 0x1000000;
        r0 = ~t343;
    } else {
        t344 = *G<u32>(r1 + 0x7c4);
        cnd_473eb8 = t344 == ((r0 == 0) ? 1 : ((r0 != 0) ? 0 : r5));
        r4 = t344;
        r5 = ((r0 == 0) ? 1 : ((r0 != 0) ? 0 : r5));
        if (!(cnd_473eb8)) {
            *G<u32>(r1 + 0x7c4) = ((r0 != 0) ? 0 : ((r0 == 0) ? 1 : r0));
            t345 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t345 | 0x1000000;
            t346 = *G<u32>(r2);
            *G<u32>(r2) = t346 | 0x80000;
            r0 = t346 | 0x80000;
            r4 = t345 | 0x1000000;
        }
    }
    t347 = *G<u8>(r1 + 0x451);
    *G<u8>(r1 + 0x451) = t347 | 1;
    t348 = *G<u8>(r2 + 0xc);
    t349 = *G<u32>(r1 + 0x590);
    r4 = t347 | 1;
    r0 = t349;
    if (t348 != 0) {
        t350 = *G<u32>(r12);
        *G<u32>(r1 + 0x590) = ((t350 != 0) ? 1 : t350) | (r0 & 0xfffffffe);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x800;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t353 = *G<u32>(r7);
        *G<u32>(r3 + 0xb8) = ~t353;
        return ~t353;
    }
    t354 = *G<u32>(r12);
    cnd_473f78 = (r0 & 1) == ((t354 == 0) ? 0 : ((t354 != 0) ? 1 : r4));
    r3 = t354;
    r12 = r0 & 1;
    r4 = ((t354 == 0) ? 0 : ((t354 != 0) ? 1 : r4));
    if (cnd_473f78) goto L_4721c4;
    *G<u32>(r1 + 0x590) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t355 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t355 | 0x800;
    t356 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t355 | 0x800;
    r0 = (t356 | 0x80000) | 8;
    goto L_4735d4;
L_473fcc:
    t357 = *G<u32>(r12);
    t358 = r1 + ((((0xffffffc7 + (r7 >> 0x10)) << 3) - (0xffffffc7 + (r7 >> 0x10))) << 4);
    t359 = *G<u8>(t358 + 0xa20);
    r0 = t358;
    r10 = 0xffffffc7 + (r7 >> 0x10);
    r5 = t357;
    r6 = t359;
    if (t359 == t357) goto L_4721c4;
    *G<u8>(r0 + 0xa20) = ((r5 != 0) ? 1 : r5);
    t360 = *G<u8>(r1 + 0xa20);
    t361 = *G<u8>(r1 + 0xa90);
    r5 = 0;
    r6 = 1;
    r4 = r1 + 0xa20;
    r7 = 0;
    r9 = t361;
    r0 = ((t360 != 0) ? 1 : 0);
    r8 = 3;
L_474020:
    t362 = *G<u8>(r4 + 0xe0);
    cnd_474020 = r9 == 0;
    r9 = t362;
    r4 = r4 + 0xe0;
    if (!(cnd_474020)) {
        r14 = r0 << 2;
        r11 = r7 + r6;
        r5 = r5 | lslr((r7 + r6), (r0 << 2));
        r0 = r0 + 1;
    }
    t363 = *G<u8>(r4 + 0x70);
    cnd_47403c = r9 == 0;
    r9 = t363;
    if (!(cnd_47403c)) {
        r14 = r0 << 2;
        r11 = (r7 + r6) + 1;
        r5 = r5 | lslr(((r7 + r6) + 1), (r0 << 2));
        r0 = r0 + 1;
    }
    cnd_47405c = r8 != 1;
    r8 = r8 - 1;
    r6 = r6 + 2;
    if (cnd_47405c) goto L_474020;
    t364 = r1 + (((((7 - r7) + r7) << 3) - ((7 - r7) + r7)) << 4);
    t365 = *G<u8>(t364 + 0xa20);
    r4 = (7 - r7) + r7;
    r6 = t365;
    if (t365 != 0) {
        r6 = r0 << 2;
        r5 = r5 | lslr(r4, (r0 << 2));
        r0 = r0 + 1;
    }
    t366 = *G<u8>(r1 + 0x4db);
    *G<u8>(r1 + 0x4db) = t366 | 0xf;
    t367 = *G<u8>(r2 + 0xc);
    r6 = t366 | 0xf;
    r4 = t367;
    if (t367 != 0) {
        *G<u32>(r1 + 0x7b8) = ((r0 != 0) ? (r0 - 1) : r0);
        t368 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t368 | 0x200000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t370 = *G<u32>(r1 + 0x7b8);
        *G<u32>(r3 + 0x2e0) = ~t370;
        r0 = ~t370;
        r6 = t368 | 0x200000;
    } else {
        t371 = *G<u32>(r1 + 0x7b8);
        cnd_4740dc = t371 == ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 - 1) : r6));
        r4 = t371;
        r6 = ((r0 == 0) ? 0 : ((r0 != 0) ? (r0 - 1) : r6));
        if (!(cnd_4740dc)) {
            *G<u32>(r1 + 0x7b8) = ((r0 != 0) ? (r0 - 1) : r0);
            t372 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t372 | 0x200000;
            t373 = *G<u32>(r2);
            *G<u32>(r2) = t373 | 0x80000;
            r0 = t373 | 0x80000;
            r4 = t372 | 0x200000;
        }
    }
    t374 = *G<u8>(r1 + 0x4e2);
    *G<u8>(r1 + 0x4e2) = t374 | 0xf;
    t375 = *G<u8>(r2 + 0xc);
    r4 = t374 | 0xf;
    r0 = t375;
    if (t375 != 0) {
        *G<u32>(r1 + 0x7d4) = r5;
        t376 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t376 | 0x10000000;
        t377 = *G<u32>(r2);
        *G<u32>(r2) = t377 | 0x80000;
        t378 = *G<u32>(r1 + 0x7d4);
        *G<u32>(r3 + 0x2fc) = ~t378;
        r5 = t376 | 0x10000000;
        r4 = t377 | 0x80000;
        r0 = ~t378;
    } else {
        t379 = *G<u32>(r1 + 0x7d4);
        r0 = t379;
        if (t379 != r5) {
            *G<u32>(r1 + 0x7d4) = r5;
            t380 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t380 | 0x10000000;
            t381 = *G<u32>(r2);
            *G<u32>(r2) = t381 | 0x80000;
            r3 = t380 | 0x10000000;
            r0 = t381 | 0x80000;
        }
    }
    t382 = *G<u32>(r12);
    r0 = t382;
    if (t382 == 0) goto L_4721c4;
    t383 = *G<u32>(r1 + 0x7c0);
    r1 = t383;
    r3 = r10 + 8;
    r0 = 1;
    if ((t383 & lslr(1, (r10 + 8))) != 0) {
        r3 = r10 + 0x18;
        if ((r1 & lslr(r0, (r10 + 0x18))) != 0) goto L_4721c4;
    }
L_4741b0:
    r0 = *G<u32>(r2);
    goto L_475df8;
L_4741b8:
    t385 = ((0xffffff77 + (r7 >> 0x10)) + ((0xffffff77 + (r7 >> 0x10)) << 1)) + ((0xffffff77 + (r7 >> 0x10)) << 3);
    t386 = *G<u8>((t385 + r1) + 0x48a);
    *G<u8>((t385 + r1) + 0x48a) = t386 | 1;
    t387 = *G<u8>(r2 + 0xc);
    r0 = t387;
    r3 = t386 | 1;
    r6 = t385;
    if (t387 != 0) {
        t388 = *G<u32>(r12);
        *G<u32>((r1 + (r6 << 2)) + 0x674) = (*G<u32>((r1 + (r6 << 2)) + 0x674) & 0xfffffffd) | (((t388 != 0) ? 2 : t388) & 2);
        *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8) = lslr(r4, ((r6 + 0x64) & 0x1f)) | *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8);
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t392 = *G<u32>((r1 + (r6 << 2)) + 0x674);
        *G<u32>(0x119c + (r5 + (r6 << 2))) = ~t392;
        return ~t392;
    }
    t393 = *G<u32>(r12);
    t394 = *G<u32>((r1 + (r6 << 2)) + 0x674);
    t395 = (t394 & 2) == (((t393 == 0) ? 0 : ((t393 != 0) ? 2 : r7)) & 2);
    r12 = t393;
    r0 = r1 + (r6 << 2);
    r3 = t394;
    r7 = ((t393 == 0) ? 0 : ((t393 != 0) ? 2 : r7)) & 2;
    r5 = t394 & 2;
    if (t395 != 0) goto L_4721c4;
    t396 = (((r12 == 0) ? 0 : ((r12 != 0) ? 2 : r3)) & 2) | (r3 & 0xfffffffd);
    *G<u32>(r0 + 0x674) = t396;
    t397 = *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r6 + 0x64) >> 5) << 2)) + 0x7d8) = t397 | lslr(r4, ((r6 + 0x64) & 0x1f));
    t398 = *G<u32>(r2);
    r5 = (u32)((s32)(r6 + 0x64) >> 5);
    r3 = (r6 + 0x64) & 0x1f;
    r12 = t396;
    r0 = t398 | 0x80000;
    r1 = t397 | lslr(r4, ((r6 + 0x64) & 0x1f));
    goto L_4735d4;
L_4742c0:
    t399 = ((0xffffff87 + (r7 >> 0x10)) + ((0xffffff87 + (r7 >> 0x10)) << 1)) + ((0xffffff87 + (r7 >> 0x10)) << 3);
    t400 = *G<u8>((t399 + r1) + 0x48a);
    *G<u8>((t399 + r1) + 0x48a) = t400 | 1;
    t401 = *G<u8>(r2 + 0xc);
    r0 = t401;
    r3 = t399;
    r6 = t400 | 1;
    if (t401 != 0) {
        t402 = *G<u32>(r12);
        *G<u32>((r1 + (r3 << 2)) + 0x674) = (*G<u32>((r1 + (r3 << 2)) + 0x674) & 0xfffffffb) | (((t402 != 0) ? 4 : t402) & 4);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x64) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t406 = *G<u32>((r1 + (r3 << 2)) + 0x674);
        *G<u32>((r5 + (r3 << 2)) + 0x119c) = ~t406;
        return ~t406;
    }
    t407 = *G<u32>(r12);
    t408 = *G<u32>((r1 + (r3 << 2)) + 0x674);
    t409 = (t408 & 4) == (((t407 == 0) ? 0 : ((t407 != 0) ? 4 : r7)) & 4);
    r12 = t407;
    r5 = r1 + (r3 << 2);
    r0 = t408;
    r7 = ((t407 == 0) ? 0 : ((t407 != 0) ? 4 : r7)) & 4;
    r6 = t408 & 4;
    if (t409 != 0) goto L_4721c4;
    *G<u32>(r5 + 0x674) = (r0 & 0xfffffffb) | (((r12 != 0) ? 4 : r12) & 4);
    t410 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x64) >> 5) << 2)) + 0x7d8) = t410 | lslr(r4, ((r3 + 0x64) & 0x1f));
    t411 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x64) >> 5);
    r0 = t411 | 0x80000;
    r1 = t410 | lslr(r4, ((r3 + 0x64) & 0x1f));
    r3 = (r3 + 0x64) & 0x1f;
    goto L_4735d4;
L_4743bc:
    t412 = ((0xffffff7f + (r7 >> 0x10)) + ((0xffffff7f + (r7 >> 0x10)) << 1)) + ((0xffffff7f + (r7 >> 0x10)) << 3);
    t413 = *G<u8>((t412 + r1) + 0x48a);
    *G<u8>((t412 + r1) + 0x48a) = t413 | 1;
    t414 = *G<u8>(r2 + 0xc);
    r0 = t412;
    r3 = r1 + (t412 << 2);
    r6 = t413 | 1;
    if (t414 != 0) {
        t415 = *G<u32>(r12);
        *G<u32>(r3 + 0x674) = (*G<u32>(r3 + 0x674) & 0xfffffff7) | (((t415 != 0) ? 8 : t415) & 8);
        *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r0 + 0x64) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        *G<u32>((r5 + (r0 << 2)) + 0x119c) = ~*G<u32>(r3 + 0x674);
        return (r5 + (r0 << 2)) + 0x1000;
    }
    t420 = *G<u32>(r12);
    t421 = *G<u32>(r3 + 0x674);
    t422 = (t421 & 8) == (((t420 == 0) ? 0 : ((t420 != 0) ? 8 : r7)) & 8);
    r5 = t420;
    r12 = t421;
    r7 = ((t420 == 0) ? 0 : ((t420 != 0) ? 8 : r7)) & 8;
    r6 = t421 & 8;
    if (t422 != 0) goto L_4721c4;
    *G<u32>(r3 + 0x674) = (r12 & 0xfffffff7) | (((r5 != 0) ? 8 : r5) & 8);
    *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r0 + 0x64) & 0x1f));
    t424 = *G<u32>(r2);
    r12 = (r12 & 0xfffffff7) | (((r5 != 0) ? 8 : r5) & 8);
    r1 = r1 + ((u32)((s32)(r0 + 0x64) >> 5) << 2);
    r3 = (r0 + 0x64) & 0x1f;
    r5 = (u32)((s32)(r0 + 0x64) >> 5);
    r0 = t424 | 0x80000;
    goto L_4735d4;
L_4744b4:
    t425 = *G<u8>(r1 + 0x4dd);
    t426 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff) != 0) ? 1 : (lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff));
    t427 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff00) != 0) ? 2 : (lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff00));
    t428 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff0000) == 0) ? 0 : (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff0000) != 0) ? 4 : t427));
    t429 = (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff000000) == 0) ? 0 : (((lslr(r4, (0xffffff8f + (r7 >> 0x10))) & 0xff000000) != 0) ? 8 : t428));
    *G<u8>(r1 + 0x4dd) = (t429 | ((t426 | t427) | t428)) | t425;
    t430 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, (0xffffff8f + (r7 >> 0x10)));
    r5 = (t429 | ((t426 | t427) | t428)) | t425;
    r6 = (t426 | t427) | t428;
    r7 = t425;
    r4 = t430;
    if (t430 != 0) {
        t431 = *G<u32>(r12);
        t433 = (((t431 == 0) ? r0 : ((t431 != 0) ? 0 : t431)) & r0) | (*G<u32>(r1 + 0x7c0) & ~r0);
        *G<u32>(r1 + 0x7c0) = t433;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t436 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t436;
        return ~t436;
    }
    t437 = *G<u32>(r12);
    t438 = *G<u32>(r1 + 0x7c0);
    t439 = (t438 & r0) == (((t437 == 0) ? r0 : ((t437 != 0) ? 0 : r4)) & r0);
    r12 = t437;
    r3 = t438;
    r4 = ((t437 == 0) ? r0 : ((t437 != 0) ? 0 : r4)) & r0;
    r5 = t438 & r0;
    if (t439 != 0) goto L_4721c4;
    t440 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c0) = t440;
    t441 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t441 | 0x800000;
    t442 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t441 | 0x800000;
    r3 = t440;
    r0 = t442 | 0x80000;
    goto L_4735d4;
L_4745c4:
    t443 = *G<u8>(r2 + 0xc);
    r3 = t443;
    r0 = 0xffffff6f + (r7 >> 0x10);
    if (t443 != 0) {
        *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((r2 + (r0 << 2)) + 0x124) = 0;
        return r2 + (r0 << 2);
    }
    t446 = *G<u32>(r12);
    t447 = *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80);
    if (t447 != t446) { *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa80) = t446; }
    if (t447 != t446) { t448 = *G<u32>(r2); }
    r0 = ((t447 != t446) ? t448 : (r1 + (((r0 << 3) - r0) << 4)));
    r3 = t446;
    r1 = t447;
    if (t447 != t446) goto L_475df8;
    return r0;
L_474628:
    t449 = *G<u8>(r1 + 0x4dd);
    t450 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff) != 0) ? 1 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff));
    t451 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00) != 0) ? 2 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00));
    t452 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) != 0) ? 4 : t451));
    t453 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) != 0) ? 8 : t452));
    *G<u8>(r1 + 0x4dd) = (t453 | ((t450 | t451) | t452)) | t449;
    t454 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8));
    r5 = (t453 | ((t450 | t451) | t452)) | t449;
    r6 = (t450 | t451) | t452;
    r7 = t449;
    r4 = t454;
    if (t454 == 0) goto L_4746e8;
    t455 = *G<u32>(r12);
    t456 = *G<u32>(r1 + 0x7c0);
    r4 = t455;
    r5 = t456 & ~r0;
    r12 = r1 + 0x7c0;
    if (t455 == 0) goto L_4746a4;
L_47469c:
    r4 = 0;
    goto L_4746a8;
L_4746a4:
    r4 = r0;
L_4746a8:
    *G<u32>(r1 + 0x7c0) = (r4 & r0) | r5;
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
    *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
    t459 = *G<u32>(r12);
    *G<u32>(r3 + 0x2e8) = ~t459;
    return ~t459;
L_4746e8:
    t460 = *G<u32>(r12);
    t461 = *G<u32>(r1 + 0x7c0);
    t462 = (t461 & r0) == (((t460 == 0) ? r0 : ((t460 != 0) ? 0 : r3)) & r0);
    r12 = t460;
    r4 = t461;
    r3 = ((t460 == 0) ? r0 : ((t460 != 0) ? 0 : r3)) & r0;
    r5 = t461 & r0;
    if (t462 != 0) goto L_4721c4;
    t463 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r4 & ~r0);
    *G<u32>(r1 + 0x7c0) = t463;
    t464 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t464 | 0x800000;
    t465 = *G<u32>(r2);
    r3 = t463;
    r12 = r4 & ~r0;
    r1 = t464 | 0x800000;
    r0 = t465 | 0x80000;
    goto L_475df8;
L_474748:
    t466 = *G<u8>(r1 + 0x4dd);
    t467 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff) != 0) ? 1 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff));
    t468 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff00) != 0) ? 2 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff00));
    t469 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff0000) != 0) ? 4 : t468));
    t470 = (((lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff000000) != 0) ? 8 : (lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18)) & 0xff000000));
    *G<u8>(r1 + 0x4dd) = ((t469 | (t467 | t468)) | t470) | t466;
    t471 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((0xffffff4f + (r7 >> 0x10)) + 0x18));
    r5 = ((t469 | (t467 | t468)) | t470) | t466;
    r6 = t470;
    r7 = t466;
    r4 = t471;
    if (t471 != 0) {
        t472 = *G<u32>(r12);
        t473 = *G<u32>(r1 + 0x7c0);
        r4 = t472;
        r5 = t473 & ~r0;
        r12 = r1 + 0x7c0;
        if (t472 == 0) goto L_4746a4;
        goto L_47469c;
    }
    t474 = *G<u32>(r12);
    t475 = *G<u32>(r1 + 0x7c0);
    t476 = (t475 & r0) == (((t474 == 0) ? r0 : ((t474 != 0) ? 0 : r4)) & r0);
    r12 = t474;
    r3 = t475;
    r4 = ((t474 == 0) ? r0 : ((t474 != 0) ? 0 : r4)) & r0;
    r5 = t475 & r0;
    if (t476 != 0) goto L_4721c4;
    t477 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c0) = t477;
    t478 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t478 | 0x800000;
    t479 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t478 | 0x800000;
    r3 = t477;
    r0 = (t479 | 0x80000) | 8;
    goto L_4735d4;
L_474820:
    t480 = *G<u8>(r2 + 0xc);
    r3 = t480;
    r0 = 0xffffff47 + (r7 >> 0x10);
    if (t480 != 0) {
        *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((r2 + (r0 << 2)) + 0x144) = 0;
        return r2 + (r0 << 2);
    }
    t483 = *G<u32>(r12);
    t484 = *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c);
    if (t484 != t483) { *G<u32>((r1 + (((r0 << 3) - r0) << 4)) + 0xa8c) = t483; }
    r3 = t484;
    r1 = r1 + (((r0 << 3) - r0) << 4);
    r0 = t483;
    if (t484 != t483) goto L_4741b0;
    return r0;
L_474880:
    t485 = *G<u8>(r1 + 0x4df);
    t486 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff) != 0) ? 1 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff));
    t487 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00) != 0) ? 2 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00));
    t488 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) != 0) ? 4 : t487));
    t489 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000) != 0) ? 8 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000));
    *G<u8>(r1 + 0x4df) = ((t488 | (t486 | t487)) | t489) | t485;
    t490 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((r0 & 0xfc) + 0xfd));
    r7 = t485;
    r5 = ((t488 | (t486 | t487)) | t489) | t485;
    r6 = t489;
    r4 = t490;
    if (t490 != 0) {
        t491 = *G<u32>(r12);
        t493 = (((t491 == 0) ? r0 : ((t491 != 0) ? 0 : t491)) & r0) | (*G<u32>(r1 + 0x7c8) & ~r0);
        *G<u32>(r1 + 0x7c8) = t493;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x2000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t496 = *G<u32>(r1 + 0x7c8);
        *G<u32>(r3 + 0x2f0) = ~t496;
        return ~t496;
    }
    t497 = *G<u32>(r12);
    t498 = *G<u32>(r1 + 0x7c8);
    t499 = (t498 & r0) == (((t497 == 0) ? r0 : ((t497 != 0) ? 0 : r4)) & r0);
    r12 = t497;
    r3 = t498;
    r4 = ((t497 == 0) ? r0 : ((t497 != 0) ? 0 : r4)) & r0;
    r5 = t498 & r0;
    if (t499 != 0) goto L_4721c4;
    t500 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c8) = t500;
    t501 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t501 | 0x2000000;
    t502 = *G<u32>(r2);
    r12 = r3 & ~r0;
    r1 = t501 | 0x2000000;
    r3 = t500;
    r0 = t502 | 0x80000;
    goto L_4735d4;
L_474990:
    t503 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff) != 0) ? 1 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff));
    t504 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff00) != 0) ? 2 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff00));
    t505 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff0000) == 0) ? 0 : (((lslr(7, ((r8 << 2) - 0x320)) & 0xff0000) != 0) ? 4 : t504));
    t506 = *G<u8>(r1 + 0x4e0);
    t507 = (((lslr(7, ((r8 << 2) - 0x320)) & 0xff000000) != 0) ? 8 : (lslr(7, ((r8 << 2) - 0x320)) & 0xff000000));
    *G<u8>(r1 + 0x4e0) = ((t505 | (t503 | t504)) | t507) | t506;
    t508 = *G<u8>(r2 + 0xc);
    r4 = (r8 << 2) - 0x320;
    r0 = lslr(7, ((r8 << 2) - 0x320));
    r5 = t508;
    r6 = ((t505 | (t503 | t504)) | t507) | t506;
    r7 = t507;
    r8 = t506;
    if (t508 != 0) {
        t509 = *G<u32>(r12);
        *G<u32>(r1 + 0x7cc) = (*G<u32>(r1 + 0x7cc) & ~r0) | lslr((t509 & 7), r4);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t513 = *G<u32>(r1 + 0x7cc);
        *G<u32>(r3 + 0x2f4) = ~t513;
        return ~t513;
    }
    t514 = *G<u32>(r12);
    t515 = *G<u32>(r1 + 0x7cc);
    cnd_474a28 = (t515 & r0) == lslr((t514 & 7), r4);
    r5 = t515 & r0;
    r12 = t515;
    r3 = r1 + 0x7cc;
    r6 = t514 & 7;
    r4 = lslr((t514 & 7), r4);
    if (cnd_474a28) goto L_4721c4;
    *G<u32>(r3) = (r12 & ~r0) | r4;
    t516 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t516 | 0x4000000;
    t517 = *G<u32>(r2);
    r12 = (r12 & ~r0) | r4;
    r1 = t516 | 0x4000000;
    r0 = t517 | 0x80000;
    goto L_4735d4;
L_474a78:
    t518 = *G<u8>(r2 + 0xc);
    r3 = t518;
    if (t518 != 0) {
        *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c) = *G<u32>(r12);
        *G<u32>(r2) = *G<u32>(r2) | 8;
        *G<u32>((((*G<u32>(r14) & 0x3fffffc) & 0xfc03ffff) + r2) - 0x24c) = 0;
        return 0;
    }
    t522 = *G<u32>(r12);
    t523 = *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c);
    if (t523 != t522) { *G<u32>((r1 + ((r0 & 0x3fffffc) & 0xfc03ffff)) + 0x69c) = t522; }
    r3 = t523;
    r1 = r1 + ((r0 & 0x3fffffc) & 0xfc03ffff);
    r0 = t522;
    if (t523 != t522) goto L_4741b0;
    return r0;
L_474ae4:
    t524 = *G<u32>(r12);
    t525 = *G<u8>(r1 + 0x9ec);
    r6 = ((t524 != 0) ? 0 : ((t524 == 0) ? 1 : t524));
    r0 = t525;
    if (t525 == ((t524 != 0) ? 0 : ((t524 == 0) ? 1 : t524))) goto L_4721c4;
    t526 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t526 | 4;
    t527 = *G<u8>(r2 + 0xc);
    r6 = t526 | 4;
    r0 = t527;
    if (t527 != 0) {
        t528 = *G<u32>(r12);
        t530 = (*G<u32>(r1 + 0x7c0) & 0xff8fffff) | (((t528 == 0) ? 0x700000 : ((t528 != 0) ? 0 : t528)) & 0x700000);
        *G<u32>(r1 + 0x7c0) = t530;
        t531 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t531 | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t533 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t533;
        r0 = ~t533;
        r7 = t531 | 0x800000;
        r6 = r1 + 0x7c0;
        r8 = ((t528 == 0) ? 0x700000 : ((t528 != 0) ? 0 : t528)) & 0x700000;
    } else {
        t534 = *G<u32>(r12);
        t535 = *G<u32>(r1 + 0x7c0);
        t536 = (t535 & 0x700000) == (((t534 == 0) ? 0x700000 : ((t534 != 0) ? 0 : r7)) & 0x700000);
        r3 = t534;
        r0 = t535;
        r7 = ((t534 == 0) ? 0x700000 : ((t534 != 0) ? 0 : r7)) & 0x700000;
        r6 = t535 & 0x700000;
        if (t536 == 0) {
            t537 = (((r3 == 0) ? 0x700000 : ((r3 != 0) ? 0 : r0)) & 0x700000) | (r0 & 0xff8fffff);
            *G<u32>(r1 + 0x7c0) = t537;
            t538 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t538 | 0x800000;
            t539 = *G<u32>(r2);
            *G<u32>(r2) = (t539 | 0x80000) | 8;
            r6 = r0 & 0xff8fffff;
            r3 = t538 | 0x800000;
            r0 = (t539 | 0x80000) | 8;
        }
    }
    t540 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ec) = ((t540 != 0) ? 0 : ((t540 == 0) ? 1 : t540));
    r0 = 0;
    f6 = 1.0f;
    f0 = 255.0f;
    f1 = 0.5f;
    r3 = r1 + 0xc00;
L_474bf0:
    t541 = *G<u32>(r12);
    t542 = *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483);
    *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483) = t542 | 0xf;
    t543 = *G<u8>(r2 + 0xc);
    r4 = (r0 + (r0 << 1)) + (r0 << 3);
    r6 = t543;
    r7 = t542 | 0xf;
    if (t541 != 0) {
        cnd_474c18 = r6 == 0;
        r6 = r1 + (((r0 << 3) - r0) << 4);
        if (cnd_474c18) goto L_474f08;
        t544 = *G<float>(r6 + 0xa5c);
        t545 = *G<float>(r6 + 0xa58);
        t546 = *G<float>(r6 + 0xa54);
        t547 = ftou((f1 + (((s32)f2u(t544) > (s32)0x3f800000) ? f6 : t544) * f0)) | (ftou((f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0)) << 0xa);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t547 | (ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0)) << 0x14);
        t548 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t548;
        t549 = *G<u32>(r2);
        *G<u32>(r2) = t549 | 0x80000;
        t550 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t550;
        r7 = t549 | 0x80000;
        f2 = u2f(ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0)));
        f4 = (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546);
        f3 = u2f(ftou((f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0)));
        r6 = ~t550;
        r10 = r1 + (r4 << 2);
        r14 = ftou((f1 + (((s32)f2u(t546) > (s32)0x3f800000) ? f6 : t546) * f0));
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t548;
        f5 = f1 + (((s32)f2u(t545) > (s32)0x3f800000) ? f6 : t545) * f0;
        r9 = t548;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_475020;
    }
    t551 = *G<float>(r3 + 0x1d8);
    cnd_474ce4 = r6 == 0;
    r6 = r1 + (((r0 << 3) - r0) << 4);
    f3 = t551;
    if (!(cnd_474ce4)) {
        t552 = *G<float>(r3 + 0x1d4);
        t553 = *G<float>(r6 + 0xa5c);
        t554 = *G<float>(r6 + 0xa58);
        t555 = *G<float>(r3 + 0x1d0);
        t556 = *G<float>(r6 + 0xa54);
        t557 = ftou((f1 + (((s32)f2u((t553 * f3)) > (s32)0x3f800000) ? f6 : (t553 * f3)) * f0)) | (ftou((f1 + (((s32)f2u((t554 * t552)) > (s32)0x3f800000) ? f6 : (t554 * t552)) * f0)) << 0xa);
        t558 = t557 | (ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0)) << 0x14);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t558;
        t559 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t559;
        t560 = *G<u32>(r2);
        *G<u32>(r2) = t560 | 0x80000;
        t561 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t561;
        r6 = ~t561;
        f5 = t556;
        f2 = u2f(ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0)));
        f4 = u2f(ftou((f1 + (((s32)f2u((t554 * t552)) > (s32)0x3f800000) ? f6 : (t554 * t552)) * f0)));
        f7 = t555;
        f3 = f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0;
        r10 = r1 + (r4 << 2);
        r7 = t560 | 0x80000;
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t559;
        r14 = ftou((f1 + (((s32)f2u((t556 * t555)) > (s32)0x3f800000) ? f6 : (t556 * t555)) * f0));
        r9 = t559;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_475020;
    }
    t562 = *G<float>(r6 + 0xa5c);
    t563 = *G<float>(r3 + 0x1d4);
    t564 = *G<float>(r6 + 0xa54);
    t565 = *G<float>(r6 + 0xa58);
    t566 = *G<float>(r3 + 0x1d0);
    t567 = (((s32)f2u((t562 * f3)) <= (s32)0x3f800000) ? (t562 * f3) : (((s32)f2u((t562 * f3)) > (s32)0x3f800000) ? f6 : t562));
    t568 = (((s32)f2u((t565 * t563)) <= (s32)0x3f800000) ? (t565 * t563) : (((s32)f2u((t565 * t563)) > (s32)0x3f800000) ? f6 : (f1 + t567 * f0)));
    t569 = (((s32)f2u((t564 * t566)) <= (s32)0x3f800000) ? (t564 * t566) : (((s32)f2u((t564 * t566)) > (s32)0x3f800000) ? f6 : u2f(ftou((f1 + t568 * f0)))));
    t570 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t571 = (ftou((f1 + t567 * f0)) | (ftou((f1 + t568 * f0)) << 0xa)) | (ftou((f1 + t569 * f0)) << 0x14);
    r7 = t570;
    f5 = t564 * t566;
    f2 = f1;
    f7 = u2f(ftou((f1 + t569 * f0)));
    f8 = f1 + t569 * f0;
    f4 = t562 * f3;
    f9 = t566;
    r6 = r1 + (r4 << 2);
    r8 = t571;
    r9 = ftou((f1 + t569 * f0));
    f3 = t565 * t563;
    if (t571 == t570) goto L_475020;
    t572 = ftou((f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) | (ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)) << 0xa);
    *G<u32>(r6 + 0x658) = t572 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    t573 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t573 | lslr(1, ((r4 + 0x5d) & 0x1f));
    t574 = *G<u32>(r2);
    *G<u32>(r2) = t574 | 0x80000;
    r7 = t572 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    f7 = f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
    r9 = lslr(1, ((r4 + 0x5d) & 0x1f));
    r8 = ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0));
    r10 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
    r6 = t573 | lslr(1, ((r4 + 0x5d) & 0x1f));
    r4 = t574 | 0x80000;
    f4 = f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0;
    f3 = u2f(ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)));
    f2 = u2f(ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)));
    f5 = (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5);
    goto L_475020;
L_474f08:
    t575 = *G<float>(r6 + 0xa5c);
    t576 = *G<float>(r6 + 0xa58);
    t577 = u2f(ftou((f1 + (((s32)f2u(t575) <= (s32)0x3f800000) ? t575 : (((s32)f2u(t575) > (s32)0x3f800000) ? f6 : f3)) * f0)));
    t578 = *G<float>(r6 + 0xa54);
    t579 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t580 = u2f(ftou((f1 + (((s32)f2u(t576) <= (s32)0x3f800000) ? t576 : (((s32)f2u(t576) > (s32)0x3f800000) ? f6 : t577)) * f0)));
    t581 = u2f(ftou((f1 + (((s32)f2u(t578) <= (s32)0x3f800000) ? t578 : (((s32)f2u(t578) > (s32)0x3f800000) ? f6 : t580)) * f0)));
    r6 = r1 + (r4 << 2);
    f4 = t578;
    f5 = t575;
    f2 = t576;
    r7 = (f2u(t577) | (f2u(t580) << 0xa)) | (f2u(t581) << 0x14);
    f7 = f1 + (((s32)f2u(t578) <= (s32)0x3f800000) ? t578 : (((s32)f2u(t578) > (s32)0x3f800000) ? f6 : t580)) * f0;
    f3 = t581;
    r8 = f2u(t577) | (f2u(t580) << 0xa);
    r9 = t579;
    if (((f2u(t577) | (f2u(t580) << 0xa)) | (f2u(t581) << 0x14)) != t579) {
        t582 = ftou((f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) | (ftou((f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0)) << 0xa);
        *G<u32>(r6 + 0x658) = t582 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        t583 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t583 | lslr(1, ((r4 + 0x5d) & 0x1f));
        t584 = *G<u32>(r2);
        *G<u32>(r2) = t584 | 0x80000;
        f3 = f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
        r7 = t582 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        r8 = ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0));
        f7 = f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0;
        r9 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r10 = lslr(1, ((r4 + 0x5d) & 0x1f));
        r6 = t583 | lslr(1, ((r4 + 0x5d) & 0x1f));
        r4 = t584 | 0x80000;
        f5 = f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0;
        f2 = u2f(ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)));
        f4 = (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4);
    }
L_475020:
    cnd_475020 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_475020) goto L_474bf0;
    return r0;
L_475030:
    t585 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t585 | 4;
    t586 = *G<u8>(r2 + 0xc);
    r4 = t585 | 4;
    r0 = t586;
    if (t586 != 0) {
        t587 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (((t587 << 0x16) - 0x30000000) & 0xc00000) | (*G<u32>(r1 + 0x7bc) & 0xff3fffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t591 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t591;
        return ~t591;
    }
    t592 = *G<u32>(r12);
    t593 = *G<u32>(r1 + 0x7bc);
    r3 = ((t592 << 0x16) - 0x30000000) & 0xc00000;
    r12 = t593;
    r0 = r1 + 0x7bc;
    r4 = t593 & 0xc00000;
    if ((((t592 << 0x16) - 0x30000000) & 0xc00000) == (t593 & 0xc00000)) goto L_4721c4;
    *G<u32>(r0) = r3 | (r12 & 0xff3fffff);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t595 = *G<u32>(r2);
    r4 = r12 & 0xff3fffff;
    r3 = r3 | (r12 & 0xff3fffff);
    r0 = t595 | 0x80000;
    goto L_4735d4;
L_4750ec:
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 8;
    t597 = *G<u8>(r2 + 0xc);
    r4 = *G<u32>(r12);
    r0 = t597;
    if (t597 != 0) {
        *G<u32>(r1 + 0x7bc) = (0x3000000 & ((r4 + 0x40) << 0x18)) | (*G<u32>(r1 + 0x7bc) & 0xfcffffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t602 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t602;
        return ~t602;
    }
    t603 = *G<u32>(r1 + 0x7bc);
    cnd_47515c = (t603 & 0x3000000) == (0x3000000 & ((r4 + 0x40) << 0x18));
    r0 = t603;
    r5 = r4 + 0x40;
    r12 = 0x3000000 & ((r4 + 0x40) << 0x18);
    r3 = r1 + 0x7bc;
    r4 = t603 & 0x3000000;
    if (cnd_47515c) goto L_4721c4;
    *G<u32>(r3) = r12 | (r0 & 0xfcffffff);
    t604 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t604 | 0x400000;
    t605 = *G<u32>(r2);
    r4 = r0 & 0xfcffffff;
    r12 = r12 | (r0 & 0xfcffffff);
    r1 = t604 | 0x400000;
    r0 = t605 | 0x80000;
    goto L_4735d4;
L_4751ac:
    t606 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t606 | 4;
    t607 = *G<u8>(r2 + 0xc);
    r4 = t606 | 4;
    r0 = t607;
    if (t607 != 0) {
        t608 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffbffff) | (((t608 != 0) ? 0x40000 : t608) & 0x40000);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t612 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t612;
        return ~t612;
    }
    t613 = *G<u32>(r12);
    t614 = *G<u32>(r1 + 0x7bc);
    t615 = (t614 & 0x40000) == (((t613 == 0) ? 0 : ((t613 != 0) ? 0x40000 : r4)) & 0x40000);
    r3 = t613;
    r0 = t614;
    r4 = ((t613 == 0) ? 0 : ((t613 != 0) ? 0x40000 : r4)) & 0x40000;
    r12 = t614 & 0x40000;
    if (t615 != 0) goto L_4721c4;
    t616 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x40000 : r0)) & 0x40000) | (r0 & 0xfffbffff);
    *G<u32>(r1 + 0x7bc) = t616;
    t617 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t617 | 0x400000;
    t618 = *G<u32>(r2);
    r12 = r0 & 0xfffbffff;
    r3 = t616;
    r1 = t617 | 0x400000;
    r0 = t618 | 0x80000;
    goto L_4735d4;
L_47527c:
    t619 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ed) = ((t619 != 0) ? 1 : t619);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t621 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t621;
    if (t621 != 0) {
        t622 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffeffff) | (((t622 != 0) ? 0x10000 : t622) & 0x10000);
        t624 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t624 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t626 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t626;
        r12 = ~t626;
        r5 = t624 | 0x400000;
        r4 = r1 + 0x7bc;
        r6 = ((t622 != 0) ? 0x10000 : t622) & 0x10000;
    } else {
        t627 = *G<u32>(r12);
        t628 = *G<u32>(r1 + 0x7bc);
        t629 = (t628 & 0x10000) == (((t627 == 0) ? 0 : ((t627 != 0) ? 0x10000 : r6)) & 0x10000);
        r12 = t627;
        r4 = t628;
        r6 = ((t627 == 0) ? 0 : ((t627 != 0) ? 0x10000 : r6)) & 0x10000;
        r5 = t628 & 0x10000;
        if (t629 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfffeffff) | (((r12 != 0) ? 0x10000 : r12) & 0x10000);
            t630 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t630 | 0x400000;
            t631 = *G<u32>(r2);
            *G<u32>(r2) = t631 | 0x80000;
            r4 = t630 | 0x400000;
            r5 = ((r12 != 0) ? 0x10000 : r12) & 0x10000;
            r12 = t631 | 0x80000;
        }
    }
    t632 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t632 | 1;
    t633 = *G<u8>(r2 + 0xc);
    r12 = t632 | 1;
    r0 = t633;
    if (t633 == 0) goto L_4753d8;
    t634 = *G<u8>(r1 + 0x9ed);
    if (t634 == 0) { t635 = *G<u8>(r1 + 0x9ee); }
    if ((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) { t636 = *G<u8>(r1 + 0x9ef); }
    t637 = (((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) ? t636 : ((t634 == 0) ? t635 : t634));
    r0 = t637;
    if (((t634 == 0) && (((t634 == 0) ? t635 : t634) == 0)) && (t637 == 0)) goto L_47538c;
L_475384:
    r12 = 1;
    goto L_475390;
L_47538c:
    r12 = 0;
L_475390:
    *G<u32>(r1 + 0x7bc) = r12 | (*G<u32>(r1 + 0x7bc) & 0xfffffffe);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t641 = *G<u32>(r1 + 0x7bc);
    *G<u32>(r3 + 0x2e4) = ~t641;
    return ~t641;
L_4753d8:
    t642 = *G<u8>(r1 + 0x9ed);
    if (t642 == 0) { t643 = *G<u8>(r1 + 0x9ee); }
    cnd_4753d8 = (t642 != 0) || (((t642 == 0) ? t643 : r0) != 0);
    r3 = t642;
    r0 = ((t642 == 0) ? t643 : r0);
    if (!(cnd_4753d8)) {
        t644 = *G<u8>(r1 + 0x9ef);
        r0 = t644;
        r4 = ((t644 == 0) ? 0 : r4);
        if (t644 == 0) goto L_475400;
    }
    r4 = 1;
L_475400:
    t645 = *G<u32>(r1 + 0x7bc);
    r12 = t645;
    r0 = r1 + 0x7bc;
    r5 = t645 & 1;
    if (r4 == (t645 & 1)) goto L_4721c4;
    if (r3 == 0) { t646 = *G<u8>(r1 + 0x9ee); }
    cnd_475418 = (r3 != 0) || (((r3 == 0) ? t646 : r3) != 0);
    r3 = ((r3 == 0) ? t646 : r3);
    if (!(cnd_475418)) {
        t647 = *G<u8>(r1 + 0x9ef);
        r3 = t647;
        r4 = ((t647 == 0) ? 0 : r4);
        if (t647 == 0) goto L_47543c;
    }
    r4 = 1;
L_47543c:
    *G<u32>(r0) = (r12 & 0xfffffffe) | r4;
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t649 = *G<u32>(r2);
    r12 = (r12 & 0xfffffffe) | r4;
    r0 = t649 | 0x80000;
    goto L_4735d4;
L_475460:
    t650 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ee) = ((t650 != 0) ? 1 : t650);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t652 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t652;
    if (t652 != 0) {
        t653 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfffdffff) | (((t653 != 0) ? 0x20000 : t653) & 0x20000);
        t655 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t655 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t657 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t657;
        r12 = ~t657;
        r5 = t655 | 0x400000;
        r4 = r1 + 0x7bc;
        r6 = ((t653 != 0) ? 0x20000 : t653) & 0x20000;
    } else {
        t658 = *G<u32>(r12);
        t659 = *G<u32>(r1 + 0x7bc);
        t660 = (t659 & 0x20000) == (((t658 == 0) ? 0 : ((t658 != 0) ? 0x20000 : r6)) & 0x20000);
        r12 = t658;
        r4 = t659;
        r6 = ((t658 == 0) ? 0 : ((t658 != 0) ? 0x20000 : r6)) & 0x20000;
        r5 = t659 & 0x20000;
        if (t660 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfffdffff) | (((r12 != 0) ? 0x20000 : r12) & 0x20000);
            t661 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t661 | 0x400000;
            t662 = *G<u32>(r2);
            *G<u32>(r2) = t662 | 0x80000;
            r4 = t661 | 0x400000;
            r5 = ((r12 != 0) ? 0x20000 : r12) & 0x20000;
            r12 = t662 | 0x80000;
        }
    }
    t663 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t663 | 1;
    t664 = *G<u8>(r2 + 0xc);
    t665 = *G<u8>(r1 + 0x9ed);
    r12 = t663 | 1;
    r0 = t665;
    if (t664 != 0) {
        if (r0 == 0) { t666 = *G<u8>(r1 + 0x9ee); }
        if ((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) { t667 = *G<u8>(r1 + 0x9ef); }
        t668 = (((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) ? t667 : ((r0 == 0) ? t666 : r0));
        cnd_475550 = ((r0 == 0) && (((r0 == 0) ? t666 : r0) == 0)) && (t668 == 0);
        r0 = t668;
        if (cnd_475550) goto L_47538c;
        goto L_475384;
    }
    if (r0 == 0) { t669 = *G<u8>(r1 + 0x9ee); }
    cnd_47556c = (r0 != 0) || (((r0 == 0) ? t669 : r3) != 0);
    r3 = ((r0 == 0) ? t669 : r3);
    if (!(cnd_47556c)) {
        t670 = *G<u8>(r1 + 0x9ef);
        r3 = t670;
        r4 = ((t670 == 0) ? 0 : r4);
        if (t670 == 0) goto L_475590;
    }
    r4 = 1;
L_475590:
    t671 = *G<u32>(r1 + 0x7bc);
    r12 = t671;
    r3 = r1 + 0x7bc;
    r5 = t671 & 1;
    if (r4 == (t671 & 1)) goto L_4721c4;
    if (r0 == 0) { t672 = *G<u8>(r1 + 0x9ee); }
    if ((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) { t673 = *G<u8>(r1 + 0x9ef); }
    t674 = (((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) ? t673 : ((r0 == 0) ? t672 : r0));
    cnd_4755a8 = ((r0 == 0) && (((r0 == 0) ? t672 : r0) == 0)) && (t674 == 0);
    r0 = t674;
    if (cnd_4755a8) goto L_4755c8;
L_4755c0:
    r4 = 1;
    goto L_4755cc;
L_4755c8:
    r4 = 0;
L_4755cc:
    *G<u32>(r3) = (r12 & 0xfffffffe) | r4;
    t675 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t675 | 0x400000;
    t676 = *G<u32>(r2);
    r12 = (r12 & 0xfffffffe) | r4;
    r0 = t676 | 0x80000;
    r1 = t675 | 0x400000;
    goto L_4735d4;
L_4755f8:
    t677 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ef) = ((t677 != 0) ? 1 : t677);
    *G<u8>(r1 + 0x4dc) = *G<u8>(r1 + 0x4dc) | 4;
    t679 = *G<u8>(r2 + 0xc);
    r0 = r1 + 0x4dc;
    r4 = t679;
    if (t679 != 0) {
        t680 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xfff7ffff) | (((t680 != 0) ? 0x80000 : t680) & 0x80000);
        t682 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t682 | 0x400000;
        t683 = *G<u32>(r2);
        *G<u32>(r2) = t683 | 0x80000;
        t684 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t684;
        r4 = t683 | 0x80000;
        r5 = t682 | 0x400000;
        r12 = ~t684;
        r6 = ((t680 != 0) ? 0x80000 : t680) & 0x80000;
    } else {
        t685 = *G<u32>(r12);
        t686 = *G<u32>(r1 + 0x7bc);
        t687 = (t686 & 0x80000) == (((t685 == 0) ? 0 : ((t685 != 0) ? 0x80000 : r6)) & 0x80000);
        r12 = t685;
        r4 = t686;
        r6 = ((t685 == 0) ? 0 : ((t685 != 0) ? 0x80000 : r6)) & 0x80000;
        r5 = t686 & 0x80000;
        if (t687 == 0) {
            *G<u32>(r1 + 0x7bc) = (r4 & 0xfff7ffff) | (((r12 != 0) ? 0x80000 : r12) & 0x80000);
            t688 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t688 | 0x400000;
            t689 = *G<u32>(r2);
            *G<u32>(r2) = t689 | 0x80000;
            r4 = t688 | 0x400000;
            r5 = ((r12 != 0) ? 0x80000 : r12) & 0x80000;
            r12 = t689 | 0x80000;
        }
    }
    t690 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r0) = t690 | 1;
    t691 = *G<u8>(r2 + 0xc);
    t692 = *G<u8>(r1 + 0x9ed);
    r12 = t690 | 1;
    r0 = t692;
    if (t691 != 0) {
        if (r0 == 0) { t693 = *G<u8>(r1 + 0x9ee); }
        if ((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) { t694 = *G<u8>(r1 + 0x9ef); }
        t695 = (((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) ? t694 : ((r0 == 0) ? t693 : r0));
        cnd_4756e8 = ((r0 == 0) && (((r0 == 0) ? t693 : r0) == 0)) && (t695 == 0);
        r0 = t695;
        if (cnd_4756e8) goto L_47538c;
        goto L_475384;
    }
    if (r0 == 0) { t696 = *G<u8>(r1 + 0x9ee); }
    cnd_475704 = (r0 != 0) || (((r0 == 0) ? t696 : r3) != 0);
    r3 = ((r0 == 0) ? t696 : r3);
    if (!(cnd_475704)) {
        t697 = *G<u8>(r1 + 0x9ef);
        r3 = t697;
        r4 = ((t697 == 0) ? 0 : r4);
        if (t697 == 0) goto L_475728;
    }
    r4 = 1;
L_475728:
    t698 = *G<u32>(r1 + 0x7bc);
    r12 = t698;
    r3 = r1 + 0x7bc;
    r5 = t698 & 1;
    if (r4 == (t698 & 1)) goto L_4721c4;
    if (r0 == 0) { t699 = *G<u8>(r1 + 0x9ee); }
    if ((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) { t700 = *G<u8>(r1 + 0x9ef); }
    t701 = (((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) ? t700 : ((r0 == 0) ? t699 : r0));
    cnd_475740 = ((r0 == 0) && (((r0 == 0) ? t699 : r0) == 0)) && (t701 == 0);
    r0 = t701;
    if (cnd_475740) goto L_4755c8;
    goto L_4755c0;
L_47575c:
    t702 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t702 | 8;
    t703 = *G<u8>(r2 + 0xc);
    r4 = t702 | 8;
    r0 = t703;
    if (t703 != 0) {
        t704 = *G<u32>(r12);
        r12 = t704;
        r0 = t704 - 0x62c8;
        if ((t704 - 0x6000) != 0x2c8) {
            t705 = *G<u8>(r1 + 0x9f0);
            r0 = t705;
            r4 = ((t705 == 0) ? 0x40000000 : r4);
            if (t705 == 0) goto L_475798;
        }
        r4 = 0;
    L_475798:
        *G<u32>(r1 + 0x7bc) = (((0x80000000 + (r12 << 0x1c)) | r4) & 0x70000000) | (*G<u32>(r1 + 0x7bc) & 0x8fffffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t709 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t709;
        return ~t709;
    }
    t710 = *G<u32>(r12);
    r0 = t710;
    r4 = 0x62c8;
    if (t710 != 0x62c8) {
        t711 = *G<u8>(r1 + 0x9f0);
        r3 = t711;
        r6 = ((t711 == 0) ? 0x40000000 : r6);
        if (t711 == 0) goto L_475814;
    }
    r6 = 0;
L_475814:
    t712 = *G<u32>(r1 + 0x7bc);
    cnd_475814 = ((r6 | (0x80000000 + (r0 << 0x1c))) & 0x70000000) == (t712 & 0x70000000);
    r5 = t712;
    r12 = 0x80000000 + (r0 << 0x1c);
    r6 = (r6 | (0x80000000 + (r0 << 0x1c))) & 0x70000000;
    r3 = r1 + 0x7bc;
    r7 = t712 & 0x70000000;
    if (cnd_475814) goto L_4721c4;
    if (r0 != r4) {
        t713 = *G<u8>(r1 + 0x9f0);
        r0 = ((t713 == 0) ? 0x40000000 : t713);
        if (t713 == 0) goto L_475858;
    }
    r0 = 0;
L_475858:
    *G<u32>(r3) = (r5 & 0x8fffffff) | ((r0 | r12) & 0x70000000);
    t714 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t714 | 0x400000;
    t715 = *G<u32>(r2);
    r4 = (r0 | r12) & 0x70000000;
    r1 = t714 | 0x400000;
    r12 = (r5 & 0x8fffffff) | ((r0 | r12) & 0x70000000);
    r0 = t715 | 0x80000;
    goto L_4735d4;
L_47588c:
    t716 = *G<u32>(r12);
    r12 = t716;
    r0 = t716 - 0x62b0;
    switch (t716 - 0x62b0) {
        case 0: goto L_4758c4;
        case 1: goto L_4758cc;
        case 2: goto L_4758d4;
        case 3: goto L_4758dc;
        case 4: goto L_4758e4;
        case 5: goto L_4758ec;
        case 6: goto L_4758f4;
        case 7: goto L_4758fc;
    }
    return r0;
L_4758c4:
    r0 = 0;
    goto L_475900;
L_4758cc:
    r0 = 1;
    goto L_475900;
L_4758d4:
    r0 = 2;
    goto L_475900;
L_4758dc:
    r0 = 3;
    goto L_475900;
L_4758e4:
    r0 = 4;
    goto L_475900;
L_4758ec:
    r0 = 5;
    goto L_475900;
L_4758f4:
    r0 = 6;
    goto L_475900;
L_4758fc:
    r0 = 8;
L_475900:
    *G<u32>(r1 + 0xa0c) = *G<u32>((0x4a6108 + (r12 << 2)) - 0x18ac0);
    t718 = *G<u32>(r1 + 0x590);
    r4 = 0x4a6108;
    r12 = t718;
    if ((t718 & 1) == 0) goto L_4721c4;
    t719 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t719 | 1;
    t720 = *G<u8>(r2 + 0xc);
    r4 = t719 | 1;
    r12 = r1 + 0x7bc;
    if (t720 != 0) {
        *G<u32>(r12) = (0xf0 & (r0 << 4)) | (*G<u32>(r1 + 0x7bc) & 0xffffff0f);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t724 = *G<u32>(r12);
        *G<u32>(r3 + 0x2e4) = ~t724;
        return ~t724;
    }
    t725 = *G<u32>(r1 + 0x7bc);
    cnd_47598c = (t725 & 0xf0) == (0xf0 & (r0 << 4));
    r3 = t725;
    r4 = t725 & 0xf0;
    r0 = 0xf0 & (r0 << 4);
    if (cnd_47598c) goto L_4721c4;
    *G<u32>(r12) = r0 | (r3 & 0xffffff0f);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    t727 = *G<u32>(r2);
    r4 = r3 & 0xffffff0f;
    r0 = t727 | 0x80000;
    goto L_4735d4;
L_4759c8:
    t728 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t728 | 1;
    t729 = *G<u8>(r2 + 0xc);
    r4 = t728 | 1;
    r0 = t729;
    if (t729 != 0) {
        t730 = *G<u32>(r12);
        t731 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r1 + 0x7bc) = ((t730 << 2) & 0xc) | (t731 & 0xfffffff3);
        t732 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t732 | 0x400000;
        t733 = *G<u32>(r2);
        *G<u32>(r2) = t733 | 0x80000;
        t734 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t734;
        r5 = t732 | 0x400000;
        r6 = t731 & 0xfffffff3;
        r4 = t733 | 0x80000;
        r0 = ~t734;
    } else {
        t735 = *G<u32>(r12);
        t736 = *G<u32>(r1 + 0x7bc);
        r4 = (t735 << 2) & 0xc;
        r0 = t736;
        r5 = r1 + 0x7bc;
        r6 = t736 & 0xc;
        if (((t735 << 2) & 0xc) != (t736 & 0xc)) {
            *G<u32>(r5) = r4 | (r0 & 0xfffffff3);
            t737 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t737 | 0x400000;
            t738 = *G<u32>(r2);
            *G<u32>(r2) = t738 | 0x80000;
            r6 = r0 & 0xfffffff3;
            r4 = t737 | 0x400000;
            r0 = t738 | 0x80000;
        }
    }
    t739 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t739 | 4;
    t740 = *G<u8>(r2 + 0xc);
    r4 = t739 | 4;
    r0 = t740;
    if (t740 != 0) {
        t741 = *G<u32>(r12);
        t742 = *G<u32>(r1 + 0x7c0);
        t743 = (((t741 - 0x4000) == 0x22c0) ? 0x80000 : (((t741 - 0x4000) != 0x22c0) ? 0 : t741)) & 0x80000;
        *G<u32>(r1 + 0x7c0) = (t742 & 0xfff7ffff) | t743;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t746 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t746;
        return ~t746;
    }
    t747 = *G<u32>(r12);
    t748 = *G<u32>(r1 + 0x7c0);
    t749 = (t748 & 0x80000) == (((t747 == 0x62c0) ? 0x80000 : ((t747 != 0x62c0) ? 0 : r5)) & 0x80000);
    r12 = t747;
    r0 = 0x62c0;
    r3 = t748;
    r5 = ((t747 == 0x62c0) ? 0x80000 : ((t747 != 0x62c0) ? 0 : r5)) & 0x80000;
    r4 = t748 & 0x80000;
    if (t749 != 0) goto L_4721c4;
    t750 = (r3 & 0xfff7ffff) | (((r12 == r0) ? 0x80000 : ((r12 != r0) ? 0 : r0)) & 0x80000);
    *G<u32>(r1 + 0x7c0) = t750;
    t751 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t751 | 0x800000;
    t752 = *G<u32>(r2);
    r12 = ((r12 == r0) ? 0x80000 : ((r12 != r0) ? 0 : r0)) & 0x80000;
    r3 = t750;
    r1 = t751 | 0x800000;
    r0 = t752 | 0x80000;
    goto L_475df8;
L_475b48:
    t753 = *G<u8>(r1 + 0x4dc);
    t754 = *G<u32>(r1 + 0x7bc);
    *G<u8>(r1 + 0x4dc) = t753 | 8;
    t755 = *G<u8>(r2 + 0xc);
    r6 = t755;
    r4 = t754;
    r5 = r1 + 0x7bc;
    r0 = (t754 << 2) >> 0x1e;
    if (t755 != 0) {
        t756 = *G<u32>(r12);
        r6 = t756;
        if (t756 != 0) goto L_475bc4;
        cnd_475b80 = r0 == 0;
        r0 = ((r0 != 0) ? 0x40000000 : r0);
        if (cnd_475b80) goto L_475bc4;
    L_475b8c:
        *G<u32>(r5) = (r4 & 0xbfffffff) | (r0 & 0x40000000);
        t757 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t757 | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t759 = *G<u32>(r5);
        *G<u32>(r3 + 0x2e4) = ~t759;
        r6 = r0 & 0x40000000;
        r4 = t757 | 0x400000;
        r0 = ~t759;
        goto L_475c3c;
    L_475bc4:
        r0 = 0;
        goto L_475b8c;
    }
    t760 = *G<u32>(r12);
    r3 = t760;
    if (t760 != 0) goto L_475c00;
    r6 = ((r0 != 0) ? 0x40000000 : r6);
    if (r0 == 0) goto L_475c00;
L_475be4:
    cnd_475be4 = (r6 & 0x40000000) == (r4 & 0x40000000);
    r7 = r4 & 0x40000000;
    r6 = r6 & 0x40000000;
    if (cnd_475be4) goto L_475c3c;
    if (r3 != 0) goto L_475c50;
    goto L_475c08;
L_475c00:
    r6 = 0;
    goto L_475be4;
L_475c08:
    cnd_475c08 = r0 == 0;
    r0 = ((r0 != 0) ? 0x40000000 : r0);
    if (cnd_475c08) goto L_475c50;
L_475c14:
    *G<u32>(r5) = (r0 & 0x40000000) | (r4 & 0xbfffffff);
    t761 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t761 | 0x400000;
    t762 = *G<u32>(r2);
    *G<u32>(r2) = t762 | 0x80000;
    r3 = t761 | 0x400000;
    r0 = t762 | 0x80000;
L_475c3c:
    t763 = *G<u32>(r12);
    *G<u8>(r1 + 0x9f0) = ((t763 != 0) ? 1 : t763);
    return ((t763 != 0) ? 1 : t763);
L_475c50:
    r0 = 0;
    goto L_475c14;
L_475c58:
    t764 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t764 | 8;
    t765 = *G<u8>(r2 + 0xc);
    r4 = t764 | 8;
    r0 = t765;
    if (t765 != 0) {
        t766 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (*G<u32>(r1 + 0x7bc) & 0xf7ffffff) | (((t766 != 0) ? 0x8000000 : t766) & 0x8000000);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t770 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t770;
        return ~t770;
    }
    t771 = *G<u32>(r12);
    t772 = *G<u32>(r1 + 0x7bc);
    t773 = (t772 & 0x8000000) == (((t771 == 0) ? 0 : ((t771 != 0) ? 0x8000000 : r4)) & 0x8000000);
    r3 = t771;
    r0 = t772;
    r4 = ((t771 == 0) ? 0 : ((t771 != 0) ? 0x8000000 : r4)) & 0x8000000;
    r12 = t772 & 0x8000000;
    if (t773 != 0) goto L_4721c4;
    t774 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x8000000 : r0)) & 0x8000000) | (r0 & 0xf7ffffff);
    *G<u32>(r1 + 0x7bc) = t774;
    t775 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t775 | 0x400000;
    t776 = *G<u32>(r2);
    r12 = r0 & 0xf7ffffff;
    r3 = t774;
    r1 = t775 | 0x400000;
    r0 = t776 | 0x80000;
    goto L_4735d4;
L_475d28:
    t777 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t777 | 4;
    t778 = *G<u8>(r2 + 0xc);
    r4 = t777 | 4;
    r0 = t778;
    if (t778 != 0) {
        t779 = *G<u32>(r12);
        t781 = (*G<u32>(r1 + 0x7c0) & 0xfffeffff) | (((t779 == 0) ? 0x10000 : ((t779 != 0) ? 0 : t779)) & 0x10000);
        *G<u32>(r1 + 0x7c0) = t781;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t784 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t784;
        return ~t784;
    }
    t785 = *G<u32>(r12);
    t786 = *G<u32>(r1 + 0x7c0);
    t787 = (t786 & 0x10000) == (((t785 == 0) ? 0x10000 : ((t785 != 0) ? 0 : r4)) & 0x10000);
    r3 = t785;
    r0 = t786;
    r4 = ((t785 == 0) ? 0x10000 : ((t785 != 0) ? 0 : r4)) & 0x10000;
    r12 = t786 & 0x10000;
    if (t787 != 0) goto L_4721c4;
    t788 = (((r3 == 0) ? 0x10000 : ((r3 != 0) ? 0 : r0)) & 0x10000) | (r0 & 0xfffeffff);
    *G<u32>(r1 + 0x7c0) = t788;
    t789 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t789 | 0x800000;
    t790 = *G<u32>(r2);
    r12 = r0 & 0xfffeffff;
    r3 = t788;
    r1 = t789 | 0x800000;
    r0 = t790 | 0x80000;
L_475df8:
    r0 = r0 | 8;
    goto L_4735d4;
L_475e00:
    t791 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t791 | 4;
    t792 = *G<u8>(r2 + 0xc);
    r4 = t791 | 4;
    r0 = t792;
    if (t792 != 0) {
        t793 = *G<u32>(r12);
        t795 = (*G<u32>(r1 + 0x7c0) & 0xfffdffff) | (((t793 == 0) ? 0x20000 : ((t793 != 0) ? 0 : t793)) & 0x20000);
        *G<u32>(r1 + 0x7c0) = t795;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t798 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t798;
        return ~t798;
    }
    t799 = *G<u32>(r12);
    t800 = *G<u32>(r1 + 0x7c0);
    t801 = (t800 & 0x20000) == (((t799 == 0) ? 0x20000 : ((t799 != 0) ? 0 : r4)) & 0x20000);
    r0 = t799;
    r3 = t800;
    r4 = ((t799 == 0) ? 0x20000 : ((t799 != 0) ? 0 : r4)) & 0x20000;
    r12 = t800 & 0x20000;
    if (t801 != 0) goto L_4721c4;
    t802 = (r3 & 0xfffdffff) | (((r0 == 0) ? 0x20000 : ((r0 != 0) ? 0 : r0)) & 0x20000);
    *G<u32>(r1 + 0x7c0) = t802;
    t803 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t803 | 0x800000;
    t804 = *G<u32>(r2);
    r12 = ((r0 == 0) ? 0x20000 : ((r0 != 0) ? 0 : r0)) & 0x20000;
    r3 = t802;
    r1 = t803 | 0x800000;
    r0 = t804 | 0x80000;
    goto L_475df8;
L_475ed4:
    t805 = *G<u32>(r12);
    fl_475ed4a = t805;
    fl_475ed4b = 0x84e7;
    r0 = ((t805 == 0x84e7) ? 5 : t805);
    r12 = t805 - 0x84e7;
    r3 = 0xffffff16 + (r7 >> 0x10);
    if (t805 != 0x84e7) {
        if ((s32)fl_475ed4a >= (s32)fl_475ed4b) goto L_475fc4;
        cnd_475ef8 = r0 == 0x2100;
        fl_475ef8a = r0;
        fl_475ef8b = 0x2100;
        r0 = ((r0 == 0x2100) ? 1 : r0);
        if (!(cnd_475ef8)) {
            if ((s32)fl_475ef8a >= (s32)fl_475ef8b) goto L_475fa4;
            t806 = ((r0 != 0x104) ? (((r0 != 0x104) ? (r0 - 0x1e00) : r0) - 1) : ((r0 != 0x104) ? (r0 - 0x1e00) : r0));
            cnd_475f08 = (r0 != 0x104) && (((r0 == 0x104) ? 2 : t806) != 0);
            r0 = ((r0 == 0x104) ? 2 : t806);
            if (cnd_475f08) goto L_4721c4;
        }
    }
L_475f20:
    t807 = *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a);
    *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a) = t807 | 1;
    t808 = *G<u8>(r2 + 0xc);
    r12 = r3 + (r3 << 2);
    r6 = t807 | 1;
    r3 = r1 + ((r3 + (r3 << 2)) << 2);
    if (t808 == 0) goto L_475ffc;
    *G<u32>(r3 + 0x5b4) = (r0 & 0xf) | (*G<u32>(r3 + 0x5b4) & 0xfffffff0);
    *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r12 + 0x34) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t812 = *G<u32>(r3 + 0x5b4);
    *G<u32>(0x10dc + (r5 + (r12 << 2))) = ~t812;
    return ~t812;
L_475fa4:
    cnd_475fa4 = (r0 - 0x6400) == 1;
    r0 = (((r0 - 0x6400) == 1) ? 8 : (r0 - 0x6401));
    if (cnd_475fa4) goto L_475f20;
    cnd_475fb4 = r0 == 1;
    r0 = ((r0 == 1) ? 9 : r0);
    if (cnd_475fb4) goto L_475f20;
    return r0;
L_475fc4:
    r0 = ((r12 == 0x8d) ? 3 : r0);
    if (r12 == 0x8d) goto L_475f20;
    r0 = ((r12 == 0x8e) ? 4 : r0);
    if (r12 == 0x8e) goto L_475f20;
    r0 = (((r12 - 0x100) == 0xc7) ? 6 : (r12 - 0x1c7));
    if ((r12 - 0x100) == 0xc7) goto L_475f20;
    cnd_475fec = r0 == 1;
    r0 = ((r0 == 1) ? 7 : r0);
    if (cnd_475fec) goto L_475f20;
    return r0;
L_475ffc:
    t813 = *G<u32>(r3 + 0x5b4);
    cnd_475ffc = (t813 & 0xf) == (r0 & 0xf);
    r5 = t813;
    r3 = r3 + 0x5b4;
    r0 = r0 & 0xf;
    r6 = t813 & 0xf;
    if (cnd_475ffc) goto L_4721c4;
    *G<u32>(r3) = r0 | (r5 & 0xfffffff0);
    t814 = *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r12 + 0x34) >> 5) << 2)) + 0x7d8) = t814 | lslr(r4, ((r12 + 0x34) & 0x1f));
    t815 = *G<u32>(r2);
    r5 = (u32)((s32)(r12 + 0x34) >> 5);
    r0 = t815 | 0x80000;
    r3 = (r12 + 0x34) & 0x1f;
    r1 = t814 | lslr(r4, ((r12 + 0x34) & 0x1f));
    r12 = r12 + 0x34;
    goto L_4735d4;
L_476044:
    t816 = *G<u32>(r12);
    fl_476044a = t816;
    fl_476044b = 0x6402;
    r0 = ((t816 == 0x6402) ? 9 : t816);
    r12 = t816 - 0x6402;
    r3 = 0xffffff10 + (r7 >> 0x10);
    if (t816 != 0x6402) {
        if ((s32)fl_476044a < (s32)fl_476044b) {
            t817 = ((r0 != 0x104) ? (((r0 != 0x104) ? (r0 - 0x1e00) : r0) - 1) : ((r0 != 0x104) ? (r0 - 0x1e00) : r0));
            cnd_476068 = (r0 == 0x104) || (((r0 == 0x104) ? 2 : t817) == 0);
            r0 = ((r0 == 0x104) ? 2 : t817);
            if (cnd_476068) goto L_4760d8;
            cnd_476080 = (r0 - 0x200) == 0xff;
            r0 = (((r0 - 0x200) == 0xff) ? 1 : (r0 - 0x2ff));
            if (cnd_476080) goto L_4760d8;
            cnd_476090 = (r0 - 0x4300) == 1;
            r0 = (((r0 - 0x4300) == 1) ? 8 : (r0 - 0x4301));
            if (cnd_476090) goto L_4760d8;
            return r0;
        }
        r0 = (((r12 - 0x2000) == 0xe5) ? 5 : (r12 - 0x20e5));
        if ((r12 - 0x2000) != 0xe5) {
            cnd_4760b4 = r0 == 0x8d;
            r0 = ((r0 == 0x8d) ? 3 : r0);
            if (!(cnd_4760b4)) {
                cnd_4760c0 = r0 == 0x8e;
                r0 = ((r0 == 0x8e) ? 4 : r0);
                if (!(cnd_4760c0)) {
                    cnd_4760cc = r0 != 0x1c8;
                    r0 = ((r0 == 0x1c8) ? 7 : r0);
                    if (cnd_4760cc) goto L_4721c4;
                }
            }
        }
    }
L_4760d8:
    t818 = *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a);
    *G<u8>(((r3 + (r3 << 2)) + r1) + 0x45a) = t818 | 4;
    t819 = *G<u8>(r2 + 0xc);
    r3 = r3 + (r3 << 2);
    r12 = t819;
    r6 = t818 | 4;
    if (t819 != 0) {
        *G<u32>((r1 + (r3 << 2)) + 0x5b4) = (0xf0000 & (r0 << 0x10)) | (*G<u32>((r1 + (r3 << 2)) + 0x5b4) & 0xfff0ffff);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x34) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t823 = *G<u32>((r1 + (r3 << 2)) + 0x5b4);
        *G<u32>(0x10dc + (r5 + (r3 << 2))) = ~t823;
        return ~t823;
    }
    t824 = *G<u32>((r1 + (r3 << 2)) + 0x5b4);
    cnd_476160 = (t824 & 0xf0000) == (0xf0000 & (r0 << 0x10));
    r12 = (r1 + (r3 << 2)) + 0x5b4;
    r6 = 0xf0000;
    r5 = t824;
    r0 = 0xf0000 & (r0 << 0x10);
    r7 = t824 & 0xf0000;
    if (cnd_476160) goto L_4721c4;
    *G<u32>(r12) = r0 | (r5 & 0xfff0ffff);
    t825 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x34) >> 5) << 2)) + 0x7d8) = t825 | lslr(r4, ((r3 + 0x34) & 0x1f));
    t826 = *G<u32>(r2);
    r5 = (u32)((s32)(r3 + 0x34) >> 5);
    r0 = t826 | 0x80000;
    r1 = t825 | lslr(r4, ((r3 + 0x34) & 0x1f));
    r3 = (r3 + 0x34) & 0x1f;
    goto L_4735d4;
L_4761b0:
    r8 = 0x84c3;
    r0 = 0;
    r7 = 0xffffff0a + (r7 >> 0x10);
    r3 = 0;
    r9 = 0x84c0;
    r10 = 0xe;
    r11 = 6;
L_4761d0:
    t827 = *G<u32>(r12 + (r3 << 2));
    t828 = ((t827 == r8) ? lslr(r11, ((t827 == r8) ? (r3 << 2) : t827)) : ((t827 == r8) ? (r3 << 2) : t827));
    fl_4761d0a = t827;
    fl_4761d0b = r8;
    r6 = t828;
    r14 = t827 - 0x84c3;
    if (t827 != r8) {
        if ((s32)fl_4761d0a <= (s32)fl_4761d0b) {
            fl_4761f0a = r6;
            fl_4761f0b = r9;
            r14 = r6 - 0x84c0;
            if (r6 == r9) goto L_476288;
            if ((s32)fl_4761f0a <= (s32)fl_4761f0b) {
                t829 = (((r6 - 0x6000) == 0x210) ? lslr(r4, (((r6 - 0x6000) == 0x210) ? (r3 << 2) : (r6 - 0x6210))) : (((r6 - 0x6000) == 0x210) ? (r3 << 2) : (r6 - 0x6210)));
                cnd_476204 = (r6 - 0x6000) == 0x210;
                r6 = t829;
                if (cnd_476204) goto L_4762a4;
                if (r6 != 1) goto L_4721c4;
                r14 = r3 << 2;
                r6 = lslr(2, (r3 << 2));
                goto L_4762a4;
            }
            if (r14 == 1) goto L_476298;
            if (r14 != 2) goto L_4721c4;
            r14 = r3 << 2;
            r6 = 5;
            r0 = r0 | lslr(5, (r3 << 2));
            goto L_4762b8;
        }
        t830 = ((r14 == 0xb3) ? lslr(r10, ((r14 == 0xb3) ? (r3 << 2) : r6)) : ((r14 == 0xb3) ? (r3 << 2) : r6));
        r6 = t830;
        if (r14 == 0xb3) goto L_4762a4;
        if (r14 == 0xb4) goto L_4762b8;
        if (r14 == 0xb5) goto L_4762ac;
        if (r14 != 0xb6) goto L_4721c4;
        r14 = r3 << 2;
        r6 = 0xd;
        r0 = r0 | lslr(0xd, (r3 << 2));
        goto L_4762b8;
    L_476288:
        r14 = r3 << 2;
        r6 = lslr(3, (r3 << 2));
        goto L_4762a4;
    L_476298:
        r14 = r3 << 2;
        r6 = lslr(4, (r3 << 2));
    }
L_4762a4:
    r0 = r0 | r6;
    goto L_4762b8;
L_4762ac:
    r14 = r3 << 2;
    r6 = 0xf;
    r0 = r0 | lslr(0xf, (r3 << 2));
L_4762b8:
    cnd_4762b8 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_4762b8) goto L_4761d0;
    t831 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x458);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x458) = t831 | 3;
    t832 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = r1 + ((r7 + (r7 << 2)) << 2);
    r6 = t831 | 3;
    if (t832 != 0) {
        *G<u32>(r12 + 0x5ac) = ((r0 << 0x14) >> 0x14) | ((*G<u32>(r12 + 0x5ac) >> 0xc) << 0xc);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x32) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t836 = *G<u32>(r12 + 0x5ac);
        *G<u32>(0x10d4 + (r5 + (r3 << 2))) = ~t836;
        return ~t836;
    }
    t837 = *G<u32>(r12 + 0x5ac);
    cnd_476350 = ((t837 << 0x14) >> 0x14) == ((r0 << 0x14) >> 0x14);
    r5 = t837;
    r12 = r12 + 0x5ac;
    r0 = (r0 << 0x14) >> 0x14;
    r6 = (t837 << 0x14) >> 0x14;
    if (cnd_476350) goto L_4721c4;
    *G<u32>(r12) = r0 | ((r5 >> 0xc) << 0xc);
    t838 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = t838 | lslr(r4, ((r3 + 0x32) & 0x1f));
    t839 = *G<u32>(r2);
    r5 = (u32)((s32)(r3 + 0x32) >> 5);
    r0 = t839 | 0x80000;
    r1 = t838 | lslr(r4, ((r3 + 0x32) & 0x1f));
    r3 = (r3 + 0x32) & 0x1f;
    goto L_4735d4;
L_4763a4:
    r0 = 0;
    r8 = 0x84c3;
    r9 = 0xffffff04 + (r7 >> 0x10);
    r3 = 0;
    r10 = 0x84c0;
    r6 = 6;
    r7 = 0x10;
L_4763c4:
    t840 = *G<u32>(r12 + (r3 << 2));
    t841 = ((t840 == r8) ? lslr(r6, ((t840 == r8) ? (r7 + (r3 << 2)) : t840)) : ((t840 == r8) ? (r7 + (r3 << 2)) : t840));
    fl_4763c4a = t840;
    fl_4763c4b = r8;
    r11 = t841;
    r14 = t840 - 0x84c3;
    if (t840 != r8) {
        if ((s32)fl_4763c4a <= (s32)fl_4763c4b) {
            fl_4763e4a = r11;
            fl_4763e4b = r10;
            r14 = r11 - 0x84c0;
            if (r11 == r10) goto L_476474;
            if ((s32)fl_4763e4a <= (s32)fl_4763e4b) {
                t842 = (((r11 - 0x6000) == 0x210) ? lslr(r4, (((r11 - 0x6000) == 0x210) ? (r7 + (r3 << 2)) : (r11 - 0x6210))) : (((r11 - 0x6000) == 0x210) ? (r7 + (r3 << 2)) : (r11 - 0x6210)));
                cnd_4763f8 = (r11 - 0x6000) == 0x210;
                r11 = t842;
                if (cnd_4763f8) goto L_476480;
                if (r11 != 1) goto L_4721c4;
                r14 = r7 + (r3 << 2);
                r11 = lslr(2, (r7 + (r3 << 2)));
                goto L_476480;
            }
            if (r14 == 1) goto L_476488;
            if (r14 != 2) goto L_4721c4;
            r14 = r7 + (r3 << 2);
            r11 = 5;
            r0 = r0 | lslr(5, (r7 + (r3 << 2)));
            goto L_4764b4;
        }
        if (r14 == 0xb3) goto L_476498;
        if (r14 == 0xb4) goto L_4764b4;
        if (r14 == 0xb5) goto L_4764a8;
        if (r14 != 0xb6) goto L_4721c4;
        r14 = r7 + (r3 << 2);
        r11 = 0xd;
        r0 = r0 | lslr(0xd, (r7 + (r3 << 2)));
        goto L_4764b4;
    L_476474:
        r14 = r7 + (r3 << 2);
        r11 = lslr(3, (r7 + (r3 << 2)));
    }
L_476480:
    r0 = r0 | r11;
    goto L_4764b4;
L_476488:
    r14 = r7 + (r3 << 2);
    r11 = 4;
    r0 = r0 | lslr(4, (r7 + (r3 << 2)));
    goto L_4764b4;
L_476498:
    r14 = r7 + (r3 << 2);
    r11 = 0xe;
    r0 = r0 | lslr(0xe, (r7 + (r3 << 2)));
    goto L_4764b4;
L_4764a8:
    r14 = r7 + (r3 << 2);
    r11 = 0xf;
    r0 = r0 | lslr(0xf, (r7 + (r3 << 2)));
L_4764b4:
    cnd_4764b4 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_4764b4) goto L_4763c4;
    t843 = *G<u8>(((r9 + (r9 << 2)) + r1) + 0x458);
    *G<u8>(((r9 + (r9 << 2)) + r1) + 0x458) = t843 | 0xc;
    t844 = *G<u8>(r2 + 0xc);
    r3 = r9 + (r9 << 2);
    r12 = t844;
    r6 = t843 | 0xc;
    if (t844 != 0) {
        *G<u32>((r1 + (r3 << 2)) + 0x5ac) = (r0 & 0xfff0000) | ((*G<u32>((r1 + (r3 << 2)) + 0x5ac) & 0xf0ffffff) & 0xff00ffff);
        *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x32) & 0x1f));
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t848 = *G<u32>((r1 + (r3 << 2)) + 0x5ac);
        *G<u32>(0x10d4 + (r5 + (r3 << 2))) = ~t848;
        return ~t848;
    }
    t849 = *G<u32>((r1 + (r3 << 2)) + 0x5ac);
    cnd_476548 = (t849 & 0xfff0000) == (r0 & 0xfff0000);
    r5 = (r1 + (r3 << 2)) + 0x5ac;
    r12 = 0xfff0000;
    r6 = t849;
    r0 = r0 & 0xfff0000;
    r7 = t849 & 0xfff0000;
    if (cnd_476548) goto L_4721c4;
    *G<u32>(r5) = r0 | (r6 & ~r12);
    t850 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x32) >> 5) << 2)) + 0x7d8) = t850 | lslr(r4, ((r3 + 0x32) & 0x1f));
    t851 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x32) >> 5);
    r0 = t851 | 0x80000;
    r1 = t850 | lslr(r4, ((r3 + 0x32) & 0x1f));
    r3 = (r3 + 0x32) & 0x1f;
    goto L_4735d4;
L_476598:
    r3 = 0;
    r8 = 0x8581;
    r10 = 0x302;
    r0 = 0;
    r7 = 0xfffffefe + (r7 >> 0x10);
    r9 = 8;
L_4765b4:
    t852 = *G<u32>(r12 + (r3 << 2));
    t853 = ((t852 == r8) ? lslr(r9, ((t852 == r8) ? (r3 << 2) : t852)) : ((t852 == r8) ? (r3 << 2) : t852));
    fl_4765b4a = t852;
    fl_4765b4b = r8;
    r11 = t853;
    r14 = t852 - 0x8581;
    if (t852 == r8) goto L_476738;
    if ((s32)fl_4765b4a <= (s32)fl_4765b4b) {
        t854 = ((r11 == r10) ? lslr(r6, ((r11 == r10) ? (r3 << 2) : r11)) : ((r11 == r10) ? (r3 << 2) : r11));
        cnd_4765d4 = r11 == r10;
        fl_4765d4a = r11;
        fl_4765d4b = r10;
        r14 = r11 - 0x302;
        r11 = t854;
        if (cnd_4765d4) goto L_476738;
        if ((s32)fl_4765d4a <= (s32)fl_4765d4b) {
            if (r11 == 0x300) goto L_476660;
            t855 = (((r11 - 0x300) == 1) ? lslr(r4, (((r11 - 0x300) == 1) ? (r3 << 2) : (r11 - 0x301))) : (((r11 - 0x300) == 1) ? (r3 << 2) : (r11 - 0x301)));
            cnd_4765f8 = (r11 - 0x300) != 1;
            r11 = t855;
            if (cnd_4765f8) goto L_4721c4;
            goto L_476738;
        }
        if (r14 == 1) goto L_47672c;
        r11 = r14 - 0x827e;
        if ((r14 - 0x8200) != 0x7e) goto L_4721c4;
        r14 = r3 << 2;
        r11 = 4;
        r0 = r0 | lslr(4, (r3 << 2));
    } else {
        if (r14 == 1) goto L_476740;
        if (r14 == 2) goto L_476750;
        if (r14 == 3) goto L_476760;
        if (r14 != 4) goto L_4721c4;
        r14 = r3 << 2;
        r11 = 0xd;
        r0 = r0 | lslr(0xd, (r3 << 2));
    }
L_476660:
    cnd_476660 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_476660) goto L_4765b4;
    t856 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459) = t856 | 3;
    t857 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = r1 + ((r7 + (r7 << 2)) << 2);
    r6 = t856 | 3;
    if (t857 == 0) goto L_476770;
    *G<u32>(r12 + 0x5b0) = ((*G<u32>(r12 + 0x5b0) >> 0xc) << 0xc) | ((r0 << 0x14) >> 0x14);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x33) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t861 = *G<u32>(r12 + 0x5b0);
    *G<u32>(0x10d8 + (r5 + (r3 << 2))) = ~t861;
    return ~t861;
L_47672c:
    r14 = r3 << 2;
    r11 = lslr(3, (r3 << 2));
L_476738:
    r0 = r0 | r11;
    goto L_476660;
L_476740:
    r14 = r3 << 2;
    r11 = 0xc;
    r0 = r0 | lslr(0xc, (r3 << 2));
    goto L_476660;
L_476750:
    r14 = r3 << 2;
    r11 = 5;
    r0 = r0 | lslr(5, (r3 << 2));
    goto L_476660;
L_476760:
    r14 = r3 << 2;
    r11 = 9;
    r0 = r0 | lslr(9, (r3 << 2));
    goto L_476660;
L_476770:
    t862 = *G<u32>(r12 + 0x5b0);
    cnd_476770 = ((t862 << 0x14) >> 0x14) == ((r0 << 0x14) >> 0x14);
    r5 = (r0 << 0x14) >> 0x14;
    r12 = r12 + 0x5b0;
    r6 = (t862 << 0x14) >> 0x14;
    r0 = t862;
    if (cnd_476770) goto L_4721c4;
    *G<u32>(r12) = ((r0 >> 0xc) << 0xc) | r5;
    t863 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = t863 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r0 = *G<u32>(r2) | 0x80000;
    r5 = (u32)((s32)(r3 + 0x33) >> 5);
    r1 = t863 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r3 = (r3 + 0x33) & 0x1f;
    goto L_4735d4;
L_4767c4:
    r3 = 0;
    r8 = 0x8582;
    r0 = 0;
    r7 = 0xfffffef8 + (r7 >> 0x10);
    r9 = 6;
    r10 = 3;
    r6 = 0xc;
L_4767e4:
    t865 = *G<u32>(r12 + (r3 << 2));
    t866 = ((t865 == r8) ? lslr(r9, ((t865 == r8) ? (r6 + (r3 << 2)) : t865)) : ((t865 == r8) ? (r6 + (r3 << 2)) : t865));
    fl_4767e4a = t865;
    fl_4767e4b = r8;
    r11 = t866;
    r14 = t865 - 0x8582;
    if (t865 == r8) goto L_476920;
    if ((s32)fl_4767e4a <= (s32)fl_4767e4b) {
        cnd_476804 = (r11 - 0x300) == 2;
        r11 = r11 - 0x302;
        if (cnd_476804) goto L_476870;
        t867 = ((r11 == 1) ? lslr(r4, ((r11 == 1) ? (r6 + (r3 << 2)) : r11)) : ((r11 == 1) ? (r6 + (r3 << 2)) : r11));
        cnd_476810 = r11 == 1;
        r11 = t867;
        if (cnd_476810) goto L_476920;
        cnd_476820 = (r11 - 0x8200) == 0x7e;
        r11 = r11 - 0x827e;
        if (cnd_476820) goto L_476904;
        if (r11 != 1) goto L_4721c4;
        r14 = r6 + (r3 << 2);
        r11 = lslr(4, (r6 + (r3 << 2)));
        goto L_476920;
    }
    t868 = ((r14 == 1) ? lslr(r10, ((r14 == 1) ? (r6 + (r3 << 2)) : r11)) : ((r14 == 1) ? (r6 + (r3 << 2)) : r11));
    r11 = t868;
    if (r14 == 1) goto L_476920;
    if (r14 == 2) goto L_476914;
    if (r14 != 3) goto L_4721c4;
    r14 = r6 + (r3 << 2);
    r11 = 7;
    r0 = r0 | lslr(7, (r6 + (r3 << 2)));
L_476870:
    cnd_476870 = (s32)(r3 + 1) < (s32)3;
    r3 = r3 + 1;
    if (cnd_476870) goto L_4767e4;
    t869 = *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459);
    *G<u8>(((r7 + (r7 << 2)) + r1) + 0x459) = t869 | 6;
    t870 = *G<u8>(r2 + 0xc);
    r3 = r7 + (r7 << 2);
    r12 = t870;
    r6 = t869 | 6;
    if (t870 == 0) goto L_476928;
    *G<u32>((r1 + (r3 << 2)) + 0x5b0) = (r0 & 0x777000) | ((*G<u32>((r1 + (r3 << 2)) + 0x5b0) & 0xff8fffff) & 0xfff88fff);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) | lslr(r4, ((r3 + 0x33) & 0x1f));
    *G<u32>(r2) = *G<u32>(r2) | 0x80000;
    t874 = *G<u32>((r1 + (r3 << 2)) + 0x5b0);
    *G<u32>(0x10d8 + (r5 + (r3 << 2))) = ~t874;
    return ~t874;
L_476904:
    r14 = r6 + (r3 << 2);
    r11 = lslr(2, (r6 + (r3 << 2)));
    goto L_476920;
L_476914:
    r14 = r6 + (r3 << 2);
    r11 = lslr(5, (r6 + (r3 << 2)));
L_476920:
    r0 = r0 | r11;
    goto L_476870;
L_476928:
    t875 = *G<u32>((r1 + (r3 << 2)) + 0x5b0);
    cnd_476928 = (t875 & 0x777000) == (r0 & 0x777000);
    r6 = (r1 + (r3 << 2)) + 0x5b0;
    r5 = 0x777000;
    r12 = t875;
    r0 = r0 & 0x777000;
    r7 = t875 & 0x777000;
    if (cnd_476928) goto L_4721c4;
    *G<u32>(r6) = r0 | (r12 & ~r5);
    t876 = *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r3 + 0x33) >> 5) << 2)) + 0x7d8) = t876 | lslr(r4, ((r3 + 0x33) & 0x1f));
    t877 = *G<u32>(r2);
    r12 = (u32)((s32)(r3 + 0x33) >> 5);
    r0 = t877 | 0x80000;
    r1 = t876 | lslr(r4, ((r3 + 0x33) & 0x1f));
    r3 = (r3 + 0x33) & 0x1f;
    goto L_4735d4;
L_476978:
    t878 = *G<u32>(r12);
    t879 = (((t878 - 0x8400) == 0x178) ? lslr(r4, (((t878 - 0x8400) == 0x178) ? ((0xfffffedf + (r7 >> 0x10)) + 8) : (t878 - 0x8578))) : (((t878 - 0x8400) == 0x178) ? ((0xfffffedf + (r7 >> 0x10)) + 8) : (t878 - 0x8578)));
    r0 = t879;
    r5 = 0xfffffedf + (r7 >> 0x10);
    if ((t878 - 0x8400) != 0x178) {
        cnd_476998 = r0 != 1;
        r0 = ((r0 == 1) ? 0 : r0);
        if (cnd_476998) goto L_4721c4;
    }
    t880 = *G<u32>(r12 + 4);
    r12 = t880 - 0x8578;
    if ((t880 - 0x8400) != 0x178) {
        if (r12 != 1) goto L_4721c4;
    } else {
        r12 = r5 + 0xc;
        r0 = r0 | lslr(r4, (r5 + 0xc));
    }
    t881 = (((lslr(0x1100, r5) & 0xff) != 0) ? 1 : (lslr(0x1100, r5) & 0xff)) | (((lslr(0x1100, r5) & 0xff00) != 0) ? 2 : (lslr(0x1100, r5) & 0xff00));
    t882 = (((lslr(0x1100, r5) & 0xff0000) != 0) ? 4 : (((lslr(0x1100, r5) & 0xff00) != 0) ? 2 : (lslr(0x1100, r5) & 0xff00)));
    t883 = *G<u8>(r1 + 0x476);
    t884 = (((lslr(0x1100, r5) & 0xff000000) != 0) ? 8 : (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882));
    t885 = (((lslr(0x1100, r5) & 0xff000000) == 0) ? 0 : t884) | (t881 | (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882));
    *G<u8>(r1 + 0x476) = t885 | t883;
    t886 = *G<u8>(r2 + 0xc);
    r12 = lslr(0x1100, r5);
    r4 = r1 + 0x624;
    r6 = t881 | (((lslr(0x1100, r5) & 0xff0000) == 0) ? 0 : t882);
    r7 = t883;
    r5 = t885 | t883;
    if (t886 != 0) {
        *G<u32>(r4) = (*G<u32>(r1 + 0x624) & ~r12) | (r12 & r0);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t890 = *G<u32>(r4);
        *G<u32>(r3 + 0x14c) = ~t890;
        return ~t890;
    }
    t891 = *G<u32>(r1 + 0x624);
    cnd_476a64 = (t891 & r12) == (r12 & r0);
    r3 = t891;
    r5 = r12 & r0;
    r0 = t891 & r12;
    if (cnd_476a64) goto L_4721c4;
    *G<u32>(r4) = (r3 & ~r12) | r5;
    t892 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t892 | 0x10000;
    t893 = *G<u32>(r2);
    r3 = (r3 & ~r12) | r5;
    r0 = t893 | 0x80000;
    r1 = t892 | 0x10000;
    goto L_4735d4;
L_476aa0:
    t894 = *G<u32>(r12);
    r0 = t894;
    if (t894 == 0) goto L_476c00;
    if (r0 != 0xb60) {
        cnd_476ab4 = (r0 - 0x6000) != 0x50;
        r0 = r0 - 0x6050;
        if (cnd_476ab4) goto L_4721c4;
        t895 = *G<u8>(r1 + 0x476);
        *G<u8>(r1 + 0x476) = t895 | 1;
        t896 = *G<u8>(r2 + 0xc);
        r12 = t895 | 1;
        r0 = t896;
        if (t896 == 0) goto L_476bc0;
        *G<u32>(r1 + 0x624) = *G<u32>(r1 + 0x624) | 7;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x2080000) | 0x10;
        t900 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t900;
        return ~t900;
    }
    t901 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t901 | 1;
    t902 = *G<u8>(r2 + 0xc);
    r12 = t901 | 1;
    r0 = t902;
    if (t902 != 0) {
        *G<u32>(r1 + 0x624) = (*G<u32>(r1 + 0x624) & 0xfffffff8) | 5;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 0x10;
        t906 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t906;
        return ~t906;
    }
    t907 = *G<u32>(r1 + 0x624);
    r0 = t907;
    r3 = r1 + 0x624;
    r12 = t907 & 7;
    if ((t907 & 7) == 5) goto L_4721c4;
    *G<u32>(r3) = (r0 & 0xfffffff8) | 5;
    t908 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t908 | 0x10000;
    t909 = *G<u32>(r2);
    r12 = (r0 & 0xfffffff8) | 5;
    r1 = t908 | 0x10000;
    r0 = (t909 | 0x80000) | 0x10;
    goto L_4735d4;
L_476bc0:
    t910 = *G<u32>(r1 + 0x624);
    r0 = t910;
    r3 = r1 + 0x624;
    r12 = 7 & ~t910;
    if ((7 & ~t910) == 0) goto L_4721c4;
    *G<u32>(r3) = r0 | 7;
    t911 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t911 | 0x10000;
    t912 = *G<u32>(r2);
    r12 = r0 | 7;
    r1 = t911 | 0x10000;
    r0 = t912 | 0x2080000;
L_476bf8:
    r0 = r0 | 0x10;
    goto L_4735d4;
L_476c00:
    t913 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t913 | 1;
    t914 = *G<u8>(r2 + 0xc);
    r12 = t913 | 1;
    r0 = r1 + 0x624;
    if (t914 != 0) {
        *G<u32>(r0) = *G<u32>(r1 + 0x624) & 0xfffffff8;
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t918 = *G<u32>(r0);
        *G<u32>(r3 + 0x14c) = ~t918;
        return ~t918;
    }
    t919 = *G<u32>(r1 + 0x624);
    r3 = t919;
    if ((t919 & 7) == 0) goto L_4721c4;
    *G<u32>(r0) = r3 & 0xfffffff8;
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
    t921 = *G<u32>(r2);
    r12 = r3 & 0xfffffff8;
    r0 = t921 | 0x80000;
    goto L_4735d4;
L_476c84:
    t922 = *G<u8>(r1 + 0x476);
    *G<u8>(r1 + 0x476) = t922 | 4;
    t923 = *G<u8>(r2 + 0xc);
    r4 = t922 | 4;
    r0 = t923;
    if (t923 != 0) {
        t924 = *G<u32>(r12);
        *G<u32>(r1 + 0x624) = (*G<u32>(r1 + 0x624) & 0xfffeffff) | (((t924 != 0) ? 0x10000 : t924) & 0x10000);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t928 = *G<u32>(r1 + 0x624);
        *G<u32>(r3 + 0x14c) = ~t928;
        return ~t928;
    }
    t929 = *G<u32>(r12);
    t930 = *G<u32>(r1 + 0x624);
    t931 = (t930 & 0x10000) == (((t929 == 0) ? 0 : ((t929 != 0) ? 0x10000 : r4)) & 0x10000);
    r3 = t929;
    r0 = t930;
    r4 = ((t929 == 0) ? 0 : ((t929 != 0) ? 0x10000 : r4)) & 0x10000;
    r12 = t930 & 0x10000;
    if (t931 != 0) goto L_4721c4;
    t932 = (((r3 == 0) ? 0 : ((r3 != 0) ? 0x10000 : r0)) & 0x10000) | (r0 & 0xfffeffff);
    *G<u32>(r1 + 0x624) = t932;
    t933 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t933 | 0x10000;
    t934 = *G<u32>(r2);
    r12 = r0 & 0xfffeffff;
    r3 = t932;
    r1 = t933 | 0x10000;
    r0 = t934 | 0x80000;
    goto L_4735d4;
L_476d4c:
    t935 = *G<u8>(r2 + 0xc);
    r0 = t935;
    if (t935 != 0) {
        *G<u32>(r1 + 0xe64) = *G<u32>(r12);
        t937 = *G<u32>(r2);
        *G<u32>(r2 + 0x180) = 0;
        *G<u32>(r2) = t937 | 0x10;
        return 0;
    }
    t938 = *G<u32>(r12);
    t939 = *G<u32>(r1 + 0xe64);
    if (t939 != t938) { *G<u32>(r1 + 0xe64) = t938; }
    if (t939 != t938) { t940 = *G<u32>(r2); }
    r0 = ((t939 != t938) ? t940 : t938);
    r3 = t939;
    if (t939 != t938) goto L_476bf8;
    return r0;
L_476d94:
    t941 = *G<u8>(r1 + 0x447);
    *G<u8>(r1 + 0x447) = t941 | 1;
    t942 = *G<u8>(r2 + 0xc);
    r4 = t941 | 1;
    r0 = t942;
    if (t942 != 0) {
        t943 = *G<u32>(r12);
        *G<u32>(r1 + 0x568) = (*G<u32>(r1 + 0x568) & 0xfffffffe) | ((t943 != 0) ? 1 : t943);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 2;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t947 = *G<u32>(r1 + 0x568);
        *G<u32>(r3 + 0x90) = ~t947;
        return ~t947;
    }
    t948 = *G<u32>(r12);
    t949 = *G<u32>(r1 + 0x568);
    cnd_476e00 = (t949 & 1) == ((t948 == 0) ? 0 : ((t948 != 0) ? 1 : r4));
    r3 = t948;
    r0 = t949;
    r12 = t949 & 1;
    r4 = ((t948 == 0) ? 0 : ((t948 != 0) ? 1 : r4));
    if (cnd_476e00) goto L_4721c4;
    *G<u32>(r1 + 0x568) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t950 = *G<u32>(r1 + 0x7dc);
    *G<u32>(r1 + 0x7dc) = t950 | 2;
    t951 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t950 | 2;
    r0 = t951 | 0x80000;
    goto L_4735d4;
L_476e54:
    t952 = *G<u8>(r1 + 0x480);
    *G<u8>(r1 + 0x480) = t952 | 1;
    t953 = *G<u8>(r2 + 0xc);
    r4 = t952 | 1;
    r0 = t953;
    if (t953 != 0) {
        t954 = *G<u32>(r12);
        *G<u32>(r1 + 0x64c) = (*G<u32>(r1 + 0x64c) & 0xfffffffe) | ((t954 != 0) ? 1 : t954);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t958 = *G<u32>(r1 + 0x64c);
        *G<u32>(r3 + 0x174) = ~t958;
        return ~t958;
    }
    t959 = *G<u32>(r12);
    t960 = *G<u32>(r1 + 0x64c);
    cnd_476ebc = (t960 & 1) == ((t959 == 0) ? 0 : ((t959 != 0) ? 1 : r4));
    r3 = t959;
    r0 = t960;
    r12 = t960 & 1;
    r4 = ((t959 == 0) ? 0 : ((t959 != 0) ? 1 : r4));
    if (cnd_476ebc) goto L_4721c4;
    *G<u32>(r1 + 0x64c) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    t961 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t961 | 0x4000000;
    t962 = *G<u32>(r2);
    r3 = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    r1 = t961 | 0x4000000;
    r0 = t962 | 0x80000;
    goto L_4735d4;
L_476f0c:
    t963 = *G<u32>(r12);
    r0 = t963 - 0x200;
    switch (t963 - 0x200) {
        case 0: goto L_476f40;
        case 1: goto L_476f60;
        case 2: goto L_476f50;
        case 3: goto L_476f68;
        case 4: goto L_476f70;
        case 5: goto L_476f58;
        case 6: goto L_476f78;
        case 7: goto L_476f48;
    }
    return r0;
L_476f40:
    r0 = 0;
    goto L_476f7c;
L_476f48:
    r0 = 1;
    goto L_476f7c;
L_476f50:
    r0 = 2;
    goto L_476f7c;
L_476f58:
    r0 = 3;
    goto L_476f7c;
L_476f60:
    r0 = 4;
    goto L_476f7c;
L_476f68:
    r0 = 5;
    goto L_476f7c;
L_476f70:
    r0 = 6;
    goto L_476f7c;
L_476f78:
    r0 = 7;
L_476f7c:
    t964 = *G<u8>(r1 + 0x480);
    *G<u8>(r1 + 0x480) = t964 | 1;
    t965 = *G<u8>(r2 + 0xc);
    r4 = t964 | 1;
    r12 = t965;
    if (t965 != 0) {
        *G<u32>(r1 + 0x64c) = (0x70 & (r0 << 4)) | (*G<u32>(r1 + 0x64c) & 0xffffff8f);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x4000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t969 = *G<u32>(r1 + 0x64c);
        *G<u32>(r3 + 0x174) = ~t969;
        return ~t969;
    }
    t970 = *G<u32>(r1 + 0x64c);
    cnd_476fe0 = (t970 & 0x70) == (0x70 & (r0 << 4));
    r3 = t970;
    r12 = 0x70 & (r0 << 4);
    r4 = r1 + 0x64c;
    r0 = t970 & 0x70;
    if (cnd_476fe0) goto L_4721c4;
    *G<u32>(r4) = (r3 & 0xffffff8f) | r12;
    t971 = *G<u32>(r1 + 0x7e0);
    *G<u32>(r1 + 0x7e0) = t971 | 0x4000000;
    t972 = *G<u32>(r2);
    r3 = (r3 & 0xffffff8f) | r12;
    r0 = t972 | 0x80000;
    r1 = t971 | 0x4000000;
    goto L_4735d4;
}

// 0x22cea0: machine-generated draft
// not decompiled yet: sub_234C98, sub_2B5B14, sub_2B5C14, sub_2B5E6C, sub_2BD4A0, sub_2BD4D8, sub_2BD698, sub_2BD908, sub_2BDAAC, sub_2BDD98, sub_2BDDFC, sub_2BDEB8, sub_2C82BC, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_2E06C8, sub_2E0A5C, sub_2FCA80, sub_309A20, sub_31C77C, sub_3227A0
GFUNC(0x22cea0, u32, sub_22CEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t11{}, t110{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t121{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t140{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t153{}, t154{}, t155{}, t157{}, t158{}, t16{}, t160{}, t161{}, t164{}, t165{}, t166{}, t167{}, t169{}, t17{}, t170{}, t171{}, t173{}, t174{}, t175{}, t177{}, t178{}, t179{}, t180{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t191{}, t193{}, t195{}, t196{}, t197{}, t199{}, t2{}, t20{}, t201{}, t202{}, t203{}, t204{}, t205{}, t207{}, t208{}, t209{}, t210{}, t211{}, t213{}, t214{}, t215{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t223{}, t225{}, t226{}, t227{}, t228{}, t229{}, t230{}, t231{}, t233{}, t234{}, t235{}, t236{}, t237{}, t239{}, t24{}, t241{}, t242{}, t243{}, t245{}, t246{}, t248{}, t249{}, t25{}, t251{}, t252{}, t254{}, t255{}, t256{}, t257{}, t259{}, t26{}, t260{}, t261{}, t263{}, t264{}, t266{}, t267{}, t270{}, t271{}, t272{}, t274{}, t276{}, t278{}, t28{}, t280{}, t281{}, t282{}, t283{}, t284{}, t285{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t294{}, t295{}, t297{}, t298{}, t299{}, t3{}, t30{}, t301{}, t303{}, t304{}, t305{}, t306{}, t308{}, t309{}, t311{}, t313{}, t314{}, t315{}, t316{}, t318{}, t319{}, t32{}, t321{}, t322{}, t324{}, t326{}, t327{}, t328{}, t330{}, t332{}, t334{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t343{}, t344{}, t345{}, t346{}, t348{}, t350{}, t351{}, t352{}, t354{}, t355{}, t357{}, t359{}, t36{}, t360{}, t361{}, t362{}, t364{}, t365{}, t366{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t378{}, t379{}, t38{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t388{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t399{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t75{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t91{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t244{};
    bool cnd_22d2b4{}, cnd_22db20{};
    u32 fl_22d308a{}, fl_22d308b{}, fl_22d4a4a{}, fl_22d4a4b{}, fl_22d638a{}, fl_22d638b{}, fl_22d7d0a{}, fl_22d7d0b{}, fl_22e104a{}, fl_22e104b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(r0 + 0x2f0);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(0x4e676c);
    *G<u32>(fr + 8) = r0 + 0x2d6;
    *G<u32>(fr + 0xc) = *G<u16>(t2);
    *G<u32>(fr + 0x20) = (u32)((s32)(t3 << 5) >> 0x1c) & 0xff;
    *G<u32>(fr + 0x3c) = r0 + 0x2d8;
    t6 = (((t3 & 0x78000000) == 0) ? 0 : (((t3 & 0x78000000) != 0) ? 1 : (t3 << 9)));
    *G<u32>(fr + 0x34) = t6;
    *G<u32>(fr + 0x60) = (t3 << 1) >> 0x1c;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t10 = *G<u16>(t2 + 2);
    *G<u32>(fr + 0x28) = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : t8));
    t11 = *G<u16>(r0 + 0x2d2);
    r4 = r0;
    r6 = r0 + 0x2d2;
    r10 = t1;
    r5 = ((t10 == 0xffff) ? 0 : ((t10 != 0xffff) ? 1 : t2));
    r7 = r0 + 0x2d4;
    r2 = t10;
    r1 = t11;
    r8 = t4 + 0xb3;
    r12 = t3 << 0x1c;
    r9 = (t3 << 9) >> 0x15;
    r11 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = ((t10 != 0xffff) ? 0 : ((t10 == 0xffff) ? 1 : t8));
    switch (t11) {
        case 0: goto L_22cfd0;
        case 1: goto L_22d084;
        case 2: goto L_22d0bc;
        case 3: goto L_22da90;
        case 4: goto L_22db7c;
        case 5: goto L_22e1c8;
        case 6: goto L_22e1c8;
        case 7: goto L_22e1c8;
        case 8: goto L_22e1c8;
        case 9: goto L_22e1c8;
        case 10: goto L_22db88;
        case 11: goto L_22db9c;
        case 12: goto L_22dec4;
        case 13: goto L_22db7c;
        case 14: goto L_22e1c8;
        case 15: goto L_22e1c8;
        case 16: goto L_22e1c8;
        case 17: goto L_22e1c8;
        case 18: goto L_22e1c8;
        case 19: goto L_22e1c8;
        case 20: goto L_22df30;
        case 21: goto L_22e0c8;
        case 22: goto L_22db7c;
        case 23: goto L_22e1c8;
        case 24: goto L_22e1c8;
        case 25: goto L_22e1ec;
    }
    goto L_22e1c8;
L_22cfd0:
    t13 = (u32)sub_2B5E6C(*G<u32>(0x4e6768), r0, r11, 0, 0.0f, f1, 0, 0, f2);
    t16 = vcall(r4, 5);
    t17 = *G<u32>(0x4ec440);
    t19 = *G<u32>(*G<u32>(t17 + 0xe4));
    if (t19 > r9) { *G<u32>(t17 + 0xec) = r9; }
    if (t19 > r9) { *G<u8>(t17 + 0xf4) = ((t19 > r9) ? 1 : t19); }
    t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= r9) ? 0xffffffff : r9));
    *G<u32>(t17 + 0xf0) = t20;
    t22 = *G<u32>(t20 + 4);
    r5 = 0x4e6768;
    r1 = t22;
    r2 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r4 = t17 + 0xe0;
    if (t22 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t24 = (u32)sub_2C8500(*G<u32>(r5), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t25 = xr.r1;
        r0 = t24;
        r3 = 0;
        r2 = 0;
        r1 = t25;
        r14 = 0;
    }
    t26 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t26 * 0.5f));
    r0 = *G<u16>(r6) + 1;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t26 * 0.5f)));
    goto L_22e1c4;
L_22d084:
    t28 = *G<u16>(r7);
    r0 = t28;
    if (t28 == 0) goto L_22d09c;
L_22d090:
    *G<u16>(r7) = r0 - 1;
    r0 = r0 - 1;
    goto L_22e1c8;
L_22d09c:
    t29 = (u32)sub_2BDD98(r4);
    r0 = t29;
    r14 = 0;
    if (t29 != 0) goto L_22e1c8;
    t30 = *G<u16>(r6);
    *G<u16>(r6) = t30 + 1;
    r0 = t30 + 1;
L_22d0bc:
    t32 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t32;
    f0 = 0.0f;
    if (t32 != 0) {
        t34 = (u32)sub_2BD4D8(*G<u32>(0x4e6768), r5, 0, 0, f0, f1, 0, 0, f2);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t36 = (u32)sub_2B5B14(*G<u32>(0x4e6768), 0, 0, 0, f0, f1, 0, 0, f2);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t37 = (u32)sub_234C98(r4, 0, 0, 0, f0);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x6c) = 0;
    *G<u32>(fr + 0x68) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x74) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x40) = 0;
    t38 = *G<u32>(fr + 0x20);
    t40 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t38);
    t41 = *G<u32>(fr + 0x20);
    t42 = (r10 + (((r5 << 3) - r5) << 5)) + (((t41 << 3) - t41) << 2);
    *G<u32>(fr + 0x64) = t42;
    t43 = (u32)sub_2E06C8(t40, 2, 1, 0);
    t44 = (u32)sub_2BD4A0(t40, 2);
    *G<u32>(fr + 0xc) = t44;
    if ((s32)t44 < (s32)0) { *G<u32>(fr + 0xc) = 0; }
    *G<u32>(fr + 8) = 0xa;
    t45 = *G<u32>(fr + 0xc);
    t46 = *G<u32>((((s32)t45 > (s32)0xa) ? (fr + 0xc) : (fr + 8)));
    *G<u32>(fr + 0xc) = t46;
    t48 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    r2 = 0;
    r1 = t48;
    r0 = t46;
    r3 = t45;
    r14 = 0;
    r11 = 0x4e6768;
    r9 = 0;
    r4 = 0;
    r10 = r10 + (((r5 << 3) - r5) << 5);
    if ((s32)t48 > (s32)0) {
    L_22d1e0:
        t50 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        *G<u32>(fr + 0x1c) = t50;
        *G<u16>(t50 + 0x2d6) = 0;
        t51 = *G<u32>((r10 + (((r4 << 3) - r4) << 2)) + 4);
        r0 = t50 + 0x2d6;
        r2 = r4;
        r1 = (r10 + (((r4 << 3) - r4) << 2)) + 4;
        r3 = 0;
        r14 = 0;
        r12 = t51;
        if (t51 != 0) {
            t52 = *G<u32>(fr + 0x4c);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x2c) = (u32)(u16)r4;
            t53 = *G<u32>(r1);
            *G<u32>(fr + 0x4c) = (u32)(u16)(t52 + 1);
            r14 = (u32)(u16)(t52 + 1);
            r12 = t53 + r9;
            r2 = (u32)(u16)r4;
            r9 = (u32)(u16)(t53 + r9);
        }
        t54 = *G<u32>(r1 + 0x14);
        r12 = t54;
        if ((t54 & 0x8000) != 0) {
            t55 = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x14) = r4 & 0xff;
            *G<u32>(fr + 0x74) = (t55 + 1) & 0xff;
            r14 = (t55 + 1) & 0xff;
            r2 = r4 & 0xff;
        }
        if ((r12 & 0x10000) != 0) {
            t56 = *G<u32>(fr + 0x70);
            *G<u32>(fr + 0x48) = r4 & 0xff;
            *G<u32>(fr + 0x70) = (t56 + 1) & 0xff;
            r12 = (t56 + 1) & 0xff;
            r2 = r4 & 0xff;
        }
        t57 = *G<u16>(r1 + 6);
        r12 = t57;
        if (t57 != 0) {
            t58 = *G<u32>(fr + 0x68);
            *G<u16>(r0) = 1;
            *G<u32>(fr + 0x44) = r4 & 0xff;
            *G<u32>(fr + 0x68) = (t58 + 1) & 0xff;
            r2 = r4 & 0xff;
            r12 = (t58 + 1) & 0xff;
            r14 = t58 + 1;
        }
        t59 = *G<u32>(fr + 0x34);
        t60 = *G<u8>(r1 + 4);
        *G<u32>(fr + 0) = r3;
        *G<u32>(fr + 0x6c) = t60;
        if (t59 != 0) { *G<u32>(fr + 0x40) = ((t59 != 0) ? (r4 & 0xff) : r2); }
        *G<u32>(fr + 8) = r3;
        *G<u32>(fr + 4) = r3;
        t61 = *G<u32>(fr + 0x1c);
        t63 = (u32)sub_2BDAAC(t61, r1, *G<u32>(fr + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t65 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22d2b4 = (s32)t65 > (s32)(r4 + 1);
        r0 = t63;
        r2 = 0;
        r3 = 0;
        r1 = t65;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_22d2b4) goto L_22d1e0;
    }
    t66 = *G<u32>(fr + 0x2c);
    t68 = (u32)sub_2E0A5C(*G<u32>(r11), r5, t66);
    *G<u32>(fr + 0x24) = t68;
    t69 = *G<u32>(t68 + 0x2f0);
    t70 = *G<u32>(fr + 0x2c);
    t71 = *G<u32>(fr + 0x4c);
    t72 = *G<u16>(t69);
    t73 = *G<u16>(t69 + 6);
    fl_22d308a = t71;
    fl_22d308b = 1;
    r2 = t70;
    r0 = (t70 << 3) - t70;
    r4 = 0;
    r1 = (r10 + (((t70 << 3) - t70) << 2)) + 4;
    r3 = t73;
    r14 = t72;
    if (t71 != 1) {
        if (fl_22d308a <= fl_22d308b) goto L_22d4a4;
        t75 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        r1 = t75;
        if (t75 == 0) goto L_22d468;
        r4 = ((r5 == 0) ? (0x17e7 | (u32)((s32)0x17e7 >> 7)) : 0x17e7);
        r0 = r9;
        goto L_22d398;
    L_22d398:
        t77 = (u32)sub_3227A0(r0, *G<u32>(fr + 0x4c));
        *G<u32>(fr + 0) = t77;
        *G<u32>(fr + 4) = 0;
        t79 = *G<u32>(fr + 0x24);
        t80 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 8) = 0;
        t81 = (u32)sub_2BD908(t79, 0, t80, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r0 = t81;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_22d490;
    }
    t82 = *G<u32>(r1 + 0x14);
    t84 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r12 = t84;
    r1 = (((t82 & 0x8000000) != 0) ? 3 : (((t82 & 0x4000000) != 0) ? 2 : 0));
    if (t84 != 0) {
        t85 = ((r5 == 0) ? (((r5 == 0) ? (r14 + 0xf000) : r14) + 0xff0) : ((r5 == 0) ? (r14 + 0xf000) : r14));
        *G<u32>(fr + 0) = t85;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0;
        t86 = *G<u32>(fr + 0x24);
        t88 = (u32)sub_2BD908(t86, 0, *G<u32>(fr + 0xc), ((r5 == 0) ? 0x17e8 : 0x17e0) + r1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r14 = 0;
        r3 = 0;
        r0 = t88;
        r2 = 0;
        r1 = 0;
        goto L_22d490;
    }
    *G<u32>(fr + 0) = r14;
    *G<u32>(fr + 4) = r3;
    *G<u32>(fr + 8) = r9;
    t89 = *G<u32>(fr + 0x24);
    t91 = (u32)sub_2BD908(t89, 0, *G<u32>(fr + 0xc), r1 + 0x17f0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t91;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_22d490;
L_22d468:
    t93 = (u32)sub_3227A0(r9, *G<u32>(fr + 0x4c));
    *G<u32>(fr + 0) = t93;
    *G<u32>(fr + 4) = 0;
    t95 = *G<u32>(fr + 0x24);
    t96 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = 0;
    t97 = (u32)sub_2BD908(t95, 0, t96, 0x17f7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_22d490:
    t98 = *G<u8>(r8);
    t99 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t98 + t99;
    r1 = t98 + t99;
    r3 = t99;
    r4 = 1;
L_22d4a4:
    t100 = *G<u32>(fr + 0x14);
    t102 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t100);
    *G<u32>(fr + 0x1c) = t102;
    t103 = *G<u32>(t102 + 0x2f0);
    t104 = *G<u32>(fr + 0x74);
    t105 = *G<u16>(t103);
    t106 = *G<u16>(t103 + 6);
    fl_22d4a4a = t104;
    fl_22d4a4b = 1;
    r3 = t104;
    r2 = t100;
    r1 = t103;
    r0 = t102;
    r14 = 0;
    r9 = t105;
    r11 = t106;
    if (t104 != 1) {
        if (fl_22d4a4a < fl_22d4a4b) goto L_22d638;
        t107 = *G<u32>(0x4ec440);
        t109 = *G<u32>(*G<u32>(t107 + 0x1e0));
        if (t109 > 9) { *G<u32>(t107 + 0x1e8) = 9; }
        if (t109 > 9) { *G<u8>(t107 + 0x1f0) = ((t109 > 9) ? 1 : t109); }
        t110 = (u32)sub_309A20(t107 + 0x1dc, ((t109 <= 9) ? 0xffffffff : 9));
        *G<u32>(t107 + 0x1ec) = t110;
        t113 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = t110;
        r3 = ((t109 > 9) ? 1 : t109);
        r4 = t107 + 0x1dc;
        r0 = t110;
        r2 = 0;
        r14 = 0;
        if (t113 == 0) goto L_22d610;
        t114 = *G<u16>(r1 + 0x30);
        t115 = *G<u32>(fr + 0x1c);
        t117 = (u32)sub_2BD908(t115, 0, *G<u32>(fr + 0xc), t114, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t117;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d624;
    }
    t118 = *G<u32>(0x4ec440);
    t120 = *G<u32>(*G<u32>(t118 + 0x1e0));
    if (t120 > 9) { *G<u32>(t118 + 0x1e8) = 9; }
    if (t120 > 9) { *G<u8>(t118 + 0x1f0) = ((t120 > 9) ? 1 : t120); }
    t121 = (u32)sub_309A20(t118 + 0x1dc, ((t120 <= 9) ? 0xffffffff : 9));
    *G<u32>(t118 + 0x1ec) = t121;
    t124 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r1 = t121;
    r3 = ((t120 > 9) ? 1 : t120);
    r4 = t118 + 0x1dc;
    r0 = t121;
    r2 = t124;
    r14 = 0;
    if (t124 != 0) {
        *G<u32>(fr + 8) = 0;
        t125 = ((r5 == 0) ? (((r5 == 0) ? (r9 + 0xf000) : r9) + 0xff0) : ((r5 == 0) ? (r9 + 0xf000) : r9));
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t125;
        t126 = *G<u16>(r1 + 0x2c);
        t127 = *G<u32>(fr + 0x1c);
        t129 = (u32)sub_2BD908(t127, 0, *G<u32>(fr + 0xc), t126, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r9 = t125;
        r3 = 0;
        r0 = t129;
        r1 = 0;
        r14 = 0;
        goto L_22d624;
    }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r11;
    t130 = *G<u16>(r1 + 0x2a);
    t131 = *G<u32>(fr + 0x1c);
    t133 = (u32)sub_2BD908(t131, 0, *G<u32>(fr + 0xc), t130, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r0 = t133;
    r1 = 0;
    r14 = 0;
    goto L_22d624;
L_22d610:
    t134 = *G<u16>(r1 + 0x2e);
    t135 = *G<u32>(fr + 0x1c);
    t137 = (u32)sub_2BD908(t135, 0, *G<u32>(fr + 0xc), t134, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t137;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d624:
    t138 = *G<u8>(r8);
    t139 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t138 + t139;
    r1 = t138 + t139;
    r3 = t139;
    r4 = 1;
L_22d638:
    t140 = *G<u32>(fr + 0x48);
    t142 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t140);
    *G<u32>(fr + 0x1c) = t142;
    t143 = *G<u32>(t142 + 0x2f0);
    t144 = *G<u32>(fr + 0x70);
    t145 = *G<u16>(t143);
    t146 = *G<u16>(t143 + 6);
    fl_22d638a = t144;
    fl_22d638b = 1;
    r3 = 0;
    r2 = t144;
    r1 = t143;
    r0 = t142;
    r14 = 0;
    r11 = t145;
    r9 = t146;
    if (t144 != 1) {
        if (fl_22d638a < fl_22d638b) goto L_22d7d0;
        t147 = *G<u32>(0x4ec440);
        t149 = *G<u32>(*G<u32>(t147 + 0x1e0));
        if (t149 > 7) { *G<u32>(t147 + 0x1e8) = 7; }
        if (t149 > 7) { *G<u8>(t147 + 0x1f0) = ((t149 > 7) ? 1 : t149); }
        t150 = (u32)sub_309A20(t147 + 0x1dc, ((t149 <= 7) ? 0xffffffff : 7));
        *G<u32>(t147 + 0x1ec) = t150;
        t153 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r1 = t150;
        r2 = 0;
        r4 = t147 + 0x1dc;
        r0 = t150;
        r14 = 0;
        if (t153 == 0) goto L_22d7a8;
        t154 = *G<u16>(r1 + 0x30);
        t155 = *G<u32>(fr + 0x1c);
        t157 = (u32)sub_2BD908(t155, 0, *G<u32>(fr + 0xc), t154, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t157;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d7bc;
    }
    t158 = *G<u32>(0x4ec440);
    t160 = *G<u32>(*G<u32>(t158 + 0x1e0));
    if (t160 > 7) { *G<u32>(t158 + 0x1e8) = 7; }
    if (t160 > 7) { *G<u8>(t158 + 0x1f0) = ((t160 > 7) ? 1 : t160); }
    t161 = (u32)sub_309A20(t158 + 0x1dc, ((t160 <= 7) ? 0xffffffff : 7));
    *G<u32>(t158 + 0x1ec) = t161;
    t164 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r1 = t161;
    r2 = t164;
    r4 = t158 + 0x1dc;
    r0 = t161;
    r14 = 0;
    if (t164 != 0) {
        *G<u32>(fr + 8) = 0;
        t165 = ((r5 == 0) ? (((r5 == 0) ? (r11 + 0xf000) : r11) + 0xff0) : ((r5 == 0) ? (r11 + 0xf000) : r11));
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = t165;
        t166 = *G<u16>(r1 + 0x2c);
        t167 = *G<u32>(fr + 0x1c);
        t169 = (u32)sub_2BD908(t167, 0, *G<u32>(fr + 0xc), t166, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r11 = t165;
        r3 = 0;
        r0 = t169;
        r1 = 0;
        r14 = 0;
        goto L_22d7bc;
    }
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = r9;
    *G<u32>(fr + 0) = r11;
    t170 = *G<u16>(r1 + 0x2a);
    t171 = *G<u32>(fr + 0x1c);
    t173 = (u32)sub_2BD908(t171, 0, *G<u32>(fr + 0xc), t170, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r2 = 0;
    r3 = 0;
    r0 = t173;
    r1 = 0;
    r14 = 0;
    goto L_22d7bc;
L_22d7a8:
    t174 = *G<u16>(r1 + 0x2e);
    t175 = *G<u32>(fr + 0x1c);
    t177 = (u32)sub_2BD908(t175, 0, *G<u32>(fr + 0xc), t174, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t177;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d7bc:
    t178 = *G<u8>(r8);
    t179 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t178 + t179;
    r1 = t178 + t179;
    r2 = t179;
    r4 = 1;
L_22d7d0:
    t180 = *G<u32>(fr + 0x44);
    t182 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t180);
    *G<u32>(fr + 0x1c) = t182;
    t183 = *G<u32>(fr + 0x44);
    t184 = *G<u32>(t182 + 0x2f0);
    t185 = *G<u16>(t184 + 6);
    t186 = *G<u16>(t184);
    *G<u32>(fr + 0x14) = t185;
    t187 = *G<u32>(fr + 0x6c);
    t188 = *G<u32>(0x4ec440);
    t190 = *G<u32>(*G<u32>(t188 + 0x1e0));
    if (t187 < t190) { *G<u32>(t188 + 0x1e8) = t187; }
    if (t187 < t190) { *G<u8>(t188 + 0x1f0) = ((t187 < t190) ? 1 : t190); }
    t191 = (u32)sub_309A20(t188 + 0x1dc, ((t187 >= t190) ? 0xffffffff : t187));
    *G<u32>(t188 + 0x1ec) = t191;
    t193 = *G<u32>(fr + 0x68);
    fl_22d7d0a = t193;
    fl_22d7d0b = 1;
    r3 = 0;
    r2 = t193;
    r1 = t191;
    r0 = t191;
    r14 = 0;
    r11 = (r10 + (((t183 << 3) - t183) << 2)) + 4;
    r9 = t188 + 0x1dc;
    r10 = t186;
    if (t193 != 1) {
        if (fl_22d7d0a < fl_22d7d0b) goto L_22d948;
        t195 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r0 = 0;
        if (t195 == 0) goto L_22d920;
        t196 = *G<u16>(r1 + 0x20);
        t197 = *G<u32>(fr + 0x1c);
        t199 = (u32)sub_2BD908(t197, 0, *G<u32>(fr + 0xc), t196, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r0 = t199;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d934;
    }
    t201 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r2 = t201;
    if (t201 != 0) {
        t202 = *G<u8>(r11 + 5);
        t203 = ((r5 == 0) ? (((r5 == 0) ? (r10 + 0xf000) : r10) + 0xff0) : ((r5 == 0) ? (r10 + 0xf000) : r10));
        *G<u32>(fr + 4) = t202;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = t203;
        t204 = *G<u16>(r1 + 0x1c);
        t205 = *G<u32>(fr + 0x1c);
        t207 = (u32)sub_2BD908(t205, 0, *G<u32>(fr + 0xc), t204, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r10 = t203;
        r0 = t207;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        goto L_22d934;
    }
    t208 = *G<u8>(r11 + 5);
    t209 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = t208;
    *G<u32>(fr + 4) = t209;
    t210 = *G<u16>(r1 + 0x1a);
    t211 = *G<u32>(fr + 0x1c);
    t213 = (u32)sub_2BD908(t211, 0, *G<u32>(fr + 0xc), t210, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t213;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_22d934;
L_22d920:
    t214 = *G<u16>(r1 + 0x1e);
    t215 = *G<u32>(fr + 0x1c);
    t217 = (u32)sub_2BD908(t215, 0, *G<u32>(fr + 0xc), t214, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r3 = 0;
    r0 = t217;
    r2 = 0;
    r1 = 0;
    r14 = 0;
L_22d934:
    t218 = *G<u8>(r8);
    t219 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t218 + t219;
    r0 = t218 + t219;
    r1 = t219;
    r4 = 1;
L_22d948:
    t220 = *G<u32>(fr + 0x60);
    r0 = t220;
    if (t220 == 0) goto L_22d9c0;
    t221 = *G<u32>(fr + 0x40);
    t223 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t221);
    t225 = *G<u8>(*G<u32>(0x530640) + 0x3ff);
    r0 = t223;
    r2 = t221;
    r1 = t225;
    r3 = 0;
    r14 = 0;
    if (t225 != 0) {
        t226 = *G<u32>(fr + 0x28);
        r1 = t226;
        if (t226 == 0) goto L_22d9e8;
    }
    t227 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t228 = (u32)sub_2BD908(r0, 0, t227, 0x1935, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t228;
    r14 = 0;
L_22d9a4:
    *G<u16>(r6) = 9;
    t229 = *G<u8>(r8);
    t230 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t229 + t230;
    r0 = t229 + t230;
    r1 = t230;
    r4 = 1;
L_22d9c0:
    t231 = *G<u32>(fr + 0x20);
    t233 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t231);
    t234 = *G<u32>(fr + 0x64);
    r0 = t233;
    r2 = t231;
    r1 = t234 + 4;
    r3 = 0;
    r14 = 0;
    if (r4 == 0) goto L_22da10;
    goto L_22da64;
L_22d9e8:
    t235 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t236 = (u32)sub_2BD908(r0, 0, t235, 0x1932, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t236;
    r14 = 0;
    goto L_22d9a4;
L_22da10:
    t237 = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r1 = 0;
    if ((t237 & 0x8000000) != 0) {
        t239 = (u32)sub_2BD908(r0, r1, *G<u32>(fr + 0xc), 0x17fd, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r0 = t239;
        r1 = 0;
        r14 = 0;
    } else {
        t241 = (u32)sub_2BD908(r0, 0, *G<u32>(fr + 0xc), 0x17f9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t241;
        r14 = 0;
    }
    t242 = *G<u8>(r8);
    t243 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0xc) = t242 + t243;
    r0 = t242 + t243;
    r1 = t243;
L_22da64:
    t244 = *G<float>(fr + 0xc);
    *G<u16>(r7) = ftou(((float)(s32)f2u(t244) * 0.5f));
    t245 = *G<u32>(fr + 0x3c);
    *G<u16>(t245) = 0x1e;
    f0 = u2f(ftou(((float)(s32)f2u(t244) * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t245;
    goto L_22deb8;
L_22da90:
    t246 = *G<u16>(r7);
    r0 = t246;
    if (t246 != 0) goto L_22d090;
    t248 = *G<u16>(*G<u32>(fr + 0x3c));
    *G<u32>(fr + 4) = 0;
    t249 = *G<u32>(fr + 0x3c);
    *G<u16>(t249) = t248 - 1;
    t251 = *G<u8>((*G<u32>(0x4e6768) + r5) + 0xbdac);
    t252 = (((s32)t251 > (s32)0) ? (r10 + ((((s32)t251 > (s32)0) ? ((r5 << 3) - r5) : t251) << 5)) : r9);
    r0 = (((s32)t251 > (s32)0) ? ((r5 << 3) - r5) : t251);
    r1 = t249;
    r11 = 0x4e6768;
    r4 = 0;
    r9 = t252;
    if ((s32)t251 > (s32)0) {
    L_22dae4:
        t254 = (u32)sub_2E0A5C(*G<u32>(r11), r5, r4);
        t255 = *G<u16>(0x2d6 + t254);
        r0 = t254;
        r2 = r9 + (((r4 << 3) - r4) << 2);
        r1 = t255;
        r3 = 0;
        r14 = 0;
        r8 = (r9 + (((r4 << 3) - r4) << 2)) + 4;
        if (t255 == 1) {
            t256 = (u32)sub_2BDD98(r0);
            r0 = t256;
            r14 = 0;
            if (t256 != 0) goto L_22e1c8;
        }
        t257 = *G<u8>(r8 + 0x1a);
        if ((t257 & 2) != 0) { *G<u32>(fr + 4) = (((t257 & 2) != 0) ? 1 : t257); }
        t259 = *G<u8>((*G<u32>(r11) + r5) + 0xbdac);
        cnd_22db20 = (s32)t259 > (s32)(r4 + 1);
        r0 = t259;
        r4 = r4 + 1;
        if (cnd_22db20) goto L_22dae4;
    }
    t260 = *G<u32>(fr + 4);
    t261 = *G<u32>(fr + 0x3c);
    *G<u16>(t261) = 0;
    r0 = ((t260 != 0) ? 0x14 : t261);
    r1 = ((t260 != 0) ? 0xf : 0);
    if (t260 != 0) goto L_22e1c0;
L_22db70:
    r0 = *G<u16>(r6) + 1;
L_22db78:
    *G<u16>(r6) = r0;
L_22db7c:
    return 1;
L_22db88:
    t263 = *G<u16>(r7);
    if (t263 == 0) { *G<u16>(r6) = ((t263 == 0) ? 0xb : t263); }
    r0 = ((t263 == 0) ? 0xb : t263);
    if (t263 != 0) goto L_22d090;
L_22db9c:
    t264 = *G<u32>(fr + 0x28);
    t266 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t264, r11);
    *G<u32>(fr + 0x20) = t266;
    t267 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x18) = *G<u32>(*G<u32>(fr + 0x20) + 0x2f0);
    t270 = (r10 + (((t267 << 3) - t267) << 5)) + (((r11 << 3) - r11) << 2);
    t271 = *G<u32>(fr + 0x20);
    t272 = *G<u32>(fr + 0x28);
    t274 = *G<u16>(*G<u32>(fr + 0x18));
    t276 = (u32)sub_2BD698(*G<u32>(0x4e6768), t272, t274 & 0xff, 0, 0.0f, f1, 0, 0, f2);
    t278 = (u32)sub_2B5C14(*G<u32>(0x4e6768), 0, 0, 0, 0.0f);
    t280 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r10);
    t281 = *G<u32>(fr + 0x28);
    t282 = *G<u32>(fr + 8);
    t283 = ((t281 == 0) ? (((t281 == 0) ? (t274 + 0xf000) : t274) + 0xff0) : ((t281 == 0) ? (t274 + 0xf000) : t274));
    *G<u16>(t282) = 0;
    *G<u16>(t271 + 0x2d6) = 0;
    t284 = *G<u32>(t270 + 4);
    r5 = t280;
    r1 = 0;
    r2 = 0;
    r0 = t284;
    r3 = 0;
    r14 = 0;
    r4 = t270 + 4;
    r11 = t271 + 0x2d6;
    r9 = t283;
    if (t284 != 0) {
        t285 = *G<u32>(fr + 0x60);
        r1 = *G<u32>(fr + 0x28);
        if (t285 > 1) {
            r3 = ((r1 == 0) ? 0x17ee : 0x17e6);
        } else {
            r3 = ((r1 == 0) ? 0x17e8 : 0x17e0);
        }
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = 0;
        t288 = (u32)sub_2BDAAC(*G<u32>(fr + 0x20), r4, r5, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r11) = 1;
        t289 = *G<u8>(r8);
        r1 = 1;
        r0 = t289;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + t289;
    }
    t290 = *G<u16>(r4 + 6);
    r0 = t290;
    if (t290 != 0) {
        t291 = *G<u8>(r4 + 4);
        t292 = *G<u32>(0x4ec440);
        t294 = *G<u32>(*G<u32>(t292 + 0x1e0));
        if (t294 > t291) { *G<u32>(t292 + 0x1e8) = t291; }
        if (t294 > t291) { *G<u8>(t292 + 0x1f0) = ((t294 > t291) ? 1 : t294); }
        t295 = (u32)sub_309A20(t292 + 0x1dc, ((t294 <= t291) ? 0xffffffff : t291));
        *G<u32>(t292 + 0x1ec) = t295;
        t297 = *G<u32>(r4);
        t298 = *G<u8>(r4 + 5);
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 4) = t298;
        t299 = *G<u16>(t295 + 0x1c);
        r0 = t295;
        r1 = 0;
        r10 = t292 + 0x1dc;
        r2 = r5;
        r14 = 0;
        r3 = t299;
        if (t297 != 0) {
            t301 = (u32)sub_2BD908(*G<u32>(fr + 0x20), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t301;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t303 = (u32)sub_2BDAAC(*G<u32>(fr + 0x20), r4, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t303;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t304 = *G<u8>(r8);
        *G<u16>(r11) = 1;
        r1 = t304;
        r0 = 1;
        r5 = r5 + t304;
    } else {
        if (r1 == 0) {
            t305 = *G<u8>(r4 + 4);
            r1 = t305;
            if (t305 != 0) {
                t306 = *G<u32>(0x4ec440);
                t308 = *G<u32>(*G<u32>(t306 + 0x1e0));
                if (t308 > r1) { *G<u32>(t306 + 0x1e8) = r1; }
                if (t308 > r1) { *G<u8>(t306 + 0x1f0) = ((t308 > r1) ? 1 : t308); }
                t309 = (u32)sub_309A20(t306 + 0x1dc, ((t308 <= r1) ? 0xffffffff : r1));
                *G<u32>(t306 + 0x1ec) = t309;
                t311 = *G<u8>(r4 + 4);
                t313 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t311);
                t314 = xr.r1;
                r0 = t313;
                r9 = t306 + 0x1dc;
                r1 = t314;
                r2 = 0;
                r14 = 0;
                r10 = t309;
                r3 = 0;
                if (t313 == 0) {
                    t315 = *G<u8>(r10 + 0x32);
                    r1 = t315 << 0x19;
                    r0 = 1;
                    if (1 != ((t315 << 0x19) >> 0x1d)) goto L_22de2c;
                    t316 = *G<u8>(r10 + 0x39);
                    t318 = (u32)sub_2FCA80(*G<u32>(fr + 0x18), t316);
                    t319 = xr.r1;
                    r1 = t319;
                    r0 = t318;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t318 == 0) goto L_22de2c;
                }
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t321 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, 0x17df, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t321;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_22de80;
            L_22de2c:
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t322 = *G<u16>(r10 + 0x18);
                t324 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, t322, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t324;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            } else {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                *G<u32>(fr + 8) = 0;
                t326 = (u32)sub_2BD908(*G<u32>(fr + 0x20), 0, r5, 0x17f8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t326;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_22de80:
            t327 = *G<u8>(r8);
            *G<u16>(r11) = 0;
            r1 = t327;
            r0 = 0;
            r5 = r5 + t327;
        }
    }
    *G<u16>(r7) = ftou(((float)(s32)r5 * 0.5f));
    t328 = *G<u32>(fr + 0x3c);
    *G<u16>(t328) = 0x1e;
    f0 = u2f(ftou(((float)(s32)r5 * 0.5f)));
    f1 = 0.5f;
    r1 = 0x1e;
    r0 = t328;
L_22deb8:
    r0 = *G<u16>(r6) + 1;
    goto L_22e1c4;
L_22dec4:
    t330 = *G<u16>(r7);
    r0 = t330;
    if (t330 != 0) goto L_22d090;
    t332 = *G<u16>(*G<u32>(fr + 0x3c));
    r0 = t332;
    if (t332 == 0) goto L_22db70;
    *G<u16>(*G<u32>(fr + 0x3c)) = r0 - 1;
    t334 = *G<u32>(fr + 0x28);
    t336 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), t334, r11);
    t337 = *G<u16>(0x2d6 + t336);
    r1 = t337;
    r0 = t336;
    r2 = r11;
    r3 = 0;
    r14 = 0;
    if (t337 == 1) {
        t338 = (u32)sub_2BDD98(r0);
        r0 = t338;
        r14 = 0;
        if (t338 != 0) goto L_22e1c8;
    }
    t339 = *G<u32>(fr + 0x3c);
    *G<u16>(t339) = 0;
    r0 = t339;
    r1 = 0;
    goto L_22db70;
L_22df30:
    t340 = *G<u16>(r7);
    r0 = t340;
    if (t340 != 0) goto L_22d090;
    t341 = *G<u32>(fr + 0x20);
    t343 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t341);
    t344 = *G<u32>(t343 + 0x2f0);
    t345 = *G<u32>(fr + 0x20);
    t346 = *G<u16>(t344);
    t348 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), r5, t345, 0, 0.0f, f1, 0, 0, f2);
    t350 = (u32)sub_2BDDFC(*G<u32>(0x4e6768), 0, 0, 0);
    t351 = (u32)sub_2E06C8(t343, 0, 1, 0);
    t352 = *G<u32>(0x4ec440);
    t354 = *G<u32>(*G<u32>(t352 + 0x950));
    if (t354 > t346) { *G<u32>(t352 + 0x958) = t346; }
    if (t354 > t346) { *G<u8>(t352 + 0x960) = ((t354 > t346) ? 1 : t354); }
    t355 = (u32)sub_309A20(t352 + 0x94c, ((t354 <= t346) ? 0xffffffff : t346));
    *G<u32>(t352 + 0x95c) = t355;
    t357 = *G<u16>(t355 + 0x38);
    r10 = 0x4e6768;
    r2 = 0;
    r1 = t357;
    r0 = t355;
    r3 = 0;
    r14 = 0;
    r4 = t343;
    r9 = t346;
    r11 = 0x4ec440;
    r5 = t352 + 0x94c;
    if (t357 != 0) {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t359 = (u32)sub_2C8500(*G<u32>(r10), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t360 = xr.r1;
        r0 = t359;
        r3 = 0;
        r2 = 0;
        r1 = t360;
        r14 = 0;
    }
    t361 = *G<u8>(r8);
    *G<u16>(r7) = ftou(((float)(s32)t361 * 0.5f));
    t362 = *G<u32>(fr + 0x20);
    t364 = (u32)sub_2E03E8(*G<u32>(r10), t362);
    *G<u8>(t364 + 0x2f4) = 5;
    t365 = *G<u32>(r11);
    t366 = *G<u32>(fr + 0x20);
    t368 = *G<u32>(*G<u32>(t365 + 0x950));
    if (t368 > t366) { *G<u32>(t365 + 0x958) = t366; }
    if (t368 > t366) { *G<u8>(t365 + 0x960) = ((t368 > t366) ? 1 : t368); }
    t369 = (u32)sub_309A20(t365 + 0x94c, ((t368 <= t366) ? 0xffffffff : t366));
    t370 = xr.r1;
    *G<u32>(t365 + 0x95c) = t369;
    t371 = *G<u16>(t369 + 0x4a);
    r0 = t371;
    f1 = 0.5f;
    f0 = u2f(ftou(((float)(s32)t361 * 0.5f)));
    r1 = t370;
    r2 = 0;
    r14 = 0;
    r5 = t365 + 0x94c;
    if ((t371 & 8) != 0) {
        *G<u8>(r4 + 0x1d7) = 0x42;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x42;
        r1 = 0;
        r0 = 6;
    } else {
        *G<u8>(r4 + 0x1d7) = 0x41;
        *G<u8>(r4 + 0x1da) = 0;
        *G<u8>(r4 + 0x18f) = 6;
        r2 = 0x41;
        r1 = 0;
        r0 = 6;
    }
    t372 = *G<u32>(fr + 0xc);
    *G<u8>(r4 + 0x1af) = 0;
    t373 = (((t372 != 0x15) && (t372 != 0x55)) ? (t372 == 0xb5) : ((t372 == 0x15) || (t372 == 0x55)));
    t374 = (((t372 != 0x15) && (t372 != 0x55)) ? (t372 == 0xb5) : ((t372 == 0x15) || (t372 == 0x55)));
    if (t374 != 0) { *G<u8>(r4 + 0x1af) = ((t373 != 0) ? 1 : t372); }
    r0 = ((t373 != 0) ? 1 : t372);
    r1 = 0;
    goto L_22deb8;
L_22e0c8:
    t375 = *G<u16>(r7);
    r0 = t375;
    if (t375 != 0) goto L_22d090;
    t376 = *G<u32>(fr + 0x20);
    t378 = (u32)sub_2E0A5C(*G<u32>(0x4e6768), r5, t376);
    t379 = *G<u32>(t378 + 0x2f0);
    t380 = *G<u32>(t378 + 4);
    t381 = *G<u16>(t379);
    t382 = (u32)sub_2BDD98(t378);
    r0 = t382;
    r2 = t376;
    r1 = t379;
    r3 = 0;
    r14 = 0;
    r5 = t380;
    r8 = t381;
    if (t382 != 0) goto L_22e1c8;
    t383 = *G<u32>(0x4ec440);
    t385 = *G<u32>(*G<u32>(t383 + 0x950));
    if (t385 > r8) { *G<u32>(t383 + 0x958) = r8; }
    if (t385 > r8) { *G<u8>(t383 + 0x960) = ((t385 > r8) ? 1 : t385); }
    t386 = (u32)sub_309A20(t383 + 0x94c, ((t385 <= r8) ? 0xffffffff : r8));
    *G<u32>(t383 + 0x95c) = t386;
    t388 = *G<u8>(t386 + 0x4d);
    t389 = *G<u8>(t386 + 0x4e);
    t390 = *G<u8>(t386 + 0x4f);
    fl_22e104a = t388 + t389;
    fl_22e104b = t390;
    r0 = (t388 + t389) + t390;
    r1 = t390;
    r4 = t383 + 0x94c;
    r2 = 0;
    r14 = 0;
    r3 = t388;
    r10 = t389;
    if (((t388 + t389) + t390) == 0) goto L_22e1d4;
    t391 = *G<u32>(r5 + 0x10);
    t392 = *G<u8>(t391 + 0xc8);
    t393 = *G<u8>(t391 + 0xc9);
    t394 = *G<u8>(t391 + 0xca);
    t395 = *G<u8>(t391 + 0xcb);
    t396 = *G<u32>(r5 + 0x30);
    *G<u8>(fr + 0x10) = r3;
    *G<u8>(fr + 0x14) = t392;
    *G<u8>(fr + 0x15) = t393;
    *G<u8>(fr + 0x11) = r10;
    *G<u8>(fr + 0x16) = t394;
    *G<u8>(fr + 0x12) = r1;
    *G<u8>(fr + 0x17) = t395;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0x13) = 0xff;
    t397 = (u32)sub_2C82BC(t396, fr + 0x14, fr + 0x10, 1, 0.9166666865348816f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = 0x19;
    r11 = 0xff;
    r2 = 0;
    r4 = t393;
    r8 = t394;
    r9 = t395;
    r3 = 0;
    r1 = 0x1b;
    r14 = 0;
L_22e1c0:
    *G<u16>(r7) = r1;
L_22e1c4:
    *G<u16>(r6) = r0;
L_22e1c8:
    return 0;
L_22e1d4:
    *G<u16>(r6) = *G<u16>(r6) + 1;
    return 1;
L_22e1ec:
    t399 = *G<u16>(r7);
    r0 = ((t399 == 0) ? 0x16 : t399);
    if (t399 != 0) goto L_22d090;
    goto L_22db78;
}

// 0x2d121c: machine-generated draft
// not decompiled yet: sub_1978D8, sub_1AD794, sub_1AFE98, sub_1B08F8, sub_1B3598, sub_1CBB00, sub_1D85A8, sub_1D89B4, sub_1D970C, sub_1DC528, sub_1DC848, sub_1EA5E0, sub_1EC868, sub_1ED5F8, sub_2019D4, sub_202060, sub_210BE8, sub_211BA4, sub_21215C, sub_21D7B4, sub_220490, sub_222900, sub_225298, sub_225CAC, sub_22703C, sub_236CAC, sub_237C54, sub_238568, sub_23A37C, sub_23A708, sub_23D2A8, sub_23DD2C, sub_23F944, sub_2407D4, sub_242E64, sub_2437A8, sub_258814, sub_259484, sub_25BBDC, sub_25E4AC, sub_25F444, sub_270C8C, sub_2B2E54, sub_2E804C, sub_31F940, sub_320C24, sub_3264D4, sub_326C6C, sub_328920, sub_3299C4, sub_329DB8, sub_32A15C, sub_32AA78, sub_32BD20, sub_32D774
GFUNC(0x2d121c, u32, sub_2D121C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    switch (r0) {
        case 0: goto L_2d13b0;
        case 1: goto L_2d13e0;
        case 2: goto L_2d1410;
        case 3: goto L_2d1440;
        case 4: goto L_2d1470;
        case 5: goto L_2d14a0;
        case 6: goto L_2d14d0;
        case 7: goto L_2d1500;
        case 8: goto L_2d1530;
        case 9: goto L_2d1588;
        case 10: goto L_2d15e4;
        case 11: goto L_2d1618;
        case 12: goto L_2d1644;
        case 13: goto L_2d166c;
        case 14: goto L_2d16bc;
        case 15: goto L_2d1708;
        case 16: goto L_2d1774;
        case 17: goto L_2d17c0;
        case 18: goto L_2d17f8;
        case 19: goto L_2d2560;
        case 20: goto L_2d1830;
        case 21: goto L_2d1898;
        case 22: goto L_2d18d8;
        case 23: goto L_2d191c;
        case 24: goto L_2d1970;
        case 25: goto L_2d19a8;
        case 26: goto L_2d19e0;
        case 27: goto L_2d1a0c;
        case 28: goto L_2d1a4c;
        case 29: goto L_2d1a70;
        case 30: goto L_2d1a94;
        case 31: goto L_2d1af4;
        case 32: goto L_2d1b1c;
        case 33: goto L_2d1b44;
        case 34: goto L_2d1b6c;
        case 35: goto L_2d1b94;
        case 36: goto L_2d1bb8;
        case 37: goto L_2d1bdc;
        case 38: goto L_2d1c04;
        case 39: goto L_2d1c28;
        case 40: goto L_2d1c5c;
        case 41: goto L_2d1c8c;
        case 42: goto L_2d1cb0;
        case 43: goto L_2d2560;
        case 44: goto L_2d1cd8;
        case 45: goto L_2d1d00;
        case 46: goto L_2d1d40;
        case 47: goto L_2d1de4;
        case 48: goto L_2d1e30;
        case 49: goto L_2d1e0c;
        case 50: goto L_2d1e58;
        case 51: goto L_2d1e7c;
        case 52: goto L_2d1ea0;
        case 53: goto L_2d1ec8;
        case 54: goto L_2d1ef0;
        case 55: goto L_2d1f18;
        case 56: goto L_2d1f88;
        case 57: goto L_2d1fb0;
        case 58: goto L_2d1fdc;
        case 59: goto L_2d2004;
        case 60: goto L_2d20ac;
        case 61: goto L_2d20d4;
        case 62: goto L_2d20f8;
        case 63: goto L_2d211c;
        case 64: goto L_2d2140;
        case 65: goto L_2d2164;
        case 66: goto L_2d2188;
        case 67: goto L_2d21ac;
        case 68: goto L_2d21d0;
        case 69: goto L_2d2200;
        case 70: goto L_2d2224;
        case 71: goto L_2d2248;
        case 72: goto L_2d226c;
        case 73: goto L_2d2294;
        case 74: goto L_2d22bc;
        case 75: goto L_2d22e0;
        case 76: goto L_2d2304;
        case 77: goto L_2d2328;
        case 78: goto L_2d2350;
        case 79: goto L_2d2374;
        case 80: goto L_2d2398;
        case 81: goto L_2d23bc;
        case 82: goto L_2d23e0;
        case 83: goto L_2d2408;
        case 84: goto L_2d243c;
        case 85: goto L_2d2460;
        case 86: goto L_2d2484;
        case 87: goto L_2d24a8;
        case 88: goto L_2d24cc;
        case 89: goto L_2d24f0;
        case 90: goto L_2d2514;
        case 91: goto L_2d2538;
    }
    goto L_2d2560;
L_2d13b0:
    t1 = (u32)sub_320C24(0x388, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r7;
        t3 = (u32)sub_270C8C(r0, r4, 0, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t3;
        r14 = 0;
    }
L_2d13d8:
    return r0;
L_2d13e0:
    t4 = (u32)sub_320C24(0x388, 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t6 = (u32)sub_270C8C(r0, r4, 1, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t6;
L_2d1410:
    t7 = (u32)sub_320C24(0x388, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t9 = (u32)sub_270C8C(r0, r4, 2, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t9;
L_2d1440:
    t10 = (u32)sub_320C24(0x388, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t12 = (u32)sub_270C8C(r0, r4, 3, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t12;
L_2d1470:
    t13 = (u32)sub_320C24(0x388, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t15 = (u32)sub_270C8C(r0, r4, 4, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t15;
L_2d14a0:
    t16 = (u32)sub_320C24(0x388, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t18 = (u32)sub_270C8C(r0, r4, 5, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t18;
L_2d14d0:
    t19 = (u32)sub_320C24(0x388, 0, 0, r3);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t21 = (u32)sub_270C8C(r0, r4, 6, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t21;
L_2d1500:
    t22 = (u32)sub_320C24(0x388, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r7;
    t24 = (u32)sub_270C8C(r0, r4, 7, r5, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t24;
L_2d1530:
    t25 = (u32)sub_320C24(0x3a4, 0, 0, r3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_2d13d8;
    t27 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t27 + 0x368) = 0;
    *G<u32>(t27) = 0x4c88fc;
    *G<u32>(t27 + 0x36c) = 0;
    *G<u32>(t27 + 0x390) = 0;
    *G<u8>(t27 + 0x398) = 0;
    *G<u8>(t27 + 0x399) = 2;
    *G<u8>(t27 + 0x39a) = 0;
    *G<u8>(t27 + 0x39b) = 0;
    *G<u32>(t27 + 0x39c) = 0;
    *G<u32>(t27 + 0x3a0) = 0;
    return t27;
L_2d1588:
    t28 = (u32)sub_320C24(0x3a4, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_2d13d8;
    t30 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t30 + 0x368) = 0;
    *G<u32>(t30) = 0x4c88fc;
    *G<u32>(t30 + 0x36c) = 0;
    *G<u32>(t30 + 0x390) = 0;
    *G<u8>(t30 + 0x398) = 1;
    *G<u8>(t30 + 0x399) = 2;
    *G<u8>(t30 + 0x39a) = 0;
    *G<u8>(t30 + 0x39b) = 0;
    *G<u32>(t30 + 0x39c) = 0;
    *G<u32>(t30 + 0x3a0) = 0;
    return t30;
L_2d15e4:
    t31 = (u32)sub_320C24(0x368, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_2d13d8;
    t33 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t33) = 0x4cccc0;
    *G<u32>(t33 + 0x360) = r5;
    *G<u32>(t33 + 0x364) = r6;
    return t33;
L_2d1618:
    t34 = (u32)sub_320C24(0x364, 0, 0, r3);
    t35 = xr.r1;
    r0 = t34;
    r1 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 == 0) goto L_2d13d8;
    t36 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t36) = 0x4ccef0;
    return t36;
L_2d1644:
    t37 = (u32)sub_320C24(0x360, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_2d13d8;
    t39 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4c8108;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d166c:
    t40 = (u32)sub_320C24(0x3a8, 0, 0, r3);
    t41 = xr.r1;
    r0 = t40;
    r1 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_2d13d8;
    t42 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t42) = 0x4c88b4;
    *G<u32>(t42 + 0x380) = r5;
    *G<u8>(t42 + 0x374) = 0;
    *G<u32>(t42 + 0x384) = 0;
    *G<u8>(t42 + 0x388) = 0;
    *G<u32>(t42 + 0x38c) = 0;
    *G<u32>(t42 + 0x390) = 0;
    *G<u32>(t42 + 0x394) = 0;
    *G<u32>(t42 + 0x398) = 0;
    r1 = t42 + 0x3a0;
    r0 = t42;
    r2 = 0x4c88b4;
    r3 = 0;
    r14 = 0;
    goto L_2d18cc;
L_2d16bc:
    t43 = (u32)sub_320C24(0x388, 0, 0, r3);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_2d13d8;
    t45 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t45) = 0x4c9554;
    *G<u32>(t45 + 0x380) = r5;
    *G<u8>(t45 + 0x368) = 0;
    *G<u32>(t45 + 0x36c) = 0;
    *G<u32>(t45 + 0x370) = 0;
    *G<u32>(t45 + 0x374) = 0;
    *G<u32>(t45 + 0x378) = 0;
    *G<u32>(t45 + 0x384) = r6;
    return t45;
L_2d1708:
    t46 = (u32)sub_320C24(0x3a0, 0, 0, r3);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 == 0) goto L_2d13d8;
    t48 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t48) = 0x4c8890;
    *G<u32>(t48 + 0x368) = r5;
    *G<u8>(t48 + 0x35c) = 0;
    *G<u32>(t48 + 0x36c) = 0;
    *G<u32>(t48 + 0x370) = 0;
    *G<u32>(t48 + 0x374) = 0;
    *G<u32>(t48 + 0x378) = 0;
    *G<u32>(t48 + 0x37c) = 0;
    *G<u32>(t48 + 0x380) = 0;
    *G<u32>(t48 + 0x384) = 0;
    *G<u32>(t48 + 0x388) = 0;
    *G<u32>(t48 + 0x38c) = 0;
    *G<u32>(t48 + 0x390) = 0;
    *G<u32>(t48 + 0x394) = 0;
    *G<u32>(t48 + 0x398) = 0;
    *G<u32>(t48 + 0x39c) = 0;
    return t48;
L_2d1774:
    t49 = (u32)sub_320C24(0x424, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 == 0) goto L_2d13d8;
    t51 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t51) = 0x4cc5ac;
    *G<u32>(t51 + 0x41c) = r5;
    *G<u8>(t51 + 0x420) = ((r6 == 0) ? 0 : 1);
    *G<u8>(t51 + 0x421) = 0;
    *G<u8>(t51 + 0x422) = 0;
    return t51;
L_2d17c0:
    t52 = (u32)sub_320C24(0x390, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 0) goto L_2d13d8;
    t54 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t54) = 0x4cbdcc;
    *G<u32>(t54 + 0x388) = r5;
    *G<u8>(t54 + 0x38c) = 0;
    return t54;
L_2d17f8:
    t55 = (u32)sub_320C24(0x390, 0, 0, r3);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_2d13d8;
    t57 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t57) = 0x4cca38;
    *G<u32>(t57 + 0x388) = r5;
    *G<u8>(t57 + 0x38c) = 0;
    return t57;
L_2d1830:
    t58 = (u32)sub_320C24(0x388, 0, 0, r3);
    t59 = xr.r1;
    r0 = t58;
    r1 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t58 == 0) goto L_2d13d8;
    t60 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t60 + 0x374) = 0xffffffff;
    *G<u32>(t60) = 0x4cc588;
    *G<u32>(t60 + 0x380) = 0;
    *G<u32>(t60 + 0x378) = 0xffffffff;
    *G<u8>(t60 + 0x384) = 0;
    *G<u8>(t60 + 0x386) = 1;
    *G<u32>(t60 + 0x364) = r5;
    r1 = 0;
    r0 = t60;
    r2 = 0xffffffff;
    r3 = 1;
    r12 = 0x4cc588;
    r14 = 0;
    if (r6 != 0) goto L_2d1888;
L_2d1880:
    r1 = 1;
    goto L_2d188c;
L_2d1888:
    r1 = 0;
L_2d188c:
    *G<u8>(r0 + 0x387) = r1;
    return r0;
L_2d1898:
    t61 = (u32)sub_320C24(0x3ec, 0, 0, r3);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 == 0) goto L_2d13d8;
    t63 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t63) = 0x4cc9cc;
    *G<u32>(t63 + 0x3ac) = r5;
    *G<u8>(t63 + 0x3e8) = 0;
    r1 = t63 + 0x3b0;
    r0 = t63;
    r2 = 0x4cc9cc;
    r3 = 0;
    r14 = 0;
L_2d18cc:
    *G<u32>(r1) = r6;
    *G<u32>(r1 + 4) = r7;
    return r0;
L_2d18d8:
    t64 = (u32)sub_320C24(0x3ec, 0, 0, r3);
    t65 = xr.r1;
    r0 = t64;
    r1 = t65;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t64 == 0) goto L_2d13d8;
    t66 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t66 + 0x3b0) = 0;
    *G<u32>(t66 + 0x3ac) = 0xffffffff;
    *G<u32>(t66) = 0x4cc9cc;
    *G<u8>(t66 + 0x3e8) = 0;
    *G<u32>(t66 + 0x3b4) = r5;
    return t66;
L_2d191c:
    t67 = (u32)sub_320C24(0x388, 0, 0, r3);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 == 0) goto L_2d13d8;
    t69 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t69 + 0x374) = 0xffffffff;
    *G<u32>(t69) = 0x4cc588;
    *G<u32>(t69 + 0x380) = 0;
    *G<u32>(t69 + 0x378) = 0xffffffff;
    *G<u8>(t69 + 0x386) = 0;
    *G<u32>(t69 + 0x364) = r5;
    *G<u8>(t69 + 0x384) = 1;
    r1 = 0;
    r7 = 1;
    r0 = t69;
    r2 = 0xffffffff;
    r3 = 0x4cc588;
    r14 = 0;
    if (r6 != 0) goto L_2d1888;
    goto L_2d1880;
L_2d1970:
    t70 = (u32)sub_320C24(0x384, 0, 0, r3);
    t71 = xr.r1;
    r0 = t70;
    r1 = t71;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_2d13d8;
    t72 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t72) = 0x4cc8d0;
    *G<u32>(t72 + 0x368) = r5;
    *G<u8>(t72 + 0x36d) = 1;
    return t72;
L_2d19a8:
    t73 = (u32)sub_320C24(0x384, 0, 0, r3);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 == 0) goto L_2d13d8;
    t75 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t75) = 0x4cc8d0;
    *G<u32>(t75 + 0x368) = r5;
    *G<u8>(t75 + 0x36d) = 0;
    return t75;
L_2d19e0:
    t76 = (u32)sub_320C24(0x460, 0, 0, r3);
    t77 = xr.r1;
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_2d13d8;
    return sub_2B2E54(r0, r4, r5, 0);
L_2d1a0c:
    t78 = (u32)sub_320C24(0x368, 0, 0, r3);
    t79 = xr.r1;
    r0 = t78;
    r1 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t78 == 0) goto L_2d13d8;
    t80 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t80) = 0x4cbdf0;
    *G<u32>(t80 + 0x360) = r5;
    *G<u8>(t80 + 0x364) = ((r6 != 0) ? 0 : ((r6 == 0) ? 1 : 0x4cbdf0));
    return t80;
L_2d1a4c:
    t81 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 == 0) goto L_2d13d8;
    return sub_21D7B4(r0, r4);
L_2d1a70:
    t83 = (u32)sub_320C24(0x374, 0, 0, r3);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 == 0) goto L_2d13d8;
    return sub_237C54(r0, r4);
L_2d1a94:
    t85 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 == 0) goto L_2d13d8;
    t87 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t87) = 0x4c80c8;
    *G<u8>(t87 + 0x37c) = 0;
    *G<u32>(t87 + 0x384) = 0x4c92d8;
    *G<u32>(t87 + 0x388) = 0;
    *G<u32>(t87 + 0x3a8) = 0x4c7618;
    *G<u32>(t87 + 0x3b0) = 0;
    *G<u32>(t87 + 0x3b4) = 0;
    *G<u8>(t87 + 0x3c1) = 1;
    return t87;
L_2d1af4:
    t88 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t89 = xr.r1;
    r0 = t88;
    r1 = t89;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t88 == 0) goto L_2d13d8;
    return sub_1AD794(r0, r4, r5);
L_2d1b1c:
    t90 = (u32)sub_320C24(0x3ac, 0, 0, r3);
    t91 = xr.r1;
    r0 = t90;
    r1 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 == 0) goto L_2d13d8;
    return sub_259484(r0, r4, r5);
L_2d1b44:
    t92 = (u32)sub_320C24(0x404, 0, 0, r3);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t92 == 0) goto L_2d13d8;
    return sub_2407D4(r0, r4, r5);
L_2d1b6c:
    t94 = (u32)sub_320C24(0x3e8, 0, 0, r3);
    t95 = xr.r1;
    r0 = t94;
    r1 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t94 == 0) goto L_2d13d8;
    return sub_258814(r0, r4, r5);
L_2d1b94:
    t96 = (u32)sub_320C24(0xedc, 0, 0, r3);
    t97 = xr.r1;
    r0 = t96;
    r1 = t97;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t96 == 0) goto L_2d13d8;
    return sub_23F944(r0, r4);
L_2d1bb8:
    t98 = (u32)sub_320C24(0x360, 0, 0, r3);
    t99 = xr.r1;
    r0 = t98;
    r1 = t99;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t98 == 0) goto L_2d13d8;
    return sub_329DB8(r0, r4);
L_2d1bdc:
    t100 = (u32)sub_320C24(0x374, 0, 0, r3);
    t101 = xr.r1;
    r0 = t100;
    r1 = t101;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_2d13d8;
    return sub_32BD20(r0, r4, r5);
L_2d1c04:
    t102 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t103 = xr.r1;
    r0 = t102;
    r1 = t103;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t102 == 0) goto L_2d13d8;
    return sub_211BA4(r0, r4);
L_2d1c28:
    t104 = (u32)sub_320C24(0x374, 0, 0, r3);
    t105 = xr.r1;
    r0 = t104;
    r1 = t105;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t104 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = 0;
    t106 = (u32)sub_3299C4(r0, r4, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t106;
L_2d1c5c:
    t107 = (u32)sub_320C24(0x364, 0, 0, r3);
    t108 = xr.r1;
    r0 = t107;
    r1 = t108;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 == 0) goto L_2d13d8;
    t109 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t109 + 0x360) = r5;
    r1 = 0x4caf84;
    r0 = t109;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d1c80:
    *G<u32>(r0) = r1;
    return r0;
L_2d1c8c:
    t110 = (u32)sub_320C24(0x440, 0, 0, r3);
    t111 = xr.r1;
    r0 = t110;
    r1 = t111;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 == 0) goto L_2d13d8;
    return sub_1D85A8(r0, r4);
L_2d1cb0:
    t112 = (u32)sub_320C24(0x374, 0, 0, r3);
    t113 = xr.r1;
    r0 = t112;
    r1 = t113;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t112 == 0) goto L_2d13d8;
    t114 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t114 + 0x36c) = r5;
    r1 = 0x4c9474;
    r0 = t114;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1cd8:
    t115 = (u32)sub_320C24(0x364, 0, 0, r3);
    t116 = xr.r1;
    r0 = t115;
    r1 = t116;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 == 0) goto L_2d13d8;
    t117 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t117 + 0x360) = r5;
    r1 = 0x4cc564;
    r0 = t117;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1d00:
    t118 = (u32)sub_320C24(0x39c, 0, 0, r3);
    t119 = xr.r1;
    r0 = t118;
    r1 = t119;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t118 == 0) goto L_2d13d8;
    t120 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t120 + 0x388) = 0;
    *G<u32>(t120) = 0x4cc540;
    *G<u32>(t120 + 0x390) = 0;
    *G<u32>(t120 + 0x394) = 0;
    *G<u8>(t120 + 0x398) = 0;
    return t120;
L_2d1d40:
    t121 = (u32)sub_320C24(0x378, 0, 0, r3);
    t122 = xr.r1;
    r0 = t121;
    r1 = t122;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t121 == 0) goto L_2d13d8;
    t123 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t123) = 0x4ca9f4;
    t124 = (u32)sub_320C24(0x10, 0, 0, 0);
    t125 = xr.r1;
    r1 = t125;
    r0 = t124;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t123;
    r5 = ((t124 == 0) ? 0 : r5);
    if (t124 != 0) {
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0) = 0x20;
        t126 = (u32)sub_31F940(0x80, 0, 0, r3);
        *G<u32>(r0 + 0xc) = t126;
        r1 = 0;
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r14 = 0;
        r0 = t126;
    }
    t127 = *G<u8>(r4 + 0x375);
    *G<u32>(r4 + 0x36c) = r5;
    *G<float>(r4 + 0x370) = 0.0f;
    *G<u8>(r4 + 0x374) = 0;
    *G<u8>(r4 + 0x376) = 0;
    *G<u8>(r4 + 0x377) = 1;
    *G<u8>(r4 + 0x375) = (t127 & 0xfffffff0) | 0x12;
    return r4;
L_2d1de4:
    t128 = (u32)sub_320C24(0x360, 0, 0, r3);
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 == 0) goto L_2d13d8;
    t130 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4cbd34;
    r0 = t130;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d1e0c:
    t131 = (u32)sub_320C24(0x368, 0, 0, r3);
    t132 = xr.r1;
    r0 = t131;
    r1 = t132;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t131 == 0) goto L_2d13d8;
    return sub_236CAC(r0, r4);
L_2d1e30:
    t133 = (u32)sub_320C24(0x35c, 0, 0, r3);
    t134 = xr.r1;
    r0 = t133;
    r1 = t134;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t133 == 0) goto L_2d13d8;
    t135 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4cbd58;
    r0 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2d1e50:
    r1 = r1 + 8;
    goto L_2d1c80;
L_2d1e58:
    t136 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t137 = xr.r1;
    r0 = t136;
    r1 = t137;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t136 == 0) goto L_2d13d8;
    return sub_23D2A8(r0, r4);
L_2d1e7c:
    t138 = (u32)sub_320C24(0x3ac, 0, 0, r3);
    t139 = xr.r1;
    r0 = t138;
    r1 = t139;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t138 == 0) goto L_2d13d8;
    return sub_23DD2C(r0, r4);
L_2d1ea0:
    t140 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t141 = xr.r1;
    r0 = t140;
    r1 = t141;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t140 == 0) goto L_2d13d8;
    return sub_326C6C(r0, r4, r5);
L_2d1ec8:
    t142 = (u32)sub_320C24(0x368, 0, 0, r3);
    t143 = xr.r1;
    r0 = t142;
    r1 = t143;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t142 == 0) goto L_2d13d8;
    t144 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t144 + 0x364) = r5;
    r1 = 0x4c9498;
    r0 = t144;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1c80;
L_2d1ef0:
    t145 = (u32)sub_320C24(0x360, 0, 0, r3);
    t146 = xr.r1;
    r0 = t145;
    r1 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t145 == 0) goto L_2d13d8;
    t147 = (u32)sub_2E804C(r0, r4);
    r1 = 0x4c90b4;
    r0 = t147;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2d1e50;
L_2d1f18:
    t148 = (u32)sub_320C24(0x414, 0, 0, r3);
    t149 = xr.r1;
    r0 = t148;
    r1 = t149;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t148 == 0) goto L_2d13d8;
    t150 = (u32)sub_2E804C(r0, r4);
    *G<u32>(t150) = 0x4c88d8;
    *G<u32>(t150 + 0x35c) = r5;
    *G<u32>(t150 + 0x378) = 0;
    *G<u32>(t150 + 0x38c) = 0x4c92d8;
    *G<u32>(t150 + 0x390) = 0;
    *G<u32>(t150 + 0x3b4) = 0x4c92d8;
    *G<u32>(t150 + 0x3b8) = 0;
    *G<u32>(t150 + 0x408) = 0;
    *G<u32>(t150 + 0x400) = 0x4c7618;
    *G<u32>(t150 + 0x40c) = 0;
    return t150;
L_2d1f88:
    t151 = (u32)sub_320C24(0x410, 0, 0, r3);
    t152 = xr.r1;
    r0 = t151;
    r1 = t152;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t151 == 0) goto L_2d13d8;
    return sub_1AFE98(r0, r4, r5);
L_2d1fb0:
    t153 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t154 = xr.r1;
    r5 = r1 & 0xff;
    r0 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = t154;
    if (t153 == 0) goto L_2d13d8;
    return sub_1B08F8(r0, r4, r5);
L_2d1fdc:
    t155 = (u32)sub_320C24(0x388, 0, 0, r3);
    t156 = xr.r1;
    r0 = t155;
    r1 = t156;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t155 == 0) goto L_2d13d8;
    return sub_3264D4(r0, r4, r5);
L_2d2004:
    t157 = (u32)sub_320C24(0x39c, 0, 0, r3);
    t158 = xr.r1;
    r0 = t157;
    r1 = t158;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t157 == 0) goto L_2d13d8;
    return sub_1DC528(r0, r4, r5);
L_2d20ac:
    t159 = (u32)sub_320C24(0x370, 0, 0, r3);
    t160 = xr.r1;
    r0 = t159;
    r1 = t160;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t159 == 0) goto L_2d13d8;
    return sub_1DC848(r0, r4, r5);
L_2d20d4:
    t161 = (u32)sub_320C24(0x374, 0, 0, r3);
    t162 = xr.r1;
    r0 = t161;
    r1 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t161 == 0) goto L_2d13d8;
    return sub_202060(r0, r4);
L_2d20f8:
    t163 = (u32)sub_320C24(0x378, 0, 0, r3);
    t164 = xr.r1;
    r0 = t163;
    r1 = t164;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t163 == 0) goto L_2d13d8;
    return sub_1978D8(r0, r4);
L_2d211c:
    t165 = (u32)sub_320C24(0x6f0, 0, 0, r3);
    t166 = xr.r1;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 == 0) goto L_2d13d8;
    return sub_25BBDC(r0, r4);
L_2d2140:
    t167 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t168 = xr.r1;
    r0 = t167;
    r1 = t168;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t167 == 0) goto L_2d13d8;
    return sub_222900(r0, r4);
L_2d2164:
    t169 = (u32)sub_320C24(0x3fc, 0, 0, r3);
    t170 = xr.r1;
    r0 = t169;
    r1 = t170;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t169 == 0) goto L_2d13d8;
    return sub_225298(r0, r4);
L_2d2188:
    t171 = (u32)sub_320C24(0x53c, 0, 0, r3);
    t172 = xr.r1;
    r0 = t171;
    r1 = t172;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t171 == 0) goto L_2d13d8;
    return sub_25E4AC(r0, r4);
L_2d21ac:
    t173 = (u32)sub_320C24(0x3b4, 0, 0, r3);
    t174 = xr.r1;
    r0 = t173;
    r1 = t174;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 == 0) goto L_2d13d8;
    return sub_23A37C(r0, r4);
L_2d21d0:
    t175 = (u32)sub_320C24(0x378, 0, 0, r3);
    t176 = xr.r1;
    r0 = t175;
    r1 = t176;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t175 == 0) goto L_2d13d8;
    return sub_1D970C(r0, r4, ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : r2)));
L_2d2200:
    t177 = (u32)sub_320C24(0x37c, 0, 0, r3);
    t178 = xr.r1;
    r0 = t177;
    r1 = t178;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t177 == 0) goto L_2d13d8;
    return sub_32AA78(r0, r4);
L_2d2224:
    t179 = (u32)sub_320C24(0x3c0, 0, 0, r3);
    t180 = xr.r1;
    r0 = t179;
    r1 = t180;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t179 == 0) goto L_2d13d8;
    return sub_328920(r0, r4);
L_2d2248:
    t181 = (u32)sub_320C24(0x3c4, 0, 0, r3);
    t182 = xr.r1;
    r0 = t181;
    r1 = t182;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t181 == 0) goto L_2d13d8;
    return sub_210BE8(r0, r4);
L_2d226c:
    t183 = (u32)sub_320C24(0x38c, 0, 0, r3);
    t184 = xr.r1;
    r0 = t183;
    r1 = t184;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t183 == 0) goto L_2d13d8;
    return sub_2019D4(r0, r4, r5);
L_2d2294:
    t185 = (u32)sub_320C24(0x3bc, 0, 0, r3);
    t186 = xr.r1;
    r0 = t185;
    r1 = t186;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t185 == 0) goto L_2d13d8;
    return sub_32D774(r0, r4, r5);
L_2d22bc:
    t187 = (u32)sub_320C24(0x3e4, 0, 0, r3);
    t188 = xr.r1;
    r0 = t187;
    r1 = t188;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t187 == 0) goto L_2d13d8;
    return sub_1EC868(r0, r4);
L_2d22e0:
    t189 = (u32)sub_320C24(0x36c, 0, 0, r3);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 == 0) goto L_2d13d8;
    return sub_1ED5F8(r0, r4);
L_2d2304:
    t191 = (u32)sub_320C24(0x4c0, 0, 0, r3);
    t192 = xr.r1;
    r0 = t191;
    r1 = t192;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t191 == 0) goto L_2d13d8;
    return sub_220490(r0, r4);
L_2d2328:
    t193 = (u32)sub_320C24(0x5d8, 0, 0, r3);
    t194 = xr.r1;
    r0 = t193;
    r1 = t194;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t193 == 0) goto L_2d13d8;
    return sub_242E64(r0, r4, r5);
L_2d2350:
    t195 = (u32)sub_320C24(0x370, 0, 0, r3);
    t196 = xr.r1;
    r0 = t195;
    r1 = t196;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t195 == 0) goto L_2d13d8;
    return sub_238568(r0, r4);
L_2d2374:
    t197 = (u32)sub_320C24(0x360, 0, 0, r3);
    t198 = xr.r1;
    r0 = t197;
    r1 = t198;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t197 == 0) goto L_2d13d8;
    return sub_32A15C(r0, r4);
L_2d2398:
    t199 = (u32)sub_320C24(0x370, 0, 0, r3);
    t200 = xr.r1;
    r0 = t199;
    r1 = t200;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t199 == 0) goto L_2d13d8;
    return sub_1EA5E0(r0, r4);
L_2d23bc:
    t201 = (u32)sub_320C24(0x38c, 0, 0, r3);
    t202 = xr.r1;
    r0 = t201;
    r1 = t202;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t201 == 0) goto L_2d13d8;
    return sub_2437A8(r0, r4);
L_2d23e0:
    t203 = (u32)sub_320C24(0x3b0, 0, 0, r3);
    t204 = xr.r1;
    r0 = t203;
    r1 = t204;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t203 == 0) goto L_2d13d8;
    return sub_25F444(r0, r4, r5);
L_2d2408:
    t205 = (u32)sub_320C24(0x374, 0, 0, r3);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 0) goto L_2d13d8;
    *G<u32>(fr + 0) = 1;
    t207 = (u32)sub_3299C4(r0, r4, r5, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t207;
L_2d243c:
    t208 = (u32)sub_320C24(0x3a0, 0, 0, r3);
    t209 = xr.r1;
    r0 = t208;
    r1 = t209;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t208 == 0) goto L_2d13d8;
    return sub_22703C(r0, r4);
L_2d2460:
    t210 = (u32)sub_320C24(0x980, 0, 0, r3);
    t211 = xr.r1;
    r0 = t210;
    r1 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t210 == 0) goto L_2d13d8;
    return sub_225CAC(r0, r4);
L_2d2484:
    t212 = (u32)sub_320C24(0x3f8, 0, 0, r3);
    t213 = xr.r1;
    r0 = t212;
    r1 = t213;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t212 == 0) goto L_2d13d8;
    return sub_1D89B4(r0, r4);
L_2d24a8:
    t214 = (u32)sub_320C24(0x464, 0, 0, r3);
    t215 = xr.r1;
    r0 = t214;
    r1 = t215;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t214 == 0) goto L_2d13d8;
    return sub_23A708(r0, r4);
L_2d24cc:
    t216 = (u32)sub_320C24(0x520, 0, 0, r3);
    t217 = xr.r1;
    r0 = t216;
    r1 = t217;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t216 == 0) goto L_2d13d8;
    return sub_1B3598(r0, r4);
L_2d24f0:
    t218 = (u32)sub_320C24(0x374, 0, 0, r3);
    t219 = xr.r1;
    r0 = t218;
    r1 = t219;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t218 == 0) goto L_2d13d8;
    return sub_1CBB00(r0, r4);
L_2d2514:
    t220 = (u32)sub_320C24(0x35c, 0, 0, r3);
    t221 = xr.r1;
    r0 = t220;
    r1 = t221;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t220 == 0) goto L_2d13d8;
    return sub_2E804C(r0, r4);
L_2d2538:
    t222 = (u32)sub_320C24(0x408, 0, 0, r3);
    t223 = xr.r1;
    r0 = t222;
    r1 = t223;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t222 == 0) goto L_2d13d8;
    return sub_21215C(r0, r4, r5);
L_2d2560:
    return 0;
}

// 0x2f8444: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2CC718, sub_30616C, sub_306590, sub_307ADC, sub_308494, sub_308EA4, sub_30A218
GFUNC(0x2f8444, u32, sub_2F8444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t12{}, t120{}, t122{}, t124{}, t126{}, t128{}, t13{}, t130{}, t132{}, t134{}, t136{}, t138{}, t14{}, t140{}, t142{}, t144{}, t146{}, t148{}, t15{}, t150{}, t152{}, t154{}, t156{}, t158{}, t16{}, t160{}, t162{}, t164{}, t166{}, t168{}, t17{}, t170{}, t172{}, t174{}, t176{}, t178{}, t18{}, t180{}, t182{}, t184{}, t186{}, t188{}, t19{}, t190{}, t192{}, t194{}, t196{}, t198{}, t2{}, t20{}, t200{}, t202{}, t204{}, t206{}, t208{}, t21{}, t210{}, t212{}, t214{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t232{}, t233{}, t235{}, t236{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    r4 = r2;
    switch (r1) {
        case 0: goto L_2f9588;
        case 1: goto L_2f8730;
        case 2: goto L_2f8748;
        case 3: goto L_2f8760;
        case 4: goto L_2f8778;
        case 5: goto L_2f8790;
        case 6: goto L_2f87a8;
        case 7: goto L_2f87c0;
        case 8: goto L_2f87d8;
        case 9: goto L_2f87f0;
        case 10: goto L_2f8808;
        case 11: goto L_2f8820;
        case 12: goto L_2f8838;
        case 13: goto L_2f8850;
        case 14: goto L_2f8868;
        case 15: goto L_2f8880;
        case 16: goto L_2f8898;
        case 17: goto L_2f88b0;
        case 18: goto L_2f88c8;
        case 19: goto L_2f88e0;
        case 20: goto L_2f88f8;
        case 21: goto L_2f8910;
        case 22: goto L_2f8928;
        case 23: goto L_2f8940;
        case 24: goto L_2f8958;
        case 25: goto L_2f8970;
        case 26: goto L_2f8988;
        case 27: goto L_2f89a0;
        case 28: goto L_2f89b8;
        case 29: goto L_2f89d0;
        case 30: goto L_2f89e8;
        case 31: goto L_2f8a00;
        case 32: goto L_2f8a18;
        case 33: goto L_2f8a30;
        case 34: goto L_2f8a48;
        case 35: goto L_2f8a60;
        case 36: goto L_2f8a78;
        case 37: goto L_2f8a90;
        case 38: goto L_2f8aa8;
        case 39: goto L_2f8ac0;
        case 40: goto L_2f8ad8;
        case 41: goto L_2f8af0;
        case 42: goto L_2f8b08;
        case 43: goto L_2f8b20;
        case 44: goto L_2f8b38;
        case 45: goto L_2f8b50;
        case 46: goto L_2f8b68;
        case 47: goto L_2f8b80;
        case 48: goto L_2f8b98;
        case 49: goto L_2f8bb0;
        case 50: goto L_2f8bc8;
        case 51: goto L_2f8be0;
        case 52: goto L_2f8bf8;
        case 53: goto L_2f8c10;
        case 54: goto L_2f8c28;
        case 55: goto L_2f8c40;
        case 56: goto L_2f8c58;
        case 57: goto L_2f8c64;
        case 58: goto L_2f8c78;
        case 59: goto L_2f8c88;
        case 60: goto L_2f8c9c;
        case 61: goto L_2f8cac;
        case 62: goto L_2f8cc0;
        case 63: goto L_2f8cd0;
        case 64: goto L_2f8ce4;
        case 65: goto L_2f8cf4;
        case 66: goto L_2f8d08;
        case 67: goto L_2f8d18;
        case 68: goto L_2f8d2c;
        case 69: goto L_2f8d3c;
        case 70: goto L_2f8d50;
        case 71: goto L_2f8d60;
        case 72: goto L_2f8d74;
        case 73: goto L_2f8d84;
        case 74: goto L_2f8d98;
        case 75: goto L_2f8da8;
        case 76: goto L_2f8dbc;
        case 77: goto L_2f8dcc;
        case 78: goto L_2f8de0;
        case 79: goto L_2f8df0;
        case 80: goto L_2f8e04;
        case 81: goto L_2f8e14;
        case 82: goto L_2f8e28;
        case 83: goto L_2f8e38;
        case 84: goto L_2f8e4c;
        case 85: goto L_2f8e5c;
        case 86: goto L_2f8e70;
        case 87: goto L_2f8e80;
        case 88: goto L_2f8e94;
        case 89: goto L_2f8ea4;
        case 90: goto L_2f8eb8;
        case 91: goto L_2f8ec8;
        case 92: goto L_2f8edc;
        case 93: goto L_2f8eec;
        case 94: goto L_2f8f00;
        case 95: goto L_2f8f10;
        case 96: goto L_2f8f24;
        case 97: goto L_2f8f34;
        case 98: goto L_2f8f48;
        case 99: goto L_2f8f58;
        case 100: goto L_2f8f6c;
        case 101: goto L_2f8f7c;
        case 102: goto L_2f8f90;
        case 103: goto L_2f8fa0;
        case 104: goto L_2f8fb4;
        case 105: goto L_2f8fc4;
        case 106: goto L_2f8fd8;
        case 107: goto L_2f8fe8;
        case 108: goto L_2f8ffc;
        case 109: goto L_2f900c;
        case 110: goto L_2f9020;
        case 111: goto L_2f9030;
        case 112: goto L_2f9044;
        case 113: goto L_2f9054;
        case 114: goto L_2f9068;
        case 115: goto L_2f9078;
        case 116: goto L_2f908c;
        case 117: goto L_2f909c;
        case 118: goto L_2f90b0;
        case 119: goto L_2f90c0;
        case 120: goto L_2f90d4;
        case 121: goto L_2f90e4;
        case 122: goto L_2f90f8;
        case 123: goto L_2f9108;
        case 124: goto L_2f911c;
        case 125: goto L_2f912c;
        case 126: goto L_2f9140;
        case 127: goto L_2f9150;
        case 128: goto L_2f9164;
        case 129: goto L_2f9174;
        case 130: goto L_2f9188;
        case 131: goto L_2f9198;
        case 132: goto L_2f91ac;
        case 133: goto L_2f91bc;
        case 134: goto L_2f91d0;
        case 135: goto L_2f91e0;
        case 136: goto L_2f91f4;
        case 137: goto L_2f9204;
        case 138: goto L_2f9218;
        case 139: goto L_2f9228;
        case 140: goto L_2f923c;
        case 141: goto L_2f924c;
        case 142: goto L_2f9260;
        case 143: goto L_2f9270;
        case 144: goto L_2f9284;
        case 145: goto L_2f9294;
        case 146: goto L_2f92a8;
        case 147: goto L_2f92b8;
        case 148: goto L_2f92cc;
        case 149: goto L_2f92dc;
        case 150: goto L_2f92f0;
        case 151: goto L_2f9300;
        case 152: goto L_2f9314;
        case 153: goto L_2f9324;
        case 154: goto L_2f9338;
        case 155: goto L_2f9348;
        case 156: goto L_2f935c;
        case 157: goto L_2f936c;
        case 158: goto L_2f9380;
        case 159: goto L_2f9390;
        case 160: goto L_2f93a4;
        case 161: goto L_2f93b4;
        case 162: goto L_2f93c8;
        case 163: goto L_2f93d8;
        case 164: goto L_2f93ec;
        case 165: goto L_2f93fc;
        case 166: goto L_2f940c;
        case 167: goto L_2f9424;
        case 168: goto L_2f943c;
        case 169: goto L_2f9454;
        case 170: goto L_2f946c;
        case 171: goto L_2f9484;
        case 172: goto L_2f949c;
        case 173: goto L_2f94a8;
        case 174: goto L_2f94bc;
        case 175: goto L_2f94d4;
        case 176: goto L_2f94ec;
        case 177: goto L_2f9504;
        case 178: goto L_2f951c;
        case 179: goto L_2f9534;
        case 180: goto L_2f954c;
        case 181: goto L_2f956c;
    }
    goto L_2f9588;
L_2f8730:
    t1 = (u32)sub_308494(0x34);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8748:
    t3 = (u32)sub_308494(0x35);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8760:
    t5 = (u32)sub_308494(0x13);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8778:
    t7 = (u32)sub_308494(0x14);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8790:
    t9 = (u32)sub_308494(0x15);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87a8:
    t11 = (u32)sub_308494(0x16);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87c0:
    t13 = (u32)sub_308494(0x17);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87d8:
    t15 = (u32)sub_308494(0x18);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87f0:
    t17 = (u32)sub_308494(0x19);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8808:
    t19 = (u32)sub_308494(0x1a);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8820:
    t21 = (u32)sub_308494(0x1b);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8838:
    t23 = (u32)sub_308494(0x1c);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8850:
    t25 = (u32)sub_308494(0x1d);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8868:
    t27 = (u32)sub_308494(0x1e);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8880:
    t29 = (u32)sub_308494(0x1f);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8898:
    t31 = (u32)sub_308494(0x20);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88b0:
    t33 = (u32)sub_308494(0x21);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88c8:
    t35 = (u32)sub_308494(0x22);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88e0:
    t37 = (u32)sub_308494(0x23);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88f8:
    t39 = (u32)sub_308494(0x24);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8910:
    t41 = (u32)sub_308494(0x26);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8928:
    t43 = (u32)sub_308494(0x27);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8940:
    t45 = (u32)sub_308494(0x28);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8958:
    t47 = (u32)sub_308494(1);
    t48 = xr.r1;
    r0 = t47;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8970:
    t49 = (u32)sub_308494(2);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8988:
    t51 = (u32)sub_308494(3);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89a0:
    t53 = (u32)sub_308494(4);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89b8:
    t55 = (u32)sub_308494(5);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89d0:
    t57 = (u32)sub_308494(6);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89e8:
    t59 = (u32)sub_308494(7);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a00:
    t61 = (u32)sub_308494(8);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a18:
    t63 = (u32)sub_308494(9);
    t64 = xr.r1;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a30:
    t65 = (u32)sub_308494(0xa);
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t65 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a48:
    t67 = (u32)sub_308494(0xf);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a60:
    t69 = (u32)sub_308494(0x10);
    t70 = xr.r1;
    r0 = t69;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a78:
    t71 = (u32)sub_308494(0x11);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a90:
    t73 = (u32)sub_308494(0x12);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8aa8:
    t75 = (u32)sub_308494(0xb);
    t76 = xr.r1;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8ac0:
    t77 = (u32)sub_308494(0xc);
    t78 = xr.r1;
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8ad8:
    t79 = (u32)sub_308494(0xd);
    t80 = xr.r1;
    r0 = t79;
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8af0:
    t81 = (u32)sub_308494(0xe);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b08:
    t83 = (u32)sub_308494(0x29);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b20:
    t85 = (u32)sub_308494(0x2a);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b38:
    t87 = (u32)sub_308494(0x2b);
    t88 = xr.r1;
    r0 = t87;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t87 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b50:
    t89 = (u32)sub_308494(0x2c);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t89 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b68:
    t91 = (u32)sub_308494(0x2d);
    t92 = xr.r1;
    r0 = t91;
    r1 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b80:
    t93 = (u32)sub_308494(0x2e);
    t94 = xr.r1;
    r0 = t93;
    r1 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t93 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b98:
    t95 = (u32)sub_308494(0x2f);
    t96 = xr.r1;
    r0 = t95;
    r1 = t96;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bb0:
    t97 = (u32)sub_308494(0x30);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t97 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bc8:
    t99 = (u32)sub_308494(0x31);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8be0:
    t101 = (u32)sub_308494(0x32);
    t102 = xr.r1;
    r0 = t101;
    r1 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t101 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bf8:
    t103 = (u32)sub_308494(0x33);
    t104 = xr.r1;
    r0 = t103;
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c10:
    t105 = (u32)sub_308494(0x38);
    t106 = xr.r1;
    r0 = t105;
    r1 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c28:
    t107 = (u32)sub_308494(0x39);
    t108 = xr.r1;
    r0 = t107;
    r1 = t108;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c40:
    t109 = (u32)sub_307ADC(r0);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t109 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c58:
    return sub_306590((u32)(u16)r2);
L_2f8c64:
    t111 = (u32)sub_306590((u32)(u16)r2);
    r0 = t111;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f8c78:
    return sub_308EA4(0x34, (u32)(u16)r2);
L_2f8c88:
    t112 = (u32)sub_308EA4(0x34, (u32)(u16)r2);
    t113 = xr.r1;
    r1 = t113;
    r0 = t112 ^ 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f8c98:
    return r0;
L_2f8c9c:
    return sub_308EA4(0x35, (u32)(u16)r2);
L_2f8cac:
    t114 = (u32)sub_308EA4(0x35, (u32)(u16)r2);
    return t114 ^ 1;
L_2f8cc0:
    return sub_308EA4(0x13, (u32)(u16)r2);
L_2f8cd0:
    t116 = (u32)sub_308EA4(0x13, (u32)(u16)r2);
    return t116 ^ 1;
L_2f8ce4:
    return sub_308EA4(0x14, (u32)(u16)r2);
L_2f8cf4:
    t118 = (u32)sub_308EA4(0x14, (u32)(u16)r2);
    return t118 ^ 1;
L_2f8d08:
    return sub_308EA4(0x15, (u32)(u16)r2);
L_2f8d18:
    t120 = (u32)sub_308EA4(0x15, (u32)(u16)r2);
    return t120 ^ 1;
L_2f8d2c:
    return sub_308EA4(0x16, (u32)(u16)r2);
L_2f8d3c:
    t122 = (u32)sub_308EA4(0x16, (u32)(u16)r2);
    return t122 ^ 1;
L_2f8d50:
    return sub_308EA4(0x17, (u32)(u16)r2);
L_2f8d60:
    t124 = (u32)sub_308EA4(0x17, (u32)(u16)r2);
    return t124 ^ 1;
L_2f8d74:
    return sub_308EA4(0x18, (u32)(u16)r2);
L_2f8d84:
    t126 = (u32)sub_308EA4(0x18, (u32)(u16)r2);
    return t126 ^ 1;
L_2f8d98:
    return sub_308EA4(0x19, (u32)(u16)r2);
L_2f8da8:
    t128 = (u32)sub_308EA4(0x19, (u32)(u16)r2);
    return t128 ^ 1;
L_2f8dbc:
    return sub_308EA4(0x1a, (u32)(u16)r2);
L_2f8dcc:
    t130 = (u32)sub_308EA4(0x1a, (u32)(u16)r2);
    return t130 ^ 1;
L_2f8de0:
    return sub_308EA4(0x1b, (u32)(u16)r2);
L_2f8df0:
    t132 = (u32)sub_308EA4(0x1b, (u32)(u16)r2);
    return t132 ^ 1;
L_2f8e04:
    return sub_308EA4(0x1c, (u32)(u16)r2);
L_2f8e14:
    t134 = (u32)sub_308EA4(0x1c, (u32)(u16)r2);
    return t134 ^ 1;
L_2f8e28:
    return sub_308EA4(0x1d, (u32)(u16)r2);
L_2f8e38:
    t136 = (u32)sub_308EA4(0x1d, (u32)(u16)r2);
    return t136 ^ 1;
L_2f8e4c:
    return sub_308EA4(0x1e, (u32)(u16)r2);
L_2f8e5c:
    t138 = (u32)sub_308EA4(0x1e, (u32)(u16)r2);
    return t138 ^ 1;
L_2f8e70:
    return sub_308EA4(0x1f, (u32)(u16)r2);
L_2f8e80:
    t140 = (u32)sub_308EA4(0x1f, (u32)(u16)r2);
    return t140 ^ 1;
L_2f8e94:
    return sub_308EA4(0x20, (u32)(u16)r2);
L_2f8ea4:
    t142 = (u32)sub_308EA4(0x20, (u32)(u16)r2);
    return t142 ^ 1;
L_2f8eb8:
    return sub_308EA4(0x21, (u32)(u16)r2);
L_2f8ec8:
    t144 = (u32)sub_308EA4(0x21, (u32)(u16)r2);
    return t144 ^ 1;
L_2f8edc:
    return sub_308EA4(0x22, (u32)(u16)r2);
L_2f8eec:
    t146 = (u32)sub_308EA4(0x22, (u32)(u16)r2);
    return t146 ^ 1;
L_2f8f00:
    return sub_308EA4(0x23, (u32)(u16)r2);
L_2f8f10:
    t148 = (u32)sub_308EA4(0x23, (u32)(u16)r2);
    return t148 ^ 1;
L_2f8f24:
    return sub_308EA4(0x24, (u32)(u16)r2);
L_2f8f34:
    t150 = (u32)sub_308EA4(0x24, (u32)(u16)r2);
    return t150 ^ 1;
L_2f8f48:
    return sub_308EA4(0x26, (u32)(u16)r2);
L_2f8f58:
    t152 = (u32)sub_308EA4(0x26, (u32)(u16)r2);
    return t152 ^ 1;
L_2f8f6c:
    return sub_308EA4(0x27, (u32)(u16)r2);
L_2f8f7c:
    t154 = (u32)sub_308EA4(0x27, (u32)(u16)r2);
    return t154 ^ 1;
L_2f8f90:
    return sub_308EA4(0x28, (u32)(u16)r2);
L_2f8fa0:
    t156 = (u32)sub_308EA4(0x28, (u32)(u16)r2);
    return t156 ^ 1;
L_2f8fb4:
    return sub_308EA4(1, (u32)(u16)r2);
L_2f8fc4:
    t158 = (u32)sub_308EA4(1, (u32)(u16)r2);
    return t158 ^ 1;
L_2f8fd8:
    return sub_308EA4(2, (u32)(u16)r2);
L_2f8fe8:
    t160 = (u32)sub_308EA4(2, (u32)(u16)r2);
    return t160 ^ 1;
L_2f8ffc:
    return sub_308EA4(3, (u32)(u16)r2);
L_2f900c:
    t162 = (u32)sub_308EA4(3, (u32)(u16)r2);
    return t162 ^ 1;
L_2f9020:
    return sub_308EA4(4, (u32)(u16)r2);
L_2f9030:
    t164 = (u32)sub_308EA4(4, (u32)(u16)r2);
    return t164 ^ 1;
L_2f9044:
    return sub_308EA4(5, (u32)(u16)r2);
L_2f9054:
    t166 = (u32)sub_308EA4(5, (u32)(u16)r2);
    return t166 ^ 1;
L_2f9068:
    return sub_308EA4(6, (u32)(u16)r2);
L_2f9078:
    t168 = (u32)sub_308EA4(6, (u32)(u16)r2);
    return t168 ^ 1;
L_2f908c:
    return sub_308EA4(7, (u32)(u16)r2);
L_2f909c:
    t170 = (u32)sub_308EA4(7, (u32)(u16)r2);
    return t170 ^ 1;
L_2f90b0:
    return sub_308EA4(8, (u32)(u16)r2);
L_2f90c0:
    t172 = (u32)sub_308EA4(8, (u32)(u16)r2);
    return t172 ^ 1;
L_2f90d4:
    return sub_308EA4(9, (u32)(u16)r2);
L_2f90e4:
    t174 = (u32)sub_308EA4(9, (u32)(u16)r2);
    return t174 ^ 1;
L_2f90f8:
    return sub_308EA4(0xa, (u32)(u16)r2);
L_2f9108:
    t176 = (u32)sub_308EA4(0xa, (u32)(u16)r2);
    return t176 ^ 1;
L_2f911c:
    return sub_308EA4(0xf, (u32)(u16)r2);
L_2f912c:
    t178 = (u32)sub_308EA4(0xf, (u32)(u16)r2);
    return t178 ^ 1;
L_2f9140:
    return sub_308EA4(0x10, (u32)(u16)r2);
L_2f9150:
    t180 = (u32)sub_308EA4(0x10, (u32)(u16)r2);
    return t180 ^ 1;
L_2f9164:
    return sub_308EA4(0x11, (u32)(u16)r2);
L_2f9174:
    t182 = (u32)sub_308EA4(0x11, (u32)(u16)r2);
    return t182 ^ 1;
L_2f9188:
    return sub_308EA4(0x12, (u32)(u16)r2);
L_2f9198:
    t184 = (u32)sub_308EA4(0x12, (u32)(u16)r2);
    return t184 ^ 1;
L_2f91ac:
    return sub_308EA4(0xb, (u32)(u16)r2);
L_2f91bc:
    t186 = (u32)sub_308EA4(0xb, (u32)(u16)r2);
    return t186 ^ 1;
L_2f91d0:
    return sub_308EA4(0xc, (u32)(u16)r2);
L_2f91e0:
    t188 = (u32)sub_308EA4(0xc, (u32)(u16)r2);
    return t188 ^ 1;
L_2f91f4:
    return sub_308EA4(0xd, (u32)(u16)r2);
L_2f9204:
    t190 = (u32)sub_308EA4(0xd, (u32)(u16)r2);
    return t190 ^ 1;
L_2f9218:
    return sub_308EA4(0xe, (u32)(u16)r2);
L_2f9228:
    t192 = (u32)sub_308EA4(0xe, (u32)(u16)r2);
    return t192 ^ 1;
L_2f923c:
    return sub_308EA4(0x29, (u32)(u16)r2);
L_2f924c:
    t194 = (u32)sub_308EA4(0x29, (u32)(u16)r2);
    return t194 ^ 1;
L_2f9260:
    return sub_308EA4(0x2a, (u32)(u16)r2);
L_2f9270:
    t196 = (u32)sub_308EA4(0x2a, (u32)(u16)r2);
    return t196 ^ 1;
L_2f9284:
    return sub_308EA4(0x2b, (u32)(u16)r2);
L_2f9294:
    t198 = (u32)sub_308EA4(0x2b, (u32)(u16)r2);
    return t198 ^ 1;
L_2f92a8:
    return sub_308EA4(0x2c, (u32)(u16)r2);
L_2f92b8:
    t200 = (u32)sub_308EA4(0x2c, (u32)(u16)r2);
    return t200 ^ 1;
L_2f92cc:
    return sub_308EA4(0x2d, (u32)(u16)r2);
L_2f92dc:
    t202 = (u32)sub_308EA4(0x2d, (u32)(u16)r2);
    return t202 ^ 1;
L_2f92f0:
    return sub_308EA4(0x2e, (u32)(u16)r2);
L_2f9300:
    t204 = (u32)sub_308EA4(0x2e, (u32)(u16)r2);
    return t204 ^ 1;
L_2f9314:
    return sub_308EA4(0x2f, (u32)(u16)r2);
L_2f9324:
    t206 = (u32)sub_308EA4(0x2f, (u32)(u16)r2);
    return t206 ^ 1;
L_2f9338:
    return sub_308EA4(0x30, (u32)(u16)r2);
L_2f9348:
    t208 = (u32)sub_308EA4(0x30, (u32)(u16)r2);
    return t208 ^ 1;
L_2f935c:
    return sub_308EA4(0x31, (u32)(u16)r2);
L_2f936c:
    t210 = (u32)sub_308EA4(0x31, (u32)(u16)r2);
    return t210 ^ 1;
L_2f9380:
    return sub_308EA4(0x32, (u32)(u16)r2);
L_2f9390:
    t212 = (u32)sub_308EA4(0x32, (u32)(u16)r2);
    return t212 ^ 1;
L_2f93a4:
    return sub_308EA4(0x33, (u32)(u16)r2);
L_2f93b4:
    t214 = (u32)sub_308EA4(0x33, (u32)(u16)r2);
    return t214 ^ 1;
L_2f93c8:
    return sub_308EA4(0x38, (u32)(u16)r2);
L_2f93d8:
    r1 = (u32)(u16)r2;
    r0 = 0x38;
    goto L_2f9404;
L_2f93e4:
    return r0 ^ 1;
L_2f93ec:
    return sub_308EA4(0x39, (u32)(u16)r2);
L_2f93fc:
    r1 = (u32)(u16)r2;
    r0 = 0x39;
L_2f9404:
    t216 = (u32)sub_308EA4(r0, r1);
    t217 = xr.r1;
    r0 = t216;
    r1 = t217;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f940c:
    t218 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t218;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t218 == 0) goto L_2f9590;
    goto L_2f9588;
L_2f9424:
    t219 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t219;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t219 == 1) goto L_2f8c98;
    goto L_2f9588;
L_2f943c:
    t220 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t220;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t220 == 2) goto L_2f9590;
    goto L_2f9588;
L_2f9454:
    t221 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t221;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t221 == 3) goto L_2f9590;
    goto L_2f9588;
L_2f946c:
    t222 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t222;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t222 == 4) goto L_2f9590;
    goto L_2f9588;
L_2f9484:
    t223 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t223;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t223 == 5) goto L_2f9590;
    goto L_2f9588;
L_2f949c:
    return sub_30616C((u32)(u16)r2);
L_2f94a8:
    t224 = (u32)sub_30616C((u32)(u16)r2);
    r0 = t224;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f94bc:
    t225 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t225;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t225 == 0) goto L_2f9590;
    goto L_2f9588;
L_2f94d4:
    t226 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t226;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t226 == 1) goto L_2f8c98;
    goto L_2f9588;
L_2f94ec:
    t227 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t227;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t227 == 2) goto L_2f9590;
    goto L_2f9588;
L_2f9504:
    t228 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t228;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t228 == 3) goto L_2f9590;
    goto L_2f9588;
L_2f951c:
    t229 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t229;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t229 == 4) goto L_2f9590;
    goto L_2f9588;
L_2f9534:
    t230 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t230;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t230 == 5) goto L_2f9590;
    goto L_2f9588;
L_2f954c:
    t232 = (u32)sub_26F0B4(*G<u32>(0x530640), r2);
    t233 = xr.r1;
    r0 = t232;
    r1 = t233;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t232 == 0) goto L_2f8c98;
    goto L_2f9590;
L_2f956c:
    t235 = (u32)sub_26F0B4(*G<u32>(0x530640), r2);
    t236 = xr.r1;
    r0 = t235;
    r1 = t236;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t235 == 0) goto L_2f9590;
L_2f9588:
    return 0;
L_2f9590:
    return 1;
}

// 0x15858c: machine-generated draft
// not decompiled yet: sub_305670, sub_305688, sub_305760, sub_305DA8, sub_307AA8, sub_307ADC, sub_307DD0, sub_308F88, sub_3091B4, sub_30921C, sub_309284, sub_309330, sub_309340, sub_309358, sub_30A1B4, sub_30A218, sub_30A6B4, sub_31B9F4, sub_320C24
GFUNC(0x15858c, u32, sub_15858C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 ix_15858c{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t120{}, t121{}, t123{}, t124{}, t125{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t145{}, t147{}, t148{}, t149{}, t15{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t187{}, t188{}, t189{}, t190{}, t192{}, t193{}, t195{}, t196{}, t197{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t217{}, t219{}, t22{}, t220{}, t221{}, t224{}, t225{}, t226{}, t227{}, t228{}, t23{}, t230{}, t231{}, t233{}, t234{}, t235{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t252{}, t253{}, t254{}, t255{}, t256{}, t258{}, t259{}, t26{}, t261{}, t262{}, t263{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t273{}, t274{}, t276{}, t277{}, t278{}, t28{}, t281{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t65{}, t66{}, t68{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t82{}, t84{}, t85{}, t86{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t127{}, t13{}, t151{}, t175{}, t199{}, t223{}, t237{}, t251{}, t265{}, t40{}, t64{}, t88{};
    const Frame fr(48);   // 48 bytes of locals
    ix_15858c = r0 - 0x10;
    r0 = r0 - 0x10;
    r4 = r1;
    switch (ix_15858c) {
        case 0: goto L_158b3c;
        case 1: goto L_158c64;
        case 2: goto L_158d88;
        case 3: goto L_158edc;
        case 4: goto L_159000;
        case 5: goto L_159040;
        case 6: goto L_1593cc;
        case 7: goto L_1593cc;
        case 8: goto L_159080;
        case 9: goto L_159120;
        case 10: goto L_1591d8;
        case 11: goto L_159278;
        case 12: goto L_15931c;
        case 13: goto L_1593cc;
        case 14: goto L_1593cc;
        case 15: goto L_1593cc;
        case 16: goto L_1593cc;
        case 17: goto L_1593cc;
        case 18: goto L_1593cc;
        case 19: goto L_1593cc;
        case 20: goto L_15860c;
        case 21: goto L_15874c;
        case 22: goto L_158874;
        case 23: goto L_1589b8;
    }
    goto L_1593cc;
L_15860c:
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_1593c0;
    t3 = (u32)sub_305760(r0, 0x24, r4);
    *G<u32>(t3) = 0x4cb1c4;
    t4 = (u32)sub_307ADC(0x3e);
    t5 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t5;
    r0 = t4;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    if (t4 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t7 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t9 = (u32)sub_309358(0x24);
        t10 = (u32)sub_309340(fr + 0, t9);
        t11 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t13 = xr.s1;
        t14 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t13, 0, 0, 0.0f, 0.0f);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t17 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t18 = *G<u32>(t17);
    r5 = 0x540948;
    r1 = 1;
    r0 = t18;
    r14 = 0;
    if (t18 == 5) goto L_1586f4;
    t20 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t21 = *G<u32>(t20);
    r0 = ((t21 != 2) ? 0x22 : t21);
    r1 = ((t21 != 2) ? 2 : 1);
    r14 = 0;
    if (t21 == 2) goto L_1586f4;
L_1586ec:
    t22 = (u32)sub_30A1B4(r0, r1);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_1586f4:
    t23 = (u32)sub_309358(0x28);
    t24 = (u32)sub_30A6B4(fr + 0, t23);
    t25 = (u32)sub_30A218(0x22);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 == 3) goto L_158adc;
L_158738:
    t26 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_15874c:
    t28 = (u32)sub_320C24(0x30, 0, 0, r3);
    t29 = xr.r1;
    r0 = t28;
    r1 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 == 0) goto L_1593c0;
    t30 = (u32)sub_305760(r0, 0x25, r4);
    *G<u32>(t30) = 0x4cb1e4;
    t31 = (u32)sub_307ADC(0x3e);
    t32 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t32;
    r0 = t31;
    r3 = 0;
    r14 = 0;
    r4 = t30;
    if (t31 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t34 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t36 = (u32)sub_309358(0x25);
        t37 = (u32)sub_309340(fr + 0, t36);
        t38 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t40 = xr.s1;
        t41 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t40, 0, 0, 0.0f, 0.0f);
        t42 = xr.r1;
        r0 = t41;
        r1 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t44 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t45 = *G<u32>(t44);
    r5 = 0x540948;
    r1 = 1;
    r0 = t45;
    r14 = 0;
    if (t45 != 5) {
        t47 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t48 = *G<u32>(t47);
        r0 = ((t48 != 2) ? 0x23 : t48);
        r1 = ((t48 != 2) ? 2 : 1);
        r14 = 0;
        if (t48 != 2) goto L_1586ec;
    }
    t49 = (u32)sub_309358(0x29);
    t50 = (u32)sub_30A6B4(fr + 0, t49);
    t51 = (u32)sub_30A218(0x23);
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
    goto L_158adc;
L_158874:
    t52 = (u32)sub_320C24(0x30, 0, 0, r3);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t52 == 0) goto L_1593c0;
    t54 = (u32)sub_305760(r0, 0x26, r4);
    *G<u32>(t54) = 0x4cb204;
    t55 = (u32)sub_307ADC(0x3e);
    t56 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t56;
    r0 = t55;
    r3 = 0;
    r14 = 0;
    r4 = t54;
    if (t55 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t58 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t60 = (u32)sub_309358(0x26);
        t61 = (u32)sub_309340(fr + 0, t60);
        t62 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t64 = xr.s1;
        t65 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t64, 0, 0, 0.0f, 0.0f);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t68 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t69 = *G<u32>(t68);
    r5 = 0x540948;
    r1 = 1;
    r0 = t69;
    r14 = 0;
    if (t69 != 5) {
        t71 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t72 = *G<u32>(t71);
        r0 = ((t72 != 2) ? 0x24 : t72);
        r1 = ((t72 != 2) ? 2 : 1);
        r14 = 0;
        if (t72 != 2) goto L_1586ec;
    }
    t73 = (u32)sub_309358(0x2a);
    t74 = (u32)sub_30A6B4(fr + 0, t73);
    t75 = (u32)sub_30A218(0x24);
    r0 = t75;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
    goto L_158adc;
L_1589b8:
    t76 = (u32)sub_320C24(0x30, 0, 0, r3);
    t77 = xr.r1;
    r0 = t76;
    r1 = t77;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t76 == 0) goto L_1593c0;
    t78 = (u32)sub_305760(r0, 0x27, r4);
    *G<u32>(t78) = 0x4cb224;
    t79 = (u32)sub_307ADC(0x3e);
    t80 = xr.r1;
    r5 = r4;
    r2 = 0;
    r1 = t80;
    r0 = t79;
    r3 = 0;
    r14 = 0;
    r4 = t78;
    if (t79 != 0) {
        *G<u8>(r5 + 0x80) = 1;
        t82 = (u32)sub_305688(*G<u32>(r5 + 0x3c), 0, 0, 0, 5.0f);
        t84 = (u32)sub_309358(0x27);
        t85 = (u32)sub_309340(fr + 0, t84);
        t86 = (u32)sub_30921C(fr + 0, 0x56, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
        t88 = xr.s1;
        t89 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t88, 0, 0, 0.0f, 0.0f);
        t90 = xr.r1;
        r0 = t89;
        r1 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1593bc;
    }
    t92 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t93 = *G<u32>(t92);
    r5 = 0x540948;
    r1 = 1;
    r0 = t93;
    r14 = 0;
    if (t93 != 5) {
        t95 = (u32)sub_305DA8(*G<u32>(r5), 1);
        t96 = *G<u32>(t95);
        r0 = ((t96 != 2) ? 0x25 : t96);
        r1 = ((t96 != 2) ? 2 : 1);
        r14 = 0;
        if (t96 != 2) goto L_1586ec;
    }
    t97 = (u32)sub_309358(0x2b);
    t98 = (u32)sub_30A6B4(fr + 0, t97);
    t99 = (u32)sub_30A218(0x25);
    r0 = t99;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_158af4;
    if (r0 == 1) goto L_158b0c;
    if (r0 == 2) goto L_158b24;
    if (r0 != 3) goto L_158738;
L_158adc:
    t100 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 4.71238899230957f);
    r0 = t100;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158af4:
    t101 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 0.0f);
    r0 = t101;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b0c:
    t102 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 1.5707963705062866f);
    r0 = t102;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b24:
    t103 = (u32)sub_3091B4(fr + 0, 0, r2, r3, 3.1415927410125732f);
    r0 = t103;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_158738;
L_158b3c:
    t104 = (u32)sub_320C24(0x30, 0, 0, r3);
    t105 = xr.r1;
    r0 = t104;
    r1 = t105;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t104 == 0) goto L_1593c0;
    t106 = (u32)sub_305760(r0, 0x10, r4);
    *G<u32>(t106) = 0x4cb244;
    t107 = (u32)sub_309330(t106 + 0x10);
    *G<float>(fr + 0) = -50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t108 = (u32)sub_31B9F4(t107, fr + 0, fr + 0xc);
    t109 = (u32)sub_307DD0(t106 + 0x10, fr + 0xc);
    t110 = (u32)sub_308F88(t106 + 0x10);
    t112 = (u32)sub_305670(0x10);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t112;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t106;
    if (t112 != 0) {
        t113 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t113);
        t115 = *G<u32>(t113 + 4);
        *G<u32>(r0 + 4) = t115;
        t116 = *G<u32>(t113 + 8);
        *G<u32>(r0 + 8) = t116;
        r5 = r0;
        r14 = 0;
        r2 = t115;
        r1 = t116;
        r0 = t113;
    }
    t117 = (u32)sub_307ADC(0x3c);
    t118 = xr.r1;
    r0 = t117;
    r1 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t117 != 0) goto L_1593bc;
    t120 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t121 = *G<u32>(t120);
    r5 = 0x540948;
    r1 = 1;
    r0 = t121;
    r14 = 0;
    if (t121 == 5) goto L_1593bc;
    t123 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t124 = *G<u32>(t123);
    r0 = t124;
    r1 = 1;
    r14 = 0;
    if (t124 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t125 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t127 = xr.s1;
    r0 = 0x10;
    f1 = t127;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158c64:
    t128 = (u32)sub_320C24(0x30, 0, 0, r3);
    t129 = xr.r1;
    r0 = t128;
    r1 = t129;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t128 == 0) goto L_1593c0;
    t130 = (u32)sub_305760(r0, 0x11, r4);
    *G<u32>(t130) = 0x4cb264;
    t131 = (u32)sub_309330(t130 + 0x10);
    *G<float>(fr + 0) = 50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t132 = (u32)sub_31B9F4(t131, fr + 0, fr + 0xc);
    t133 = (u32)sub_307DD0(t130 + 0x10, fr + 0xc);
    t134 = (u32)sub_308F88(t130 + 0x10);
    t136 = (u32)sub_305670(0x11);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t136;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t130;
    if (t136 != 0) {
        t137 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t137);
        t139 = *G<u32>(t137 + 4);
        *G<u32>(r0 + 4) = t139;
        t140 = *G<u32>(t137 + 8);
        *G<u32>(r0 + 8) = t140;
        r5 = r0;
        r14 = 0;
        r2 = t139;
        r1 = t140;
        r0 = t137;
    }
    t141 = (u32)sub_307ADC(0x3c);
    t142 = xr.r1;
    r0 = t141;
    r1 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t141 != 0) goto L_1593bc;
    t144 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t145 = *G<u32>(t144);
    r5 = 0x540948;
    r1 = 1;
    r0 = t145;
    r14 = 0;
    if (t145 == 5) goto L_1593bc;
    t147 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t148 = *G<u32>(t147);
    r0 = t148;
    r1 = 1;
    r14 = 0;
    if (t148 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t149 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t151 = xr.s1;
    r0 = 0x11;
    f1 = t151;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158d88:
    t152 = (u32)sub_320C24(0x30, 0, 0, r3);
    t153 = xr.r1;
    r0 = t152;
    r1 = t153;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t152 == 0) goto L_1593c0;
    t154 = (u32)sub_305760(r0, 0x12, r4);
    *G<u32>(t154) = 0x4cb284;
    t155 = (u32)sub_309330(t154 + 0x10);
    *G<float>(fr + 0) = -50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t156 = (u32)sub_31B9F4(t155, fr + 0, fr + 0xc);
    t157 = (u32)sub_307DD0(t154 + 0x10, fr + 0xc);
    t158 = (u32)sub_308F88(t154 + 0x10);
    t160 = (u32)sub_305670(0x12);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t160;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t154;
    if (t160 != 0) {
        t161 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t161);
        t163 = *G<u32>(t161 + 4);
        *G<u32>(r0 + 4) = t163;
        t164 = *G<u32>(t161 + 8);
        *G<u32>(r0 + 8) = t164;
        r5 = r0;
        r14 = 0;
        r2 = t163;
        r1 = t164;
        r0 = t161;
    }
    t165 = (u32)sub_307ADC(0x3c);
    t166 = xr.r1;
    r0 = t165;
    r1 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t165 != 0) goto L_1593bc;
    t168 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t169 = *G<u32>(t168);
    r5 = 0x540948;
    r1 = 1;
    r0 = t169;
    r14 = 0;
    if (t169 == 5) goto L_1593bc;
    r1 = 1;
    goto L_158e9c;
L_158e9c:
    t171 = (u32)sub_305DA8(*G<u32>(r5), r1);
    t172 = *G<u32>(t171);
    r0 = t172;
    r14 = 0;
    if (t172 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t173 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t175 = xr.s1;
    r0 = 0x12;
    f1 = t175;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_158edc:
    t176 = (u32)sub_320C24(0x30, 0, 0, r3);
    t177 = xr.r1;
    r0 = t176;
    r1 = t177;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t176 == 0) goto L_1593c0;
    t178 = (u32)sub_305760(r0, 0x13, r4);
    *G<u32>(t178) = 0x4cb2a4;
    t179 = (u32)sub_309330(t178 + 0x10);
    *G<float>(fr + 0) = 50.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 50.0f;
    t180 = (u32)sub_31B9F4(t179, fr + 0, fr + 0xc);
    t181 = (u32)sub_307DD0(t178 + 0x10, fr + 0xc);
    t182 = (u32)sub_308F88(t178 + 0x10);
    t184 = (u32)sub_305670(0x13);
    r6 = r4;
    r2 = 0;
    r1 = 0;
    r0 = t184;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0xc;
    f16 = 0.0f;
    r4 = t178;
    if (t184 != 0) {
        t185 = (u32)sub_309330(r4 + 0x10);
        *G<u32>(r0) = *G<u32>(t185);
        t187 = *G<u32>(t185 + 4);
        *G<u32>(r0 + 4) = t187;
        t188 = *G<u32>(t185 + 8);
        *G<u32>(r0 + 8) = t188;
        r5 = r0;
        r14 = 0;
        r2 = t187;
        r1 = t188;
        r0 = t185;
    }
    t189 = (u32)sub_307ADC(0x3c);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 != 0) goto L_1593bc;
    t192 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t193 = *G<u32>(t192);
    r5 = 0x540948;
    r1 = 1;
    r0 = t193;
    r14 = 0;
    if (t193 == 5) goto L_1593bc;
    t195 = (u32)sub_305DA8(*G<u32>(r5), 1);
    t196 = *G<u32>(t195);
    r0 = t196;
    r1 = 1;
    r14 = 0;
    if (t196 == 2) goto L_1593bc;
    *G<u8>(r6 + 0x80) = 0;
    t197 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, f16, 0, 0, f2, f3);
    t199 = xr.s1;
    r0 = 0x13;
    f1 = t199;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159000:
    t200 = (u32)sub_320C24(0x30, 0, 0, r3);
    t201 = xr.r1;
    r0 = t200;
    r1 = t201;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t200 == 0) goto L_1593c0;
    t202 = (u32)sub_305760(r0, 0x14, r4);
    *G<u32>(t202) = 0x4cb2c4;
    t203 = (u32)sub_307ADC(1);
    t204 = xr.r1;
    r2 = 0;
    r1 = t204;
    r0 = t203;
    r3 = 0;
    r14 = 0;
    r4 = t202;
    goto L_1593bc;
L_159040:
    t205 = (u32)sub_320C24(0x30, 0, 0, r3);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 == 0) goto L_1593c0;
    t207 = (u32)sub_305760(r0, 0x15, r4);
    *G<u32>(t207) = 0x4cb2e4;
    t208 = (u32)sub_307ADC(1);
    t209 = xr.r1;
    r2 = 0;
    r1 = t209;
    r0 = t208;
    r3 = 0;
    r14 = 0;
    r4 = t207;
    goto L_1593bc;
L_159080:
    t210 = (u32)sub_320C24(0x30, 0, 0, r3);
    t211 = xr.r1;
    r0 = t210;
    r1 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t210 != 0) ? r4 : r5);
    if (t210 == 0) goto L_1593c0;
    t212 = (u32)sub_305760(r0, 0x18, r4);
    *G<u32>(t212) = 0x4cb304;
    t213 = (u32)sub_307ADC(3);
    t214 = xr.r1;
    r2 = 0;
    r1 = t214;
    r0 = t213;
    r3 = 0;
    r14 = 0;
    r4 = t212;
    if (t213 != 0) goto L_1593bc;
    t216 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t217 = *G<u32>(t216);
    r6 = 0x540948;
    r1 = 1;
    r0 = t217;
    r14 = 0;
    if (t217 == 5) goto L_1593bc;
    t219 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t220 = *G<u32>(t219);
    r0 = t220;
    r1 = 1;
    r14 = 0;
    if (t220 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t221 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t223 = xr.s1;
    r0 = 0x18;
    r2 = 0;
    f1 = t223;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159120:
    t224 = (u32)sub_320C24(0x30, 0, 0, r3);
    t225 = xr.r1;
    r0 = t224;
    r1 = t225;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t224 != 0) ? r4 : r5);
    if (t224 == 0) goto L_1593c0;
    t226 = (u32)sub_305760(r0, 0x19, r4);
    *G<u32>(t226) = 0x4cb324;
    t227 = (u32)sub_307ADC(3);
    t228 = xr.r1;
    r2 = 0;
    r1 = t228;
    r0 = t227;
    r3 = 0;
    r14 = 0;
    r4 = t226;
    if (t227 != 0) goto L_1593bc;
    t230 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t231 = *G<u32>(t230);
    r6 = 0x540948;
    r1 = 1;
    r0 = t231;
    r14 = 0;
    if (t231 == 5) goto L_1593bc;
    t233 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t234 = *G<u32>(t233);
    r0 = t234;
    r1 = 1;
    r14 = 0;
    if (t234 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t235 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t237 = xr.s1;
    r0 = 0x19;
    r2 = 0;
    f1 = t237;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_1591d8:
    t238 = (u32)sub_320C24(0x30, 0, 0, r3);
    t239 = xr.r1;
    r0 = t238;
    r1 = t239;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t238 != 0) ? r4 : r5);
    if (t238 == 0) goto L_1593c0;
    t240 = (u32)sub_305760(r0, 0x1a, r4);
    *G<u32>(t240) = 0x4cb344;
    t241 = (u32)sub_307ADC(3);
    t242 = xr.r1;
    r2 = 0;
    r1 = t242;
    r0 = t241;
    r3 = 0;
    r14 = 0;
    r4 = t240;
    if (t241 != 0) goto L_1593bc;
    t244 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t245 = *G<u32>(t244);
    r6 = 0x540948;
    r1 = 1;
    r0 = t245;
    r14 = 0;
    if (t245 == 5) goto L_1593bc;
    t247 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t248 = *G<u32>(t247);
    r0 = t248;
    r1 = 1;
    r14 = 0;
    if (t248 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t249 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t251 = xr.s1;
    r0 = 0x1a;
    r2 = 0;
    f1 = t251;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_159314;
L_159278:
    t252 = (u32)sub_320C24(0x30, 0, 0, r3);
    t253 = xr.r1;
    r0 = t252;
    r1 = t253;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t252 != 0) ? r4 : r5);
    if (t252 == 0) goto L_1593c0;
    t254 = (u32)sub_305760(r0, 0x1b, r4);
    *G<u32>(t254) = 0x4cb364;
    t255 = (u32)sub_307ADC(3);
    t256 = xr.r1;
    r2 = 0;
    r1 = t256;
    r0 = t255;
    r3 = 0;
    r14 = 0;
    r4 = t254;
    if (t255 != 0) goto L_1593bc;
    t258 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
    t259 = *G<u32>(t258);
    r6 = 0x540948;
    r1 = 1;
    r0 = t259;
    r14 = 0;
    if (t259 == 5) goto L_1593bc;
    t261 = (u32)sub_305DA8(*G<u32>(r6), 1);
    t262 = *G<u32>(t261);
    r0 = t262;
    r1 = 1;
    r14 = 0;
    if (t262 == 2) goto L_1593bc;
    *G<u8>(r5 + 0x80) = 0;
    t263 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t265 = xr.s1;
    r0 = 0x1b;
    r2 = 0;
    f1 = t265;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_159314:
    t266 = (u32)sub_307AA8(r0, r1);
    r0 = t266;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1593bc;
L_15931c:
    t267 = (u32)sub_320C24(0x30, 0, 0, r3);
    t268 = xr.r1;
    r0 = t267;
    r1 = t268;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t267 != 0) ? r4 : r5);
    if (t267 == 0) goto L_1593c0;
    t269 = (u32)sub_305760(r0, 0x1c, r4);
    *G<u32>(t269) = 0x4cb384;
    t270 = (u32)sub_307ADC(3);
    t271 = xr.r1;
    r2 = 0;
    r1 = t271;
    r0 = t270;
    r3 = 0;
    r14 = 0;
    r4 = t269;
    if (t270 == 0) {
        t273 = (u32)sub_305DA8(*G<u32>(0x540948), 1);
        t274 = *G<u32>(t273);
        r6 = 0x540948;
        r1 = 1;
        r0 = t274;
        r14 = 0;
        if (t274 != 5) {
            t276 = (u32)sub_305DA8(*G<u32>(r6), 1);
            t277 = *G<u32>(t276);
            r0 = t277;
            r1 = 1;
            r14 = 0;
            if (t277 != 2) {
                *G<u8>(r5 + 0x80) = 0;
                t278 = (u32)sub_30921C(r4 + 0x10, 0x54, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
                t281 = (u32)sub_307AA8(0x1c, 0);
                r0 = t281;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_1593bc:
    r0 = r4;
L_1593c0:
    return r0;
L_1593cc:
    return 0;
}

// 0x418e24: machine-generated draft
// not decompiled yet: sub_267ED8, sub_27E470, sub_27E500, sub_27F0C0, sub_321E1C, sub_3B9FA8, sub_3BA18C, sub_3BA23C, sub_3BA388, sub_3BA6CC, sub_3BD77C, sub_3BDB38
GFUNC(0x418e24, u32, sub_418E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 ix_418f58{}, ix_418fac{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t8{}, t9{};
    bool cnd_41904c{}, cnd_41925c{}, cnd_4193b0{}, cnd_419424{};
    u32 fl_418e48a{}, fl_418e48b{}, fl_418e64a{}, fl_418e64b{}, fl_418e70a{}, fl_418e70b{}, fl_418e7ca{}, fl_418e7cb{}, fl_418ebca{}, fl_418ebcb{}, fl_418f44a{}, fl_418f44b{}, fl_418f98a{}, fl_418f98b{}, fl_418fd4a{}, fl_418fd4b{}, fl_419464a{}, fl_419464b{}, fl_4194f4a{}, fl_4194f4b{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(r1 + 0xc0);
    t2 = *G<u32>(fr + 0x20);
    r7 = r3;
    r8 = r1;
    r9 = t1;
    r6 = t2;
    r4 = r1 + 0x1c;
    r3 = t1 + 0x74;
    if (r2 > 0xff) goto L_419444;
    if (r2 == 0xcc) { *G<u8>(r4 + 0x48) = r7 & 0xff; }
    fl_418e48a = r2;
    fl_418e48b = 0xcc;
    r0 = r7 & 0xff;
    r5 = 0;
    r1 = r7 - 0x40;
    if (r2 != 0xcc) {
        if ((s32)fl_418e48a > (s32)fl_418e48b) goto L_418f44;
        fl_418e64a = r2;
        fl_418e64b = 0xc0;
        if (r2 == 0xc0) goto L_419120;
        if ((s32)fl_418e64a > (s32)fl_418e64b) goto L_418f08;
        fl_418e70a = r2;
        fl_418e70b = 0xb2;
        if (r2 == 0xb2) goto L_41925c;
        if ((s32)fl_418e70a >= (s32)fl_418e70b) goto L_418ebc;
        fl_418e7ca = r2;
        fl_418e7cb = 0x8a;
        if (r2 == 0x8a) goto L_419384;
        if ((s32)fl_418e7ca <= (s32)fl_418e7cb) {
            if (r2 == 0x81) goto L_419070;
            if (r2 == 0x88) goto L_419334;
            if (r2 != 0x89) goto L_418eb8;
            goto L_419374;
        }
        if (r2 == 0xb0) { *G<u8>(r3 + 2) = r0; }
        if (r2 != 0xb0) {
            if (r2 == 0xb1) { *G<u16>(r4 + 0x74) = r0; }
        }
    }
L_418eb8:
    return r0;
L_418ebc:
    fl_418ebca = r2;
    fl_418ebcb = 0xb5;
    if (r2 == 0xb5) goto L_4192cc;
    if ((s32)fl_418ebca <= (s32)fl_418ebcb) {
        if (r2 == 0xb3) { *G<u8>(r4 + 0x69) = r0; }
        if (r2 == 0xb3) goto L_418eb8;
        if (r2 == 0xb4) { *G<u8>(r4 + 0x79) = r0; }
        return r0;
    }
    if (r2 == 0xb6) { *G<u8>(r4 + 0x31) = r0; }
    if (r2 == 0xb6) goto L_418eb8;
    if (r2 != 0xbf) goto L_418eb8;
    *G<u8>(r4 + 0x25) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_418f08:
    r1 = r2 - 0xc1;
    switch (r2 - 0xc1) {
        case 0: goto L_419090;
        case 1: goto L_4190e8;
        case 2: goto L_4190f0;
        case 3: goto L_4190f8;
        case 4: goto L_419118;
        case 5: goto L_41918c;
        case 6: goto L_419194;
        case 7: goto L_419248;
        case 8: goto L_41928c;
        case 9: goto L_4191b0;
        case 10: goto L_4191c8;
    }
    return r0;
L_418f44:
    if (r2 == 0xd9) { *G<u8>(r4 + 0x77) = r0; }
    fl_418f44a = r2;
    fl_418f44b = 0xd9;
    f0 = 0.015625f;
    if (r2 == 0xd9) goto L_418eb8;
    if ((s32)fl_418f44a <= (s32)fl_418f44b) {
        ix_418f58 = r2 - 0xcd;
        r2 = r2 - 0xcd;
        switch (ix_418f58) {
            case 0: goto L_4191e0;
            case 1: goto L_4192a4;
            case 2: goto L_4191a8;
            case 3: goto L_4191e8;
            case 4: goto L_4191f0;
            case 5: goto L_4191f8;
            case 6: goto L_419200;
            case 7: goto L_4193c8;
            case 8: goto L_4190e0;
            case 9: goto L_4192f4;
            case 10: goto L_419148;
            case 11: goto L_4192b8;
        }
        return r0;
    }
    if (r2 == 0xe0) { *G<u32>(r4 + 0x40) = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0); }
    fl_418f98a = r2;
    fl_418f98b = 0xe0;
    r0 = ((r2 == 0xe0) ? (r7 + (r7 << 2)) : r0);
    if (r2 == 0xe0) goto L_418eb8;
    if ((s32)fl_418f98a <= (s32)fl_418f98b) {
        ix_418fac = r2 - 0xda;
        r2 = r2 - 0xda;
        switch (ix_418fac) {
            case 0: goto L_4192e4;
            case 1: goto L_4192ec;
            case 2: goto L_419140;
            case 3: goto L_419080;
            case 4: goto L_418eb8;
            case 5: goto L_419234;
        }
        return r0;
    }
    fl_418fd4a = r2;
    fl_418fd4b = 0xfb;
    if (r2 == 0xfb) goto L_419208;
    if ((s32)fl_418fd4a <= (s32)fl_418fd4b) {
        if (r2 == 0xe1) goto L_41904c;
        if (r2 != 0xe3) goto L_418eb8;
        *G<float>(r4 + 0x4c) = (float)(s32)r7 * f0;
        return r0;
    }
    if (r2 == 0xfc) goto L_4193fc;
    if (r2 != 0xfd) goto L_418eb8;
    t3 = *G<u8>(r4 + 0x24);
    r0 = t3;
    if (t3 == 0) goto L_418eb8;
L_419020:
    *G<u8>(r4 + 0x24) = ((r0 & 0xff) - 1) & 0xff;
    t4 = *G<u8>((r4 + ((((r0 & 0xff) - 1) & 0xff) << 3)) + 0xc);
    r0 = ((r0 & 0xff) - 1) & 0xff;
    r1 = t4;
    if (t4 == 0) goto L_4193b0;
    if (r0 != 0) goto L_419020;
    return r0;
L_41904c:
    cnd_41904c = (s32)r7 > (s32)0x3ff;
    r0 = 0x3ff;
    r1 = 0;
    r7 = (((s32)r7 > (s32)0x3ff) ? 0x3ff : r7);
    if (!(cnd_41904c)) {
        r7 = (((s32)r7 < (s32)0) ? r1 : r7);
    }
    *G<u16>(r3 + 4) = r7;
    return r0;
L_419070:
    if ((s32)r7 < (s32)0x10000) { *G<u32>(r4 + 0x34) = (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0); }
    return (((s32)r7 < (s32)0x10000) ? (u32)(u16)r7 : r0);
L_419080:
    return sub_3BA6CC(r8, r7 & 0xff, 0, r3);
L_419090:
    t5 = (u32)(s32)*G<s16>(r4 + 0x54);
    t6 = (u32)(s32)*G<s16>(r4 + 0x52);
    if ((s32)t5 >= (s32)t6) { t7 = *G<u8>(r4 + 0x51); }
    r4 = r4 + 0x50;
    r8 = r7 & 0xff;
    r0 = (((s32)t5 >= (s32)t6) ? t7 : t5);
    r1 = t6;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<u8>(r4 + 1);
        t9 = *G<u8>(r4);
        t10 = (u32)sub_321E1C((t8 - t9) * r0, r1);
        t11 = xr.r1;
        r2 = 0;
        r6 = t9;
        r0 = (t10 + t9) & 0xff;
        r1 = t11;
        r3 = 0;
        r14 = 0;
    }
L_4190cc:
    *G<u8>(r4) = r0;
    *G<u16>(r4 + 4) = r5;
    *G<u8>(r4 + 1) = r8;
    *G<u16>(r4 + 2) = r7;
    return r0;
L_4190e0:
    *G<u8>(r4 + 0x68) = r0;
    return r0;
L_4190e8:
    *G<u8>(r3) = r0;
    return r0;
L_4190f0:
    *G<u8>(r4 + 0x6c) = r7;
    return r0;
L_4190f8:
    t12 = (u32)(s32)*G<s16>(r4 + 0x66);
    t13 = (u32)(s32)*G<s16>(r4 + 0x64);
    r4 = r4 + 0x62;
    r8 = (u32)(s32)(s8)r7;
    r0 = t12;
    r1 = t13;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t12 >= (s32)t13) goto L_419164;
    goto L_41916c;
L_419118:
    *G<u8>(r4 + 0x6a) = r0;
    return r0;
L_419120:
    t14 = (u32)(s32)*G<s16>(r4 + 0x5a);
    t15 = (u32)(s32)*G<s16>(r4 + 0x58);
    r4 = r4 + 0x56;
    r8 = (u32)(s32)(s8)r1;
    r0 = t14;
    r7 = (u32)(s32)(s16)r6;
    r1 = t15;
    if ((s32)t14 >= (s32)t15) goto L_419164;
    goto L_41916c;
L_419140:
    *G<u8>(r4 + 0x6b) = r1;
    return r0;
L_419148:
    t16 = (u32)(s32)*G<s16>(r4 + 0x60);
    t17 = (u32)(s32)*G<s16>(r4 + 0x5e);
    r4 = r4 + 0x5c;
    r8 = (u32)(s32)(s8)r7;
    r0 = t16;
    r1 = t17;
    r7 = (u32)(s32)(s16)r6;
    if ((s32)t16 < (s32)t17) goto L_41916c;
L_419164:
    t18 = (u32)(s32)*G<s8>(r4 + 1);
    r0 = t18;
    goto L_4190cc;
L_41916c:
    t19 = (u32)(s32)*G<s8>(r4 + 1);
    t20 = (u32)(s32)*G<s8>(r4);
    t21 = (u32)sub_321E1C((t19 - t20) * r0, r1);
    t22 = xr.r1;
    r2 = 0;
    r6 = t20;
    r0 = (u32)(s32)(s8)(t21 + t20);
    r1 = t22;
    r3 = 0;
    r14 = 0;
    goto L_4190cc;
L_41918c:
    *G<u8>(r4 + 0x6d) = r0;
    return r0;
L_419194:
    *G<u8>(r4 + 9) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4191a8:
    *G<u8>(r4 + 0x6f) = r0;
    return r0;
L_4191b0:
    *G<float>(r4 + 0x38) = (float)r0 * 0.0078125f;
    return r0;
L_4191c8:
    *G<float>(r4 + 0x3c) = (float)r0 * 0.390625f;
    return r0;
L_4191e0:
    *G<u8>(r4 + 0x44) = r0;
    return r0;
L_4191e8:
    *G<u8>(r4 + 0x70) = r0;
    return r0;
L_4191f0:
    *G<u8>(r4 + 0x71) = r0;
    return r0;
L_4191f8:
    *G<u8>(r4 + 0x72) = r0;
    return r0;
L_419200:
    *G<u8>(r4 + 0x73) = r0;
    return r0;
L_419208:
    *G<u8>(r4 + 0x70) = 0xff;
    *G<u8>(r4 + 0x71) = 0xff;
    *G<u8>(r4 + 0x72) = 0xff;
    *G<u8>(r4 + 0x73) = 0xff;
    *G<u16>(r4 + 0x74) = 0xff;
    return 0xff;
L_419234:
    *G<u8>(r4 + 0x30) = ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
    return ((r0 < 0x40) ? 0 : ((r0 >= 0x40) ? 1 : r0));
L_419248:
    *G<u8>(r4 + 0xa) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    goto L_419274;
L_41925c:
    *G<u8>(r4 + 0xb) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    cnd_41925c = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0)) == 0;
    r0 = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    if (cnd_41925c) goto L_418eb8;
L_419274:
    t23 = (u32)sub_3BA23C(r8, 0xffffffff);
    return sub_3BA18C(r8);
L_41928c:
    t24 = *G<u8>(r4 + 0x6c);
    *G<u8>(r4 + 0x2f) = 1;
    *G<u8>(r4 + 0x6e) = t24 + r7;
    return t24 + r7;
L_4192a4:
    *G<u8>(r4 + 0x2f) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
    return ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : r0));
L_4192b8:
    *G<float>(r4 + 0x7c) = (float)(s32)r1 * f0;
    return r0;
L_4192cc:
    *G<float>(r4 + 0x80) = (float)(s32)r7 * 0.007874015718698502f;
    return r0;
L_4192e4:
    *G<u8>(r4 + 0x78) = r0;
    return r0;
L_4192ec:
    *G<u8>(r4 + 0x76) = r0;
    return r0;
L_4192f4:
    t25 = *G<u8>(0x54dc5c);
    r0 = t25;
    if (t25 == 0) goto L_418eb8;
    r0 = r9;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        return sub_267ED8(r0, r1);
    }
    if ((s32)r1 >= (s32)0x30) goto L_418eb8;
    return sub_27E470(r8, r7 - 0x20);
L_419334:
    t26 = (u32)sub_3BD77C(r9, r7);
    r1 = r7;
    r0 = t26;
    r14 = 0;
    r5 = t26;
    if (t26 == 0) goto L_418eb8;
    if (r5 == r8) goto L_418eb8;
    t27 = (u32)sub_27E500(r0);
    t29 = (u32)sub_3B9FA8(r5, *G<u32>(r4), r6);
    return sub_3BA388(r5);
L_419374:
    r0 = *G<u32>(r4) + r7;
L_41937c:
    *G<u32>(r4 + 4) = r0;
    return r0;
L_419384:
    t31 = *G<u8>(r4 + 0x24);
    r0 = t31;
    if (t31 >= 3) goto L_418eb8;
    t32 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r0 << 3)) + 0x10) = t32;
    *G<u8>((r4 + (r0 << 3)) + 0xc) = r5;
    t33 = *G<u8>(r4 + 0x24);
    *G<u8>(r4 + 0x24) = t33 + 1;
    r1 = t32;
    r0 = t33 + 1;
    goto L_419374;
L_4193b0:
    if (((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) { t34 = *G<u32>((r4 + ((r0 & 0xff) << 3)) + 0x10); }
    t35 = ((((r4 + ((r0 & 0xff) << 3)) + 0xc) != 0) ? t34 : ((r4 + ((r0 & 0xff) << 3)) + 0xc));
    cnd_4193b0 = ((r4 + ((r0 & 0xff) << 3)) + 0xc) == 0;
    r0 = t35;
    if (cnd_4193b0) goto L_418eb8;
    goto L_41937c;
L_4193c8:
    t36 = *G<u8>(r4 + 0x24);
    r1 = t36;
    if (t36 >= 3) goto L_418eb8;
    t37 = *G<u32>(r4 + 4);
    *G<u32>((r4 + (r1 << 3)) + 0x10) = t37;
    *G<u8>((r4 + (r1 << 3)) + 0xd) = r0;
    *G<u8>((r4 + (r1 << 3)) + 0xc) = 1;
    t38 = *G<u8>(r4 + 0x24);
    r2 = t37;
    r1 = r4 + (r1 << 3);
    r3 = 1;
    r0 = t38 + 1;
L_4193f4:
    *G<u8>(r4 + 0x24) = r0;
    return r0;
L_4193fc:
    t39 = *G<u8>(r4 + 0x24);
    r2 = t39;
    if (t39 == 0) goto L_418eb8;
    t40 = *G<u8>((r4 + (r2 << 3)) + 4);
    r1 = (r4 + (r2 << 3)) + 4;
    r0 = t40;
    if (t40 == 0) goto L_418eb8;
    t41 = *G<u8>(r1 + 1);
    r0 = t41;
    if (t41 != 0) {
        cnd_419424 = ((r0 - 1) & 0xff) == 0;
        r0 = ((((r0 - 1) & 0xff) == 0) ? (r2 - 1) : ((r0 - 1) & 0xff));
        if (cnd_419424) goto L_4193f4;
    }
    *G<u8>(r1 + 1) = r0;
    t42 = *G<u32>(r1 + 4);
    *G<u32>(r4 + 4) = t42;
    return t42;
L_419444:
    if (r2 >= 0x10000) goto L_418eb8;
    r10 = r2 & 0xff;
    r0 = (r2 & 0xff) & 0xf0;
    r5 = 0;
    if ((((r2 & 0xff) & 0xf0) == 0x80) || (((r2 & 0xff) & 0xf0) == 0x90)) goto L_4194b4;
L_419464:
    if (r10 == 0x89) { t43 = *G<u16>(r5); }
    t44 = ((r10 == 0x89) ? (((r10 == 0x89) ? t43 : r0) ^ r6) : ((r10 == 0x89) ? t43 : r0));
    fl_419464a = r10;
    fl_419464b = 0x89;
    r0 = t44;
    if (r10 == 0x89) goto L_419584;
    if ((s32)fl_419464a > (s32)fl_419464b) goto L_4194f4;
    r2 = r10 - 0x80;
    r1 = (u32)(s32)(s16)r6;
    r0 = 0 - r6;
    switch (r10 - 0x80) {
        case 0: goto L_419568;
        case 1: goto L_419570;
        case 2: goto L_41957c;
        case 3: goto L_41958c;
        case 4: goto L_419598;
        case 5: goto L_4195bc;
        case 6: goto L_4195d4;
        case 7: goto L_419600;
        case 8: goto L_41960c;
    }
    return r0;
L_4194b4:
    r0 = r1;
    r1 = r7;
    if ((s32)r7 < (s32)0x20) {
        t45 = (u32)sub_267ED8(r9, r1);
        r0 = t45;
        r14 = 0;
    } else {
        if ((s32)r1 >= (s32)0x30) goto L_418eb8;
        t46 = (u32)sub_27E470(r0, r7 - 0x20);
        r1 = r7 - 0x20;
        r0 = t46;
        r14 = 0;
    }
    r5 = r0;
    if (r0 == 0) goto L_418eb8;
    goto L_419464;
L_4194f4:
    fl_4194f4a = r10;
    fl_4194f4b = 0x92;
    if (r10 == 0x92) goto L_419654;
    if ((s32)fl_4194f4a < (s32)fl_4194f4b) {
        r0 = ((r10 == 0x8a) ? ~r6 : r0);
        if (r10 == 0x8a) goto L_419584;
        if (r10 == 0x8b) goto L_419618;
        if (r10 == 0x90) goto L_419634;
        if (r10 != 0x91) goto L_418eb8;
        t47 = (u32)(s32)*G<s16>(r5);
        r0 = t47;
        if ((s32)t47 < (s32)r6) goto L_419648;
        goto L_419640;
    }
    if (r10 == 0x93) goto L_419664;
    if (r10 == 0x94) goto L_419674;
    if (r10 == 0x95) goto L_419684;
    if (r10 != 0xe0) goto L_418eb8;
    return sub_3BDB38(r9, (u32)(u16)r7, r8, 0, f0, f1);
L_419568:
    *G<u16>(r5) = r1;
    return r0;
L_419570:
    t48 = (u32)(s32)*G<s16>(r5);
    r0 = t48 + (u32)(s16)r6;
    goto L_419584;
L_41957c:
    r0 = *G<u16>(r5) - r1;
L_419584:
    *G<u16>(r5) = r0;
    return r0;
L_41958c:
    r0 = *G<u16>(r5) * r1;
    goto L_419584;
L_419598:
    if (r6 == 0) goto L_418eb8;
    t51 = (u32)(s32)*G<s16>(r5);
    t52 = (u32)sub_321E1C(t51, r1);
    t53 = xr.r1;
    r0 = t52;
    r1 = t53;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_419584;
L_4195bc:
    if ((s32)r6 >= (s32)0) { t54 = *G<u16>(r5); }
    if ((s32)r6 < (s32)0) { t55 = (u32)(s32)*G<s16>(r5); }
    t56 = (((s32)r6 >= (s32)0) ? lslr((((s32)r6 >= (s32)0) ? t54 : r0), r6) : (((s32)r6 >= (s32)0) ? t54 : r0));
    r0 = (((s32)r6 < (s32)0) ? asrr((((s32)r6 < (s32)0) ? t55 : r1), t56) : t56);
    r1 = (((s32)r6 < (s32)0) ? t55 : r1);
    goto L_419584;
L_4195d4:
    t57 = (u32)sub_27F0C0();
    t58 = (((((s32)r6 < (s32)0) ? 1 : 0) != 0) ? (0 - (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10)) : (u32)((s32)(t57 * ((((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1)) >> 0x10));
    r4 = (((s32)r6 < (s32)0) ? 1 : 0);
    r1 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6) + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (((s32)r6 < (s32)0) ? (u32)(s32)(s16)r0 : r6);
    r0 = t58;
    goto L_419584;
L_419600:
    r0 = *G<u16>(r5) & r6;
    goto L_419584;
L_41960c:
    r0 = *G<u16>(r5) | r6;
    goto L_419584;
L_419618:
    if (r6 == 0) goto L_418eb8;
    t61 = (u32)(s32)*G<s16>(r5);
    t62 = (u32)sub_321E1C(t61, r6);
    t63 = xr.r1;
    *G<u16>(r5) = t63;
    return t62;
L_419634:
    t64 = (u32)(s32)*G<s16>(r5);
    r0 = t64;
    if (t64 != r6) goto L_419648;
L_419640:
    r0 = 1;
    goto L_41964c;
L_419648:
    r0 = 0;
L_41964c:
    *G<u8>(r4 + 8) = r0;
    return r0;
L_419654:
    t65 = (u32)(s32)*G<s16>(r5);
    r0 = t65;
    if ((s32)t65 <= (s32)r6) goto L_419648;
    goto L_419640;
L_419664:
    t66 = (u32)(s32)*G<s16>(r5);
    r0 = t66;
    if ((s32)t66 > (s32)r6) goto L_419648;
    goto L_419640;
L_419674:
    t67 = (u32)(s32)*G<s16>(r5);
    r0 = t67;
    if ((s32)t67 >= (s32)r6) goto L_419648;
    goto L_419640;
L_419684:
    t68 = (u32)(s32)*G<s16>(r5);
    r0 = t68;
    if (t68 == r6) goto L_419648;
    goto L_419640;
}

// 0x13ed34: machine-generated draft
// not decompiled yet: sub_13FE40, sub_141040, sub_30B968, sub_30B9E4, sub_30BA60, sub_30BD98, sub_30EF8C, sub_30EFFC, sub_311A68
GFUNC(0x13ed34, u32, sub_13ED34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    float t10{}, t11{}, t12{}, t13{}, t20{}, t21{}, t22{}, t35{}, t37{};
    bool cnd_13ef88{}, cnd_13f004{}, cnd_13f014{}, cnd_13f130{}, cnd_13f1b8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u16>(t1 + 2);
    *G<u32>(r2) = 2;
    t3 = *G<u8>(r0 + 0xe7);
    r4 = r0;
    r5 = r2;
    r9 = 0;
    r6 = t1 + 2;
    r1 = (((t3 - 1) < 2) ? 0 : r1);
    r2 = t3 - 1;
    r0 = t2;
    if (t2 > 0xff) {
        t4 = *G<u32>(0x540ad0);
        r2 = 0x540ad0;
        r3 = t4;
        if (t4 == 0) goto L_13f2f8;
        t5 = fcallx(r3, r0, r1, r4, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t5;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_13f070;
        goto L_13f2f8;
    }
    r2 = r0 - 0x10;
    switch (r0 - 0x10) {
        case 0: goto L_13f004;
        case 1: goto L_13ee18;
        case 2: goto L_13f2f8;
        case 3: goto L_13f2f8;
        case 4: goto L_13f2f8;
        case 5: goto L_13f2f8;
        case 6: goto L_13f2f8;
        case 7: goto L_13f2f8;
        case 8: goto L_13f2f8;
        case 9: goto L_13f2f8;
        case 10: goto L_13f2f8;
        case 11: goto L_13f2f8;
        case 12: goto L_13ee34;
        case 13: goto L_13ee34;
        case 14: goto L_13ee34;
        case 15: goto L_13eeb4;
        case 16: goto L_13eeb4;
        case 17: goto L_13eeb4;
        case 18: goto L_13ef48;
        case 19: goto L_13ef50;
        case 20: goto L_13ef6c;
        case 21: goto L_13f2f8;
        case 22: goto L_13f2f8;
        case 23: goto L_13f084;
        case 24: goto L_13f108;
        case 25: goto L_13f124;
        case 26: goto L_13ef88;
        case 27: goto L_13ef5c;
    }
    goto L_13f2f8;
L_13ee18:
    if (r1 == 0) goto L_13f2f8;
    t6 = *G<u32>(r4 + 0xc);
    t7 = fcallx(t6, t6, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_13f070;
    goto L_13f2f8;
L_13ee34:
    if (r1 == 0) goto L_13f2f8;
    r5 = ((r0 == 0x1c) ? 0 : r5);
    if (r0 != 0x1c) {
        r5 = ((r0 != 0x1d) ? 2 : ((r0 == 0x1d) ? 1 : r5));
    }
    t8 = *G<u8>(r4 + 0x41);
    r0 = t8 & 3;
    if (!(((t8 & 3) == r5) || (r5 == 0))) {
        t9 = *G<u32>(r4 + 0x88);
        r0 = t9;
        if ((t9 & 2) == 0) {
            t10 = *G<float>(r4 + 0x34);
            t11 = *G<float>(r4 + 0x38);
            t12 = *G<float>(r4 + 0x3c);
            t13 = *G<float>(r4 + 0x40);
            t14 = (u32)sub_30EFFC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(r4 + 0x34) = t10;
            *G<float>(r4 + 0x38) = t11;
            *G<float>(r4 + 0x3c) = t12;
            *G<float>(r4 + 0x40) = t13;
            r0 = r4 + 0x34;
            f16 = t10;
            f17 = t11;
            f18 = t12;
            f19 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x41) = (*G<u8>(r4 + 0x41) & 0xfffffffc) | (r5 & 3);
    t16 = (u32)sub_30EF8C(r4);
    *G<u16>(r4 + 0x38) = t16;
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_13f2f8;
L_13eeb4:
    if (r1 == 0) goto L_13f2f8;
    r5 = ((r0 == 0x1f) ? 0 : r5);
    if (r0 != 0x1f) {
        r5 = ((r0 != 0x20) ? 2 : ((r0 == 0x20) ? 1 : r5));
    }
    t17 = *G<u8>(r4 + 0x41);
    r0 = t17 << 0x1c;
    if (!((r5 == ((t17 << 0x1c) >> 0x1e)) || (r5 == 0x1f))) {
        t18 = *G<u32>(r4 + 0x88);
        r0 = t18;
        if ((t18 & 2) == 0) {
            t19 = *G<u32>(r4 + 0x38);
            t20 = *G<float>(r4 + 0x34);
            t21 = *G<float>(r4 + 0x3c);
            t22 = *G<float>(r4 + 0x40);
            t23 = (u32)sub_30EFFC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<float>(r4 + 0x34) = t20;
            *G<u32>(r4 + 0x38) = t19;
            *G<float>(r4 + 0x3c) = t21;
            *G<float>(r4 + 0x40) = t22;
            r0 = r4 + 0x3c;
            r6 = t19;
            f16 = t20;
            f17 = t21;
            f18 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u8>(r4 + 0x41) = (*G<u8>(r4 + 0x41) & 0xfffffff3) | (0xc & (r5 << 2));
    t25 = (u32)sub_13FE40(r4);
    *G<u16>(r4 + 0x3a) = t25;
    r1 = 0;
    r0 = t25;
    r2 = 0;
    r14 = 0;
    goto L_13f2f8;
L_13ef48:
    *G<u8>(r4 + 0x3f) = r9;
    goto L_13f2f8;
L_13ef50:
    *G<u8>(r4 + 0x3f) = 0xff;
    r0 = 0xff;
    goto L_13f2f8;
L_13ef5c:
    t26 = *G<u8>(r4 + 0x43);
    *G<u8>(r4 + 0x43) = t26 | 1;
    r0 = t26 | 1;
    goto L_13f2f8;
L_13ef6c:
    t27 = *G<u16>(r6 + 4);
    t28 = *G<u16>(r6 + 2);
    *G<u8>(r4 + 0x3f) = t28 | (t27 << 0x10);
    *G<u32>(r5) = 4;
    r1 = 4;
    r0 = t28 | (t27 << 0x10);
    goto L_13f2f8;
L_13ef88:
    t29 = *G<u32>(r4 + 0xf4);
    if (t29 != 0) { t30 = *G<u8>(r4 + 0xf9); }
    cnd_13ef88 = (t29 == 0) || (((t29 != 0) ? t30 : r0) == 0);
    r1 = t29;
    r2 = 0;
    r0 = ((t29 != 0) ? t30 : r0);
    if (!(cnd_13ef88)) {
        t32 = (u32)sub_311A68(*G<u32>(0x540d80), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0xf9) = r9;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u16>(r6 + 4);
    t34 = *G<u16>(r6 + 2);
    t35 = *G<float>(r4 + 0xf0);
    t36 = *G<u32>(0x5408d4);
    t37 = *G<float>(t36);
    *G<float>(r4 + 0xf0) = t35 + t37;
    r1 = t33;
    r0 = t36;
    f1 = (float)(s32)(t34 | (t33 << 0x10)) * 0.10000000149011612f;
    f2 = t35;
    f0 = t35 + t37;
    if (!((t35 + t37) > ((float)(s32)(t34 | (t33 << 0x10)) * 0.10000000149011612f))) goto L_13f070;
    *G<float>(r4 + 0xf0) = 0.0f;
    r0 = 4;
    f0 = 0.0f;
L_13effc:
    *G<u32>(r5) = r0;
    goto L_13f2f8;
L_13f004:
    if (r1 != 0) { t38 = *G<u32>(r4 + 4); }
    cnd_13f004 = (r1 == 0) || (((r1 != 0) ? t38 : r0) == 0);
    r0 = ((r1 != 0) ? t38 : r0);
    if (cnd_13f004) goto L_13f2f8;
    t39 = *G<u32>(r4 + 0xf4);
    if (t39 != 0) { t40 = *G<u8>(r4 + 0xf9); }
    cnd_13f014 = (t39 == 0) || (((t39 != 0) ? t40 : r0) == 0);
    r1 = t39;
    r2 = 0;
    r0 = ((t39 != 0) ? t40 : r0);
    if (!(cnd_13f014)) {
        t42 = (u32)sub_311A68(*G<u32>(0x540d80), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0xf9) = r9;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = (u32)sub_141040(*G<u32>(r4 + 4), r1, r2, r3, f0, f1);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        t45 = (u32)sub_30B968(r4);
        t46 = *G<u16>(r6 + 2);
        if (t46 == 0xa) { t47 = *G<u32>(r5); }
        t48 = ((t46 == 0xa) ? (((t46 == 0xa) ? t47 : t46) + 1) : ((t46 == 0xa) ? t47 : t46));
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t46 == 0xa) goto L_13effc;
        goto L_13f2f8;
    }
L_13f070:
    *G<u32>(r5) = r9;
    return 1;
L_13f084:
    t49 = *G<u8>(r4 + 0xe7);
    r0 = t49;
    if (t49 == 0) {
        t50 = *G<u32>(r4 + 0x34);
        t51 = *G<u32>(r4 + 0x38);
        t52 = *G<u32>(r4 + 0x3c);
        t53 = *G<u32>(r4 + 0x40);
        t54 = *G<u8>(r4 + 0x41);
        *G<u32>(r4 + 0x8c) = t50;
        *G<u32>(r4 + 0x90) = t51;
        *G<u32>(r4 + 0x94) = t52;
        *G<u32>(r4 + 0x98) = t53;
        r0 = t50;
        r5 = r4 + 0x8c;
        r1 = t51;
        r2 = t52;
        r3 = t53;
        r12 = t54;
        if ((t54 & 0x40) != 0) {
            *G<u8>(r4 + 0x3d) = *G<u8>(r4 + 0x3d) + 1;
            t56 = (u32)sub_30EF8C(r4);
            *G<u16>(r4 + 0xdc) = t56;
            t57 = *G<u8>(r4 + 0x3d);
            *G<u8>(r4 + 0x3d) = (t57 - 1) & 0xff;
            t58 = *G<u16>(r4 + 0x3a);
            t59 = *G<u16>((r4 + (((t57 - 1) & 0xff) << 1)) + 0x48);
            *G<u16>(r4 + 0xe0) = t58 + t59;
            r0 = t58 + t59;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t60 = *G<u16>(r4 + 0x38);
            t61 = *G<u16>(r4 + 0x3a);
            *G<u16>(r4 + 0xdc) = t60;
            *G<u16>(r4 + 0xe0) = t61;
            r0 = t60;
            r1 = t61;
        }
    }
    r0 = *G<u8>(r4 + 0xe7) + 1;
    goto L_13f278;
L_13f108:
    t63 = *G<u8>(r4 + 0xe7);
    if (t63 == 1) { t64 = *G<u16>(r4 + 0x38); }
    if (t63 == 1) { *G<u16>(r4 + 0xde) = ((t63 == 1) ? t64 : r1); }
    *G<u8>(r4 + 0xe7) = t63 + 1;
    r0 = t63 + 1;
    r1 = ((t63 == 1) ? t64 : r1);
    goto L_13f2f8;
L_13f124:
    t65 = *G<u8>(r4 + 0xe7);
    r0 = t65;
    if (t65 != 2) {
        if (r1 != 0) { t66 = *G<u8>(r4 + 0xe9); }
        cnd_13f130 = (r1 == 0) || (((r1 != 0) ? t66 : r0) == 0);
        r0 = ((r1 != 0) ? t66 : r0);
        if (cnd_13f130) goto L_13f2f0;
        t67 = *G<u8>(r4 + 0xec);
        t68 = *G<u8>(r4 + 0xe6);
        r1 = t67;
        r0 = t68;
        r6 = ((t67 != t68) ? 0x540ad8 : r6);
        r5 = ((t67 != t68) ? 0 : r5);
        if (t67 == t68) goto L_13f2f0;
        goto L_13f2e0;
    }
    *G<u32>(r5) = r9;
    t69 = *G<u32>(r4 + 0x8c);
    t70 = *G<u32>(r4 + 0x90);
    t71 = *G<u32>(r4 + 0x94);
    t72 = *G<u32>(r4 + 0x98);
    *G<u32>(r4 + 0x34) = t69;
    *G<u32>(r4 + 0x38) = t70;
    *G<u32>(r4 + 0x3c) = t71;
    *G<u32>(r4 + 0x40) = t72;
    t73 = *G<u8>(r4 + 0xe9);
    r0 = t73;
    r1 = t70;
    r2 = t71;
    r3 = t72;
    r6 = r4 + 0x34;
    if (t73 != 0) {
        t74 = *G<u8>(r4 + 0xe8);
        t76 = (u32)sub_30BD98(*G<u32>(0x540ad8), t74);
        t77 = (u32)(s32)*G<s16>(r4 + 0xdc);
        t78 = (u32)(s32)*G<s16>(r4 + 0xde);
        t79 = *G<u8>(r4 + 0xe6);
        r0 = t79;
        r1 = t78;
        r14 = 0;
        r8 = t76;
        r6 = 0;
        r5 = 0;
        r7 = (u32)((s32)((t77 + t78) + ((t77 + t78) >> 0x1f)) >> 1);
        if ((s32)t79 > (s32)0) {
        L_13f1b8:
            t81 = (u32)sub_30B9E4(r8, *G<u16>((r4 + (r5 << 1)) + 0x9c));
            t82 = *G<u8>(r4 + 0xe6);
            cnd_13f1b8 = (s32)t82 > (s32)(r5 + 1);
            r0 = t82;
            r1 = t81;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            r6 = r6 + t81;
            if (cnd_13f1b8) goto L_13f1b8;
        }
        *G<u16>(fr + 0) = r7 - (u32)((s32)(r6 + (r6 >> 0x1f)) >> 1);
        t83 = *G<u8>(r4 + 0x41);
        r0 = t83;
        if ((t83 & 0x40) != 0) {
            t84 = *G<u8>(r4 + 0x3d);
            *G<u8>(r4 + 0x3d) = t84 + 1;
            r0 = t84 + 1;
        }
        t85 = (u32)sub_30EF8C(r4);
        *G<u16>(fr + 4) = (u32)(s32)(s16)t85;
        t86 = *G<u8>(r4 + 0x41);
        r0 = (u32)(s32)(s16)t85;
        r1 = t86;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t86 & 0x40) != 0) {
            t87 = *G<u8>(r4 + 0x3d);
            *G<u8>(r4 + 0x3d) = t87 - 1;
            r1 = t87 - 1;
        }
        t88 = (u32)(s32)*G<s16>(fr + 0);
        t89 = (u32)(s32)*G<s16>((((s32)r0 <= (s32)t88) ? (fr + 0) : (((s32)r0 > (s32)t88) ? (fr + 4) : r0)));
        *G<u16>(fr + 0) = t89;
        t90 = (u32)(s32)*G<s16>(r4 + 0xe4);
        t91 = (u32)(s32)*G<s16>(r4 + 0xe0);
        r1 = t90;
        r0 = t89;
        r2 = t91;
        if (t90 == t91) {
            t92 = (u32)(s32)*G<s16>(r4 + 0xe2);
            t93 = *G<u16>((((s32)t92 <= (s32)r0) ? (fr + 0) : (((s32)t92 > (s32)r0) ? (r4 + 0xe2) : r0)));
            *G<u16>(fr + 0) = t93;
            r1 = t92;
            r0 = t93;
        }
        *G<u8>(r4 + 0xec) = r9;
        *G<u16>(r4 + 0xea) = r0;
    }
    r0 = 3;
L_13f278:
    *G<u8>(r4 + 0xe7) = r0;
    goto L_13f2f8;
L_13f280:
    if (r5 == 0) {
        t94 = *G<u8>(r4 + 0xe8);
        t96 = (u32)sub_30BD98(*G<u32>(r6), t94);
        r1 = 0;
        r0 = t96;
        r14 = 0;
        r5 = t96;
    }
    t97 = (u32)(s32)*G<s16>(r4 + 0xe0);
    *G<u32>(fr + 0) = t97;
    t98 = *G<u8>(r4 + 0xec);
    t99 = (u32)(s32)*G<s16>(r4 + 0xea);
    t100 = *G<u32>(r4);
    t102 = (u32)sub_30BA60(r5, t100, *G<u16>((r4 + (t98 << 1)) + 0x9c), t99, f0, f1, *G<u32>(fr + 0));
    t103 = *G<u16>(r4 + 0xea);
    *G<u16>(r4 + 0xea) = t102 + t103;
    *G<u16>(r4 + 0xe2) = t102 + t103;
    t104 = *G<u16>(r4 + 0xe0);
    *G<u16>(r4 + 0xe4) = t104;
    t105 = *G<u8>(r4 + 0xec);
    *G<u8>(r4 + 0xec) = t105 + 1;
    r0 = t105 + 1;
    r1 = t104;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_13f2e0:
    t106 = *G<u8>(r4 + 0xec);
    t107 = *G<u8>(r4 + 0xe6);
    r1 = t106;
    r0 = t107;
    if (t106 != t107) goto L_13f280;
L_13f2f0:
    *G<u8>(r4 + 0xe7) = r9;
    *G<u8>(r4 + 0xe6) = r9;
L_13f2f8:
    return 2;
}

// 0x21fdd4: machine-generated draft
// not decompiled yet: sub_132A44, sub_172830, sub_199C18, sub_21EEE4, sub_21F7B0, sub_242C54, sub_2B9278, sub_2B94E8, sub_2B9764, sub_2B9F4C, sub_2BA2D0, sub_2D2814, sub_2D6818, sub_2D698C, sub_2D6C7C, sub_2E5178, sub_2ED7D4, sub_2EE858, sub_2F22AC, sub_300FA0, sub_303DFC, sub_303E90, sub_304050, sub_30985C, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_30A05C, sub_320DD4, sub_3CB44C, sub_3CB61C, sub_3CBCE8, sub_3CC064
GFUNC(0x21fdd4, u32, sub_21FDD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t100{}, t102{}, t103{}, t106{}, t11{}, t110{}, t111{}, t113{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t127{}, t131{}, t132{}, t134{}, t136{}, t138{}, t139{}, t14{}, t140{}, t16{}, t18{}, t2{}, t21{}, t24{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t99{};
    u64 t76{};
    float t10{}, t108{}, t109{}, t129{}, t130{}, t141{}, t142{}, t143{}, t144{}, t20{}, t26{}, t27{}, t9{};
    bool cnd_220234{}, cnd_2202cc{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x4b4);
    t2 = *G<u32>(0x530640);
    r5 = r0;
    r9 = 1;
    r10 = 0;
    r6 = 0x530640;
    r8 = 0x540a10;
    r1 = t1;
    f16 = 1.0f;
    r0 = t2;
    switch (t1) {
        case 0: goto L_21fe30;
        case 1: goto L_21ff0c;
        case 2: goto L_21ff3c;
        case 3: goto L_21ff3c;
        case 4: goto L_21ff70;
        case 5: goto L_220050;
        case 6: goto L_220070;
        case 7: goto L_220308;
        case 8: goto L_2203a8;
    }
    goto L_220374;
L_21fe30:
    t3 = (u32)sub_3CB44C();
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_303DFC(2, 0x124, 0, 0, 0.0f, f1);
        t7 = vcall(t4, 7, 0, 0);
        t10 = xr.s1;
        t9 = xr.s0;
        t11 = (u32)sub_304050(*G<u32>(r8), t4, 1, 0, t9, t10);
        t12 = *G<u32>(t4 + 8);
        t14 = (u32)sub_303E90(*G<u32>(r8), t12);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
    }
    t16 = (u32)sub_3CBCE8();
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t18 = (u32)sub_132A44(*G<u32>(0x540d80), 0x28, 0, 0, f16, f1, 0, 0, f2, f3);
        t20 = xr.s1;
        t21 = (u32)sub_303DFC(2, 0x127, 0, 0, 0.0f, t20);
        t24 = vcall(t21, 7, 0, 0);
        t27 = xr.s1;
        t26 = xr.s0;
        t28 = (u32)sub_304050(*G<u32>(r8), t21, 1, 0, t26, t27);
        t29 = *G<u32>(t21 + 8);
        t31 = (u32)sub_303E90(*G<u32>(r8), t29);
        t33 = (u32)sub_3CC064(0, 0);
        r0 = t33;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t21;
    }
L_21ff04:
    *G<u8>(r5 + 0x4b4) = r9;
    goto L_220374;
L_21ff0c:
    t34 = *G<u32>(r5 + 0x14);
    r0 = t34;
    if (t34 == 0) {
        t35 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t35 | 1;
        r0 = t35 | 1;
    }
    t37 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t37;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220374;
L_21ff3c:
    t38 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t40 = (u32)sub_21EEE4(r5, ((*G<u8>(r5 + 0x4b4) != 2) ? 0 : 1), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x4b4) = r9;
    t41 = *G<u32>(r5 + 0x14);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 != 0) goto L_220374;
    goto L_220040;
L_21ff70:
    t42 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t44 = (u32)sub_2B9764(r5, *G<u32>(r5 + 0x2cc));
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t46 = (u32)sub_30985C(*G<u32>(r8), 0x4d, t44, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t47 = (u32)sub_242C54(t46, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_304050(*G<u32>(r8), t46, 1, 0, 0.0f, 0.0f);
    t50 = *G<u32>(r5 + 0x14);
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t44;
    r4 = t46;
    if (t50 == 0) {
        t51 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t51 & 0xfffffffe;
        r0 = t51 & 0xfffffffe;
    }
    *G<u8>(r5 + 0x4b4) = r9;
    t52 = (u32)sub_2B94E8(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
    t53 = (u32)sub_2B9278(r6, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t54 = (u32)sub_2D6C7C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t55 = (u32)sub_300FA0(0, 1, 1, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_2EE858(*G<u32>(0x51be00), 0, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2BA2D0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = *G<u32>(r5 + 0x14);
    r1 = 0;
    r0 = t59;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.30000001192092896f;
    if (t59 != 0) goto L_220374;
L_220040:
    t60 = *G<u32>(r5 + 0xc);
    *G<u32>(r5 + 0xc) = t60 | 1;
    r0 = t60 | 1;
    goto L_220374;
L_220050:
    t61 = (u32)sub_2D6C7C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = (u32)sub_21F7B0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x4b4) = r9;
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220374;
L_220070:
    t63 = (u32)sub_303DFC(0, 0x29b8, 0, 0, 0.0f, f1);
    t66 = vcallx(t63, 7, 0, 0, *G<u32>(*G<u32>(t63) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t144 = xr.s3;
    t143 = xr.s2;
    t142 = xr.s1;
    t141 = xr.s0;
    r1 = 0;
    r0 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t141;
    f1 = t142;
    f2 = t143;
    f3 = t144;
    r7 = t63;
    if (t66 != 0) {
        r11 = 0x51b3f0;
        r4 = 8;
        r10 = r6;
    L_2200ac:
        t68 = (u32)sub_2F22AC(0, r4);
        r1 = 0;
        r0 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t68 == 0) goto L_220234;
        t70 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t71 = (u32)sub_2D2814(t70, 0);
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t70;
        if (t71 == 0) goto L_220234;
        t72 = (u32)sub_172830(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t74 = *G<u32>(r11);
        t75 = *G<u8>(t74 + 0x85);
        r0 = r4;
        r1 = t74;
        r2 = t75;
        r3 = 0;
        r14 = 0;
        if (t75 == 0) goto L_2202cc;
    L_220114:
        t76 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)r0;
        t77 = (0 - ((u32)((s32)(u32)(t76 >> 32) >> 2) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t76 >> 32) >> 2) - (u32)((s32)(u32)(t76 >> 32) >> 0x1f))) << 3);
        t78 = *G<u32>((r1 + ((r0 + (t77 << 1)) << 2)) + 0x20);
        r2 = t77;
        r3 = (u32)((s32)(u32)(t76 >> 32) >> 2);
        r0 = r1 + ((r0 + (t77 << 1)) << 2);
        r6 = t78;
    L_220138:
        if (r6 != 0) {
            t79 = *G<u32>(r6 + 0xa0);
            r0 = t79;
            if (t79 != 0) {
                t80 = (u32)sub_309C1C(r6, 3, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t80;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t81 = *G<u32>(r6 + 0xa4);
            r0 = t81;
            if (t81 != 0) {
                t82 = (u32)sub_309C1C(r6, 4, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t82;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t83 = *G<u32>(r6 + 0xa8);
            r0 = t83;
            if (t83 != 0) {
                t84 = (u32)sub_309C1C(r6, 5, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t84;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            goto L_2201bc;
        L_2201bc:
            t85 = *G<u32>(r6 + 0xac);
            r0 = t85;
            if (t85 != 0) {
                t86 = (u32)sub_309C1C(r6, 6, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t87 = (u32)sub_309E50(r6, 0, 0, r3);
            t88 = *G<u32>(r6 + 0xc0);
            t89 = *G<u32>(r6 + 0x10);
            if (t88 == 0) { t90 = *G<u32>(r6 + 0xb8); }
            t91 = (u32)sub_309D14(t89, ((t88 == 0) ? t90 : t88), 0xffffffff);
            t92 = (u32)sub_309CA0(r6);
            t93 = (u32)sub_199C18();
            *G<u32>(fr + 0) = 0;
            t94 = *G<u16>(t93 + 2);
            t96 = (u32)sub_2E5178(r4, *G<u16>(t93), t94 & 0xff, 1, f16, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            r1 = 0;
            r0 = t96;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_220234:
        cnd_220234 = (s32)(r4 + 1) < (s32)0xbc;
        r4 = r4 + 1;
        if (cnd_220234) goto L_2200ac;
        t97 = (u32)sub_2BA2D0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t99 = (u32)sub_304050(*G<u32>(r8), r7, 1, 0, 0.0f, 0.0f);
        t100 = *G<u32>(r7 + 8);
        t102 = (u32)sub_303E90(*G<u32>(r8), t100);
        t103 = (u32)sub_303DFC(2, 0x29b9, 0, 0, 0.0f, 0.0f);
        t106 = vcallx(t103, 7, 0, 0, *G<u32>(*G<u32>(t103) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t109 = xr.s1;
        t108 = xr.s0;
        t110 = (u32)sub_304050(*G<u32>(r8), t103, 1, 0, t108, t109);
        t111 = *G<u32>(t103 + 8);
        t113 = (u32)sub_303E90(*G<u32>(r8), t111);
        t115 = (u32)sub_2B9764(r5, *G<u32>(r5 + 0x2cc));
        if ((s32)t115 >= (s32)0) { t116 = (u32)sub_2B9F4C(0, t115, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        r0 = (((s32)t115 >= (s32)0) ? t116 : (((s32)t115 >= (s32)0) ? r5 : t115));
        r1 = t115;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t103;
        goto L_21ff04;
    L_2202cc:
        if ((s32)r0 < (s32)8) { t117 = *G<u32>(r1 + (r4 << 2)); }
        cnd_2202cc = (s32)r0 < (s32)8;
        r6 = (((s32)r0 < (s32)8) ? t117 : r6);
        r0 = (((s32)r0 >= (s32)8) ? (r4 - 8) : r0);
        if (cnd_2202cc) goto L_220138;
        goto L_220114;
    }
    t119 = (u32)sub_304050(*G<u32>(r8), r7, 1, 0, f0, f1);
    t120 = *G<u32>(r7 + 8);
    t122 = (u32)sub_303E90(*G<u32>(r8), t120);
    r0 = t122;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_21ff04;
L_220308:
    t123 = (u32)sub_3CB44C();
    r0 = t123;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t123 == 0) {
        t124 = (u32)sub_303DFC(2, 0x125, 0, 0, 0.0f, f1);
        t127 = vcallx(t124, 7, 0, 0, *G<u32>(*G<u32>(t124) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t130 = xr.s1;
        t129 = xr.s0;
        t131 = (u32)sub_304050(*G<u32>(r8), t124, 1, 0, t129, t130);
        t132 = *G<u32>(t124 + 8);
        t134 = (u32)sub_303E90(*G<u32>(r8), t132);
        t136 = (u32)sub_3CB61C(0, 1);
        r1 = 0;
        r0 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t124;
    }
    *G<u8>(r5 + 0x4b4) = 8;
    r0 = 8;
L_220374:
    t138 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
    t139 = (u32)sub_2D698C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t140 = (u32)sub_2D6818(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return 1;
L_2203a8:
    return 0;
}

// 0x38fce8: machine-generated draft
// not decompiled yet: sub_289328, sub_31EAE8, sub_320240, sub_320294, sub_3905CC
GFUNC(0x38fce8, u32, sub_38FCE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{};
    u32 fl_390128a{}, fl_390128b{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = (u32)sub_320294(0x603dac, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u8>(0x603ddd);
    r8 = 0;
    r10 = r2;
    r11 = r3;
    r5 = 0x603d9c;
    r4 = 0;
    r0 = t3;
    r9 = 0x603dac;
    r1 = t2;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = *G<u8>(r5 + 0x42);
        r0 = t4;
        if (t4 == 0) goto L_38fd40;
    }
    t5 = (u32)sub_320240(r9);
    t6 = xr.r1;
    r7 = 0xc8a073f8;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_38fe10;
L_38fd40:
    t7 = *G<u32>(r5 + 8);
    r0 = t7;
    if (t7 == 0) {
        t8 = (u32)sub_289328(r5, 0, r2);
        r0 = t8;
        r1 = t8 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t8 >> 0x1f) != 0) {
            t9 = (u32)sub_320240(r9);
            t10 = xr.r1;
            r7 = r0;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t9;
            goto L_38fe10;
        }
    }
    t11 = *G<u32>(r5 + 8);
    r1 = t11;
    r0 = ((t11 == 0) ? 0 : (r5 + 8));
    r6 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r6);
        if (t12 == r6) { *G<u32>(r0) = r8; }
        r2 = t12;
        if (t12 != r6) {
            *G<u32>(r0) = *G<u32>(r1 + 4);
            t14 = *G<u32>(r6);
            *G<u32>(*G<u32>(r6 + 4)) = t14;
            t16 = *G<u32>(r6);
            t17 = *G<u32>(r6 + 4);
            *G<u32>(t16 + 4) = t17;
            r1 = t17;
            r0 = t16;
        }
        *G<u32>(r6 + 4) = r8;
        *G<u32>(r6) = r8;
        r0 = r6;
    }
    t18 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t18 - 1;
    t19 = *G<u32>(r5 + 4);
    r1 = t19;
    r2 = r5 + 4;
    r6 = r0;
    r3 = t18 - 1;
    if (t19 == 0) goto L_38feb0;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(*G<u32>(r1) + 4) = r0;
    t21 = *G<u32>(r1);
    *G<u32>(r0) = t21;
    *G<u32>(r1) = r0;
    r2 = t21;
L_38fdf8:
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) + 1;
    t23 = (u32)sub_320240(r9);
    t24 = xr.r1;
    r0 = t23;
    r7 = 0;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_38fe10:
    r0 = r7 >> 0x1f;
    r4 = (((r7 >> 0x1f) == 0) ? r6 : r4);
    if ((r7 >> 0x1f) == 0) goto L_38ff70;
    if (r4 == 0) goto L_390044;
    t25 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t26 = xr.r1;
    t27 = *G<u8>(r5 + 0x41);
    r0 = t27;
    r6 = r5 + 0x10;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 == 0) goto L_38fec0;
    t28 = *G<u32>(r4);
    if (t28 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t28;
    r0 = r5 + 4;
    if (t28 != r4) {
        t29 = *G<u32>(r0);
        if (t29 == r4) { t30 = *G<u32>(t29 + 4); }
        if (t29 == r4) { *G<u32>(r0) = ((t29 == r4) ? t30 : t29); }
        t31 = *G<u32>(r4 + 4);
        *G<u32>(t31) = *G<u32>(r4);
        t33 = *G<u32>(r4);
        t34 = *G<u32>(r4 + 4);
        *G<u32>(t33 + 4) = t34;
        r1 = t34;
        r2 = r4;
        r0 = t33;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t36 = *G<u32>(r4 + 8);
    r0 = t36;
    if (t36 == 0) goto L_38ff0c;
    t37 = *G<u32>(r5 + 8);
    r0 = t37;
    r1 = r5 + 8;
    if (t37 == 0) goto L_38fed4;
    goto L_38fee4;
L_38feb0:
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0) = r0;
    *G<u32>(r2) = r0;
    goto L_38fdf8;
L_38fec0:
    t38 = (u32)sub_320240(r6);
    t39 = xr.r1;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_38fed4:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38fefc;
L_38fee4:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t41 = *G<u32>(r0);
    *G<u32>(r4) = t41;
    *G<u32>(r0) = r4;
    r1 = t41;
L_38fefc:
    t42 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t42 + 1;
    r0 = t42 + 1;
    goto L_38ff50;
L_38ff0c:
    t43 = *G<u32>(r5 + 0xc);
    r0 = t43;
    r1 = r5 + 0xc;
    if (t43 != 0) goto L_38ff2c;
L_38ff1c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_38ff44;
L_38ff2c:
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t45 = *G<u32>(r0);
    *G<u32>(r4) = t45;
    *G<u32>(r0) = r4;
    r1 = t45;
L_38ff44:
    t46 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t46 + 1;
    r0 = t46 + 1;
L_38ff50:
    t47 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t48 = (u32)sub_320240(r6);
    t49 = xr.r1;
    r0 = t48;
    r1 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390044;
L_38ff70:
    t50 = *G<u32>(r6 + 8);
    t51 = *G<u32>(fr + 0x10);
    t52 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = t50;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r11;
    t53 = (u32)sub_3905CC(fr + 8, t52, t51, t51, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t53;
    r3 = 0;
    r1 = t53 >> 0x1f;
    r2 = 0;
    r14 = 0;
    if ((t53 >> 0x1f) == 0) goto L_390050;
    r7 = r0;
    if (r4 != 0) {
        t55 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
        t56 = xr.r1;
        t57 = *G<u8>(r5 + 0x41);
        r6 = r5 + 0x10;
        r0 = t57;
        r1 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t57 == 0) goto L_38fec0;
        t58 = *G<u32>(r4);
        if (t58 == r4) { *G<u32>(r5 + 4) = r8; }
        r1 = t58;
        r0 = r5 + 4;
        if (t58 != r4) {
            t59 = *G<u32>(r0);
            if (t59 == r4) { t60 = *G<u32>(t59 + 4); }
            if (t59 == r4) { *G<u32>(r0) = ((t59 == r4) ? t60 : t59); }
            t61 = *G<u32>(r4 + 4);
            *G<u32>(t61) = *G<u32>(r4);
            t63 = *G<u32>(r4);
            t64 = *G<u32>(r4 + 4);
            *G<u32>(t63 + 4) = t64;
            r1 = t64;
            r2 = r4;
            r0 = t63;
        }
        *G<u32>(r4 + 4) = r8;
        *G<u32>(r4) = r8;
        *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
        t66 = *G<u32>(r4 + 8);
        r0 = t66;
        if (t66 != 0) {
            t67 = *G<u32>(r5 + 8);
            r0 = t67;
            r1 = r5 + 8;
            if (t67 != 0) goto L_38fee4;
            goto L_38fed4;
        }
        t68 = *G<u32>(r5 + 0xc);
        r0 = t68;
        r1 = r5 + 0xc;
        if (t68 != 0) goto L_38ff2c;
        goto L_38ff1c;
    }
L_390044:
    return r7;
L_390050:
    if (r4 == 0) goto L_390170;
    t69 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t70 = xr.r1;
    t71 = *G<u8>(r5 + 0x41);
    r0 = t71;
    r6 = r5 + 0x10;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 == 0) goto L_390104;
    t72 = *G<u32>(r4);
    if (t72 == r4) { *G<u32>(r5 + 4) = r8; }
    r1 = t72;
    r0 = r5 + 4;
    if (t72 != r4) {
        t73 = *G<u32>(r0);
        if (t73 == r4) { t74 = *G<u32>(t73 + 4); }
        if (t73 == r4) { *G<u32>(r0) = ((t73 == r4) ? t74 : t73); }
        t75 = *G<u32>(r4 + 4);
        *G<u32>(t75) = *G<u32>(r4);
        t77 = *G<u32>(r4);
        t78 = *G<u32>(r4 + 4);
        *G<u32>(t77 + 4) = t78;
        r1 = t78;
        r2 = r4;
        r0 = t77;
    }
    *G<u32>(r4 + 4) = r8;
    *G<u32>(r4) = r8;
    *G<u32>(r5 + 0x24) = *G<u32>(r5 + 0x24) - 1;
    t80 = *G<u32>(r4 + 8);
    r0 = t80;
    if (t80 == 0) goto L_390128;
    t81 = *G<u32>(r5 + 8);
    r0 = t81;
    r1 = r5 + 8;
    if (t81 == 0) goto L_390118;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t83 = *G<u32>(r0);
    *G<u32>(r4) = t83;
    *G<u32>(r0) = r4;
    r1 = t83;
L_3900f4:
    t84 = *G<u32>(r5 + 0x2c);
    *G<u32>(r5 + 0x2c) = t84 + 1;
    r0 = t84 + 1;
    goto L_39015c;
L_390104:
    t85 = (u32)sub_320240(r6);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_390170;
L_390118:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_3900f4;
L_390128:
    t87 = *G<u32>(r5 + 0xc);
    fl_390128a = t87;
    fl_390128b = 0;
    r0 = t87;
    r1 = r5 + 0xc;
    if (t87 == 0) goto L_39017c;
    *G<u32>(r4 + 4) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r4;
    t89 = *G<u32>(r0);
    *G<u32>(r4) = t89;
    *G<u32>(r0) = r4;
    r1 = t89;
L_390150:
    t90 = *G<u32>(r5 + 0x28);
    *G<u32>(r5 + 0x28) = t90 + 1;
    r0 = t90 + 1;
L_39015c:
    t91 = (u32)sub_31EAE8(r5 + 0x1c, 0, 0, r3);
    t92 = (u32)sub_320240(r6);
    t93 = xr.r1;
    r0 = t92;
    r1 = t93;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_390170:
    return 0;
L_39017c:
    *G<u32>(r4 + 4) = r4;
    *G<u32>(r4) = r4;
    *G<u32>(r1) = r4;
    goto L_390150;
}

// 0x169fd0: machine-generated draft
// not decompiled yet: sub_16B3A8, sub_2FB70C, sub_2FB728, sub_2FB980, sub_2FBB68, sub_2FBC4C, sub_2FC3A0, sub_309A20, sub_30A1DC
GFUNC(0x169fd0, u32, sub_169FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_16a0a0_r6{}, sv_16a1dc_r6{}, sv_16a288_r6{}, sv_16a3ec_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t22{}, t24{}, t25{}, t26{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t80{}, t9{};
    u64 t15{}, t17{}, t27{}, t28{}, t29{}, t31{}, t41{}, t43{}, t53{}, t55{}, t76{}, t78{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(r3 + 0x14);
    *G<u32>(r3 + 0x14) = (t7 & 0xfffff9ff) | (0x600 & (t6 << 8));
    t9 = (0x7800 & (*G<u32>(t4) << 8)) | (((t7 & 0xfffff9ff) | (0x600 & (t6 << 8))) & 0xffff87ff);
    *G<u32>(r3 + 0x14) = t9;
    r7 = r1;
    r9 = r0;
    r8 = r2;
    r4 = r3;
    r6 = t1 + 0xe0;
    r14 = 0;
    r5 = t4;
    r0 = t9;
    r1 = (t9 << 0x11) >> 0x1c;
    r2 = 0x7800;
    switch ((t9 << 0x11) >> 0x1c) {
        case 0: goto L_16a0f8;
        case 1: goto L_16a090;
        case 2: goto L_16a0f8;
        case 3: goto L_16a0f8;
        case 4: goto L_16a300;
        case 5: goto L_16a3b0;
        case 6: goto L_16a3b8;
        case 7: goto L_16a100;
        case 8: goto L_16a110;
        case 9: goto L_16a258;
    }
    goto L_16a0f8;
L_16a090:
    t10 = *G<u16>(r5 + 0x18);
    t11 = *G<u16>(r5 + 0x1a);
    r6 = t10;
    r0 = t11;
    if (t11 < t10) {
        r1 = r6;
        sv_16a0a0_r6 = r0;
        r0 = r6;
        r6 = sv_16a0a0_r6;
    }
    t12 = (u32)sub_30A1DC();
    t13 = *G<u32>(t12);
    t14 = *G<u32>(t12 + 4);
    t15 = (u64)t13 * (u64)0x6c078965;
    t16 = (((t13 * 0x5d588b65) + ((t14 * 0x6c078965) + (u32)(t15 >> 32))) + 0) + ((((u32)t15 + 0x269ec3) < (u32)t15) ? 1 : 0);
    *G<u32>(t12 + 4) = t16;
    *G<u32>(t12) = (u32)t15 + 0x269ec3;
    t17 = (u64)t16 * (u64)((r0 - r6) + 1);
    *G<u32>(r4) = (u32)(t17 >> 32) + r6;
    t18 = *G<u8>(r5 + 0x32);
    r7 = (r0 - r6) + 1;
    r14 = 0;
    r3 = (t14 * 0x6c078965) + (u32)(t15 >> 32);
    r2 = (u32)t15 + 0x269ec3;
    r12 = t14;
    r1 = (u32)t17;
    r8 = 0x269ec3;
    r9 = (u32)t15;
    r10 = (u32)(t15 >> 32);
    r0 = t18;
L_16a0f4:
    *G<u8>(r4 + 4) = r0;
L_16a0f8:
    return r0;
L_16a100:
    *G<u32>(r4) = *G<u8>(r5 + 0x32);
    r0 = *G<u8>(r8 + 0x27);
    goto L_16a0f4;
L_16a110:
    t22 = (u32)sub_2FC3A0();
    *G<u32>(fr + 0x30) = t22;
    t24 = (u32)sub_2FBC4C(fr + 0);
    t25 = *G<u32>(fr + 0);
    t26 = *G<u32>(fr + 4);
    t27 = (u64)t25 * (u64)0x26d694b3;
    t28 = (u64)t26 * (u64)0x26d694b3;
    t29 = (u64)t25 * (u64)0x112e0be8;
    t30 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x26d694b3) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) < (u32)t28) ? 1 : 0);
    *G<u32>(fr + 4) = 0;
    t31 = (u64)t26 * (u64)0x112e0be8;
    t32 = (((t25 * 0) + ((0 * 0x112e0be8) + (u32)(t29 >> 32))) + 0) + (((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) + (u32)t29) < ((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32))))) ? 1 : 0);
    t33 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32))) + (((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0))) + ((((t32 + t30) + (u32)t31) < (t32 + t30)) ? 1 : 0);
    t34 = *G<u32>(fr + 0x30);
    t35 = *G<u16>(r5 + 0x18);
    t36 = t34 - ((t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6)));
    t37 = *G<u16>(r5 + 0x1a);
    r6 = t35;
    r0 = t37;
    r1 = (t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6));
    r2 = t33;
    r3 = ((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0);
    r12 = t30;
    r14 = (u32)(t28 >> 32);
    r10 = (u32)((s32)t26 >> 0x1f);
    r9 = (t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32));
    r8 = 0;
    r11 = 0x112e0be8;
    r7 = (((s32)t36 < (s32)0) ? 0 : t36);
    if (t37 < t35) {
        r1 = r6;
        sv_16a1dc_r6 = r0;
        r0 = r6;
        r6 = sv_16a1dc_r6;
    }
    t38 = (u32)sub_30A1DC();
    t39 = *G<u32>(t38);
    t40 = *G<u32>(t38 + 4);
    t41 = (u64)t39 * (u64)0x6c078965;
    t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + ((((u32)t41 + 0x269ec3) < (u32)t41) ? 1 : 0);
    *G<u32>(t38 + 4) = t42;
    *G<u32>(t38) = (u32)t41 + 0x269ec3;
    t43 = (u64)t42 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = (u32)(t43 >> 32) + r6;
    t45 = *G<u32>(((r7 >= *G<u32>(fr + 0x2c)) ? (fr + 0x2c) : (fr + 0x28)));
    *G<u32>(r4) = t45;
    return t45;
L_16a258:
    t47 = (u32)sub_2FC3A0();
    t48 = *G<u16>(r5 + 0x18);
    t49 = *G<u16>(r5 + 0x1a);
    r0 = t49;
    r1 = 0x57e04;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t48;
    r7 = (((s32)(0x57e04 - t47) < (s32)0) ? 0 : (0x57e04 - t47));
    if (t49 < t48) {
        r1 = r6;
        sv_16a288_r6 = r0;
        r0 = r6;
        r6 = sv_16a288_r6;
    }
    t50 = (u32)sub_30A1DC();
    t51 = *G<u32>(t50);
    t52 = *G<u32>(t50 + 4);
    t53 = (u64)t51 * (u64)0x6c078965;
    t54 = (((t51 * 0x5d588b65) + ((t52 * 0x6c078965) + (u32)(t53 >> 32))) + 0) + ((((u32)t53 + 0x269ec3) < (u32)t53) ? 1 : 0);
    *G<u32>(t50 + 4) = t54;
    *G<u32>(t50) = (u32)t53 + 0x269ec3;
    t55 = (u64)t54 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = (u32)(t55 >> 32) + r6;
    t56 = *G<u32>(fr + 0xc);
    t57 = *G<u32>(((r7 >= t56) ? (fr + 0xc) : (fr + 8)));
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r2 = (u32)t53 + 0x269ec3;
    r1 = fr + 0xc;
    r3 = t56;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r9 = (u32)t53;
    r10 = (u32)(t53 >> 32);
    r0 = t57;
L_16a2f4:
    *G<u32>(r4) = r0;
    return r0;
L_16a300:
    t58 = *G<u32>(0x4e6768);
    r5 = 0x4e6768;
    r0 = t58;
    if (t58 == 0) goto L_16a0f8;
    t59 = (u32)sub_2FBB68(r0);
    r0 = t59;
    r1 = r7 - 0x199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r7 - 0x100) != 0x99) {
        if (r1 == 1) goto L_16a354;
        if (r1 != 0x82) {
            if (r1 == 0x83) goto L_16a354;
            goto L_16a39c;
        }
    }
    t60 = (u32)sub_2FB980(0, r0);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a360;
L_16a354:
    t61 = (u32)sub_16B3A8(r9, r0);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a360:
    r1 = (r0 << 0x10) >> 0x10;
    if (((r0 << 0x10) >> 0x10) != 0) {
        t63 = (u32)sub_2FB728(*G<u32>(r5), r1);
        *G<u32>(r4) = t63;
        t64 = *G<u32>(r4 + 0x14);
        if (t63 >= 8) { *G<u32>(r4) = 0; }
        t65 = ((t63 < 8) ? (((t63 >= 8) ? (t64 | 0x80000) : t64) | 0xc0000000) : ((t63 >= 8) ? (t64 | 0x80000) : t64));
        *G<u32>(r4 + 0x14) = t65;
        return t65;
    }
L_16a39c:
    t66 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t66 | 0x80000;
    return t66 | 0x80000;
L_16a3b0:
    t67 = (u32)(s32)*G<s16>(r5 + 0x16);
    r0 = t67;
    goto L_16a2f4;
L_16a3b8:
    t68 = *G<u32>(0x4e6768);
    r0 = t68;
    if (t68 == 0) goto L_16a0f8;
    t70 = (u32)sub_2FB70C();
    *G<u32>(fr + 4) = t70;
    t71 = *G<u16>(r5 + 0x18);
    t72 = *G<u16>(r5 + 0x1a);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t71;
    if (t71 > t72) {
        r1 = r6;
        sv_16a3ec_r6 = r0;
        r0 = r6;
        r6 = sv_16a3ec_r6;
    }
    t73 = (u32)sub_30A1DC();
    t74 = *G<u32>(t73);
    t75 = *G<u32>(t73 + 4);
    t76 = (u64)t74 * (u64)0x6c078965;
    t77 = (((t74 * 0x5d588b65) + ((t75 * 0x6c078965) + (u32)(t76 >> 32))) + 0) + ((((u32)t76 + 0x269ec3) < (u32)t76) ? 1 : 0);
    *G<u32>(t73 + 4) = t77;
    *G<u32>(t73) = (u32)t76 + 0x269ec3;
    t78 = (u64)t77 * (u64)((r0 - r6) + 1);
    t79 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = (u32)(t78 >> 32) + r6;
    t80 = *G<u32>(((t79 >= ((u32)(t78 >> 32) + r6)) ? (fr + 8) : (fr + 4)));
    *G<u32>(r4) = t80;
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r1 = fr + 8;
    r2 = t79;
    r3 = t75;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r7 = (u32)t76;
    r9 = (u32)(t76 >> 32);
    r0 = t80;
    if (t80 == 0) goto L_16a39c;
    return r0;
}

// 0x207e88: machine-generated draft
// not decompiled yet: sub_234C98, sub_2BD908, sub_2BDAAC, sub_2BDC48, sub_2BDD98, sub_2BDEB8, sub_2C8500, sub_2D4DAC, sub_2E03E8, sub_309A20, sub_31C77C
GFUNC(0x207e88, u32, sub_207E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t84{}, t85{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x190);
    t2 = *G<u32>(0x4e676c);
    t3 = *G<u32>(r0 + 0x2f0);
    t4 = *G<u32>(t1);
    *G<u32>(fr + 4) = r0 + 0x2d6;
    *G<u32>(fr + 8) = *G<u16>(t3);
    *G<u32>(fr + 0xc) = *G<u16>(t3 + 6);
    *G<u32>(fr + 0x10) = (t4 << 0x1c) >> 0x1d;
    *G<u32>(fr + 0x38) = (u32)((s32)(t4 << 5) >> 0x1c) & 0xff;
    t8 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t9 = xr.r1;
    t10 = *G<u16>(r0 + 0x2d2);
    r5 = r0;
    r4 = r0 + 0x2d2;
    r6 = r0 + 0x2d4;
    r9 = r0 + 0x2d8;
    r7 = t1;
    r3 = t2;
    r1 = t9;
    r2 = 0;
    r10 = t2 + 0xb3;
    r14 = 0;
    r8 = 0x4e6768;
    f17 = 0.0f;
    f16 = 0.5f;
    r11 = 1;
    r0 = t10;
    switch (t10) {
        case 0: goto L_207f3c;
        case 1: goto L_207fe8;
        case 2: goto L_208020;
        case 3: goto L_208238;
        case 4: goto L_2082a8;
    }
    goto L_208284;
L_207f3c:
    t11 = *G<u32>(fr + 0x10);
    t13 = (u32)sub_2BDC48(*G<u32>(r8), t11, 0, 0, f17, f1, 0, 0, f2);
    t16 = vcall(r5, 5);
    t17 = *G<u32>(r7);
    t18 = *G<u32>(0x4ec440);
    t20 = *G<u32>(*G<u32>(t18 + 0xe4));
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u32>(t18 + 0xec) = (t17 << 9) >> 0x15; }
    if (t20 > ((t17 << 9) >> 0x15)) { *G<u8>(t18 + 0xf4) = r11; }
    t21 = (u32)sub_309A20(t18 + 0xe0, ((t20 <= ((t17 << 9) >> 0x15)) ? 0xffffffff : ((t17 << 9) >> 0x15)));
    *G<u32>(t18 + 0xf0) = t21;
    t23 = *G<u32>(t21 + 4);
    r1 = t23;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t18 + 0xe0;
    if (t23 != 0) {
        t24 = *G<u32>(fr + 8);
        t25 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t27 = (u32)sub_2C8500(*G<u32>(r8), r1, t24, t25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t28 = xr.r1;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r1 = t28;
        r14 = 0;
    }
    t29 = *G<u8>(r10);
    *G<u16>(r6) = ftou(((float)(s32)t29 * f16));
    t30 = *G<u16>(r4);
    *G<u16>(r4) = t30 + 1;
    r0 = t30 + 1;
    f0 = u2f(ftou(((float)(s32)t29 * f16)));
    goto L_208284;
L_207fe8:
    t31 = *G<u16>(r6);
    r0 = t31;
    if (t31 == 0) goto L_208000;
L_207ff4:
    *G<u16>(r6) = r0 - 1;
    r0 = r0 - 1;
    goto L_208284;
L_208000:
    t32 = (u32)sub_2BDD98(r5);
    r0 = t32;
    r14 = 0;
    if (t32 != 0) goto L_208284;
    t33 = *G<u16>(r4);
    *G<u16>(r4) = t33 + 1;
    r0 = t33 + 1;
L_208020:
    t34 = *G<u32>(fr + 0x38);
    t36 = (u32)sub_2E03E8(*G<u32>(0x4e6768), t34);
    *G<u32>(fr + 0x10) = t36;
    t37 = *G<u32>(fr + 0x38);
    t38 = *G<u32>(fr + 0x38);
    t39 = *G<u32>(fr + 0x10);
    t40 = *G<u32>(t39 + 0x2f0);
    *G<u32>(fr + 0x18) = *G<u16>(t40);
    *G<u32>(fr + 0x1c) = *G<u16>(t40 + 6);
    t44 = (u32)sub_2BDEB8(*G<u32>(0x4e6768), 0, t38, 0, f17, f1, 0, 0, f2);
    t45 = (u32)sub_234C98(r5, 0, 0, 0, 0.0f);
    t47 = (u32)sub_2D4DAC(*G<u32>(0x4e6768), r7);
    t48 = *G<u32>(fr + 4);
    *G<u16>(t48) = 0;
    *G<u16>(t39 + 0x2d6) = 0;
    t49 = *G<u32>((r7 + (((t37 << 3) - t37) << 2)) + 4);
    r0 = 0;
    r1 = t49;
    r2 = t48;
    r14 = 0;
    r3 = 0;
    r8 = (r7 + (((t37 << 3) - t37) << 2)) + 4;
    r11 = t39 + 0x2d6;
    r5 = t47;
    if (t49 != 0) {
        t50 = *G<u32>(fr + 0x18);
        t51 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 8) = r1;
        *G<u32>(fr + 0) = t50;
        *G<u32>(fr + 4) = t51;
        t53 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, 0x1801, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u16>(r11) = 1;
        t54 = *G<u8>(r10);
        r3 = 0;
        r0 = 1;
        r2 = 0;
        r1 = t54;
        r14 = 0;
        r5 = r5 + t54;
    }
    t55 = *G<u16>(r8 + 6);
    r1 = t55;
    if (t55 != 0) {
        t56 = *G<u8>(r8 + 4);
        t57 = *G<u32>(0x4ec440);
        t59 = *G<u32>(*G<u32>(t57 + 0x1e0));
        if (t59 > t56) { *G<u32>(t57 + 0x1e8) = t56; }
        if (t59 > t56) { *G<u8>(t57 + 0x1f0) = ((t59 > t56) ? 1 : t59); }
        t60 = (u32)sub_309A20(t57 + 0x1dc, ((t59 <= t56) ? 0xffffffff : t56));
        *G<u32>(t57 + 0x1ec) = t60;
        t62 = *G<u32>(r8);
        r0 = t60;
        r1 = t62;
        r7 = t57 + 0x1dc;
        r2 = 0;
        r14 = 0;
        if (t62 != 0) {
            t63 = *G<u32>(fr + 0x18);
            t64 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = t63;
            *G<u32>(fr + 4) = t64;
            t65 = *G<u16>(r0 + 0x2a);
            t67 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, t65, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r7 = fr + 0x18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t67;
            r14 = 0;
        } else {
            t68 = *G<u32>(fr + 0x18);
            t69 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = t68;
            *G<u32>(fr + 4) = t69;
            t70 = *G<u16>(r0 + 0x2a);
            t72 = (u32)sub_2BDAAC(*G<u32>(fr + 0x10), r8, r5, t70, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t72;
            r14 = 0;
        }
        t73 = *G<u8>(r10);
        *G<u16>(r11) = 1;
        r1 = t73;
        r0 = 1;
        r5 = r5 + t73;
    } else {
        if (r0 == 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            t75 = (u32)sub_2BD908(*G<u32>(fr + 0x10), 0, r5, 0x17dc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t76 = *G<u8>(r10);
            r0 = t76;
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = r5 + t76;
        }
    }
    *G<u16>(r6) = ftou(((float)(s32)r5 * f16));
    *G<u16>(r9) = 0x1e;
    t77 = *G<u16>(r4);
    *G<u16>(r4) = t77 + 1;
    f0 = u2f(ftou(((float)(s32)r5 * f16)));
    r1 = 0x1e;
    r0 = t77 + 1;
    goto L_208284;
L_208238:
    t78 = *G<u16>(r6);
    r0 = t78;
    if (t78 != 0) goto L_207ff4;
    t79 = *G<u16>(r9);
    r0 = t79;
    if (t79 == 0) goto L_20829c;
    *G<u16>(r9) = r0 - 1;
    t80 = *G<u32>(fr + 0x38);
    t82 = (u32)sub_2E03E8(*G<u32>(r8), t80);
    t83 = *G<u16>(0x2d6 + t82);
    r0 = t82;
    r1 = t83;
    r2 = 0;
    r14 = 0;
    if (t83 != 1) goto L_208294;
    t84 = (u32)sub_2BDD98(r0);
    r0 = t84;
    r14 = 0;
    if (t84 == 0) goto L_208294;
L_208284:
    return 0;
L_208294:
    *G<u16>(r9) = 0;
    r0 = 0;
L_20829c:
    t85 = *G<u16>(r4);
    *G<u16>(r4) = t85 + 1;
    r0 = t85 + 1;
L_2082a8:
    return 1;
}

// 0x2c9140: machine-generated draft
// not decompiled yet: sub_2DA4B4, sub_2F1610
GFUNC(0x2c9140, u32, sub_2C9140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    r4 = r0;
    r6 = 0;
    r5 = 0x530640;
    if (r0 != 0) {
        if (r4 < 0x3a) goto L_2c9164;
    }
    r0 = 0;
    goto L_2c9188;
L_2c9164:
    t1 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t2 = (u32)sub_2F1610(t1, 0x8d, (u32)(u16)(r4 - 1), fr + 0);
    t3 = xr.r1;
    t4 = *G<u32>(fr + 0);
    r1 = t3;
    r0 = t4 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2c9188:
    switch (r4) {
        case 0: goto L_2c9584;
        case 1: goto L_2c9390;
        case 2: goto L_2c939c;
        case 3: goto L_2c93c8;
        case 4: goto L_2c93d4;
        case 5: goto L_2c941c;
        case 6: goto L_2c9428;
        case 7: goto L_2c9454;
        case 8: goto L_2c9460;
        case 9: goto L_2c946c;
        case 10: goto L_2c9478;
        case 11: goto L_2c94b4;
        case 12: goto L_2c94c0;
        case 13: goto L_2c94cc;
        case 14: goto L_2c94d8;
        case 15: goto L_2c9484;
        case 16: goto L_2c9490;
        case 17: goto L_2c949c;
        case 18: goto L_2c94a8;
        case 19: goto L_2c9294;
        case 20: goto L_2c92a0;
        case 21: goto L_2c92ac;
        case 22: goto L_2c92b8;
        case 23: goto L_2c92c4;
        case 24: goto L_2c92d0;
        case 25: goto L_2c92dc;
        case 26: goto L_2c92e8;
        case 27: goto L_2c92f4;
        case 28: goto L_2c9300;
        case 29: goto L_2c930c;
        case 30: goto L_2c9318;
        case 31: goto L_2c9324;
        case 32: goto L_2c9330;
        case 33: goto L_2c933c;
        case 34: goto L_2c9348;
        case 35: goto L_2c9354;
        case 36: goto L_2c9360;
        case 37: goto L_2c9584;
        case 38: goto L_2c936c;
        case 39: goto L_2c9378;
        case 40: goto L_2c9384;
        case 41: goto L_2c94e4;
        case 42: goto L_2c94f0;
        case 43: goto L_2c94fc;
        case 44: goto L_2c9508;
        case 45: goto L_2c9514;
        case 46: goto L_2c9520;
        case 47: goto L_2c952c;
        case 48: goto L_2c9538;
        case 49: goto L_2c9544;
        case 50: goto L_2c9550;
        case 51: goto L_2c955c;
        case 52: goto L_2c927c;
        case 53: goto L_2c9288;
        case 54: goto L_2c9584;
        case 55: goto L_2c9584;
        case 56: goto L_2c9568;
        case 57: goto L_2c9574;
    }
    goto L_2c9584;
L_2c927c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9288:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9294:
    if (r0 >= 8) goto L_2c957c;
    goto L_2c9584;
L_2c92a0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92ac:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92b8:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c92c4:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c92d0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92dc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92e8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c92f4:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9300:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c930c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9318:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9324:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9330:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c933c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9348:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9354:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9360:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c936c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9378:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9384:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9390:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c939c:
    t5 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t6 = (u32)sub_2F1610(t5, 0x91, 7, fr + 0);
    t7 = xr.r1;
    t8 = *G<u32>(fr + 0);
    r0 = t8 & 0xff;
    r2 = 0;
    r1 = t7;
    r3 = 0;
    r14 = 0;
    if ((t8 & 0xff) >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c93c8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c93d4:
    t9 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t10 = (u32)sub_2F1610(t9, 0x91, 0xa, fr + 0);
    t11 = xr.r1;
    t12 = *G<u32>(fr + 0);
    r0 = t12 & 0xff;
    r2 = 0;
    r1 = t11;
    r3 = 0;
    r14 = 0;
    if ((t12 & 0xff) < 2) goto L_2c9584;
    t14 = (u32)sub_2DA4B4(0, 0x111);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_2c9584;
    goto L_2c957c;
L_2c941c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9428:
    t15 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t16 = (u32)sub_2F1610(t15, 0x91, 0xe, fr + 0);
    t17 = xr.r1;
    t18 = *G<u32>(fr + 0);
    r0 = t18 & 0xff;
    r2 = 0;
    r1 = t17;
    r3 = 0;
    r14 = 0;
    if ((t18 & 0xff) >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9454:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9460:
    if (r0 >= 7) goto L_2c957c;
    goto L_2c9584;
L_2c946c:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c9478:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9484:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c9490:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c949c:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c94a8:
    if (r0 >= 4) goto L_2c957c;
    goto L_2c9584;
L_2c94b4:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94c0:
    if (r0 >= 3) goto L_2c957c;
    goto L_2c9584;
L_2c94cc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94d8:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94e4:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94f0:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c94fc:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9508:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9514:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9520:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c952c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9538:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9544:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9550:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c955c:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9568:
    if (r0 >= 2) goto L_2c957c;
    goto L_2c9584;
L_2c9574:
    if (r0 < 2) goto L_2c9584;
L_2c957c:
    return 1;
L_2c9584:
    return 0;
}

// 0x2fc060: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc060, u32, sub_2FC060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t59{}, t7{}, t8{}, t9{};
    u64 t10{}, t12{}, t16{}, t18{}, t22{}, t24{}, t28{}, t30{}, t34{}, t36{}, t4{}, t40{}, t42{}, t46{}, t48{}, t52{}, t54{}, t58{}, t6{}, t60{};
    switch (r0) {
        case 0: goto L_2fc38c;
        case 1: goto L_2fc0ac;
        case 2: goto L_2fc0b4;
        case 3: goto L_2fc0bc;
        case 4: goto L_2fc0c4;
        case 5: goto L_2fc0cc;
        case 6: goto L_2fc114;
        case 7: goto L_2fc15c;
        case 8: goto L_2fc1a4;
        case 9: goto L_2fc1ec;
        case 10: goto L_2fc230;
        case 11: goto L_2fc27c;
        case 12: goto L_2fc2c0;
        case 13: goto L_2fc304;
        case 14: goto L_2fc348;
    }
    goto L_2fc38c;
L_2fc0ac:
    return 2;
L_2fc0b4:
    return 3;
L_2fc0bc:
    return 4;
L_2fc0c4:
    return 8;
L_2fc0cc:
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)2;
    return ((u32)(t6 >> 32) + 1) & 0xff;
L_2fc114:
    t7 = (u32)sub_30A1DC();
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 4);
    t10 = (u64)t8 * (u64)0x6c078965;
    t11 = (((t8 * 0x5d588b65) + ((t9 * 0x6c078965) + (u32)(t10 >> 32))) + 0) + ((((u32)t10 + 0x269ec3) < (u32)t10) ? 1 : 0);
    *G<u32>(t7 + 4) = t11;
    *G<u32>(t7) = (u32)t10 + 0x269ec3;
    t12 = (u64)t11 * (u64)3;
    return ((u32)(t12 >> 32) + 1) & 0xff;
L_2fc15c:
    t13 = (u32)sub_30A1DC();
    t14 = *G<u32>(t13);
    t15 = *G<u32>(t13 + 4);
    t16 = (u64)t14 * (u64)0x6c078965;
    t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
    *G<u32>(t13 + 4) = t17;
    *G<u32>(t13) = (u32)t16 + 0x269ec3;
    t18 = (u64)t17 * (u64)4;
    return ((u32)(t18 >> 32) + 1) & 0xff;
L_2fc1a4:
    t19 = (u32)sub_30A1DC();
    t20 = *G<u32>(t19);
    t21 = *G<u32>(t19 + 4);
    t22 = (u64)t20 * (u64)0x6c078965;
    t23 = (((t20 * 0x5d588b65) + ((t21 * 0x6c078965) + (u32)(t22 >> 32))) + 0) + ((((u32)t22 + 0x269ec3) < (u32)t22) ? 1 : 0);
    *G<u32>(t19 + 4) = t23;
    *G<u32>(t19) = (u32)t22 + 0x269ec3;
    t24 = (u64)t23 * (u64)5;
    return ((u32)(t24 >> 32) + 1) & 0xff;
L_2fc1ec:
    t25 = (u32)sub_30A1DC();
    t26 = *G<u32>(t25);
    t27 = *G<u32>(t25 + 4);
    t28 = (u64)t26 * (u64)0x6c078965;
    t29 = (((t26 * 0x5d588b65) + ((t27 * 0x6c078965) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + 0x269ec3) < (u32)t28) ? 1 : 0);
    *G<u32>(t25 + 4) = t29;
    *G<u32>(t25) = (u32)t28 + 0x269ec3;
    t30 = (u64)t29 * (u64)8;
    r0 = (u32)(t30 >> 32) + 1;
    r14 = 0;
    r12 = (t27 * 0x6c078965) + (u32)(t28 >> 32);
    r2 = t29;
    r4 = t27;
    r1 = (u32)t30;
    r3 = (u32)t28 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t28;
    r7 = (u32)(t28 >> 32);
    goto L_2fc274;
L_2fc230:
    t31 = (u32)sub_30A1DC();
    t32 = *G<u32>(t31);
    t33 = *G<u32>(t31 + 4);
    t34 = (u64)t32 * (u64)0x6c078965;
    t35 = (((t32 * 0x5d588b65) + ((t33 * 0x6c078965) + (u32)(t34 >> 32))) + 0) + ((((u32)t34 + 0x269ec3) < (u32)t34) ? 1 : 0);
    *G<u32>(t31 + 4) = t35;
    *G<u32>(t31) = (u32)t34 + 0x269ec3;
    t36 = (u64)t35 * (u64)2;
    r0 = (u32)(t36 >> 32) + 2;
    r14 = 0;
    r3 = (u32)t34 + 0x269ec3;
    r4 = 0x6c078965;
    r2 = t35;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t34;
    r7 = (u32)(t34 >> 32);
    r1 = (u32)t36;
L_2fc274:
    return r0 & 0xff;
L_2fc27c:
    t37 = (u32)sub_30A1DC();
    t38 = *G<u32>(t37);
    t39 = *G<u32>(t37 + 4);
    t40 = (u64)t38 * (u64)0x6c078965;
    t41 = (((t38 * 0x5d588b65) + ((t39 * 0x6c078965) + (u32)(t40 >> 32))) + 0) + ((((u32)t40 + 0x269ec3) < (u32)t40) ? 1 : 0);
    *G<u32>(t37 + 4) = t41;
    *G<u32>(t37) = (u32)t40 + 0x269ec3;
    t42 = (u64)t41 * (u64)3;
    r0 = (u32)(t42 >> 32) + 2;
    r14 = 0;
    r12 = (t39 * 0x6c078965) + (u32)(t40 >> 32);
    r3 = (u32)t40 + 0x269ec3;
    r4 = t39;
    r1 = (u32)t42;
    r2 = t41;
    r6 = 0x269ec3;
    r5 = (u32)t40;
    r7 = (u32)(t40 >> 32);
    goto L_2fc274;
L_2fc2c0:
    t43 = (u32)sub_30A1DC();
    t44 = *G<u32>(t43);
    t45 = *G<u32>(t43 + 4);
    t46 = (u64)t44 * (u64)0x6c078965;
    t47 = (((t44 * 0x5d588b65) + ((t45 * 0x6c078965) + (u32)(t46 >> 32))) + 0) + ((((u32)t46 + 0x269ec3) < (u32)t46) ? 1 : 0);
    *G<u32>(t43 + 4) = t47;
    *G<u32>(t43) = (u32)t46 + 0x269ec3;
    t48 = (u64)t47 * (u64)2;
    r0 = (u32)(t48 >> 32) + 3;
    r14 = 0;
    r2 = t47;
    r3 = (u32)t46 + 0x269ec3;
    r4 = t45;
    r1 = (u32)t48;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t46;
    r7 = (u32)(t46 >> 32);
    goto L_2fc274;
L_2fc304:
    t49 = (u32)sub_30A1DC();
    t50 = *G<u32>(t49);
    t51 = *G<u32>(t49 + 4);
    t52 = (u64)t50 * (u64)0x6c078965;
    t53 = (((t50 * 0x5d588b65) + ((t51 * 0x6c078965) + (u32)(t52 >> 32))) + 0) + ((((u32)t52 + 0x269ec3) < (u32)t52) ? 1 : 0);
    *G<u32>(t49 + 4) = t53;
    *G<u32>(t49) = (u32)t52 + 0x269ec3;
    t54 = (u64)t53 * (u64)4;
    r0 = (u32)(t54 >> 32) + 3;
    r14 = 0;
    r2 = t53;
    r3 = (u32)t52 + 0x269ec3;
    r12 = t51;
    r1 = (u32)t54;
    r4 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t52;
    r7 = (u32)(t52 >> 32);
    goto L_2fc274;
L_2fc348:
    t55 = (u32)sub_30A1DC();
    t56 = *G<u32>(t55);
    t57 = *G<u32>(t55 + 4);
    t58 = (u64)t56 * (u64)0x6c078965;
    t59 = (((t56 * 0x5d588b65) + ((t57 * 0x6c078965) + (u32)(t58 >> 32))) + 0) + ((((u32)t58 + 0x269ec3) < (u32)t58) ? 1 : 0);
    *G<u32>(t55 + 4) = t59;
    *G<u32>(t55) = (u32)t58 + 0x269ec3;
    t60 = (u64)t59 * (u64)5;
    r0 = (u32)(t60 >> 32) + 4;
    r14 = 0;
    r2 = t59;
    r4 = t56;
    r12 = t57;
    r1 = (u32)t60;
    r3 = (u32)t58 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t58;
    r7 = (u32)(t58 >> 32);
    goto L_2fc274;
L_2fc38c:
    return 1;
}

// 0x40c738: machine-generated draft
// not decompiled yet: sub_27C988, sub_309A20, sub_41E68C
GFUNC(0x40c738, u32, sub_40C738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_40c900{}, cnd_40c950{}, cnd_40c98c{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = (u32)sub_41E68C(fr + 0x70);
    t2 = subf_31ECA0(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f, 0, 0, f2);
    t3 = subf_30E9EC(0, 0, 0, 0, f0 * 40.7436637878418f, 0.0f);
    *G<float>(fr + 0x6c) = t3;
    *G<float>(fr + 0x64) = t2;
    *G<float>(fr + 0x68) = 0.0f;
    t4 = (u32)sub_27C988(r0, r2, fr + 0x64);
    r6 = r0;
    r4 = r1;
    r5 = r2;
    f16 = t2;
    r14 = 0;
    f18 = f0 * 40.7436637878418f;
    f17 = 0.0f;
    r3 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    if (t4 != 0) {
        t5 = *G<u8>(r0 + 3);
        t6 = *G<u32>(0x4ec440);
        t8 = *G<u32>(*G<u32>(t6 + 0x624));
        if (t8 > (t5 & 0x7f)) { *G<u32>(t6 + 0x62c) = t5 & 0x7f; }
        if (t8 > (t5 & 0x7f)) { *G<u8>(t6 + 0x634) = 1; }
        t9 = (u32)sub_309A20(t6 + 0x620, ((t8 <= (t5 & 0x7f)) ? 0xffffffff : (t5 & 0x7f)));
        *G<u32>(t6 + 0x630) = t9;
        t11 = *G<u16>(t9 + 0xc);
        r10 = 0x4ec440;
        r0 = t9;
        r9 = 1;
        r1 = t11;
        r5 = t6 + 0x620;
        r2 = 0;
        r14 = 0;
        if (t11 != 0) {
            t12 = *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3));
            *G<u8>((fr + 0x70) + (u32)((s32)r1 >> 3)) = t12 | lslr(r9, (r1 & 7));
            t13 = *G<u16>(r0 + 0x10);
            r2 = fr + 0x70;
            r12 = t12;
            r3 = t12 | lslr(r9, (r1 & 7));
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t14 | lslr(r9, (r1 & 7));
                t15 = *G<u16>(r0 + 0x14);
                r12 = t14;
                r3 = t14 | lslr(r9, (r1 & 7));
                r1 = t15;
                if (t15 != 0) {
                    t16 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                    *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t16 | lslr(r9, (r1 & 7));
                    t17 = *G<u16>(r0 + 0x18);
                    r12 = t16;
                    r3 = t16 | lslr(r9, (r1 & 7));
                    r1 = t17;
                    if (t17 != 0) {
                        t18 = *G<u8>(r2 + (u32)((s32)r1 >> 3));
                        *G<u8>(r2 + (u32)((s32)r1 >> 3)) = t18 | lslr(r9, (r1 & 7));
                        t19 = *G<u16>(r0 + 0x1c);
                        r12 = t18;
                        r3 = t18 | lslr(r9, (r1 & 7));
                        r0 = t19;
                        if (t19 != 0) {
                            t20 = *G<u8>(r2 + (u32)((s32)r0 >> 3));
                            *G<u8>(r2 + (u32)((s32)r0 >> 3)) = t20 | lslr(r9, (r0 & 7));
                            r3 = t20;
                            r1 = t20 | lslr(r9, (r0 & 7));
                        }
                    }
                }
            }
        }
        *G<u32>(fr + 0x78) = 0;
        r0 = 0;
        r5 = 0;
        r7 = fr + 0x78;
        r8 = fr + 0;
    L_40c884:
        t21 = *G<u8>((fr + 0x70) + (u32)((s32)r5 >> 3));
        r0 = lsrr(t21, (r5 & 7));
        r1 = r5 & 7;
        if ((lsrr(t21, (r5 & 7)) & 1) != 0) {
            t22 = *G<u32>(r10);
            t24 = *G<u32>(*G<u32>(t22 + 0x5ec));
            if (t24 > r5) { *G<u32>(t22 + 0x5f4) = r5; }
            if (t24 > r5) { *G<u8>(t22 + 0x5fc) = r9; }
            t25 = (u32)sub_309A20(t22 + 0x5e8, ((t24 <= r5) ? 0xffffffff : r5));
            *G<u32>(t22 + 0x5f8) = t25;
            t27 = *G<u32>(t25 + 0xc);
            r0 = t25;
            r1 = t27;
            r6 = t22 + 0x5e8;
            r2 = 0;
            r14 = 0;
            if ((t27 & 0x80000) != 0) {
                t28 = *G<u16>(r0 + 0x10);
                t29 = *G<u8>(r7 + ((r1 << 0x14) >> 0x1e));
                *G<u8>(t29 + ((((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8)) = t28;
                *G<u8>(r7 + ((r1 << 0x14) >> 0x1e)) = t29 + 1;
                r2 = t28;
                r0 = (r1 << 0x14) >> 0x1e;
                r12 = (((r1 << 0x14) >> 0x1e) + (((r1 << 0x14) >> 0x1e) << 5)) + r8;
                r3 = t29 + 1;
                r1 = t29;
            }
        }
        cnd_40c900 = (s32)(r5 + 1) < (s32)0x21;
        r5 = r5 + 1;
        if (cnd_40c900) goto L_40c884;
        r0 = 0;
        r5 = 0;
    L_40c914:
        t30 = *G<u8>(r7 + r5);
        r9 = t30;
        if ((s32)t30 > (s32)0) {
            r1 = ((r5 + (r5 << 5)) + r8) - 1;
            r3 = 0;
            if ((r9 & 1) != 0) {
                t31 = *G<u8>(r1 + 1);
                *G<u16>(r4 + (r0 << 1)) = t31;
                r2 = t31;
                r1 = r1 + 1;
                r12 = r4 + (r0 << 1);
                r3 = 1;
            }
            r2 = r9 >> 1;
            if ((r9 >> 1) != 0) {
            L_40c950:
                *G<u16>(r4 + (((r0 + r3) & 0xff) << 1)) = *G<u8>(r1 + 1);
                t33 = *G<u8>(r1 + 2);
                *G<u16>(r4 + ((((r0 + r3) + 1) & 0xff) << 1)) = t33;
                cnd_40c950 = r2 != 1;
                r12 = r4 + ((((r0 + r3) + 1) & 0xff) << 1);
                r10 = r4 + (((r0 + r3) & 0xff) << 1);
                r6 = t33;
                r1 = r1 + 2;
                r2 = r2 - 1;
                r3 = r3 + 2;
                if (cnd_40c950) goto L_40c950;
            }
            r0 = (r0 + r9) & 0xff;
        }
        cnd_40c98c = (s32)(r5 + 1) < (s32)3;
        r5 = r5 + 1;
        if (cnd_40c98c) goto L_40c914;
    }
    return r0;
}

// 0x1fd2ec: machine-generated draft
// not decompiled yet: sub_2C1C04, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE7A0, sub_2EE858, sub_2EEAE0, sub_2EEFB4, sub_2EEFC8, sub_2F086C, sub_2F4BA4, sub_2F4C20, sub_2F5220, sub_2F9844, sub_2FD338, sub_303CA0, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_3064A4, sub_307B84, sub_307F4C, sub_3084E0, sub_308710, sub_308D84, sub_3091B4, sub_30921C, sub_309330, sub_309358, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x2efe94: machine-generated draft
// not decompiled yet: sub_1E6980, sub_2CE184, sub_2CE504, sub_320C24
GFUNC(0x2efe94, u32, sub_2EFE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2efee8{}, cnd_2eff1c{}, cnd_2effec{}, cnd_2f0020{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(r0 + 0x40);
    t2 = *G<u32>(fr + 0x30);
    r4 = r0;
    r8 = r1;
    r11 = r2;
    r6 = t2;
    r7 = r3;
    r9 = 0;
    r10 = 4;
    r2 = t1;
    r0 = (((s32)t1 <= (s32)0) ? 0 : r0);
    if ((s32)t1 > (s32)0) {
        if ((s32)(r2 & 1) > (s32)0) { t3 = *G<u32>(r4 + 0x3c); }
        r0 = r2 & 1;
        r3 = (((s32)(r2 & 1) > (s32)0) ? t3 : r3);
        r1 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_2efedc:
            t4 = *G<u32>(r3 + (r1 << 2));
            r12 = t4;
            if (t4 == 0) goto L_2eff2c;
            cnd_2efee8 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_2efee8) goto L_2efedc;
        }
    }
    if ((s32)r0 < (s32)r2) { t5 = *G<u32>(r4 + 0x3c); }
    r1 = (((s32)r0 < (s32)r2) ? t5 : r1);
    if ((s32)r0 >= (s32)r2) goto L_2eff58;
L_2eff00:
    t6 = *G<u32>(r1 + (r0 << 2));
    r3 = t6;
    if (t6 == 0) goto L_2eff34;
    t7 = *G<u32>(r1 + (r10 + (r0 << 2)));
    r3 = t7;
    if (t7 == 0) goto L_2eff3c;
    cnd_2eff1c = (s32)r2 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_2eff1c) goto L_2eff00;
    goto L_2eff58;
L_2eff2c:
    r5 = r3 + (r1 << 2);
    goto L_2eff44;
L_2eff34:
    r5 = r1 + (r0 << 2);
    goto L_2eff44;
L_2eff3c:
    r5 = r1 + (r10 + (r0 << 2));
    r0 = r10 + (r0 << 2);
L_2eff44:
    if (r5 != 0) {
        if (r7 == 0xff) goto L_2eff64;
        goto L_2eff78;
    }
L_2eff58:
    r0 = 0;
L_2eff5c:
    return r0;
L_2eff64:
    t9 = (u32)sub_1E6980(r4, *G<u8>(r4 + 0x64), 0xff);
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    r7 = t9;
L_2eff78:
    t10 = (u32)sub_320C24(0x9c0, 0, 0, r3);
    if (t10 != 0) { t12 = (u32)sub_2CE504(t10); }
    *G<u32>(r5) = ((t10 != 0) ? t12 : t10);
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t13 = (u32)sub_2CE184(((t10 != 0) ? t12 : t10), r8, r11, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if (r6 == 0) { t14 = *G<u32>(r5); }
    r1 = 0;
    r0 = ((r6 == 0) ? t14 : t13);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_2eff5c;
    t15 = *G<u32>(r4 + 0x40);
    t16 = *G<u32>(r5);
    r2 = t15;
    r5 = t16;
    r0 = (((s32)t15 <= (s32)0) ? 0 : r0);
    if ((s32)t15 > (s32)0) {
        if ((s32)(r2 & 1) > (s32)0) { t17 = *G<u32>(r4 + 0x3c); }
        r0 = r2 & 1;
        r3 = (((s32)(r2 & 1) > (s32)0) ? t17 : r3);
        r1 = 0;
        if ((s32)(r2 & 1) > (s32)0) {
        L_2effe0:
            t18 = *G<u32>(r3 + (r1 << 2));
            r12 = t18;
            if (t18 == 0) goto L_2f0030;
            cnd_2effec = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_2effec) goto L_2effe0;
        }
    }
    if ((s32)r0 < (s32)r2) { t19 = *G<u32>(r4 + 0x3c); }
    r1 = (((s32)r0 < (s32)r2) ? t19 : r1);
    if ((s32)r0 >= (s32)r2) goto L_2f0094;
L_2f0004:
    t20 = *G<u32>(r1 + (r0 << 2));
    r3 = t20;
    if (t20 == 0) goto L_2f0038;
    t21 = *G<u32>(r1 + (r10 + (r0 << 2)));
    r3 = t21;
    if (t21 == 0) goto L_2f0040;
    cnd_2f0020 = (s32)r2 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_2f0020) goto L_2f0004;
    goto L_2f0094;
L_2f0030:
    r4 = r3 + (r1 << 2);
    goto L_2f0048;
L_2f0038:
    r4 = r1 + (r0 << 2);
    goto L_2f0048;
L_2f0040:
    r4 = r1 + (r10 + (r0 << 2));
    r0 = r10 + (r0 << 2);
L_2f0048:
    if (r4 != 0) {
        t22 = (u32)sub_320C24(0x9c0, 0, 0, r3);
        if (t22 != 0) { t24 = (u32)sub_2CE504(t22); }
        *G<u32>(r4) = ((t22 != 0) ? t24 : t22);
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 0) = r9;
        t25 = (u32)sub_2CE184(((t22 != 0) ? t24 : t22), r8, r11, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t26 = *G<u32>(0x4e4d40);
        t27 = *G<u32>(t26);
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t27 == 0) goto L_2f00a0;
    }
L_2f0094:
    return r5;
L_2f00a0:
    t28 = *G<u32>(r4);
    *G<u8>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = t28;
    *G<u32>(r0) = r5;
    r3 = t28;
    r2 = 0;
    goto L_2f0094;
}

// 0x1c812c: machine-generated draft
// not decompiled yet: sub_1C6AD0, sub_1C6CE8, sub_1C7338, sub_1C750C, sub_1C7AE8, sub_1C7DA0, sub_2DEA84, sub_2DEAC4, sub_2DEBA4, sub_2FE4A8
GFUNC(0x1c812c, u32, sub_1C812C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t14{}, t15{}, t18{}, t2{}, t29{}, t32{}, t5{}, t7{}, t9{};
    float t1{}, t13{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t30{}, t31{}, t4{}, t6{}, t8{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<float>(r0 + 0x30);
    t2 = *G<u32>(fr + 0x30);
    if ((s32)f2u(t1) < (s32)0x447a0000) { *G<float>(r0 + 0x30) = (((s32)f2u(t1) < (s32)0x447a0000) ? (t1 + f0) : t1); }
    t3 = *G<float>(r0 + 0x20);
    t4 = *G<float>(r0 + 0x24);
    t5 = *G<u8>(r0 + 1);
    *G<float>(r0 + 0x20) = t3 - f0;
    *G<float>(r0 + 0x24) = t4 + f0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r8 = r3;
    f17 = f0;
    r7 = t2;
    f18 = 1000.0f;
    f16 = 0.0f;
    f1 = t3 - f0;
    r1 = 0x447a0000;
    f0 = t4 + f0;
    r0 = t5;
    if (t5 != 1) {
        if (r0 == 3) goto L_1c81ac;
        goto L_1c81b8;
    }
    t6 = *G<float>(r4 + 0x28);
    f0 = t6;
    if (!(t6 <= f16)) goto L_1c81b8;
L_1c81ac:
    t7 = (u32)sub_1C7DA0(r4, r5, r2, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1c81b8:
    t8 = *G<float>(r4 + 0x34);
    f0 = t8;
    f19 = 1.0f;
    r9 = 7;
    if (t8 >= f16) {
        t9 = *G<u8>(r4 + 1);
        r1 = t9;
        r0 = r7;
        if (!((t9 != 1) && (t9 != 3))) {
            t10 = *G<u8>(r4 + 0x50);
            t12 = (u32)sub_2DEBA4(r0, *G<u32>(r5 + 0x10) + 0x14, 0, 0, (((t10 & 4) == 0) ? 500.0f : f18));
            r2 = 0;
            r1 = 0;
            f18 = (((t10 & 4) == 0) ? 500.0f : f18);
            r0 = t12;
            r14 = 0;
            if ((t12 ^ 1) != 0) {
                t13 = *G<float>(r4 + 0x34);
                *G<float>(r4 + 0x34) = t13 - f17;
                f0 = t13 - f17;
                f2 = t13;
                f1 = f16;
                if (!((t13 - f17) < f16)) goto L_1c8254;
                *G<u8>(r4 + 1) = r9;
                t14 = (u32)sub_2FE4A8(r5, 1, 0, 0, f19, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t14;
                r3 = 0;
                r14 = 0;
                goto L_1c8254;
            }
        }
        *G<float>(r4 + 0x34) = f19;
    }
L_1c8254:
    t15 = *G<u8>(r4 + 1);
    r0 = t15;
    f18 = -1.0f;
    switch (t15) {
        case 0: goto L_1c828c;
        case 1: goto L_1c82a0;
        case 2: goto L_1c8300;
        case 3: goto L_1c82c0;
        case 4: goto L_1c82c0;
        case 5: goto L_1c82e0;
        case 6: goto L_1c8318;
        case 7: goto L_1c83f8;
        case 8: goto L_1c8384;
    }
    goto L_1c83f8;
L_1c828c:
    return sub_1C7AE8(r4, r5, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
L_1c82a0:
    *G<float>(r4 + 0x28) = *G<float>(r4 + 0x28) - f17;
    return sub_1C7338(r4, r5, 0, 0, 0.0f, f1);
L_1c82c0:
    return sub_1C6CE8(r4, r5, r6, r8, f17, 0.0f, 0, 0, f2, f3);
L_1c82e0:
    return sub_1C750C(r4, r5, r6, r8, f17, f1, 0, 0, f2, f3);
L_1c8300:
    return sub_1C6AD0(r4, r5, r6, 0, 0.0f, 0.0f, 0, 0, f2, f3);
L_1c8318:
    t17 = *G<float>(r4 + 0x20);
    f0 = t17;
    r0 = r4;
    r1 = r5;
    if (!(t17 < f16)) goto L_1c83f8;
    t18 = *G<u32>(r1 + 0x10);
    t19 = *G<float>(r6);
    t20 = *G<float>(r6 + 4);
    t21 = *G<float>(r6 + 8);
    t22 = *G<float>(t18 + 0x14);
    t23 = *G<float>(t18 + 0x18);
    t24 = *G<float>(t18 + 0x1c);
    t25 = (((t22 - t19) * (t22 - t19)) + (t23 - t20) * (t23 - t20)) + (t24 - t21) * (t24 - t21);
    r2 = f2u(t25);
    f0 = t25;
    f2 = t23 - t20;
    f1 = t24 - t21;
    r3 = 0x49742400;
    f3 = t22;
    f4 = t23;
    f5 = t24;
    if ((s32)f2u(t25) <= (s32)0x49742400) goto L_1c83f8;
    return sub_2DEAC4(r0, r1, 0, 0, f18, 0.0f, 0, 0, f2, f3);
L_1c8384:
    t26 = *G<float>(r4 + 0x20);
    f0 = t26;
    r0 = r5;
    if (t26 < f16) {
        t29 = vcallx(r5, 3, 0, *G<u32>(*G<u32>(r5) + 0xc), r3, f0);
        t31 = xr.s3;
        t30 = xr.s2;
        *G<u8>(r4 + 1) = r9;
        *G<float>(r4 + 0x20) = f18;
        *G<float>(r4 + 0x24) = f16;
        t32 = (u32)sub_2FE4A8(r5, 1, 0, 0, f19, f16, 0, 0, t30, t31);
        return sub_2DEA84(r5, 0, 0, 0, f16);
    }
    return sub_2DEA84(r0, 0, 0, 0, f0 * 3.3333332538604736f);
L_1c83f8:
    return r0;
}

// 0x3bb68c: machine-generated draft
// not decompiled yet: sub_3BE420
GFUNC(0x3bb68c, u32, sub_3BB68C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t21{}, t23{}, t30{}, t32{}, t34{}, t37{}, t38{}, t39{}, t40{}, t41{}, t5{}, t7{};
    float t11{}, t12{}, t15{}, t16{}, t19{}, t20{}, t3{}, t35{}, t4{}, t6{}, t8{}, t9{};
    bool cnd_3bb778{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r0 + 0x98);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r6 + 0x91);
        t3 = *G<float>(r6 + 0x18);
        t4 = *G<float>(r6 + 0x88);
        t5 = ((t2 > 1) ? (((t2 <= 1) ? (t2 - 0x3f) : t2) - 0x40) : ((t2 <= 1) ? (t2 - 0x3f) : t2));
        t6 = *G<float>(r6 + 0x60);
        t7 = *G<u8>(r6 + 0x92);
        t8 = *G<float>(r6 + 0x14);
        t9 = *G<float>(r6 + 0x1c);
        r0 = t7;
        f3 = t9;
        f4 = t6;
        f16 = t4 * t3;
        f21 = 0.0f;
        f2 = 0.01587301678955555f;
        f0 = t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f);
        f23 = t8;
        f1 = 1.0f;
        f17 = t9 + (t6 * (0.0f + (float)(s32)t5 * 0.01587301678955555f));
        if (t7 <= 0x3f) {
            f3 = (float)r0;
            f0 = f21 + (float)r0 * f2;
        } else {
            f2 = (float)(r0 + 1);
            f0 = f21 + (float)(r0 + 1) * 0.015625f;
            f3 = 0.015625f;
            r0 = r0 + 1;
        }
        t10 = *G<u8>(r6 + 0x93);
        t11 = *G<float>(r6 + 0x20);
        t12 = *G<float>(r6 + 0x30);
        t13 = *G<u8>(r6 + 0x94);
        t14 = *G<u8>(r6 + 0x2c);
        t15 = *G<float>(r6 + 0x24);
        t16 = *G<float>(r6 + 0x28);
        *G<u8>(fr + 0) = t13;
        t17 = *G<u8>(r6 + 0x95);
        *G<u8>(fr + 1) = t17;
        r0 = t17;
        f4 = t11;
        f22 = 0.007874015718698502f;
        f2 = u2f(t10);
        f3 = t12;
        r9 = t14;
        f24 = t15;
        f20 = t16;
        f18 = t11 + f0;
        r4 = 0;
        r7 = fr + 8;
        r8 = fr + 0;
        f19 = t12 + ((float)t10 * 0.007874015718698502f - f1);
        f0 = (float)t10;
        f1 = (float)t10 * 0.007874015718698502f - f1;
    L_3bb778:
        *G<float>(r7 + (r4 << 2)) = f21 + (float)*G<u8>(r8 + r4) * f22;
        t19 = subf_27EC00(r6, r4 & 0xff);
        t20 = *G<float>(r7 + (r4 << 2));
        *G<float>(r7 + (r4 << 2)) = t19 + t20;
        cnd_3bb778 = (s32)(r4 + 1) < (s32)2;
        r0 = 0;
        r5 = r7 + (r4 << 2);
        r1 = r4 & 0xff;
        f0 = t19 + t20;
        f1 = t20;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3bb778) goto L_3bb778;
        t21 = *G<u32>(r6 + 0x98);
        *G<u8>(t21 + 0x124) = *G<u8>(r6 + 0x34);
        t23 = *G<u32>(r6 + 0x98);
        *G<u8>(t23 + 0x125) = *G<u8>(r6 + 0x35);
        *G<float>(*G<u32>(r6 + 0x98) + 0xcc) = f23;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd0) = f16;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd4) = f17;
        *G<float>(*G<u32>(r6 + 0x98) + 0xdc) = f24;
        t30 = (u32)sub_3BE420(*G<u32>(r6 + 0x98), r9, 0, 0, f20);
        *G<float>(*G<u32>(r6 + 0x98) + 0xe4) = f19;
        t32 = *G<u32>(r6 + 0x98);
        *G<float>(t32 + 0xe8) = *G<float>(fr + 8);
        t34 = *G<u32>(r6 + 0x98);
        t35 = *G<float>(fr + 0xc);
        *G<float>(t34 + 0xec) = t35;
        *G<float>(*G<u32>(r6 + 0x98) + 0xd8) = f18;
        t37 = *G<u32>(r6 + 0x98);
        t38 = *G<u32>(r6 + 0x78);
        t39 = *G<u32>(r6 + 0x7c);
        t40 = *G<u32>(r6 + 0x80);
        t41 = *G<u32>(r6 + 0x84);
        *G<u32>(t37 + 0xac) = t38;
        *G<u32>(t37 + 0xb0) = t39;
        *G<u32>(t37 + 0xb4) = t40;
        *G<u32>(t37 + 0xb8) = t41;
        r0 = t37 + 0xac;
        r1 = t38;
        f0 = t35;
        r14 = 0;
        r6 = r6 + 0x78;
        r2 = t39;
        r3 = t40;
        r12 = t41;
    }
    return r0;
}

// 0x19af04: machine-generated draft
// not decompiled yet: sub_16DAE8, sub_16E118, sub_181554, sub_1B8068, sub_2FA708, sub_320C24, sub_3EAF04, sub_3F1578, sub_3FDECC, sub_3FE050, sub_3FEE64, sub_3FF090, sub_3FF36C
GFUNC(0x19af04, u32, sub_19AF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r4 = r1;
    r5 = r2;
    switch (r1) {
        case 0: goto L_19af50;
        case 1: goto L_19af74;
        case 2: goto L_19af98;
        case 3: goto L_19afbc;
        case 4: goto L_19afe0;
        case 5: goto L_19b004;
        case 6: goto L_19b028;
        case 7: goto L_19b04c;
        case 8: goto L_19b090;
        case 9: goto L_19b0b4;
        case 10: goto L_19b0d8;
        case 11: goto L_19b0fc;
        case 12: goto L_19b120;
    }
    goto L_19b144;
L_19af50:
    t1 = (u32)sub_320C24(0x50, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_19b08c;
    return sub_3F1578(r0, 0, r5);
L_19af74:
    t3 = (u32)sub_320C24(0x78, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_19b08c;
    return sub_2FA708(r0, r4, r5);
L_19af98:
    t5 = (u32)sub_320C24(0xf8, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_19b08c;
    return sub_3FEE64(r0, 2, r5);
L_19afbc:
    t7 = (u32)sub_320C24(0xb4, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 == 0) goto L_19b08c;
    return sub_16E118(r0, 3, r5);
L_19afe0:
    t9 = (u32)sub_320C24(0x94, 0, 0, r3);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_19b08c;
    return sub_3FF36C(r0, 4, r5);
L_19b004:
    t11 = (u32)sub_320C24(0x94, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_19b08c;
    return sub_181554(r0, 5, r5);
L_19b028:
    t13 = (u32)sub_320C24(0x84, 0, 0, r3);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_19b08c;
    return sub_3FF090(r0, 6, r5);
L_19b04c:
    t15 = (u32)sub_320C24(0x88, 0, 0, r3);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t17 = (u32)sub_2FA708(r0, 7, r5);
        *G<u8>(t17 + 0x78) = 1;
        *G<u32>(t17) = 0x4ccfac;
        *G<u8>(t17 + 0x79) = 0;
        *G<float>(t17 + 0x84) = -1.0f;
        r2 = 0x4ccfac;
        r1 = 0;
        r3 = 1;
        r14 = 0;
        r0 = t17;
        f0 = -1.0f;
    }
L_19b08c:
    return r0;
L_19b090:
    t18 = (u32)sub_320C24(0x80, 0, 0, r3);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_19b08c;
    return sub_3FE050(r0, 8, r5);
L_19b0b4:
    t20 = (u32)sub_320C24(0x84, 0, 0, r3);
    t21 = xr.r1;
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 == 0) goto L_19b08c;
    return sub_3EAF04(r0, 9, r5);
L_19b0d8:
    t22 = (u32)sub_320C24(0xa8, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_19b08c;
    return sub_3FDECC(r0, 0xa, r5);
L_19b0fc:
    t24 = (u32)sub_320C24(0x84, 0, 0, r3);
    t25 = xr.r1;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 == 0) goto L_19b08c;
    return sub_16DAE8(r0, 0xb, r5);
L_19b120:
    t26 = (u32)sub_320C24(0x88, 0, 0, r3);
    t27 = xr.r1;
    r0 = t26;
    r1 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_19b08c;
    return sub_1B8068(r0, 0xc, r5);
L_19b144:
    return 0;
}

// 0x1c7890: machine-generated draft
// not decompiled yet: sub_315620, sub_40E1D8
GFUNC(0x1c7890, u32, sub_1C7890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u8>(r0 + 3) = (*G<u32>(r1 + 8) << 0x1b) >> 0x1e;
    *G<u8>(r0 + 4) = *G<u32>(r1 + 8) & 7;
    *G<u8>(r0 + 6) = 0;
    *G<float>(r0 + 0x38) = (float)((*G<u32>(r1 + 8) << 0x14) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x3c) = (float)((*G<u32>(r1 + 8) << 0xd) >> 0x19) * 0.10000000149011612f;
    *G<float>(r0 + 0x40) = (float)((*G<u32>(r1 + 8) << 6) >> 0x19) * 0.10000000149011612f;
    t6 = *G<u32>(r1 + 0xc);
    *G<float>(r0 + 0x44) = (float)(t6 & 0x7f) * 0.10000000149011612f;
    t7 = *G<u8>(r2 + 0xa8d0);
    t8 = *G<u32>(r1 + 0xc);
    r5 = r3;
    r4 = r0;
    r6 = 0;
    f0 = (float)(t6 & 0x7f) * 0.10000000149011612f;
    f1 = 1.5707963705062866f;
    f2 = (float)(t6 & 0x7f);
    r3 = t6 & 0x7f;
    r0 = r2;
    r2 = t8;
    if (t7 == 2) goto L_1c7a40;
    *G<float>(r4 + 0x48) = (float)((r2 << 0xf) >> 0x16);
    *G<float>(r4 + 0x4c) = f1;
    f0 = (float)((r2 << 0xf) >> 0x16);
    r2 = r4 + 0x48;
L_1c796c:
    t9 = *G<u32>(r1 + 0xc);
    r1 = t9;
    if ((t9 & 0x20000) == 0) goto L_1c7a64;
    t10 = (u32)sub_40E1D8(r0);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t10 == 0) goto L_1c7a64;
    *G<u8>(r4 + 0x50) = *G<u8>(r4 + 0x50) | 1;
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x34) = t12;
    *G<float>(fr + 0x38) = 200.0f;
    *G<u32>(fr + 0x3c) = t13;
    t14 = *G<u32>(r5);
    t15 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0x40) = t14;
    *G<float>(fr + 0x44) = -1000.0f;
    *G<u32>(fr + 0x48) = t15;
    *G<float>(fr + 0x20) = -1.0f;
    *G<u8>(fr + 0x2c) = r6;
    *G<u16>(fr + 0x28) = r6;
    *G<u8>(fr + 0x2d) = r6;
    *G<u32>(fr + 0x24) = r6;
    *G<u16>(fr + 0x2a) = r6;
    *G<u8>(fr + 0x2f) = r6;
    *G<u32>(fr + 0x30) = r6;
    *G<u32>(fr + 0) = fr + 8;
    *G<u32>(fr + 4) = r6;
    t17 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x34, fr + 0x40, 1, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t17;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r5 = r5 + 8;
    r14 = 0;
    if (t17 != 0) {
        t18 = *G<u32>(fr + 0xc);
        if (0xbf800000 > t18) { t19 = *G<u8>(r4 + 0x50); }
        t20 = ((0xbf800000 > t18) ? (((0xbf800000 > t18) ? t19 : t18) | 2) : ((0xbf800000 > t18) ? t19 : t18));
        r0 = t20;
        r1 = 0xbf800000;
        if (0xbf800000 > t18) goto L_1c7a38;
    }
    r0 = *G<u8>(r4 + 0x50) & 0xfffffffd;
L_1c7a38:
    *G<u8>(r4 + 0x50) = r0;
    goto L_1c7a70;
L_1c7a40:
    *G<float>(r4 + 0x48) = (float)((r2 << 0xf) >> 0x16) * 2.0f;
    *G<float>(r4 + 0x4c) = f1;
    f2 = 2.0f;
    f0 = (float)((r2 << 0xf) >> 0x16) * 2.0f;
    r2 = r4 + 0x48;
    goto L_1c796c;
L_1c7a64:
    t22 = *G<u8>(r4 + 0x50);
    *G<u8>(r4 + 0x50) = t22 & 0xfffffffe;
    r0 = t22 & 0xfffffffe;
L_1c7a70:
    t23 = *G<u8>(r4 + 4);
    r0 = t23;
    switch (t23) {
        case 0: goto L_1c7a9c;
        case 1: goto L_1c7a9c;
        case 2: goto L_1c7a9c;
        case 3: goto L_1c7a9c;
        case 4: goto L_1c7aa4;
        case 5: goto L_1c7ab4;
        case 6: goto L_1c7abc;
    }
    goto L_1c7aac;
L_1c7a9c:
    r0 = 1;
    goto L_1c7aa8;
L_1c7aa4:
    r0 = 2;
L_1c7aa8:
    *G<u8>(r4) = r0;
L_1c7aac:
    return r0;
L_1c7ab4:
    r0 = 4;
    goto L_1c7aa8;
L_1c7abc:
    r0 = 8;
    goto L_1c7aa8;
}

// 0x1d1f44: machine-generated draft
// not decompiled yet: sub_2CD380, sub_2CD41C, sub_31DDA8, sub_3204C0, sub_32E704, sub_32E940
EXTRA_RESULTS(0x1d1f44, 2)
GFUNC(0x1d1f44, u32, sub_1D1F44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 3;
    r5 = 5;
    r0 = 0x4ec3e8;
    switch (t1) {
        case 0: goto L_1d1f80;
        case 1: goto L_1d1fc4;
        case 2: goto L_1d1ff4;
        case 3: goto L_1d2014;
        case 4: goto L_1d2084;
    }
    goto L_1d1fbc;
L_1d1f80:
    *G<u8>(r4 + 4) = r6;
    *G<u8>(r0 + 2) = 0;
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_31DDA8(fr + 0, 0, r2, r3);
    r1 = t2 >> 0x1f;
    r4 = 0x4ec3f8;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t2 >> 0x1f) == 0) {
        t3 = *G<u32>(fr + 0);
        *G<u32>(r4) = t3;
        r1 = t3;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    if ((r0 >> 0x1f) != 0) { t5 = xr.r1; }
    r1 = (((r0 >> 0x1f) != 0) ? t5 : (r0 >> 0x1f));
    r0 = (((r0 >> 0x1f) != 0) ? t4 : r0);
L_1d1fbc:
    return (xr.r1 = r1, r0);
L_1d1fc4:
    t6 = (u32)sub_32E940();
    *G<u32>(r4 + 8) = t6;
    r0 = t6;
    r1 = t6 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (((s32)(t6 & 0x80000000) < 0)) {
        if (r0 == 0xe0a09d2e) { *G<u8>(r4 + 4) = r5; }
        r1 = 0xe0a09d2e;
    }
    *G<u8>(r4 + 4) = 2;
    return (xr.r1 = r1, 2);
L_1d1ff4:
    t7 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t7;
    if ((s32)(t7 & 0x80000000) >= (s32)0) { *G<u8>(r4 + 4) = r6; }
    return (xr.r1 = t7 & 0x80000000, t7);
L_1d2014:
    t8 = (u32)sub_32E704(0x4ec3f8);
    *G<u32>(r4 + 8) = t8;
    *G<u32>(fr + 0xc) = 0x1d21d4;
    *G<u32>(fr + 0x10) = 4;
    *G<u32>(fr + 0x14) = 0x10b5d0;
    *G<u32>(fr + 0x18) = 0x10b5ec;
    *G<u32>(fr + 0x1c) = 0x10b5e0;
    *G<u32>(fr + 0) = 0x800;
    *G<u32>(fr + 4) = 0x10;
    *G<u32>(fr + 8) = 0xfffffffe;
    t9 = (u32)sub_2CD380(r4 + 0xc, fr + 0x10, 0x107ea8, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
    r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
    r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x10b5e0;
    r5 = 4;
L_1d2078:
    *G<u8>(r4 + 4) = r5;
    return (xr.r1 = r1, r0);
L_1d2084:
    t12 = *G<u8>(r0 + 2);
    r0 = t12;
    if (t12 == 0) goto L_1d1fbc;
    t13 = (u32)sub_2CD41C();
    *G<u32>(r4 + 8) = t13;
    r0 = t13;
    r1 = t13 & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((s32)(t13 & 0x80000000) < 0)) goto L_1d2078;
    return (xr.r1 = r1, r0);
}

// 0x28b81c: machine-generated draft
GFUNC(0x28b81c, u32, sub_28B81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28b840{}, cnd_28b8d4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x14);
    t2 = *G<u32>(r0 + 0x7c);
    *G<u32>(fr + 0) = r0;
    r12 = t1 + (r1 << 5);
    r3 = 0x28b8f8;
    r4 = r0 + 0x380;
    r1 = (t2 * r2) + (t1 + (r1 << 5));
    r0 = 0x28b8e0;
    r2 = 0x80;
L_28b840:
    t3 = *G<u16>(r4 + 0x40);
    t4 = *G<u16>(r4);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0 + 8);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r0 + 0x10);
    t10 = *G<u32>(r0 + 0x14);
    t11 = *G<u8>(r4 + 0x80);
    t12 = *G<u8>(r4 + 0x81);
    t13 = ((u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10))) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t14 = ((u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe) & 0xffff) | (((u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8)) >> 16) * (s32)(s16)(t7 >> 16) + (s32)t8) << 2) & 0xffff0000);
    t15 = *G<u8>(r3);
    t16 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10)))) | (usat16(8, qadd16(t13, (t11 | (t11 << 0x10)))) << 8);
    *G<u32>(t15 + r1) = t16;
    t17 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10)))) | (usat16(8, qadd16(t14, (t12 | (t12 << 0x10)))) << 8);
    *G<u32>((t15 + r1) + 4) = t17;
    cnd_28b840 = (r2 + 0x40000000) >= r2;
    r6 = (u32)((s32)(u32)((s32)(s16)(uxtb16(ror32((t4 | (t3 << 0x10)), 8))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r7 = (u32)((s32)(u32)((s32)(s16)(uxtb16((t4 | (t3 << 0x10)))) * (s32)(s16)(t7) + (s32)t9) >> 0xe);
    r4 = r4 + 2;
    r8 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16(ror32((t4 | (t3 << 0x10)), 8)), t5, t6) << 1) & 0xffff0000)), (t12 | (t12 << 0x10))));
    r9 = t16;
    r10 = t15 + r1;
    r11 = t17;
    r12 = t12 | (t12 << 0x10);
    r14 = t10;
    r2 = r2 + 0x40000000;
    r5 = usat16(8, qadd16(((t10 & 0xffff) | ((smlad(uxtb16((t4 | (t3 << 0x10))), t5, t6) << 1) & 0xffff0000)), (t11 | (t11 << 0x10))));
    r3 = r3 + 1;
    if (cnd_28b840) goto L_28b840;
    cnd_28b8d4 = (r2 >> 1) != 0;
    r2 = r2 >> 1;
    if (cnd_28b8d4) goto L_28b840;
    return r0;
}

// 0x298e90: machine-generated draft
GFUNC(0x298e90, u32, sub_298E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_298e90{}, cnd_298ea0{}, cnd_298ee8{}, cnd_298f04{}, cnd_298f18{}, cnd_298f28{};
    u32 fl_298ec8a{}, fl_298ec8b{}, fl_298edca{}, fl_298edcb{};
    cnd_298e90 = (s32)(r0 & 0x80000000) >= (s32)0;
    r1 = r0 & 0x80000000;
    r0 = (((s32)(r0 & 0x80000000) >= (s32)0) ? 0 : r0);
    if (!(cnd_298e90)) {
        cnd_298ea0 = ((r0 & 0x3fc00) >> 0xa) == 1;
        r1 = (r0 & 0x3fc00) >> 0xa;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_298ea0)) {
            if (r1 == 6) {
                if (r0 == 0x1a) goto L_298f80;
            }
        }
        fl_298ec8a = r0;
        fl_298ec8b = 0x3f1;
        r2 = 0x3f1;
        r1 = r0 - 0x3f1;
        if (r0 == 0x3f1) goto L_298f90;
        if ((s32)fl_298ec8a <= (s32)fl_298ec8b) {
            fl_298edca = r0;
            fl_298edcb = 0x3ec;
            if (r0 == 0x3ec) goto L_298f90;
            if ((s32)fl_298edca <= (s32)fl_298edcb) {
                cnd_298ee8 = r0 == 7;
                r0 = ((r0 == 7) ? 0xfffffff8 : r0);
                if (cnd_298ee8) goto L_298f74;
                if (r0 == 8) goto L_298f70;
                if (r0 == 0x3e8) goto L_298f90;
                cnd_298f04 = (r0 - 0x300) == 0xea;
                r0 = (((r0 - 0x300) == 0xea) ? 0xfffffffe : (r0 - 0x3ea));
                if (cnd_298f04) goto L_298f74;
                goto L_298f90;
            }
            cnd_298f18 = ((r0 - 0x300) == 0xed) || ((r0 - 0x3ed) == 1);
            r0 = r0 - 0x3ed;
            if (cnd_298f18) goto L_298f90;
            cnd_298f28 = r0 == 2;
            r0 = ((r0 == 2) ? 0xffffffd5 : r0);
            if (cnd_298f28) goto L_298f74;
            if (r0 == 3) goto L_298f70;
            goto L_298f90;
        }
        switch (r1) {
            case 0: goto L_298f90;
            case 1: goto L_298f90;
            case 2: goto L_298f78;
            case 3: goto L_298f90;
            case 4: goto L_298f90;
            case 5: goto L_298f90;
            case 6: goto L_298f90;
            case 7: goto L_298f80;
            case 8: goto L_298f88;
        }
        goto L_298f90;
    L_298f70:
        r0 = 0xfffffff6;
    }
L_298f74:
    return r0;
L_298f78:
    return 0xffffffcf;
L_298f80:
    return 0xffffffd9;
L_298f88:
    return 0xfffffff9;
L_298f90:
    return 0xffffffe4;
}

// 0x352fbc: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC
GFUNC(0x352fbc, u32, sub_352FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_35300c{}, cnd_353084{};
    t1 = *G<u8>(0x59ea6c);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 0x44);
    r6 = r0 + 0x18;
    r2 = r0 & 0xffffff00;
    r1 = t2;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r0 = r0 + 0x18;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_353020;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_353020;
        t5 = *G<u32>(r8);
        cnd_35300c = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_35300c) goto L_353020;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_353020:
    t8 = *G<u32>(r5 + 8);
    t9 = *G<u32>(r5 + 0x10);
    r4 = t8;
    r5 = r5 + 0x10;
    r0 = t9;
    if (t8 != t9) {
    L_353030:
        t12 = vcall(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3);
        t13 = *G<u32>(r4 + 4);
        t14 = *G<u32>(r5);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t13;
        if (t13 != t14) goto L_353030;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t15 = *G<u8>(r6 + 0x2c);
        r1 = t15;
        r0 = r6;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_353098;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_353098;
            t18 = *G<u32>(r8);
            cnd_353084 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_353084) goto L_353098;
        }
        return sub_303398(r0);
    }
L_353098:
    return r0;
}

// 0x480c98: machine-generated draft
// not decompiled yet: sub_480BD4, sub_480DAC, sub_480DC4

// 0x4774e8: machine-generated draft
GFUNC(0x4774e8, u32, sub_4774E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u8>(r2) = 1;
    r3 = (u32)(u16)r0 - 0x6752;
    r12 = 1;
    switch ((u32)(u16)r0 - 0x6752) {
        case 0: goto L_477538;
        case 1: goto L_47758c;
        case 2: goto L_477540;
        case 3: goto L_47758c;
        case 4: goto L_477548;
        case 5: goto L_477550;
        case 6: goto L_477558;
        case 7: goto L_477560;
        case 8: goto L_477568;
        case 9: goto L_477570;
        case 10: goto L_477578;
        case 11: goto L_477580;
    }
    goto L_47758c;
L_477538:
    r0 = 0x1908;
    goto L_477584;
L_477540:
    r0 = 0x1907;
    goto L_477584;
L_477548:
    r0 = 0x1906;
    goto L_477584;
L_477550:
    r0 = 0x1909;
    goto L_477584;
L_477558:
    r0 = 0x190a;
    goto L_477584;
L_477560:
    r0 = 0x6700;
    goto L_477584;
L_477568:
    r0 = 0x675a;
    goto L_477584;
L_477570:
    r0 = 0x675b;
    goto L_477584;
L_477578:
    r0 = 0x6040;
    goto L_477584;
L_477580:
    r0 = 0x6050;
L_477584:
    *G<u32>(r1) = r0;
    return r0;
L_47758c:
    *G<u32>(r1) = r0;
    *G<u8>(r2) = 0;
    return r0;
}

// 0x143d2c: machine-generated draft
GFUNC(0x143d2c, u32, sub_143D2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
L_143d2c:
    r3 = (((s32)r2 > (s32)0x7f) ? 0x7f : r2);
    r4 = 0x7f;
    r14 = r1 - 0xe4;
    r5 = 0;
    if ((s32)r2 <= (s32)0x7f) {
        r3 = (((s32)r3 < (s32)0) ? r5 : r3);
    }
    t1 = *G<u8>(r14 + 0x98);
    t2 = *G<u32>(r14 + 0x50);
    r6 = t1;
    r14 = (((s32)(t2 + t1) > (s32)0x7f) ? 0x7f : (t2 + t1));
    r4 = 0x7f;
    r5 = 0;
    if ((s32)(t2 + t1) <= (s32)0x7f) {
        r14 = (((s32)r14 < (s32)0) ? r5 : r14);
    }
    if ((s32)r14 <= (s32)r3) {
        t3 = *G<u32>(r1);
        r1 = t3;
        r3 = r0 + 0x10;
        if (t3 != (r0 + 0x10)) goto L_143d2c;
    }
    r0 = r0 + 0xc;
    r2 = r12 + 0xe4;
    goto L_31977c;
L_31977c:
    t4 = *G<u32>(r1 + 4);
    *G<u32>(r2) = r1;
    *G<u32>(r2 + 4) = t4;
    *G<u32>(r1 + 4) = r2;
    *G<u32>(t4) = r2;
    *G<u32>(r0) = *G<u32>(r0) + 1;
    return r2;
}

// 0x13fa18: machine-generated draft
GFUNC(0x13fa18, u32, sub_13FA18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0) + 8);
    r0 = t2;
    switch (t2) {
        case 0: goto L_13fa74;
        case 1: goto L_13fa74;
        case 2: goto L_13fa4c;
        case 3: goto L_13fa54;
        case 4: goto L_13fa5c;
        case 5: goto L_13fa64;
        case 6: goto L_13fa6c;
        case 7: goto L_13fa74;
    }
    goto L_13fa7c;
L_13fa4c:
    return 1;
L_13fa54:
    return 8;
L_13fa5c:
    return 0xc;
L_13fa64:
    return 0x40;
L_13fa6c:
    return 0x10;
L_13fa74:
    return 4;
L_13fa7c:
    return 0;
}

// 0x28cbd4: machine-generated draft
GFUNC(0x28cbd4, u32, sub_28CBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x310);
    t2 = *G<u32>(r0 + 0x354);
    t3 = *G<u32>(r0 + 0x350);
    t4 = *G<u32>(r0 + 0x34c);
    *G<u32>(r0 + 0x314) = t2 - t1;
    *G<u32>(r0 + 0x31c) = t3 >> 0x18;
    *G<u8>(r0 + 0x320) = t4 - 0x18;
    return r0;
}

// 0x100124: machine-generated draft
GFUNC(0x100124, u32, sub_100124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x100131, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x41a4b4: machine-generated draft
GFUNC(0x41a4b4, u32, sub_41A4B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x41a7c8: machine-generated draft
GFUNC(0x41a7c8, u32, sub_41A7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = r0;
    return r0;
}

// 0x155698: machine-generated draft
GFUNC(0x155698, u32, sub_155698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x15554c: machine-generated draft
GFUNC(0x15554c, u32, sub_15554C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34e478: machine-generated draft
GFUNC(0x34e478, u32, sub_34E478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}
