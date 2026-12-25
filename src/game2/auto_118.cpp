// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x462a44: machine-generated draft
GFUNC(0x462a44, u32, sub_462A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x5152e0) = 0xffffffff;
    *G<u32>(0x5152e4) = 0xffffffff;
    *G<u32>(0x5152e8) = 0;
    *G<u32>(0x5152ec) = 0;
    *G<u32>(0x515300) = *G<u32>(0x498fa0);
    *G<u32>(0x51531c) = *G<u32>(0x498fa4);
    *G<u32>(0x515338) = *G<u32>(0x498fa8);
    *G<u32>(0x515354) = *G<u32>(0x498fac);
    *G<u32>(0x515370) = *G<u32>(0x498fb0);
    *G<u32>(0x51538c) = *G<u32>(0x498fb4);
    *G<u32>(0x5153a8) = *G<u32>(0x498fb8);
    *G<u32>(0x5153c4) = *G<u32>(0x498fbc);
    *G<u32>(0x5153e0) = *G<u32>(0x498fc0);
    *G<u32>(0x5153fc) = *G<u32>(0x498fc4);
    *G<u32>(0x515418) = *G<u32>(0x498fc8);
    *G<u32>(0x515434) = *G<u32>(0x498fcc);
    *G<u32>(0x515450) = *G<u32>(0x498fd0);
    *G<u32>(0x51546c) = *G<u32>(0x498fd4);
    *G<u32>(0x515488) = *G<u32>(0x498fd8);
    *G<u32>(0x5154a4) = *G<u32>(0x498fdc);
    *G<u32>(0x5154c0) = *G<u32>(0x498fe0);
    *G<u32>(0x5154dc) = *G<u32>(0x498fe4);
    *G<u32>(0x5154f8) = *G<u32>(0x498fe8);
    *G<u32>(0x515514) = *G<u32>(0x498fec);
    *G<u32>(0x515530) = *G<u32>(0x498ff0);
    *G<u32>(0x51554c) = *G<u32>(0x498ff4);
    *G<u32>(0x515568) = *G<u32>(0x498ff8);
    *G<u32>(0x515584) = *G<u32>(0x498ffc);
    *G<u32>(0x5155a0) = *G<u32>(0x499000);
    *G<u32>(0x5155bc) = *G<u32>(0x499004);
    *G<u32>(0x5155d8) = *G<u32>(0x499008);
    *G<u32>(0x5155f4) = *G<u32>(0x49900c);
    *G<u32>(0x515610) = *G<u32>(0x499010);
    *G<u32>(0x51562c) = *G<u32>(0x499014);
    *G<u32>(0x515648) = *G<u32>(0x499018);
    *G<u32>(0x515664) = *G<u32>(0x49901c);
    *G<u32>(0x515680) = *G<u32>(0x499020);
    *G<u32>(0x51569c) = *G<u32>(0x499024);
    *G<u32>(0x5156b8) = *G<u32>(0x499028);
    *G<u32>(0x5156d4) = *G<u32>(0x49902c);
    *G<u32>(0x5156f0) = *G<u32>(0x499030);
    *G<u32>(0x51570c) = *G<u32>(0x499034);
    *G<u32>(0x515728) = *G<u32>(0x499038);
    *G<u32>(0x515744) = *G<u32>(0x49903c);
    *G<u32>(0x515760) = *G<u32>(0x499040);
    *G<u32>(0x51577c) = *G<u32>(0x499044);
    *G<u32>(0x515798) = *G<u32>(0x499048);
    *G<u32>(0x5157b4) = *G<u32>(0x49904c);
    *G<u32>(0x5157d0) = *G<u32>(0x499050);
    *G<u32>(0x5157ec) = *G<u32>(0x499054);
    *G<u32>(0x515808) = *G<u32>(0x499058);
    *G<u32>(0x515824) = *G<u32>(0x49905c);
    *G<u32>(0x515840) = *G<u32>(0x499060);
    *G<u32>(0x51585c) = *G<u32>(0x499064);
    *G<u32>(0x515878) = *G<u32>(0x499068);
    *G<u32>(0x515894) = *G<u32>(0x49906c);
    *G<u32>(0x5158b0) = *G<u32>(0x499070);
    *G<u32>(0x5158cc) = *G<u32>(0x499074);
    *G<u32>(0x5158e8) = *G<u32>(0x499078);
    *G<u32>(0x515904) = *G<u32>(0x49907c);
    *G<u32>(0x515920) = *G<u32>(0x499080);
    *G<u32>(0x51593c) = *G<u32>(0x499084);
    *G<u32>(0x515958) = *G<u32>(0x499088);
    *G<u32>(0x515974) = *G<u32>(0x49908c);
    *G<u32>(0x515990) = *G<u32>(0x499090);
    *G<u32>(0x5159ac) = *G<u32>(0x499094);
    *G<u32>(0x5159c8) = *G<u32>(0x499098);
    *G<u32>(0x5159e4) = *G<u32>(0x49909c);
    *G<u32>(0x515a00) = *G<u32>(0x4990a0);
    *G<u32>(0x515a1c) = *G<u32>(0x4990a4);
    *G<u32>(0x515a38) = *G<u32>(0x4990a8);
    *G<u32>(0x515a54) = *G<u32>(0x4990ac);
    *G<u32>(0x515a70) = *G<u32>(0x4990b0);
    *G<u32>(0x515a8c) = *G<u32>(0x4990b4);
    *G<u32>(0x515aa8) = *G<u32>(0x4990b8);
    *G<u32>(0x515ac4) = *G<u32>(0x4990bc);
    *G<u32>(0x515ae0) = *G<u32>(0x4990c0);
    *G<u32>(0x515afc) = *G<u32>(0x4990c4);
    *G<u32>(0x515b18) = *G<u32>(0x4990c8);
    *G<u32>(0x515b34) = *G<u32>(0x4990cc);
    *G<u32>(0x515b50) = *G<u32>(0x4990d0);
    *G<u32>(0x515b6c) = *G<u32>(0x4990d4);
    *G<u32>(0x515b88) = *G<u32>(0x4990d8);
    *G<u32>(0x515ba4) = *G<u32>(0x4990dc);
    *G<u32>(0x515bc0) = *G<u32>(0x4990e0);
    *G<u32>(0x515bdc) = *G<u32>(0x4990e4);
    *G<u32>(0x515bf8) = *G<u32>(0x4990e8);
    *G<u32>(0x515c14) = *G<u32>(0x4990ec);
    *G<u32>(0x515c30) = *G<u32>(0x4990f0);
    *G<u32>(0x515c4c) = *G<u32>(0x4990f4);
    *G<u32>(0x515c68) = *G<u32>(0x4990f8);
    *G<u32>(0x515c84) = *G<u32>(0x4990fc);
    *G<u32>(0x515ca0) = *G<u32>(0x499100);
    *G<u32>(0x515cbc) = *G<u32>(0x499104);
    *G<u32>(0x515cd8) = *G<u32>(0x499108);
    *G<u32>(0x515cf4) = *G<u32>(0x49910c);
    *G<u32>(0x515d10) = *G<u32>(0x499110);
    *G<u32>(0x515d2c) = *G<u32>(0x499114);
    *G<u32>(0x515d48) = *G<u32>(0x499118);
    *G<u32>(0x515d64) = *G<u32>(0x49911c);
    *G<u32>(0x515d80) = *G<u32>(0x499120);
    *G<u32>(0x515d9c) = *G<u32>(0x499124);
    *G<u32>(0x515db8) = *G<u32>(0x499128);
    *G<u32>(0x515dd4) = *G<u32>(0x49912c);
    *G<u32>(0x515df0) = *G<u32>(0x499130);
    *G<u32>(0x515e0c) = *G<u32>(0x499134);
    *G<u32>(0x515e28) = *G<u32>(0x499138);
    *G<u32>(0x515e44) = *G<u32>(0x49913c);
    *G<u32>(0x515e60) = *G<u32>(0x499140);
    *G<u32>(0x515e7c) = *G<u32>(0x499144);
    *G<u32>(0x515e98) = *G<u32>(0x499148);
    *G<u32>(0x515eb4) = *G<u32>(0x49914c);
    *G<u32>(0x515ed0) = *G<u32>(0x499150);
    *G<u32>(0x515eec) = *G<u32>(0x499154);
    *G<u32>(0x515f08) = *G<u32>(0x499158);
    *G<u32>(0x515f24) = *G<u32>(0x49915c);
    *G<u32>(0x515f40) = *G<u32>(0x499160);
    *G<u32>(0x515f5c) = *G<u32>(0x499164);
    *G<u32>(0x515f78) = *G<u32>(0x499168);
    *G<u32>(0x515f94) = *G<u32>(0x49916c);
    *G<u32>(0x515fb0) = *G<u32>(0x499170);
    *G<u32>(0x515fcc) = *G<u32>(0x499174);
    *G<u32>(0x515fe8) = *G<u32>(0x499178);
    *G<u32>(0x516004) = *G<u32>(0x49917c);
    *G<u32>(0x516020) = *G<u32>(0x499180);
    *G<u32>(0x51603c) = *G<u32>(0x499184);
    *G<u32>(0x516058) = *G<u32>(0x499188);
    *G<u32>(0x516074) = *G<u32>(0x49918c);
    *G<u32>(0x516090) = *G<u32>(0x499190);
    *G<u32>(0x5160ac) = *G<u32>(0x499194);
    *G<u32>(0x5160c8) = *G<u32>(0x499198);
    *G<u32>(0x5160e4) = *G<u32>(0x49919c);
    *G<u32>(0x516100) = *G<u32>(0x4991a0);
    *G<u32>(0x51611c) = *G<u32>(0x4991a4);
    *G<u32>(0x516138) = *G<u32>(0x4991a8);
    *G<u32>(0x516154) = *G<u32>(0x4991ac);
    *G<u32>(0x516170) = *G<u32>(0x4991b0);
    *G<u32>(0x51618c) = *G<u32>(0x4991b4);
    *G<u32>(0x5161a8) = *G<u32>(0x4991b8);
    *G<u32>(0x5161c4) = *G<u32>(0x4991bc);
    *G<u32>(0x5161e0) = *G<u32>(0x4991c0);
    *G<u32>(0x5161fc) = *G<u32>(0x4991c4);
    *G<u32>(0x516218) = *G<u32>(0x4991c8);
    *G<u32>(0x516234) = *G<u32>(0x4991cc);
    *G<u32>(0x516250) = *G<u32>(0x4991d0);
    *G<u32>(0x51626c) = *G<u32>(0x4991d4);
    *G<u32>(0x516288) = *G<u32>(0x4991d8);
    *G<u32>(0x5162a4) = *G<u32>(0x4991dc);
    *G<u32>(0x5162c0) = *G<u32>(0x4991e0);
    *G<u32>(0x5162dc) = *G<u32>(0x4991e4);
    *G<u32>(0x5162f8) = *G<u32>(0x4991e8);
    *G<u32>(0x516314) = *G<u32>(0x4991ec);
    *G<u32>(0x516330) = *G<u32>(0x4991f0);
    *G<u32>(0x51634c) = *G<u32>(0x4991f4);
    *G<u32>(0x516368) = *G<u32>(0x4991f8);
    *G<u32>(0x516384) = *G<u32>(0x4991fc);
    *G<u32>(0x5163a0) = *G<u32>(0x499200);
    *G<u32>(0x5163bc) = *G<u32>(0x499204);
    *G<u32>(0x5163d8) = *G<u32>(0x499208);
    *G<u32>(0x5163f4) = *G<u32>(0x49920c);
    *G<u32>(0x516410) = *G<u32>(0x499210);
    *G<u32>(0x51642c) = *G<u32>(0x499214);
    *G<u32>(0x516448) = *G<u32>(0x499218);
    *G<u32>(0x516464) = *G<u32>(0x49921c);
    *G<u32>(0x516480) = *G<u32>(0x499220);
    *G<u32>(0x51649c) = *G<u32>(0x499224);
    *G<u32>(0x5164b8) = *G<u32>(0x499228);
    *G<u32>(0x5164d4) = *G<u32>(0x49922c);
    *G<u32>(0x5164f0) = *G<u32>(0x499230);
    *G<u32>(0x51650c) = *G<u32>(0x499234);
    *G<u32>(0x516528) = *G<u32>(0x499238);
    *G<u32>(0x516544) = *G<u32>(0x49923c);
    *G<u32>(0x516560) = *G<u32>(0x499240);
    *G<u32>(0x51657c) = *G<u32>(0x499244);
    *G<u32>(0x516598) = *G<u32>(0x499248);
    *G<u32>(0x5165b4) = *G<u32>(0x49924c);
    *G<u32>(0x5165d0) = *G<u32>(0x499250);
    *G<u32>(0x5165ec) = *G<u32>(0x499254);
    *G<u32>(0x516608) = *G<u32>(0x499258);
    *G<u32>(0x516624) = *G<u32>(0x49925c);
    *G<u32>(0x516640) = *G<u32>(0x499260);
    *G<u32>(0x51665c) = *G<u32>(0x499264);
    *G<u32>(0x516678) = *G<u32>(0x499268);
    *G<u32>(0x516694) = *G<u32>(0x49926c);
    *G<u32>(0x5166b0) = *G<u32>(0x499270);
    *G<u32>(0x5166cc) = *G<u32>(0x499274);
    *G<u32>(0x5166e8) = *G<u32>(0x499278);
    *G<u32>(0x516704) = *G<u32>(0x49927c);
    *G<u32>(0x516720) = *G<u32>(0x499280);
    *G<u32>(0x51673c) = *G<u32>(0x499284);
    *G<u32>(0x516758) = *G<u32>(0x499288);
    *G<u32>(0x516774) = *G<u32>(0x49928c);
    *G<u32>(0x516790) = *G<u32>(0x499290);
    *G<u32>(0x5167ac) = *G<u32>(0x499294);
    *G<u32>(0x5167c8) = *G<u32>(0x499298);
    *G<u32>(0x5167e4) = *G<u32>(0x49929c);
    *G<u32>(0x516800) = *G<u32>(0x4992a0);
    *G<u32>(0x51681c) = *G<u32>(0x4992a4);
    *G<u32>(0x516838) = *G<u32>(0x4992a8);
    *G<u32>(0x516854) = *G<u32>(0x4992ac);
    *G<u32>(0x516870) = *G<u32>(0x4992b0);
    *G<u32>(0x51688c) = *G<u32>(0x4992b4);
    *G<u32>(0x5168a8) = *G<u32>(0x4992b8);
    *G<u32>(0x5168c4) = *G<u32>(0x4992bc);
    *G<u32>(0x5168e0) = *G<u32>(0x4992c0);
    *G<u32>(0x5168fc) = *G<u32>(0x4992c4);
    *G<u32>(0x516918) = *G<u32>(0x4992c8);
    *G<u32>(0x516934) = *G<u32>(0x4992cc);
    t205 = *G<u32>(0x4992d0);
    *G<u32>(0x516950) = t205;
    return t205;
}

// 0x4631c0: machine-generated draft
GFUNC(0x4631c0, u32, sub_4631C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x531d78) = 0xffffffff;
    *G<u32>(0x531d7c) = 0xffffffff;
    *G<u32>(0x531d80) = 0;
    *G<u32>(0x531d84) = 0;
    return 0x531d80;
}

// 0x4631ec: machine-generated draft
GFUNC(0x4631ec, u32, sub_4631EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x518010) = 0xffffffff;
    *G<u32>(0x518014) = 0xffffffff;
    *G<u32>(0x518018) = 0;
    *G<u32>(0x51801c) = 0;
    *G<u32>(0x518030) = *G<u32>(0x499608);
    *G<u32>(0x51804c) = *G<u32>(0x49960c);
    *G<u32>(0x518068) = *G<u32>(0x499610);
    *G<u32>(0x518084) = *G<u32>(0x499614);
    *G<u32>(0x5180a0) = *G<u32>(0x499618);
    *G<u32>(0x5180bc) = *G<u32>(0x49961c);
    *G<u32>(0x5180d8) = *G<u32>(0x499620);
    *G<u32>(0x5180f4) = *G<u32>(0x499624);
    *G<u32>(0x518110) = *G<u32>(0x499628);
    *G<u32>(0x51812c) = *G<u32>(0x49962c);
    *G<u32>(0x518148) = *G<u32>(0x499630);
    *G<u32>(0x518164) = *G<u32>(0x499634);
    *G<u32>(0x518180) = *G<u32>(0x499638);
    *G<u32>(0x51819c) = *G<u32>(0x49963c);
    *G<u32>(0x5181b8) = *G<u32>(0x499640);
    *G<u32>(0x5181d4) = *G<u32>(0x499644);
    *G<u32>(0x5181f0) = *G<u32>(0x499648);
    *G<u32>(0x51820c) = *G<u32>(0x49964c);
    *G<u32>(0x518228) = *G<u32>(0x499650);
    *G<u32>(0x518244) = *G<u32>(0x499654);
    *G<u32>(0x518260) = *G<u32>(0x499658);
    *G<u32>(0x51827c) = *G<u32>(0x49965c);
    *G<u32>(0x518298) = *G<u32>(0x499660);
    *G<u32>(0x5182b4) = *G<u32>(0x499664);
    *G<u32>(0x5182d0) = *G<u32>(0x499668);
    *G<u32>(0x5182ec) = *G<u32>(0x49966c);
    *G<u32>(0x518308) = *G<u32>(0x499670);
    *G<u32>(0x518324) = *G<u32>(0x499674);
    *G<u32>(0x518340) = *G<u32>(0x499678);
    *G<u32>(0x51835c) = *G<u32>(0x49967c);
    *G<u32>(0x518378) = *G<u32>(0x499680);
    *G<u32>(0x518394) = *G<u32>(0x499684);
    *G<u32>(0x5183b0) = *G<u32>(0x499688);
    *G<u32>(0x5183cc) = *G<u32>(0x49968c);
    *G<u32>(0x5183e8) = *G<u32>(0x499690);
    *G<u32>(0x518404) = *G<u32>(0x499694);
    *G<u32>(0x518420) = *G<u32>(0x499698);
    *G<u32>(0x51843c) = *G<u32>(0x49969c);
    *G<u32>(0x518458) = *G<u32>(0x4996a0);
    *G<u32>(0x518474) = *G<u32>(0x4996a4);
    *G<u32>(0x518490) = *G<u32>(0x4996a8);
    *G<u32>(0x5184ac) = *G<u32>(0x4996ac);
    *G<u32>(0x5184c8) = *G<u32>(0x4996b0);
    *G<u32>(0x5184e4) = *G<u32>(0x4996b4);
    *G<u32>(0x518500) = *G<u32>(0x4996b8);
    *G<u32>(0x51851c) = *G<u32>(0x4996bc);
    *G<u32>(0x518538) = *G<u32>(0x4996c0);
    *G<u32>(0x518554) = *G<u32>(0x4996c4);
    *G<u32>(0x518570) = *G<u32>(0x4996c8);
    *G<u32>(0x51858c) = *G<u32>(0x4996cc);
    *G<u32>(0x5185a8) = *G<u32>(0x4996d0);
    *G<u32>(0x5185c4) = *G<u32>(0x4996d4);
    *G<u32>(0x5185e0) = *G<u32>(0x4996d8);
    *G<u32>(0x5185fc) = *G<u32>(0x4996dc);
    *G<u32>(0x518618) = *G<u32>(0x4996e0);
    *G<u32>(0x518634) = *G<u32>(0x4996e4);
    *G<u32>(0x518650) = *G<u32>(0x4996e8);
    *G<u32>(0x51866c) = *G<u32>(0x4996ec);
    *G<u32>(0x518688) = *G<u32>(0x4996f0);
    *G<u32>(0x5186a4) = *G<u32>(0x4996f4);
    *G<u32>(0x5186c0) = *G<u32>(0x4996f8);
    *G<u32>(0x5186dc) = *G<u32>(0x4996fc);
    *G<u32>(0x5186f8) = *G<u32>(0x499700);
    *G<u32>(0x518714) = *G<u32>(0x499704);
    *G<u32>(0x518730) = *G<u32>(0x499708);
    *G<u32>(0x51874c) = *G<u32>(0x49970c);
    *G<u32>(0x518768) = *G<u32>(0x499710);
    *G<u32>(0x518784) = *G<u32>(0x499714);
    *G<u32>(0x5187a0) = *G<u32>(0x499718);
    *G<u32>(0x5187bc) = *G<u32>(0x49971c);
    *G<u32>(0x5187d8) = *G<u32>(0x499720);
    *G<u32>(0x5187f4) = *G<u32>(0x499724);
    *G<u32>(0x518810) = *G<u32>(0x499728);
    *G<u32>(0x51882c) = *G<u32>(0x49972c);
    *G<u32>(0x518848) = *G<u32>(0x499730);
    *G<u32>(0x518864) = *G<u32>(0x499734);
    *G<u32>(0x518880) = *G<u32>(0x499738);
    *G<u32>(0x51889c) = *G<u32>(0x49973c);
    *G<u32>(0x5188b8) = *G<u32>(0x499740);
    *G<u32>(0x5188d4) = *G<u32>(0x499744);
    *G<u32>(0x5188f0) = *G<u32>(0x499748);
    *G<u32>(0x51890c) = *G<u32>(0x49974c);
    *G<u32>(0x518928) = *G<u32>(0x499750);
    *G<u32>(0x518944) = *G<u32>(0x499754);
    *G<u32>(0x518960) = *G<u32>(0x499758);
    *G<u32>(0x51897c) = *G<u32>(0x49975c);
    *G<u32>(0x518998) = *G<u32>(0x499760);
    *G<u32>(0x5189b4) = *G<u32>(0x499764);
    *G<u32>(0x5189d0) = *G<u32>(0x499768);
    *G<u32>(0x5189ec) = *G<u32>(0x49976c);
    *G<u32>(0x518a08) = *G<u32>(0x499770);
    *G<u32>(0x518a24) = *G<u32>(0x499774);
    *G<u32>(0x518a40) = *G<u32>(0x499778);
    *G<u32>(0x518a5c) = *G<u32>(0x49977c);
    *G<u32>(0x518a78) = *G<u32>(0x499780);
    *G<u32>(0x518a94) = *G<u32>(0x499784);
    *G<u32>(0x518ab0) = *G<u32>(0x499788);
    *G<u32>(0x518acc) = *G<u32>(0x49978c);
    *G<u32>(0x518ae8) = *G<u32>(0x499790);
    *G<u32>(0x518b04) = *G<u32>(0x499794);
    *G<u32>(0x518b20) = *G<u32>(0x499798);
    *G<u32>(0x518b3c) = *G<u32>(0x49979c);
    *G<u32>(0x518b58) = *G<u32>(0x4997a0);
    *G<u32>(0x518b74) = *G<u32>(0x4997a4);
    *G<u32>(0x518b90) = *G<u32>(0x4997a8);
    *G<u32>(0x518bac) = *G<u32>(0x4997ac);
    *G<u32>(0x518bc8) = *G<u32>(0x4997b0);
    *G<u32>(0x518be4) = *G<u32>(0x4997b4);
    *G<u32>(0x518c00) = *G<u32>(0x4997b8);
    *G<u32>(0x518c1c) = *G<u32>(0x4997bc);
    *G<u32>(0x518c38) = *G<u32>(0x4997c0);
    *G<u32>(0x518c54) = *G<u32>(0x4997c4);
    *G<u32>(0x518c70) = *G<u32>(0x4997c8);
    *G<u32>(0x518c8c) = *G<u32>(0x4997cc);
    *G<u32>(0x518ca8) = *G<u32>(0x4997d0);
    *G<u32>(0x518cc4) = *G<u32>(0x4997d4);
    *G<u32>(0x518ce0) = *G<u32>(0x4997d8);
    *G<u32>(0x518cfc) = *G<u32>(0x4997dc);
    *G<u32>(0x518d18) = *G<u32>(0x4997e0);
    *G<u32>(0x518d34) = *G<u32>(0x4997e4);
    *G<u32>(0x518d50) = *G<u32>(0x4997e8);
    *G<u32>(0x518d6c) = *G<u32>(0x4997ec);
    *G<u32>(0x518d88) = *G<u32>(0x4997f0);
    *G<u32>(0x518da4) = *G<u32>(0x4997f4);
    *G<u32>(0x518dc0) = *G<u32>(0x4997f8);
    *G<u32>(0x518ddc) = *G<u32>(0x4997fc);
    *G<u32>(0x518df8) = *G<u32>(0x499800);
    *G<u32>(0x518e14) = *G<u32>(0x499804);
    *G<u32>(0x518e30) = *G<u32>(0x499808);
    *G<u32>(0x518e4c) = *G<u32>(0x49980c);
    *G<u32>(0x518e68) = *G<u32>(0x499810);
    *G<u32>(0x518e84) = *G<u32>(0x499814);
    *G<u32>(0x518ea0) = *G<u32>(0x499818);
    *G<u32>(0x518ebc) = *G<u32>(0x49981c);
    *G<u32>(0x518ed8) = *G<u32>(0x499820);
    *G<u32>(0x518ef4) = *G<u32>(0x499824);
    *G<u32>(0x518f10) = *G<u32>(0x499828);
    *G<u32>(0x518f2c) = *G<u32>(0x49982c);
    *G<u32>(0x518f48) = *G<u32>(0x499830);
    *G<u32>(0x518f64) = *G<u32>(0x499834);
    *G<u32>(0x518f80) = *G<u32>(0x499838);
    *G<u32>(0x518f9c) = *G<u32>(0x49983c);
    *G<u32>(0x518fb8) = *G<u32>(0x499840);
    *G<u32>(0x518fd4) = *G<u32>(0x499844);
    *G<u32>(0x518ff0) = *G<u32>(0x499848);
    *G<u32>(0x51900c) = *G<u32>(0x49984c);
    *G<u32>(0x519028) = *G<u32>(0x499850);
    *G<u32>(0x519044) = *G<u32>(0x499854);
    *G<u32>(0x519060) = *G<u32>(0x499858);
    *G<u32>(0x51907c) = *G<u32>(0x49985c);
    *G<u32>(0x519098) = *G<u32>(0x499860);
    *G<u32>(0x5190b4) = *G<u32>(0x499864);
    *G<u32>(0x5190d0) = *G<u32>(0x499868);
    *G<u32>(0x5190ec) = *G<u32>(0x49986c);
    *G<u32>(0x519108) = *G<u32>(0x499870);
    *G<u32>(0x519124) = *G<u32>(0x499874);
    *G<u32>(0x519140) = *G<u32>(0x499878);
    *G<u32>(0x51915c) = *G<u32>(0x49987c);
    *G<u32>(0x519178) = *G<u32>(0x499880);
    *G<u32>(0x519194) = *G<u32>(0x499884);
    *G<u32>(0x5191b0) = *G<u32>(0x499888);
    *G<u32>(0x5191cc) = *G<u32>(0x49988c);
    *G<u32>(0x5191e8) = *G<u32>(0x499890);
    *G<u32>(0x519204) = *G<u32>(0x499894);
    *G<u32>(0x519220) = *G<u32>(0x499898);
    *G<u32>(0x51923c) = *G<u32>(0x49989c);
    *G<u32>(0x519258) = *G<u32>(0x4998a0);
    *G<u32>(0x519274) = *G<u32>(0x4998a4);
    *G<u32>(0x519290) = *G<u32>(0x4998a8);
    *G<u32>(0x5192ac) = *G<u32>(0x4998ac);
    *G<u32>(0x5192c8) = *G<u32>(0x4998b0);
    *G<u32>(0x5192e4) = *G<u32>(0x4998b4);
    *G<u32>(0x519300) = *G<u32>(0x4998b8);
    *G<u32>(0x51931c) = *G<u32>(0x4998bc);
    *G<u32>(0x519338) = *G<u32>(0x4998c0);
    *G<u32>(0x519354) = *G<u32>(0x4998c4);
    *G<u32>(0x519370) = *G<u32>(0x4998c8);
    *G<u32>(0x51938c) = *G<u32>(0x4998cc);
    *G<u32>(0x5193a8) = *G<u32>(0x4998d0);
    *G<u32>(0x5193c4) = *G<u32>(0x4998d4);
    *G<u32>(0x5193e0) = *G<u32>(0x4998d8);
    *G<u32>(0x5193fc) = *G<u32>(0x4998dc);
    *G<u32>(0x519418) = *G<u32>(0x4998e0);
    *G<u32>(0x519434) = *G<u32>(0x4998e4);
    *G<u32>(0x519450) = *G<u32>(0x4998e8);
    *G<u32>(0x51946c) = *G<u32>(0x4998ec);
    *G<u32>(0x519488) = *G<u32>(0x4998f0);
    *G<u32>(0x5194a4) = *G<u32>(0x4998f4);
    *G<u32>(0x5194c0) = *G<u32>(0x4998f8);
    *G<u32>(0x5194dc) = *G<u32>(0x4998fc);
    *G<u32>(0x5194f8) = *G<u32>(0x499900);
    *G<u32>(0x519514) = *G<u32>(0x499904);
    *G<u32>(0x519530) = *G<u32>(0x499908);
    *G<u32>(0x51954c) = *G<u32>(0x49990c);
    *G<u32>(0x519568) = *G<u32>(0x499910);
    *G<u32>(0x519584) = *G<u32>(0x499914);
    *G<u32>(0x5195a0) = *G<u32>(0x499918);
    *G<u32>(0x5195bc) = *G<u32>(0x49991c);
    *G<u32>(0x5195d8) = *G<u32>(0x499920);
    *G<u32>(0x5195f4) = *G<u32>(0x499924);
    *G<u32>(0x519610) = *G<u32>(0x499928);
    *G<u32>(0x51962c) = *G<u32>(0x49992c);
    *G<u32>(0x519648) = *G<u32>(0x499930);
    *G<u32>(0x519664) = *G<u32>(0x499934);
    t205 = *G<u32>(0x499938);
    *G<u32>(0x519680) = t205;
    return t205;
}

// 0x463968: machine-generated draft
// not decompiled yet: sub_31056C, sub_31F1A0, sub_3200BC, sub_321404
GFUNC(0x463968, u32, sub_463968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_31F1A0(0x5d5048, 0x3303fc, 0x10, 0x20);
    *G<u32>(0x541240) = 0;
    *G<u32>(0x5d5038) = 0;
    t2 = (u32)sub_3200BC(0x5d5038, 0, 0, 0);
    *G<u32>(0x5d4f88) = 0;
    *G<u32>(0x5d4f8c) = 0;
    *G<u32>(0x5d4f90) = 0;
    *G<u32>(0x5d4f94) = 0;
    *G<u32>(0x5d4f98) = 0;
    *G<u32>(0x5d4fa8) = 0;
    *G<u32>(0x5d4fb4) = 0;
    *G<u32>(0x5d4fb8) = 0;
    *G<u32>(0x5d4fbc) = 0xffffffff;
    *G<u32>(0x5d4f84) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t3 = (u32)sub_31056C(0x5d4f84, 0x10, 0x4e26c0, 0x100, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = (u32)sub_3200BC(0x5d4fb4, 0, 0, 0);
    *G<u32>(0x5d4fc4) = 0;
    *G<u32>(0x5d4fc8) = 0;
    *G<u32>(0x5d4fcc) = 0;
    *G<u32>(0x5d4fd0) = 0;
    *G<u32>(0x5d4fd4) = 0;
    *G<u32>(0x5d4fe4) = 0;
    *G<u32>(0x5d4ff0) = 0;
    *G<u32>(0x5d4ff4) = 0;
    *G<u32>(0x5d4ff8) = 0xffffffff;
    *G<u32>(0x5d4fc0) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t5 = (u32)sub_31056C(0x5d4fc0, 8, 0x4e27c0, 0x100, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = (u32)sub_3200BC(0x5d4ff0, 0, 0, 0);
    *G<u32>(0x5d5000) = 0;
    *G<u32>(0x5d5004) = 0;
    *G<u32>(0x5d5008) = 0;
    *G<u32>(0x5d500c) = 0;
    *G<u32>(0x5d5010) = 0;
    *G<u32>(0x5d5020) = 0;
    *G<u32>(0x5d502c) = 0;
    *G<u32>(0x5d5030) = 0;
    *G<u32>(0x5d5034) = 0xffffffff;
    *G<u32>(0x5d4ffc) = 0x4cdbe4;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 4;
    t7 = (u32)sub_31056C(0x5d4ffc, 8, 0x4e28c0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = (u32)sub_3200BC(0x5d502c, 0, 0, 0);
    return sub_321404(0x5d4ffc);
}

// 0x463b20: machine-generated draft
GFUNC(0x463b20, u32, sub_463B20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d5f8) = 0xffffffff;
    *G<u32>(0x54d5fc) = 0xffffffff;
    *G<u32>(0x54d600) = 0;
    *G<u32>(0x54d604) = 0;
    *G<u32>(0x54d5f0) = 0x54d620;
    return 0x54d5f0;
}

// 0x463b5c: machine-generated draft
GFUNC(0x463b5c, u32, sub_463B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d690) = 0xffffffff;
    *G<u32>(0x54d694) = 0xffffffff;
    *G<u32>(0x54d698) = 0;
    *G<u32>(0x54d69c) = 0;
    *G<u32>(0x54d688) = 0x5ab8b0;
    return 0x54d688;
}

// 0x463b98: machine-generated draft
GFUNC(0x463b98, u32, sub_463B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1a08) = 0xffffffff;
    *G<u32>(0x5b1a0c) = 0xffffffff;
    *G<u32>(0x5b1a10) = 0;
    *G<u32>(0x5b1a14) = 0;
    *G<u32>(0x5b1a00) = 0;
    return 0x5b1a00;
}

// 0x463bcc: machine-generated draft
GFUNC(0x463bcc, u32, sub_463BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1a20) = 0xffffffff;
    *G<u32>(0x5b1a24) = 0xffffffff;
    *G<u32>(0x5b1a28) = 0;
    *G<u32>(0x5b1a2c) = 0;
    *G<u32>(0x5b1a18) = 0;
    return 0x5b1a18;
}

// 0x463c00: machine-generated draft
GFUNC(0x463c00, u32, sub_463C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab910) = 0xffffffff;
    *G<u32>(0x5ab914) = 0xffffffff;
    *G<u32>(0x5ab918) = 0;
    *G<u32>(0x5ab91c) = 0;
    return 0x5ab918;
}

// 0x463c2c: machine-generated draft
GFUNC(0x463c2c, u32, sub_463C2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d7b0) = 0xffffffff;
    *G<u32>(0x54d7b4) = 0xffffffff;
    *G<u32>(0x54d7b8) = 0;
    *G<u32>(0x54d7bc) = 0;
    *G<u32>(0x54d7a8) = 0x54d750;
    return 0x54d7a8;
}

// 0x463c68: machine-generated draft
GFUNC(0x463c68, u32, sub_463C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab968) = 0xffffffff;
    *G<u32>(0x5ab96c) = 0xffffffff;
    *G<u32>(0x5ab970) = 0;
    *G<u32>(0x5ab974) = 0;
    *G<u32>(0x5ab960) = 0x5ab9e8;
    return 0x5ab960;
}

// 0x463ca4: machine-generated draft
GFUNC(0x463ca4, u32, sub_463CA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x541388) = 0xffffffff;
    *G<u32>(0x54138c) = 0xffffffff;
    *G<u32>(0x541390) = 0;
    *G<u32>(0x541394) = 0;
    *G<float>(0x5d5488) = 0.0f;
    *G<float>(0x5d548c) = 0.0f;
    *G<float>(0x5d5490) = 0.0f;
    *G<float>(0x5d5494) = 1.0f;
    return 0x5d5490;
}

// 0x463cf8: machine-generated draft
GFUNC(0x463cf8, u32, sub_463CF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d840) = 0xffffffff;
    *G<u32>(0x54d844) = 0xffffffff;
    *G<u32>(0x54d848) = 0;
    *G<u32>(0x54d84c) = 0;
    return 0x54d848;
}

// 0x463d24: machine-generated draft
GFUNC(0x463d24, u32, sub_463D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d858) = 0xffffffff;
    *G<u32>(0x54d85c) = 0xffffffff;
    *G<u32>(0x54d860) = 0;
    *G<u32>(0x54d864) = 0;
    *G<u32>(0x54d850) = 0x54d750;
    return 0x54d850;
}

// 0x463d60: machine-generated draft
GFUNC(0x463d60, u32, sub_463D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d8b0) = 0xffffffff;
    *G<u32>(0x54d8b4) = 0xffffffff;
    *G<u32>(0x54d8b8) = 0;
    *G<u32>(0x54d8bc) = 0;
    *G<u32>(0x54d8a8) = 0x54d828;
    return 0x54d8a8;
}

// 0x463d9c: machine-generated draft
GFUNC(0x463d9c, u32, sub_463D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abce0) = 0xffffffff;
    *G<u32>(0x5abce4) = 0xffffffff;
    *G<u32>(0x5abce8) = 0;
    *G<u32>(0x5abcec) = 0;
    return 0x5abce8;
}

// 0x463dc8: machine-generated draft
GFUNC(0x463dc8, u32, sub_463DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d9c0) = 0xffffffff;
    *G<u32>(0x54d9c4) = 0xffffffff;
    *G<u32>(0x54d9c8) = 0;
    *G<u32>(0x54d9cc) = 0;
    return 0x54d9c8;
}

// 0x463df4: machine-generated draft
GFUNC(0x463df4, u32, sub_463DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524878) = 0xffffffff;
    *G<u32>(0x52487c) = 0xffffffff;
    *G<u32>(0x524880) = 0;
    *G<u32>(0x524884) = 0;
    return 0x524880;
}

// 0x463e20: machine-generated draft
GFUNC(0x463e20, u32, sub_463E20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5248e0) = 0xffffffff;
    *G<u32>(0x5248e4) = 0xffffffff;
    *G<u32>(0x5248e8) = 0;
    *G<u32>(0x5248ec) = 0;
    return 0x5248e8;
}

// 0x463e4c: machine-generated draft
GFUNC(0x463e4c, u32, sub_463E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1958) = 0xffffffff;
    *G<u32>(0x5b195c) = 0xffffffff;
    *G<u32>(0x5b1960) = 0;
    *G<u32>(0x5b1964) = 0;
    return 0x5b1960;
}

// 0x463e78: machine-generated draft
GFUNC(0x463e78, u32, sub_463E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524968) = 0xffffffff;
    *G<u32>(0x52496c) = 0xffffffff;
    *G<u32>(0x524970) = 0;
    *G<u32>(0x524974) = 0;
    return 0x524970;
}

// 0x463ea4: machine-generated draft
GFUNC(0x463ea4, u32, sub_463EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x517ff0) = 0xffffffff;
    *G<u32>(0x517ff4) = 0xffffffff;
    *G<u32>(0x517ff8) = 0;
    *G<u32>(0x517ffc) = 0;
    return 0x517ff8;
}

// 0x463ed0: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x463ed0, u32, sub_463ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x6010ec) = 0;
    *G<u32>(0x601130) = 0;
    *G<u32>(0x601134) = 0;
    *G<u32>(0x601138) = 0xffffffff;
    return sub_321404(0x6010ec);
}

// 0x463f08: machine-generated draft
GFUNC(0x463f08, u32, sub_463F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dc60) = 0x5413ec;
    return 0x54dc60;
}

// 0x463f20: machine-generated draft
GFUNC(0x463f20, u32, sub_463F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab6a8) = 0xffffffff;
    *G<u32>(0x5ab6ac) = 0xffffffff;
    *G<u32>(0x5ab6b0) = 0;
    *G<u32>(0x5ab6b4) = 0;
    return 0x5ab6b0;
}

// 0x463f4c: machine-generated draft
GFUNC(0x463f4c, u32, sub_463F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x5abd30) = 0x7f;
    *G<u8>(0x5abd31) = 0x7f;
    *G<u8>(0x5abd32) = 0x7f;
    *G<u8>(0x5abd33) = 0x7f;
    *G<u8>(0x5abd34) = 0x7f;
    return 0x5abd30;
}

// 0x463f78: machine-generated draft
// not decompiled yet: sub_31E940, sub_31F1A0, sub_3200BC, sub_321404
GFUNC(0x463f78, u32, sub_463F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x603d7c) = 0;
    *G<u32>(0x603d80) = 0;
    *G<u32>(0x603d84) = 0;
    *G<u32>(0x603d88) = 0;
    *G<u8>(0x603d8c) = 0;
    *G<u32>(0x603d90) = 0;
    *G<u8>(0x603d94) = 0;
    *G<u32>(0x5ab6c0) = 0;
    *G<u32>(0x603d9c) = 0x4cfe5c;
    *G<u32>(0x603da0) = 0;
    *G<u32>(0x603da4) = 0;
    *G<u32>(0x603da8) = 0;
    *G<u32>(0x603dac) = 0;
    t1 = (u32)sub_3200BC(0x603dac, 0, 0, r3);
    *G<u32>(0x603db8) = 0;
    *G<u32>(0x603dbc) = 0;
    t2 = (u32)sub_31E940(0x603db8, 0, 0, r3);
    *G<u32>(0x603dc0) = 0;
    *G<u32>(0x603dc4) = 0;
    *G<u32>(0x603dc8) = 0;
    *G<u32>(0x603dcc) = 0;
    *G<u8>(0x603ddd) = 0;
    *G<u8>(0x603dde) = 0;
    *G<u32>(0x603d9c) = 0x4cfe78;
    *G<u32>(0x603de0) = 0;
    *G<u32>(0x603de4) = 0;
    t3 = (u32)sub_31F1A0(0x5ab6c4, 0x33238c, 4, 2);
    return sub_321404(0);
}

// 0x464084: machine-generated draft
GFUNC(0x464084, u32, sub_464084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x52a748) = 0xffffffff;
    *G<u32>(0x52a74c) = 0xffffffff;
    *G<u32>(0x52a750) = 0;
    *G<u32>(0x52a754) = 0;
    return 0x52a750;
}

// 0x4640b0: machine-generated draft
GFUNC(0x4640b0, u32, sub_4640B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54c940) = 0xffffffff;
    *G<u32>(0x54c944) = 0xffffffff;
    *G<u32>(0x54c948) = 0;
    *G<u32>(0x54c94c) = 0;
    return 0x54c948;
}

// 0x4640dc: machine-generated draft
GFUNC(0x4640dc, u32, sub_4640DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aea80) = 0xffffffff;
    *G<u32>(0x5aea84) = 0xffffffff;
    *G<u32>(0x5aea88) = 0;
    *G<u32>(0x5aea8c) = 0;
    return 0x5aea88;
}

// 0x464108: machine-generated draft
GFUNC(0x464108, u32, sub_464108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aea90) = 0xffffffff;
    *G<u32>(0x5aea94) = 0xffffffff;
    *G<u32>(0x5aea98) = 0;
    *G<u32>(0x5aea9c) = 0;
    return 0x5aea98;
}

// 0x464134: machine-generated draft
GFUNC(0x464134, u32, sub_464134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aeaa0) = 0xffffffff;
    *G<u32>(0x5aeaa4) = 0xffffffff;
    *G<u32>(0x5aeaa8) = 0;
    *G<u32>(0x5aeaac) = 0;
    return 0x5aeaa8;
}

// 0x464160: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_321404
GFUNC(0x464160, u32, sub_464160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54c8f8) = 0xffffffff;
    *G<u32>(0x54c8fc) = 0xffffffff;
    *G<u32>(0x54c900) = 0;
    *G<u32>(0x54c904) = 0;
    t1 = (u32)sub_31F1A0(0x5d5498, 0x331e8c, 0xc, 2);
    return sub_321404(0);
}

// 0x4641c4: machine-generated draft
GFUNC(0x4641c4, u32, sub_4641C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540b80) = 0xffffffff;
    *G<u32>(0x540b84) = 0xffffffff;
    *G<u32>(0x540b88) = 0;
    *G<u32>(0x540b8c) = 0;
    return 0x540b88;
}

// 0x4641f0: machine-generated draft
GFUNC(0x4641f0, u32, sub_4641F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x540bb0) = 0xffffffff;
    *G<u32>(0x540bb4) = 0xffffffff;
    *G<u32>(0x540bb8) = 0;
    *G<u32>(0x540bbc) = 0;
    return 0x540bb8;
}

// 0x46421c: machine-generated draft
GFUNC(0x46421c, u32, sub_46421C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1bb8) = 0xffffffff;
    *G<u32>(0x5b1bbc) = 0xffffffff;
    *G<u32>(0x5b1bc0) = 0;
    *G<u32>(0x5b1bc4) = 0;
    return 0x5b1bc0;
}

// 0x464248: machine-generated draft
GFUNC(0x464248, u32, sub_464248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x585448) = 0xffffffff;
    *G<u32>(0x58544c) = 0xffffffff;
    *G<u32>(0x585450) = 0;
    *G<u32>(0x585454) = 0;
    return 0x585450;
}

// 0x464274: machine-generated draft
// not decompiled yet: sub_321404, sub_34ACE4
GFUNC(0x464274, u32, sub_464274, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_34ACE4(0x6083c0);
    return sub_321404(t1);
}

// 0x46429c: machine-generated draft
GFUNC(0x46429c, u32, sub_46429C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x55ee18) = 0xffffffff;
    *G<u32>(0x55ee1c) = 0xffffffff;
    *G<u32>(0x55ee20) = 0;
    *G<u32>(0x55ee24) = 0;
    *G<u32>(0x55ee38) = *G<u32>(0x4abca0);
    *G<u32>(0x55ee54) = *G<u32>(0x4abca4);
    *G<u32>(0x55ee70) = *G<u32>(0x4abca8);
    *G<u32>(0x55ee8c) = *G<u32>(0x4abcac);
    *G<u32>(0x55eea8) = *G<u32>(0x4abcb0);
    *G<u32>(0x55eec4) = *G<u32>(0x4abcb4);
    *G<u32>(0x55eee0) = *G<u32>(0x4abcb8);
    *G<u32>(0x55eefc) = *G<u32>(0x4abcbc);
    *G<u32>(0x55ef18) = *G<u32>(0x4abcc0);
    *G<u32>(0x55ef34) = *G<u32>(0x4abcc4);
    *G<u32>(0x55ef50) = *G<u32>(0x4abcc8);
    *G<u32>(0x55ef6c) = *G<u32>(0x4abccc);
    *G<u32>(0x55ef88) = *G<u32>(0x4abcd0);
    *G<u32>(0x55efa4) = *G<u32>(0x4abcd4);
    *G<u32>(0x55efc0) = *G<u32>(0x4abcd8);
    *G<u32>(0x55efdc) = *G<u32>(0x4abcdc);
    *G<u32>(0x55eff8) = *G<u32>(0x4abce0);
    *G<u32>(0x55f014) = *G<u32>(0x4abce4);
    *G<u32>(0x55f030) = *G<u32>(0x4abce8);
    *G<u32>(0x55f04c) = *G<u32>(0x4abcec);
    *G<u32>(0x55f068) = *G<u32>(0x4abcf0);
    *G<u32>(0x55f084) = *G<u32>(0x4abcf4);
    *G<u32>(0x55f0a0) = *G<u32>(0x4abcf8);
    *G<u32>(0x55f0bc) = *G<u32>(0x4abcfc);
    *G<u32>(0x55f0d8) = *G<u32>(0x4abd00);
    *G<u32>(0x55f0f4) = *G<u32>(0x4abd04);
    *G<u32>(0x55f110) = *G<u32>(0x4abd08);
    *G<u32>(0x55f12c) = *G<u32>(0x4abd0c);
    *G<u32>(0x55f148) = *G<u32>(0x4abd10);
    *G<u32>(0x55f164) = *G<u32>(0x4abd14);
    *G<u32>(0x55f180) = *G<u32>(0x4abd18);
    *G<u32>(0x55f19c) = *G<u32>(0x4abd1c);
    *G<u32>(0x55f1b8) = *G<u32>(0x4abd20);
    *G<u32>(0x55f1d4) = *G<u32>(0x4abd24);
    *G<u32>(0x55f1f0) = *G<u32>(0x4abd28);
    *G<u32>(0x55f20c) = *G<u32>(0x4abd2c);
    *G<u32>(0x55f228) = *G<u32>(0x4abd30);
    *G<u32>(0x55f244) = *G<u32>(0x4abd34);
    *G<u32>(0x55f260) = *G<u32>(0x4abd38);
    *G<u32>(0x55f27c) = *G<u32>(0x4abd3c);
    *G<u32>(0x55f298) = *G<u32>(0x4abd40);
    *G<u32>(0x55f2b4) = *G<u32>(0x4abd44);
    *G<u32>(0x55f2d0) = *G<u32>(0x4abd48);
    *G<u32>(0x55f2ec) = *G<u32>(0x4abd4c);
    *G<u32>(0x55f308) = *G<u32>(0x4abd50);
    *G<u32>(0x55f324) = *G<u32>(0x4abd54);
    *G<u32>(0x55f340) = *G<u32>(0x4abd58);
    *G<u32>(0x55f35c) = *G<u32>(0x4abd5c);
    *G<u32>(0x55f378) = *G<u32>(0x4abd60);
    *G<u32>(0x55f394) = *G<u32>(0x4abd64);
    *G<u32>(0x55f3b0) = *G<u32>(0x4abd68);
    *G<u32>(0x55f3cc) = *G<u32>(0x4abd6c);
    *G<u32>(0x55f3e8) = *G<u32>(0x4abd70);
    *G<u32>(0x55f404) = *G<u32>(0x4abd74);
    *G<u32>(0x55f420) = *G<u32>(0x4abd78);
    *G<u32>(0x55f43c) = *G<u32>(0x4abd7c);
    *G<u32>(0x55f458) = *G<u32>(0x4abd80);
    *G<u32>(0x55f474) = *G<u32>(0x4abd84);
    *G<u32>(0x55f490) = *G<u32>(0x4abd88);
    *G<u32>(0x55f4ac) = *G<u32>(0x4abd8c);
    *G<u32>(0x55f4c8) = *G<u32>(0x4abd90);
    *G<u32>(0x55f4e4) = *G<u32>(0x4abd94);
    *G<u32>(0x55f500) = *G<u32>(0x4abd98);
    *G<u32>(0x55f51c) = *G<u32>(0x4abd9c);
    *G<u32>(0x55f538) = *G<u32>(0x4abda0);
    *G<u32>(0x55f554) = *G<u32>(0x4abda4);
    *G<u32>(0x55f570) = *G<u32>(0x4abda8);
    *G<u32>(0x55f58c) = *G<u32>(0x4abdac);
    *G<u32>(0x55f5a8) = *G<u32>(0x4abdb0);
    *G<u32>(0x55f5c4) = *G<u32>(0x4abdb4);
    *G<u32>(0x55f5e0) = *G<u32>(0x4abdb8);
    *G<u32>(0x55f5fc) = *G<u32>(0x4abdbc);
    *G<u32>(0x55f618) = *G<u32>(0x4abdc0);
    *G<u32>(0x55f634) = *G<u32>(0x4abdc4);
    *G<u32>(0x55f650) = *G<u32>(0x4abdc8);
    *G<u32>(0x55f66c) = *G<u32>(0x4abdcc);
    *G<u32>(0x55f688) = *G<u32>(0x4abdd0);
    *G<u32>(0x55f6a4) = *G<u32>(0x4abdd4);
    *G<u32>(0x55f6c0) = *G<u32>(0x4abdd8);
    *G<u32>(0x55f6dc) = *G<u32>(0x4abddc);
    *G<u32>(0x55f6f8) = *G<u32>(0x4abde0);
    *G<u32>(0x55f714) = *G<u32>(0x4abde4);
    *G<u32>(0x55f730) = *G<u32>(0x4abde8);
    *G<u32>(0x55f74c) = *G<u32>(0x4abdec);
    *G<u32>(0x55f768) = *G<u32>(0x4abdf0);
    *G<u32>(0x55f784) = *G<u32>(0x4abdf4);
    *G<u32>(0x55f7a0) = *G<u32>(0x4abdf8);
    *G<u32>(0x55f7bc) = *G<u32>(0x4abdfc);
    *G<u32>(0x55f7d8) = *G<u32>(0x4abe00);
    *G<u32>(0x55f7f4) = *G<u32>(0x4abe04);
    *G<u32>(0x55f810) = *G<u32>(0x4abe08);
    *G<u32>(0x55f82c) = *G<u32>(0x4abe0c);
    *G<u32>(0x55f848) = *G<u32>(0x4abe10);
    *G<u32>(0x55f864) = *G<u32>(0x4abe14);
    *G<u32>(0x55f880) = *G<u32>(0x4abe18);
    *G<u32>(0x55f89c) = *G<u32>(0x4abe1c);
    *G<u32>(0x55f8b8) = *G<u32>(0x4abe20);
    *G<u32>(0x55f8d4) = *G<u32>(0x4abe24);
    *G<u32>(0x55f8f0) = *G<u32>(0x4abe28);
    *G<u32>(0x55f90c) = *G<u32>(0x4abe2c);
    *G<u32>(0x55f928) = *G<u32>(0x4abe30);
    *G<u32>(0x55f944) = *G<u32>(0x4abe34);
    *G<u32>(0x55f960) = *G<u32>(0x4abe38);
    *G<u32>(0x55f97c) = *G<u32>(0x4abe3c);
    *G<u32>(0x55f998) = *G<u32>(0x4abe40);
    *G<u32>(0x55f9b4) = *G<u32>(0x4abe44);
    *G<u32>(0x55f9d0) = *G<u32>(0x4abe48);
    *G<u32>(0x55f9ec) = *G<u32>(0x4abe4c);
    *G<u32>(0x55fa08) = *G<u32>(0x4abe50);
    *G<u32>(0x55fa24) = *G<u32>(0x4abe54);
    *G<u32>(0x55fa40) = *G<u32>(0x4abe58);
    *G<u32>(0x55fa5c) = *G<u32>(0x4abe5c);
    *G<u32>(0x55fa78) = *G<u32>(0x4abe60);
    *G<u32>(0x55fa94) = *G<u32>(0x4abe64);
    *G<u32>(0x55fab0) = *G<u32>(0x4abe68);
    *G<u32>(0x55facc) = *G<u32>(0x4abe6c);
    *G<u32>(0x55fae8) = *G<u32>(0x4abe70);
    *G<u32>(0x55fb04) = *G<u32>(0x4abe74);
    *G<u32>(0x55fb20) = *G<u32>(0x4abe78);
    *G<u32>(0x55fb3c) = *G<u32>(0x4abe7c);
    *G<u32>(0x55fb58) = *G<u32>(0x4abe80);
    *G<u32>(0x55fb74) = *G<u32>(0x4abe84);
    *G<u32>(0x55fb90) = *G<u32>(0x4abe88);
    *G<u32>(0x55fbac) = *G<u32>(0x4abe8c);
    *G<u32>(0x55fbc8) = *G<u32>(0x4abe90);
    *G<u32>(0x55fbe4) = *G<u32>(0x4abe94);
    *G<u32>(0x55fc00) = *G<u32>(0x4abe98);
    *G<u32>(0x55fc1c) = *G<u32>(0x4abe9c);
    *G<u32>(0x55fc38) = *G<u32>(0x4abea0);
    *G<u32>(0x55fc54) = *G<u32>(0x4abea4);
    *G<u32>(0x55fc70) = *G<u32>(0x4abea8);
    *G<u32>(0x55fc8c) = *G<u32>(0x4abeac);
    *G<u32>(0x55fca8) = *G<u32>(0x4abeb0);
    *G<u32>(0x55fcc4) = *G<u32>(0x4abeb4);
    *G<u32>(0x55fce0) = *G<u32>(0x4abeb8);
    *G<u32>(0x55fcfc) = *G<u32>(0x4abebc);
    *G<u32>(0x55fd18) = *G<u32>(0x4abec0);
    *G<u32>(0x55fd34) = *G<u32>(0x4abec4);
    *G<u32>(0x55fd50) = *G<u32>(0x4abec8);
    *G<u32>(0x55fd6c) = *G<u32>(0x4abecc);
    *G<u32>(0x55fd88) = *G<u32>(0x4abed0);
    *G<u32>(0x55fda4) = *G<u32>(0x4abed4);
    *G<u32>(0x55fdc0) = *G<u32>(0x4abed8);
    *G<u32>(0x55fddc) = *G<u32>(0x4abedc);
    *G<u32>(0x55fdf8) = *G<u32>(0x4abee0);
    *G<u32>(0x55fe14) = *G<u32>(0x4abee4);
    *G<u32>(0x55fe30) = *G<u32>(0x4abee8);
    *G<u32>(0x55fe4c) = *G<u32>(0x4abeec);
    *G<u32>(0x55fe68) = *G<u32>(0x4abef0);
    *G<u32>(0x55fe84) = *G<u32>(0x4abef4);
    *G<u32>(0x55fea0) = *G<u32>(0x4abef8);
    *G<u32>(0x55febc) = *G<u32>(0x4abefc);
    *G<u32>(0x55fed8) = *G<u32>(0x4abf00);
    *G<u32>(0x55fef4) = *G<u32>(0x4abf04);
    *G<u32>(0x55ff10) = *G<u32>(0x4abf08);
    *G<u32>(0x55ff2c) = *G<u32>(0x4abf0c);
    *G<u32>(0x55ff48) = *G<u32>(0x4abf10);
    *G<u32>(0x55ff64) = *G<u32>(0x4abf14);
    *G<u32>(0x55ff80) = *G<u32>(0x4abf18);
    *G<u32>(0x55ff9c) = *G<u32>(0x4abf1c);
    *G<u32>(0x55ffb8) = *G<u32>(0x4abf20);
    *G<u32>(0x55ffd4) = *G<u32>(0x4abf24);
    *G<u32>(0x55fff0) = *G<u32>(0x4abf28);
    *G<u32>(0x56000c) = *G<u32>(0x4abf2c);
    *G<u32>(0x560028) = *G<u32>(0x4abf30);
    *G<u32>(0x560044) = *G<u32>(0x4abf34);
    *G<u32>(0x560060) = *G<u32>(0x4abf38);
    *G<u32>(0x56007c) = *G<u32>(0x4abf3c);
    *G<u32>(0x560098) = *G<u32>(0x4abf40);
    *G<u32>(0x5600b4) = *G<u32>(0x4abf44);
    *G<u32>(0x5600d0) = *G<u32>(0x4abf48);
    *G<u32>(0x5600ec) = *G<u32>(0x4abf4c);
    *G<u32>(0x560108) = *G<u32>(0x4abf50);
    *G<u32>(0x560124) = *G<u32>(0x4abf54);
    *G<u32>(0x560140) = *G<u32>(0x4abf58);
    *G<u32>(0x56015c) = *G<u32>(0x4abf5c);
    *G<u32>(0x560178) = *G<u32>(0x4abf60);
    *G<u32>(0x560194) = *G<u32>(0x4abf64);
    *G<u32>(0x5601b0) = *G<u32>(0x4abf68);
    *G<u32>(0x5601cc) = *G<u32>(0x4abf6c);
    *G<u32>(0x5601e8) = *G<u32>(0x4abf70);
    *G<u32>(0x560204) = *G<u32>(0x4abf74);
    *G<u32>(0x560220) = *G<u32>(0x4abf78);
    *G<u32>(0x56023c) = *G<u32>(0x4abf7c);
    *G<u32>(0x560258) = *G<u32>(0x4abf80);
    *G<u32>(0x560274) = *G<u32>(0x4abf84);
    *G<u32>(0x560290) = *G<u32>(0x4abf88);
    *G<u32>(0x5602ac) = *G<u32>(0x4abf8c);
    *G<u32>(0x5602c8) = *G<u32>(0x4abf90);
    *G<u32>(0x5602e4) = *G<u32>(0x4abf94);
    *G<u32>(0x560300) = *G<u32>(0x4abf98);
    *G<u32>(0x56031c) = *G<u32>(0x4abf9c);
    *G<u32>(0x560338) = *G<u32>(0x4abfa0);
    *G<u32>(0x560354) = *G<u32>(0x4abfa4);
    *G<u32>(0x560370) = *G<u32>(0x4abfa8);
    *G<u32>(0x56038c) = *G<u32>(0x4abfac);
    *G<u32>(0x5603a8) = *G<u32>(0x4abfb0);
    *G<u32>(0x5603c4) = *G<u32>(0x4abfb4);
    *G<u32>(0x5603e0) = *G<u32>(0x4abfb8);
    *G<u32>(0x5603fc) = *G<u32>(0x4abfbc);
    *G<u32>(0x560418) = *G<u32>(0x4abfc0);
    *G<u32>(0x560434) = *G<u32>(0x4abfc4);
    *G<u32>(0x560450) = *G<u32>(0x4abfc8);
    *G<u32>(0x56046c) = *G<u32>(0x4abfcc);
    t205 = *G<u32>(0x4abfd0);
    *G<u32>(0x560488) = t205;
    return t205;
}

// 0x464a18: machine-generated draft
GFUNC(0x464a18, u32, sub_464A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4d10) = 0xffffffff;
    *G<u32>(0x4e4d14) = 0xffffffff;
    *G<u32>(0x4e4d18) = 0;
    *G<u32>(0x4e4d1c) = 0;
    return 0x4e4d18;
}

// 0x464a44: machine-generated draft
GFUNC(0x464a44, u32, sub_464A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e4d60) = 0xffffffff;
    *G<u32>(0x4e4d64) = 0xffffffff;
    *G<u32>(0x4e4d68) = 0;
    *G<u32>(0x4e4d6c) = 0;
    return 0x4e4d68;
}

// 0x464a70: machine-generated draft
GFUNC(0x464a70, u32, sub_464A70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51b910) = 0xffffffff;
    *G<u32>(0x51b914) = 0xffffffff;
    *G<u32>(0x51b918) = 0;
    *G<u32>(0x51b91c) = 0;
    return 0x51b918;
}

// 0x464a9c: machine-generated draft
GFUNC(0x464a9c, u32, sub_464A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x51ba88) = 0xffffffff;
    *G<u32>(0x51ba8c) = 0xffffffff;
    *G<u32>(0x51ba90) = 0;
    *G<u32>(0x51ba94) = 0;
    return 0x51ba90;
}

// 0x464ac8: machine-generated draft
GFUNC(0x464ac8, u32, sub_464AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abd38) = 0xffffffff;
    *G<u32>(0x5abd3c) = 0xffffffff;
    *G<u32>(0x5abd40) = 0;
    *G<u32>(0x5abd44) = 0;
    return 0x5abd40;
}

// 0x464af4: machine-generated draft
GFUNC(0x464af4, u32, sub_464AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5000f8) = *G<u32>(0x495d70);
    *G<u32>(0x500114) = *G<u32>(0x495d74);
    *G<u32>(0x500130) = *G<u32>(0x495d78);
    *G<u32>(0x50014c) = *G<u32>(0x495d7c);
    *G<u32>(0x500168) = *G<u32>(0x495d80);
    *G<u32>(0x500184) = *G<u32>(0x495d84);
    *G<u32>(0x5001a0) = *G<u32>(0x495d88);
    *G<u32>(0x5001bc) = *G<u32>(0x495d8c);
    *G<u32>(0x5001d8) = *G<u32>(0x495d90);
    *G<u32>(0x5001f4) = *G<u32>(0x495d94);
    *G<u32>(0x500210) = *G<u32>(0x495d98);
    *G<u32>(0x50022c) = *G<u32>(0x495d9c);
    *G<u32>(0x500248) = *G<u32>(0x495da0);
    *G<u32>(0x500264) = *G<u32>(0x495da4);
    *G<u32>(0x500280) = *G<u32>(0x495da8);
    *G<u32>(0x50029c) = *G<u32>(0x495dac);
    *G<u32>(0x5002b8) = *G<u32>(0x495db0);
    *G<u32>(0x5002d4) = *G<u32>(0x495db4);
    *G<u32>(0x5002f0) = *G<u32>(0x495db8);
    *G<u32>(0x50030c) = *G<u32>(0x495dbc);
    *G<u32>(0x500328) = *G<u32>(0x495dc0);
    *G<u32>(0x500344) = *G<u32>(0x495dc4);
    *G<u32>(0x500360) = *G<u32>(0x495dc8);
    *G<u32>(0x50037c) = *G<u32>(0x495dcc);
    *G<u32>(0x500398) = *G<u32>(0x495dd0);
    *G<u32>(0x5003b4) = *G<u32>(0x495dd4);
    *G<u32>(0x5003d0) = *G<u32>(0x495dd8);
    *G<u32>(0x5003ec) = *G<u32>(0x495ddc);
    *G<u32>(0x500408) = *G<u32>(0x495de0);
    *G<u32>(0x500424) = *G<u32>(0x495de4);
    *G<u32>(0x500440) = *G<u32>(0x495de8);
    *G<u32>(0x50045c) = *G<u32>(0x495dec);
    *G<u32>(0x500478) = *G<u32>(0x495df0);
    *G<u32>(0x500494) = *G<u32>(0x495df4);
    *G<u32>(0x5004b0) = *G<u32>(0x495df8);
    *G<u32>(0x5004cc) = *G<u32>(0x495dfc);
    *G<u32>(0x5004e8) = *G<u32>(0x495e00);
    *G<u32>(0x500504) = *G<u32>(0x495e04);
    *G<u32>(0x500520) = *G<u32>(0x495e08);
    *G<u32>(0x50053c) = *G<u32>(0x495e0c);
    *G<u32>(0x500558) = *G<u32>(0x495e10);
    *G<u32>(0x500574) = *G<u32>(0x495e14);
    *G<u32>(0x500590) = *G<u32>(0x495e18);
    *G<u32>(0x5005ac) = *G<u32>(0x495e1c);
    *G<u32>(0x5005c8) = *G<u32>(0x495e20);
    *G<u32>(0x5005e4) = *G<u32>(0x495e24);
    *G<u32>(0x500600) = *G<u32>(0x495e28);
    *G<u32>(0x50061c) = *G<u32>(0x495e2c);
    *G<u32>(0x500638) = *G<u32>(0x495e30);
    *G<u32>(0x500654) = *G<u32>(0x495e34);
    *G<u32>(0x500670) = *G<u32>(0x495e38);
    *G<u32>(0x50068c) = *G<u32>(0x495e3c);
    *G<u32>(0x5006a8) = *G<u32>(0x495e40);
    *G<u32>(0x5006c4) = *G<u32>(0x495e44);
    *G<u32>(0x5006e0) = *G<u32>(0x495e48);
    *G<u32>(0x5006fc) = *G<u32>(0x495e4c);
    *G<u32>(0x500718) = *G<u32>(0x495e50);
    *G<u32>(0x500734) = *G<u32>(0x495e54);
    *G<u32>(0x500750) = *G<u32>(0x495e58);
    *G<u32>(0x50076c) = *G<u32>(0x495e5c);
    *G<u32>(0x500788) = *G<u32>(0x495e60);
    *G<u32>(0x5007a4) = *G<u32>(0x495e64);
    *G<u32>(0x5007c0) = *G<u32>(0x495e68);
    *G<u32>(0x5007dc) = *G<u32>(0x495e6c);
    *G<u32>(0x5007f8) = *G<u32>(0x495e70);
    *G<u32>(0x500814) = *G<u32>(0x495e74);
    *G<u32>(0x500830) = *G<u32>(0x495e78);
    *G<u32>(0x50084c) = *G<u32>(0x495e7c);
    *G<u32>(0x500868) = *G<u32>(0x495e80);
    *G<u32>(0x500884) = *G<u32>(0x495e84);
    *G<u32>(0x5008a0) = *G<u32>(0x495e88);
    *G<u32>(0x5008bc) = *G<u32>(0x495e8c);
    *G<u32>(0x5008d8) = *G<u32>(0x495e90);
    *G<u32>(0x5008f4) = *G<u32>(0x495e94);
    *G<u32>(0x500910) = *G<u32>(0x495e98);
    *G<u32>(0x50092c) = *G<u32>(0x495e9c);
    *G<u32>(0x500948) = *G<u32>(0x495ea0);
    *G<u32>(0x500964) = *G<u32>(0x495ea4);
    *G<u32>(0x500980) = *G<u32>(0x495ea8);
    *G<u32>(0x50099c) = *G<u32>(0x495eac);
    *G<u32>(0x5009b8) = *G<u32>(0x495eb0);
    *G<u32>(0x5009d4) = *G<u32>(0x495eb4);
    *G<u32>(0x5009f0) = *G<u32>(0x495eb8);
    *G<u32>(0x500a0c) = *G<u32>(0x495ebc);
    *G<u32>(0x500a28) = *G<u32>(0x495ec0);
    *G<u32>(0x500a44) = *G<u32>(0x495ec4);
    *G<u32>(0x500a60) = *G<u32>(0x495ec8);
    *G<u32>(0x500a7c) = *G<u32>(0x495ecc);
    *G<u32>(0x500a98) = *G<u32>(0x495ed0);
    *G<u32>(0x500ab4) = *G<u32>(0x495ed4);
    *G<u32>(0x500ad0) = *G<u32>(0x495ed8);
    *G<u32>(0x500aec) = *G<u32>(0x495edc);
    *G<u32>(0x500b08) = *G<u32>(0x495ee0);
    *G<u32>(0x500b24) = *G<u32>(0x495ee4);
    *G<u32>(0x500b40) = *G<u32>(0x495ee8);
    *G<u32>(0x500b5c) = *G<u32>(0x495eec);
    *G<u32>(0x500b78) = *G<u32>(0x495ef0);
    *G<u32>(0x500b94) = *G<u32>(0x495ef4);
    *G<u32>(0x500bb0) = *G<u32>(0x495ef8);
    *G<u32>(0x500bcc) = *G<u32>(0x495efc);
    *G<u32>(0x500be8) = *G<u32>(0x495f00);
    *G<u32>(0x500c04) = *G<u32>(0x495f04);
    *G<u32>(0x500c20) = *G<u32>(0x495f08);
    *G<u32>(0x500c3c) = *G<u32>(0x495f0c);
    *G<u32>(0x500c58) = *G<u32>(0x495f10);
    *G<u32>(0x500c74) = *G<u32>(0x495f14);
    *G<u32>(0x500c90) = *G<u32>(0x495f18);
    *G<u32>(0x500cac) = *G<u32>(0x495f1c);
    *G<u32>(0x500cc8) = *G<u32>(0x495f20);
    *G<u32>(0x500ce4) = *G<u32>(0x495f24);
    *G<u32>(0x500d00) = *G<u32>(0x495f28);
    *G<u32>(0x500d1c) = *G<u32>(0x495f2c);
    *G<u32>(0x500d38) = *G<u32>(0x495f30);
    *G<u32>(0x500d54) = *G<u32>(0x495f34);
    *G<u32>(0x500d70) = *G<u32>(0x495f38);
    *G<u32>(0x500d8c) = *G<u32>(0x495f3c);
    *G<u32>(0x500da8) = *G<u32>(0x495f40);
    *G<u32>(0x500dc4) = *G<u32>(0x495f44);
    *G<u32>(0x500de0) = *G<u32>(0x495f48);
    *G<u32>(0x500dfc) = *G<u32>(0x495f4c);
    *G<u32>(0x500e18) = *G<u32>(0x495f50);
    *G<u32>(0x500e34) = *G<u32>(0x495f54);
    *G<u32>(0x500e50) = *G<u32>(0x495f58);
    *G<u32>(0x500e6c) = *G<u32>(0x495f5c);
    *G<u32>(0x500e88) = *G<u32>(0x495f60);
    *G<u32>(0x500ea4) = *G<u32>(0x495f64);
    *G<u32>(0x500ec0) = *G<u32>(0x495f68);
    *G<u32>(0x500edc) = *G<u32>(0x495f6c);
    *G<u32>(0x500ef8) = *G<u32>(0x495f70);
    *G<u32>(0x500f14) = *G<u32>(0x495f74);
    *G<u32>(0x500f30) = *G<u32>(0x495f78);
    *G<u32>(0x500f4c) = *G<u32>(0x495f7c);
    *G<u32>(0x500f68) = *G<u32>(0x495f80);
    *G<u32>(0x500f84) = *G<u32>(0x495f84);
    *G<u32>(0x500fa0) = *G<u32>(0x495f88);
    *G<u32>(0x500fbc) = *G<u32>(0x495f8c);
    *G<u32>(0x500fd8) = *G<u32>(0x495f90);
    *G<u32>(0x500ff4) = *G<u32>(0x495f94);
    *G<u32>(0x501010) = *G<u32>(0x495f98);
    *G<u32>(0x50102c) = *G<u32>(0x495f9c);
    *G<u32>(0x501048) = *G<u32>(0x495fa0);
    *G<u32>(0x501064) = *G<u32>(0x495fa4);
    *G<u32>(0x501080) = *G<u32>(0x495fa8);
    *G<u32>(0x50109c) = *G<u32>(0x495fac);
    *G<u32>(0x5010b8) = *G<u32>(0x495fb0);
    *G<u32>(0x5010d4) = *G<u32>(0x495fb4);
    *G<u32>(0x5010f0) = *G<u32>(0x495fb8);
    *G<u32>(0x50110c) = *G<u32>(0x495fbc);
    *G<u32>(0x501128) = *G<u32>(0x495fc0);
    *G<u32>(0x501144) = *G<u32>(0x495fc4);
    *G<u32>(0x501160) = *G<u32>(0x495fc8);
    *G<u32>(0x50117c) = *G<u32>(0x495fcc);
    *G<u32>(0x501198) = *G<u32>(0x495fd0);
    *G<u32>(0x5011b4) = *G<u32>(0x495fd4);
    *G<u32>(0x5011d0) = *G<u32>(0x495fd8);
    *G<u32>(0x5011ec) = *G<u32>(0x495fdc);
    *G<u32>(0x501208) = *G<u32>(0x495fe0);
    *G<u32>(0x501224) = *G<u32>(0x495fe4);
    *G<u32>(0x501240) = *G<u32>(0x495fe8);
    *G<u32>(0x50125c) = *G<u32>(0x495fec);
    *G<u32>(0x501278) = *G<u32>(0x495ff0);
    *G<u32>(0x501294) = *G<u32>(0x495ff4);
    *G<u32>(0x5012b0) = *G<u32>(0x495ff8);
    *G<u32>(0x5012cc) = *G<u32>(0x495ffc);
    *G<u32>(0x5012e8) = *G<u32>(0x496000);
    *G<u32>(0x501304) = *G<u32>(0x496004);
    *G<u32>(0x501320) = *G<u32>(0x496008);
    *G<u32>(0x50133c) = *G<u32>(0x49600c);
    *G<u32>(0x501358) = *G<u32>(0x496010);
    *G<u32>(0x501374) = *G<u32>(0x496014);
    *G<u32>(0x501390) = *G<u32>(0x496018);
    *G<u32>(0x5013ac) = *G<u32>(0x49601c);
    *G<u32>(0x5013c8) = *G<u32>(0x496020);
    *G<u32>(0x5013e4) = *G<u32>(0x496024);
    *G<u32>(0x501400) = *G<u32>(0x496028);
    *G<u32>(0x50141c) = *G<u32>(0x49602c);
    *G<u32>(0x501438) = *G<u32>(0x496030);
    *G<u32>(0x501454) = *G<u32>(0x496034);
    *G<u32>(0x501470) = *G<u32>(0x496038);
    *G<u32>(0x50148c) = *G<u32>(0x49603c);
    *G<u32>(0x5014a8) = *G<u32>(0x496040);
    *G<u32>(0x5014c4) = *G<u32>(0x496044);
    *G<u32>(0x5014e0) = *G<u32>(0x496048);
    *G<u32>(0x5014fc) = *G<u32>(0x49604c);
    *G<u32>(0x501518) = *G<u32>(0x496050);
    *G<u32>(0x501534) = *G<u32>(0x496054);
    *G<u32>(0x501550) = *G<u32>(0x496058);
    *G<u32>(0x50156c) = *G<u32>(0x49605c);
    *G<u32>(0x501588) = *G<u32>(0x496060);
    *G<u32>(0x5015a4) = *G<u32>(0x496064);
    *G<u32>(0x5015c0) = *G<u32>(0x496068);
    *G<float>(0x5015dc) = *G<float>(0x49606c);
    *G<u32>(0x5015f8) = *G<u32>(0x496070);
    *G<u32>(0x501614) = *G<u32>(0x496074);
    *G<u32>(0x501630) = *G<u32>(0x496078);
    *G<u32>(0x50164c) = *G<u32>(0x49607c);
    *G<u32>(0x501668) = *G<u32>(0x496080);
    *G<u32>(0x501684) = *G<u32>(0x496084);
    *G<u32>(0x5016a0) = *G<u32>(0x496088);
    *G<u32>(0x5016bc) = *G<u32>(0x49608c);
    *G<u32>(0x5016d8) = *G<u32>(0x496090);
    *G<u32>(0x5016f4) = *G<u32>(0x496094);
    *G<u32>(0x501710) = *G<u32>(0x496098);
    *G<u32>(0x50172c) = *G<u32>(0x49609c);
    *G<u32>(0x501748) = *G<u32>(0x4960a0);
    *G<u32>(0x5000d8) = 0xffffffff;
    *G<u32>(0x5000dc) = 0xffffffff;
    *G<u32>(0x5000e0) = 0;
    *G<u32>(0x5000e4) = 0;
    return 0x5000e0;
}

// 0x465264: machine-generated draft
GFUNC(0x465264, u32, sub_465264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x4e6818) = 0xffffffff;
    *G<u32>(0x4e681c) = 0xffffffff;
    *G<u32>(0x4e6820) = 0;
    *G<u32>(0x4e6824) = 0;
    return 0x4e6820;
}

// 0x465290: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x465290, u32, sub_465290, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x54d6c8) = 0xffffffff;
    *G<u32>(0x54d6cc) = 0xffffffff;
    *G<u32>(0x54d6d0) = 0;
    *G<u32>(0x54d6d4) = 0;
    *G<u32>(0x54d6c0) = 0xbf0000;
    t1 = (u32)sub_31F1A0(0x5fe4b0, 0x14a1e4, 4, 0x18);
    *G<u32>(0x54d6dc) = 0xf0111;
    *G<u32>(0x54d6e4) = 0xf0110;
    *G<u32>(0x54d6ec) = 0x803f0112;
    return 0x54d6d8;
}

// 0x465308: machine-generated draft
GFUNC(0x465308, u32, sub_465308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5ab938) = 0xffffffff;
    *G<u32>(0x5ab93c) = 0xffffffff;
    *G<u32>(0x5ab940) = 0;
    *G<u32>(0x5ab944) = 0;
    return 0x5ab940;
}

// 0x465334: machine-generated draft
GFUNC(0x465334, u32, sub_465334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abab8) = 0xffffffff;
    *G<u32>(0x5ababc) = 0xffffffff;
    *G<u32>(0x5abac0) = 0;
    *G<u32>(0x5abac4) = 0;
    return 0x5abac0;
}

// 0x465360: machine-generated draft
GFUNC(0x465360, u32, sub_465360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aba08) = 0xffffffff;
    *G<u32>(0x5aba0c) = 0xffffffff;
    *G<u32>(0x5aba10) = 0;
    *G<u32>(0x5aba14) = 0;
    *G<u32>(0x5aba00) = 0x5b1a18;
    return 0x5aba00;
}

// 0x46539c: machine-generated draft
GFUNC(0x46539c, u32, sub_46539C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d210) = 0xffffffff;
    *G<u32>(0x54d214) = 0xffffffff;
    *G<u32>(0x54d218) = 0;
    *G<u32>(0x54d21c) = 0;
    return 0x54d218;
}

// 0x4653c8: machine-generated draft
GFUNC(0x4653c8, u32, sub_4653C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaed8) = 0xffffffff;
    *G<u32>(0x5aaedc) = 0xffffffff;
    *G<u32>(0x5aaee0) = 0;
    *G<u32>(0x5aaee4) = 0;
    return 0x5aaee0;
}

// 0x4653f4: machine-generated draft
GFUNC(0x4653f4, u32, sub_4653F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5abb20) = 0xffffffff;
    *G<u32>(0x5abb24) = 0xffffffff;
    *G<u32>(0x5abb28) = 0;
    *G<u32>(0x5abb2c) = 0;
    return 0x5abb28;
}

// 0x465420: machine-generated draft
GFUNC(0x465420, u32, sub_465420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf30) = 0xffffffff;
    *G<u32>(0x5aaf34) = 0xffffffff;
    *G<u32>(0x5aaf38) = 0;
    *G<u32>(0x5aaf3c) = 0;
    return 0x5aaf38;
}

// 0x46544c: machine-generated draft
GFUNC(0x46544c, u32, sub_46544C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5aaf50) = 0xffffffff;
    *G<u32>(0x5aaf54) = 0xffffffff;
    *G<u32>(0x5aaf58) = 0;
    *G<u32>(0x5aaf5c) = 0;
    return 0x5aaf58;
}

// 0x465478: machine-generated draft
GFUNC(0x465478, u32, sub_465478, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b19a8) = 0xffffffff;
    *G<u32>(0x5b19ac) = 0xffffffff;
    *G<u32>(0x5b19b0) = 0;
    *G<u32>(0x5b19b4) = 0;
    return 0x5b19b0;
}

// 0x4654a4: machine-generated draft
GFUNC(0x4654a4, u32, sub_4654A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x524b00) = 0xffffffff;
    *G<u32>(0x524b04) = 0xffffffff;
    *G<u32>(0x524b08) = 0;
    *G<u32>(0x524b0c) = 0;
    return 0x524b08;
}

// 0x4654d0: machine-generated draft
// not decompiled yet: sub_321404
GFUNC(0x4654d0, u32, sub_4654D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5fd830) = 0;
    *G<u32>(0x5fd834) = 0;
    *G<u32>(0x5fd838) = 0;
    *G<u32>(0x5fd83c) = 0;
    *G<u32>(0x5fd840) = 0;
    *G<u32>(0x5fd844) = 0;
    *G<u32>(0x5fd880) = 0;
    *G<u32>(0x5fd884) = 0;
    *G<u32>(0x5fd88c) = 0xffffffff;
    *G<u32>(0x5fd82c) = 0x4cdbc0;
    *G<u32>(0x5fd888) = 0;
    *G<u32>(0x5fd890) = 0x4cdba8;
    *G<u32>(0x5fd894) = 0;
    return sub_321404(0x5fd890);
}

// 0x465554: machine-generated draft
// not decompiled yet: sub_267A00, sub_321404
GFUNC(0x465554, u32, sub_465554, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_267A00(0x5fb46c, 0x4a481c, 0x64);
    return sub_321404(t1);
}

// 0x465588: machine-generated draft
GFUNC(0x465588, u32, sub_465588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x5b1ae8) = 0xffffffff;
    *G<u32>(0x5b1aec) = 0xffffffff;
    *G<u32>(0x5b1af0) = 0;
    *G<u32>(0x5b1af4) = 0;
    return 0x5b1af0;
}

// 0x4655b4: machine-generated draft
GFUNC(0x4655b4, u32, sub_4655B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54dca8) = 0xffffffff;
    *G<u32>(0x54dcac) = 0xffffffff;
    *G<u32>(0x54dcb0) = 0;
    *G<u32>(0x54dcb4) = 0;
    return 0x54dcb0;
}

// 0x4655e0: machine-generated draft
GFUNC(0x4655e0, u32, sub_4655E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t205{};
    *G<u32>(0x54dcb8) = 0xffffffff;
    *G<u32>(0x54dcbc) = 0xffffffff;
    *G<u32>(0x54dcc0) = 0;
    *G<u32>(0x54dcc4) = 0;
    *G<u32>(0x54dcd8) = *G<u32>(0x4a9630);
    *G<u32>(0x54dcf4) = *G<u32>(0x4a9634);
    *G<u32>(0x54dd10) = *G<u32>(0x4a9638);
    *G<u32>(0x54dd2c) = *G<u32>(0x4a963c);
    *G<u32>(0x54dd48) = *G<u32>(0x4a9640);
    *G<u32>(0x54dd64) = *G<u32>(0x4a9644);
    *G<u32>(0x54dd80) = *G<u32>(0x4a9648);
    *G<u32>(0x54dd9c) = *G<u32>(0x4a964c);
    *G<u32>(0x54ddb8) = *G<u32>(0x4a9650);
    *G<u32>(0x54ddd4) = *G<u32>(0x4a9654);
    *G<u32>(0x54ddf0) = *G<u32>(0x4a9658);
    *G<u32>(0x54de0c) = *G<u32>(0x4a965c);
    *G<u32>(0x54de28) = *G<u32>(0x4a9660);
    *G<u32>(0x54de44) = *G<u32>(0x4a9664);
    *G<u32>(0x54de60) = *G<u32>(0x4a9668);
    *G<u32>(0x54de7c) = *G<u32>(0x4a966c);
    *G<u32>(0x54de98) = *G<u32>(0x4a9670);
    *G<u32>(0x54deb4) = *G<u32>(0x4a9674);
    *G<u32>(0x54ded0) = *G<u32>(0x4a9678);
    *G<u32>(0x54deec) = *G<u32>(0x4a967c);
    *G<u32>(0x54df08) = *G<u32>(0x4a9680);
    *G<u32>(0x54df24) = *G<u32>(0x4a9684);
    *G<u32>(0x54df40) = *G<u32>(0x4a9688);
    *G<u32>(0x54df5c) = *G<u32>(0x4a968c);
    *G<u32>(0x54df78) = *G<u32>(0x4a9690);
    *G<u32>(0x54df94) = *G<u32>(0x4a9694);
    *G<u32>(0x54dfb0) = *G<u32>(0x4a9698);
    *G<u32>(0x54dfcc) = *G<u32>(0x4a969c);
    *G<u32>(0x54dfe8) = *G<u32>(0x4a96a0);
    *G<u32>(0x54e004) = *G<u32>(0x4a96a4);
    *G<u32>(0x54e020) = *G<u32>(0x4a96a8);
    *G<u32>(0x54e03c) = *G<u32>(0x4a96ac);
    *G<u32>(0x54e058) = *G<u32>(0x4a96b0);
    *G<u32>(0x54e074) = *G<u32>(0x4a96b4);
    *G<u32>(0x54e090) = *G<u32>(0x4a96b8);
    *G<u32>(0x54e0ac) = *G<u32>(0x4a96bc);
    *G<u32>(0x54e0c8) = *G<u32>(0x4a96c0);
    *G<u32>(0x54e0e4) = *G<u32>(0x4a96c4);
    *G<u32>(0x54e100) = *G<u32>(0x4a96c8);
    *G<u32>(0x54e11c) = *G<u32>(0x4a96cc);
    *G<u32>(0x54e138) = *G<u32>(0x4a96d0);
    *G<u32>(0x54e154) = *G<u32>(0x4a96d4);
    *G<u32>(0x54e170) = *G<u32>(0x4a96d8);
    *G<u32>(0x54e18c) = *G<u32>(0x4a96dc);
    *G<u32>(0x54e1a8) = *G<u32>(0x4a96e0);
    *G<u32>(0x54e1c4) = *G<u32>(0x4a96e4);
    *G<u32>(0x54e1e0) = *G<u32>(0x4a96e8);
    *G<u32>(0x54e1fc) = *G<u32>(0x4a96ec);
    *G<u32>(0x54e218) = *G<u32>(0x4a96f0);
    *G<u32>(0x54e234) = *G<u32>(0x4a96f4);
    *G<u32>(0x54e250) = *G<u32>(0x4a96f8);
    *G<u32>(0x54e26c) = *G<u32>(0x4a96fc);
    *G<u32>(0x54e288) = *G<u32>(0x4a9700);
    *G<u32>(0x54e2a4) = *G<u32>(0x4a9704);
    *G<u32>(0x54e2c0) = *G<u32>(0x4a9708);
    *G<u32>(0x54e2dc) = *G<u32>(0x4a970c);
    *G<u32>(0x54e2f8) = *G<u32>(0x4a9710);
    *G<u32>(0x54e314) = *G<u32>(0x4a9714);
    *G<u32>(0x54e330) = *G<u32>(0x4a9718);
    *G<u32>(0x54e34c) = *G<u32>(0x4a971c);
    *G<u32>(0x54e368) = *G<u32>(0x4a9720);
    *G<u32>(0x54e384) = *G<u32>(0x4a9724);
    *G<u32>(0x54e3a0) = *G<u32>(0x4a9728);
    *G<u32>(0x54e3bc) = *G<u32>(0x4a972c);
    *G<u32>(0x54e3d8) = *G<u32>(0x4a9730);
    *G<u32>(0x54e3f4) = *G<u32>(0x4a9734);
    *G<u32>(0x54e410) = *G<u32>(0x4a9738);
    *G<u32>(0x54e42c) = *G<u32>(0x4a973c);
    *G<u32>(0x54e448) = *G<u32>(0x4a9740);
    *G<u32>(0x54e464) = *G<u32>(0x4a9744);
    *G<u32>(0x54e480) = *G<u32>(0x4a9748);
    *G<u32>(0x54e49c) = *G<u32>(0x4a974c);
    *G<u32>(0x54e4b8) = *G<u32>(0x4a9750);
    *G<u32>(0x54e4d4) = *G<u32>(0x4a9754);
    *G<u32>(0x54e4f0) = *G<u32>(0x4a9758);
    *G<u32>(0x54e50c) = *G<u32>(0x4a975c);
    *G<u32>(0x54e528) = *G<u32>(0x4a9760);
    *G<u32>(0x54e544) = *G<u32>(0x4a9764);
    *G<u32>(0x54e560) = *G<u32>(0x4a9768);
    *G<u32>(0x54e57c) = *G<u32>(0x4a976c);
    *G<u32>(0x54e598) = *G<u32>(0x4a9770);
    *G<u32>(0x54e5b4) = *G<u32>(0x4a9774);
    *G<u32>(0x54e5d0) = *G<u32>(0x4a9778);
    *G<u32>(0x54e5ec) = *G<u32>(0x4a977c);
    *G<u32>(0x54e608) = *G<u32>(0x4a9780);
    *G<u32>(0x54e624) = *G<u32>(0x4a9784);
    *G<u32>(0x54e640) = *G<u32>(0x4a9788);
    *G<u32>(0x54e65c) = *G<u32>(0x4a978c);
    *G<u32>(0x54e678) = *G<u32>(0x4a9790);
    *G<u32>(0x54e694) = *G<u32>(0x4a9794);
    *G<u32>(0x54e6b0) = *G<u32>(0x4a9798);
    *G<u32>(0x54e6cc) = *G<u32>(0x4a979c);
    *G<u32>(0x54e6e8) = *G<u32>(0x4a97a0);
    *G<u32>(0x54e704) = *G<u32>(0x4a97a4);
    *G<u32>(0x54e720) = *G<u32>(0x4a97a8);
    *G<u32>(0x54e73c) = *G<u32>(0x4a97ac);
    *G<u32>(0x54e758) = *G<u32>(0x4a97b0);
    *G<u32>(0x54e774) = *G<u32>(0x4a97b4);
    *G<u32>(0x54e790) = *G<u32>(0x4a97b8);
    *G<u32>(0x54e7ac) = *G<u32>(0x4a97bc);
    *G<u32>(0x54e7c8) = *G<u32>(0x4a97c0);
    *G<u32>(0x54e7e4) = *G<u32>(0x4a97c4);
    *G<u32>(0x54e800) = *G<u32>(0x4a97c8);
    *G<u32>(0x54e81c) = *G<u32>(0x4a97cc);
    *G<u32>(0x54e838) = *G<u32>(0x4a97d0);
    *G<u32>(0x54e854) = *G<u32>(0x4a97d4);
    *G<u32>(0x54e870) = *G<u32>(0x4a97d8);
    *G<u32>(0x54e88c) = *G<u32>(0x4a97dc);
    *G<u32>(0x54e8a8) = *G<u32>(0x4a97e0);
    *G<u32>(0x54e8c4) = *G<u32>(0x4a97e4);
    *G<u32>(0x54e8e0) = *G<u32>(0x4a97e8);
    *G<u32>(0x54e8fc) = *G<u32>(0x4a97ec);
    *G<u32>(0x54e918) = *G<u32>(0x4a97f0);
    *G<u32>(0x54e934) = *G<u32>(0x4a97f4);
    *G<u32>(0x54e950) = *G<u32>(0x4a97f8);
    *G<u32>(0x54e96c) = *G<u32>(0x4a97fc);
    *G<u32>(0x54e988) = *G<u32>(0x4a9800);
    *G<u32>(0x54e9a4) = *G<u32>(0x4a9804);
    *G<u32>(0x54e9c0) = *G<u32>(0x4a9808);
    *G<u32>(0x54e9dc) = *G<u32>(0x4a980c);
    *G<u32>(0x54e9f8) = *G<u32>(0x4a9810);
    *G<u32>(0x54ea14) = *G<u32>(0x4a9814);
    *G<u32>(0x54ea30) = *G<u32>(0x4a9818);
    *G<u32>(0x54ea4c) = *G<u32>(0x4a981c);
    *G<u32>(0x54ea68) = *G<u32>(0x4a9820);
    *G<u32>(0x54ea84) = *G<u32>(0x4a9824);
    *G<u32>(0x54eaa0) = *G<u32>(0x4a9828);
    *G<u32>(0x54eabc) = *G<u32>(0x4a982c);
    *G<u32>(0x54ead8) = *G<u32>(0x4a9830);
    *G<u32>(0x54eaf4) = *G<u32>(0x4a9834);
    *G<u32>(0x54eb10) = *G<u32>(0x4a9838);
    *G<u32>(0x54eb2c) = *G<u32>(0x4a983c);
    *G<u32>(0x54eb48) = *G<u32>(0x4a9840);
    *G<u32>(0x54eb64) = *G<u32>(0x4a9844);
    *G<u32>(0x54eb80) = *G<u32>(0x4a9848);
    *G<u32>(0x54eb9c) = *G<u32>(0x4a984c);
    *G<u32>(0x54ebb8) = *G<u32>(0x4a9850);
    *G<u32>(0x54ebd4) = *G<u32>(0x4a9854);
    *G<u32>(0x54ebf0) = *G<u32>(0x4a9858);
    *G<u32>(0x54ec0c) = *G<u32>(0x4a985c);
    *G<u32>(0x54ec28) = *G<u32>(0x4a9860);
    *G<u32>(0x54ec44) = *G<u32>(0x4a9864);
    *G<u32>(0x54ec60) = *G<u32>(0x4a9868);
    *G<u32>(0x54ec7c) = *G<u32>(0x4a986c);
    *G<u32>(0x54ec98) = *G<u32>(0x4a9870);
    *G<u32>(0x54ecb4) = *G<u32>(0x4a9874);
    *G<u32>(0x54ecd0) = *G<u32>(0x4a9878);
    *G<u32>(0x54ecec) = *G<u32>(0x4a987c);
    *G<u32>(0x54ed08) = *G<u32>(0x4a9880);
    *G<u32>(0x54ed24) = *G<u32>(0x4a9884);
    *G<u32>(0x54ed40) = *G<u32>(0x4a9888);
    *G<u32>(0x54ed5c) = *G<u32>(0x4a988c);
    *G<u32>(0x54ed78) = *G<u32>(0x4a9890);
    *G<u32>(0x54ed94) = *G<u32>(0x4a9894);
    *G<u32>(0x54edb0) = *G<u32>(0x4a9898);
    *G<u32>(0x54edcc) = *G<u32>(0x4a989c);
    *G<u32>(0x54ede8) = *G<u32>(0x4a98a0);
    *G<u32>(0x54ee04) = *G<u32>(0x4a98a4);
    *G<u32>(0x54ee20) = *G<u32>(0x4a98a8);
    *G<u32>(0x54ee3c) = *G<u32>(0x4a98ac);
    *G<u32>(0x54ee58) = *G<u32>(0x4a98b0);
    *G<u32>(0x54ee74) = *G<u32>(0x4a98b4);
    *G<u32>(0x54ee90) = *G<u32>(0x4a98b8);
    *G<u32>(0x54eeac) = *G<u32>(0x4a98bc);
    *G<u32>(0x54eec8) = *G<u32>(0x4a98c0);
    *G<u32>(0x54eee4) = *G<u32>(0x4a98c4);
    *G<u32>(0x54ef00) = *G<u32>(0x4a98c8);
    *G<u32>(0x54ef1c) = *G<u32>(0x4a98cc);
    *G<u32>(0x54ef38) = *G<u32>(0x4a98d0);
    *G<u32>(0x54ef54) = *G<u32>(0x4a98d4);
    *G<u32>(0x54ef70) = *G<u32>(0x4a98d8);
    *G<u32>(0x54ef8c) = *G<u32>(0x4a98dc);
    *G<u32>(0x54efa8) = *G<u32>(0x4a98e0);
    *G<u32>(0x54efc4) = *G<u32>(0x4a98e4);
    *G<u32>(0x54efe0) = *G<u32>(0x4a98e8);
    *G<u32>(0x54effc) = *G<u32>(0x4a98ec);
    *G<u32>(0x54f018) = *G<u32>(0x4a98f0);
    *G<u32>(0x54f034) = *G<u32>(0x4a98f4);
    *G<u32>(0x54f050) = *G<u32>(0x4a98f8);
    *G<u32>(0x54f06c) = *G<u32>(0x4a98fc);
    *G<u32>(0x54f088) = *G<u32>(0x4a9900);
    *G<u32>(0x54f0a4) = *G<u32>(0x4a9904);
    *G<u32>(0x54f0c0) = *G<u32>(0x4a9908);
    *G<u32>(0x54f0dc) = *G<u32>(0x4a990c);
    *G<u32>(0x54f0f8) = *G<u32>(0x4a9910);
    *G<u32>(0x54f114) = *G<u32>(0x4a9914);
    *G<u32>(0x54f130) = *G<u32>(0x4a9918);
    *G<u32>(0x54f14c) = *G<u32>(0x4a991c);
    *G<u32>(0x54f168) = *G<u32>(0x4a9920);
    *G<u32>(0x54f184) = *G<u32>(0x4a9924);
    *G<u32>(0x54f1a0) = *G<u32>(0x4a9928);
    *G<u32>(0x54f1bc) = *G<u32>(0x4a992c);
    *G<u32>(0x54f1d8) = *G<u32>(0x4a9930);
    *G<u32>(0x54f1f4) = *G<u32>(0x4a9934);
    *G<u32>(0x54f210) = *G<u32>(0x4a9938);
    *G<u32>(0x54f22c) = *G<u32>(0x4a993c);
    *G<u32>(0x54f248) = *G<u32>(0x4a9940);
    *G<u32>(0x54f264) = *G<u32>(0x4a9944);
    *G<u32>(0x54f280) = *G<u32>(0x4a9948);
    *G<u32>(0x54f29c) = *G<u32>(0x4a994c);
    *G<u32>(0x54f2b8) = *G<u32>(0x4a9950);
    *G<u32>(0x54f2d4) = *G<u32>(0x4a9954);
    *G<u32>(0x54f2f0) = *G<u32>(0x4a9958);
    *G<u32>(0x54f30c) = *G<u32>(0x4a995c);
    t205 = *G<u32>(0x4a9960);
    *G<u32>(0x54f328) = t205;
    return t205;
}

// 0x465d5c: machine-generated draft
GFUNC(0x465d5c, u32, sub_465D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f338) = 0xffffffff;
    *G<u32>(0x54f33c) = 0xffffffff;
    *G<u32>(0x54f340) = 0;
    *G<u32>(0x54f344) = 0;
    return 0x54f340;
}

// 0x465d88: machine-generated draft
GFUNC(0x465d88, u32, sub_465D88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f348) = 0xffffffff;
    *G<u32>(0x54f34c) = 0xffffffff;
    *G<u32>(0x54f350) = 0;
    *G<u32>(0x54f354) = 0;
    return 0x54f350;
}

// 0x465db4: machine-generated draft
GFUNC(0x465db4, u32, sub_465DB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f358) = 0xffffffff;
    *G<u32>(0x54f35c) = 0xffffffff;
    *G<u32>(0x54f360) = 0;
    *G<u32>(0x54f364) = 0;
    return 0x54f360;
}

// 0x465de0: machine-generated draft
GFUNC(0x465de0, u32, sub_465DE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f368) = 0xffffffff;
    *G<u32>(0x54f36c) = 0xffffffff;
    *G<u32>(0x54f370) = 0;
    *G<u32>(0x54f374) = 0;
    return 0x54f370;
}

// 0x465e0c: machine-generated draft
GFUNC(0x465e0c, u32, sub_465E0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f378) = 0xffffffff;
    *G<u32>(0x54f37c) = 0xffffffff;
    *G<u32>(0x54f380) = 0;
    *G<u32>(0x54f384) = 0;
    return 0x54f380;
}

// 0x465e38: machine-generated draft
GFUNC(0x465e38, u32, sub_465E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f388) = 0xffffffff;
    *G<u32>(0x54f38c) = 0xffffffff;
    *G<u32>(0x54f390) = 0;
    *G<u32>(0x54f394) = 0;
    return 0x54f390;
}

// 0x465e64: machine-generated draft
GFUNC(0x465e64, u32, sub_465E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f398) = 0xffffffff;
    *G<u32>(0x54f39c) = 0xffffffff;
    *G<u32>(0x54f3a0) = 0;
    *G<u32>(0x54f3a4) = 0;
    return 0x54f3a0;
}

// 0x465e90: machine-generated draft
GFUNC(0x465e90, u32, sub_465E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3a8) = 0xffffffff;
    *G<u32>(0x54f3ac) = 0xffffffff;
    *G<u32>(0x54f3b0) = 0;
    *G<u32>(0x54f3b4) = 0;
    return 0x54f3b0;
}

// 0x465ebc: machine-generated draft
GFUNC(0x465ebc, u32, sub_465EBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3b8) = 0xffffffff;
    *G<u32>(0x54f3bc) = 0xffffffff;
    *G<u32>(0x54f3c0) = 0;
    *G<u32>(0x54f3c4) = 0;
    return 0x54f3c0;
}

// 0x465ee8: machine-generated draft
GFUNC(0x465ee8, u32, sub_465EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3c8) = 0xffffffff;
    *G<u32>(0x54f3cc) = 0xffffffff;
    *G<u32>(0x54f3d0) = 0;
    *G<u32>(0x54f3d4) = 0;
    return 0x54f3d0;
}

// 0x465f14: machine-generated draft
GFUNC(0x465f14, u32, sub_465F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3d8) = 0xffffffff;
    *G<u32>(0x54f3dc) = 0xffffffff;
    *G<u32>(0x54f3e0) = 0;
    *G<u32>(0x54f3e4) = 0;
    return 0x54f3e0;
}

// 0x465f40: machine-generated draft
GFUNC(0x465f40, u32, sub_465F40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3e8) = 0xffffffff;
    *G<u32>(0x54f3ec) = 0xffffffff;
    *G<u32>(0x54f3f0) = 0;
    *G<u32>(0x54f3f4) = 0;
    return 0x54f3f0;
}

// 0x465f6c: machine-generated draft
GFUNC(0x465f6c, u32, sub_465F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f3f8) = 0xffffffff;
    *G<u32>(0x54f3fc) = 0xffffffff;
    *G<u32>(0x54f400) = 0;
    *G<u32>(0x54f404) = 0;
    return 0x54f400;
}

// 0x465f98: machine-generated draft
GFUNC(0x465f98, u32, sub_465F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f408) = 0xffffffff;
    *G<u32>(0x54f40c) = 0xffffffff;
    *G<u32>(0x54f410) = 0;
    *G<u32>(0x54f414) = 0;
    return 0x54f410;
}

// 0x465fc4: machine-generated draft
GFUNC(0x465fc4, u32, sub_465FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f418) = 0xffffffff;
    *G<u32>(0x54f41c) = 0xffffffff;
    *G<u32>(0x54f420) = 0;
    *G<u32>(0x54f424) = 0;
    return 0x54f420;
}

// 0x465ff0: machine-generated draft
GFUNC(0x465ff0, u32, sub_465FF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f428) = 0xffffffff;
    *G<u32>(0x54f42c) = 0xffffffff;
    *G<u32>(0x54f430) = 0;
    *G<u32>(0x54f434) = 0;
    return 0x54f430;
}

// 0x46601c: machine-generated draft
GFUNC(0x46601c, u32, sub_46601C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f438) = 0xffffffff;
    *G<u32>(0x54f43c) = 0xffffffff;
    *G<u32>(0x54f440) = 0;
    *G<u32>(0x54f444) = 0;
    return 0x54f440;
}

// 0x466048: machine-generated draft
GFUNC(0x466048, u32, sub_466048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f448) = 0xffffffff;
    *G<u32>(0x54f44c) = 0xffffffff;
    *G<u32>(0x54f450) = 0;
    *G<u32>(0x54f454) = 0;
    return 0x54f450;
}

// 0x466074: machine-generated draft
GFUNC(0x466074, u32, sub_466074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f458) = 0xffffffff;
    *G<u32>(0x54f45c) = 0xffffffff;
    *G<u32>(0x54f460) = 0;
    *G<u32>(0x54f464) = 0;
    return 0x54f460;
}

// 0x4660a0: machine-generated draft
GFUNC(0x4660a0, u32, sub_4660A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f468) = 0xffffffff;
    *G<u32>(0x54f46c) = 0xffffffff;
    *G<u32>(0x54f470) = 0;
    *G<u32>(0x54f474) = 0;
    return 0x54f470;
}

// 0x4660cc: machine-generated draft
GFUNC(0x4660cc, u32, sub_4660CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f478) = 0xffffffff;
    *G<u32>(0x54f47c) = 0xffffffff;
    *G<u32>(0x54f480) = 0;
    *G<u32>(0x54f484) = 0;
    return 0x54f480;
}

// 0x4660f8: machine-generated draft
GFUNC(0x4660f8, u32, sub_4660F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f488) = 0xffffffff;
    *G<u32>(0x54f48c) = 0xffffffff;
    *G<u32>(0x54f490) = 0;
    *G<u32>(0x54f494) = 0;
    return 0x54f490;
}

// 0x466124: machine-generated draft
GFUNC(0x466124, u32, sub_466124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f498) = 0xffffffff;
    *G<u32>(0x54f49c) = 0xffffffff;
    *G<u32>(0x54f4a0) = 0;
    *G<u32>(0x54f4a4) = 0;
    return 0x54f4a0;
}

// 0x466150: machine-generated draft
GFUNC(0x466150, u32, sub_466150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4a8) = 0xffffffff;
    *G<u32>(0x54f4ac) = 0xffffffff;
    *G<u32>(0x54f4b0) = 0;
    *G<u32>(0x54f4b4) = 0;
    return 0x54f4b0;
}

// 0x46617c: machine-generated draft
GFUNC(0x46617c, u32, sub_46617C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4b8) = 0xffffffff;
    *G<u32>(0x54f4bc) = 0xffffffff;
    *G<u32>(0x54f4c0) = 0;
    *G<u32>(0x54f4c4) = 0;
    return 0x54f4c0;
}

// 0x4661a8: machine-generated draft
GFUNC(0x4661a8, u32, sub_4661A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4c8) = 0xffffffff;
    *G<u32>(0x54f4cc) = 0xffffffff;
    *G<u32>(0x54f4d0) = 0;
    *G<u32>(0x54f4d4) = 0;
    return 0x54f4d0;
}

// 0x4661d4: machine-generated draft
GFUNC(0x4661d4, u32, sub_4661D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4e8) = 0xffffffff;
    *G<u32>(0x54f4ec) = 0xffffffff;
    *G<u32>(0x54f4f0) = 0;
    *G<u32>(0x54f4f4) = 0;
    return 0x54f4f0;
}

// 0x466200: machine-generated draft
GFUNC(0x466200, u32, sub_466200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f4f8) = 0xffffffff;
    *G<u32>(0x54f4fc) = 0xffffffff;
    *G<u32>(0x54f500) = 0;
    *G<u32>(0x54f504) = 0;
    return 0x54f500;
}

// 0x46622c: machine-generated draft
GFUNC(0x46622c, u32, sub_46622C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f508) = 0xffffffff;
    *G<u32>(0x54f50c) = 0xffffffff;
    *G<u32>(0x54f510) = 0;
    *G<u32>(0x54f514) = 0;
    return 0x54f510;
}

// 0x466258: machine-generated draft
GFUNC(0x466258, u32, sub_466258, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f518) = 0xffffffff;
    *G<u32>(0x54f51c) = 0xffffffff;
    *G<u32>(0x54f520) = 0;
    *G<u32>(0x54f524) = 0;
    return 0x54f520;
}

// 0x466284: machine-generated draft
GFUNC(0x466284, u32, sub_466284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f528) = 0xffffffff;
    *G<u32>(0x54f52c) = 0xffffffff;
    *G<u32>(0x54f530) = 0;
    *G<u32>(0x54f534) = 0;
    return 0x54f530;
}

// 0x4662b0: machine-generated draft
GFUNC(0x4662b0, u32, sub_4662B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f538) = 0xffffffff;
    *G<u32>(0x54f53c) = 0xffffffff;
    *G<u32>(0x54f540) = 0;
    *G<u32>(0x54f544) = 0;
    return 0x54f540;
}

// 0x4662dc: machine-generated draft
GFUNC(0x4662dc, u32, sub_4662DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f548) = 0xffffffff;
    *G<u32>(0x54f54c) = 0xffffffff;
    *G<u32>(0x54f550) = 0;
    *G<u32>(0x54f554) = 0;
    return 0x54f550;
}

// 0x466308: machine-generated draft
GFUNC(0x466308, u32, sub_466308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f558) = 0xffffffff;
    *G<u32>(0x54f55c) = 0xffffffff;
    *G<u32>(0x54f560) = 0;
    *G<u32>(0x54f564) = 0;
    return 0x54f560;
}

// 0x466334: machine-generated draft
GFUNC(0x466334, u32, sub_466334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f568) = 0xffffffff;
    *G<u32>(0x54f56c) = 0xffffffff;
    *G<u32>(0x54f570) = 0;
    *G<u32>(0x54f574) = 0;
    return 0x54f570;
}

// 0x466360: machine-generated draft
GFUNC(0x466360, u32, sub_466360, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f578) = 0xffffffff;
    *G<u32>(0x54f57c) = 0xffffffff;
    *G<u32>(0x54f580) = 0;
    *G<u32>(0x54f584) = 0;
    return 0x54f580;
}

// 0x46638c: machine-generated draft
GFUNC(0x46638c, u32, sub_46638C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f588) = 0xffffffff;
    *G<u32>(0x54f58c) = 0xffffffff;
    *G<u32>(0x54f590) = 0;
    *G<u32>(0x54f594) = 0;
    return 0x54f590;
}

// 0x4663b8: machine-generated draft
GFUNC(0x4663b8, u32, sub_4663B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f598) = 0xffffffff;
    *G<u32>(0x54f59c) = 0xffffffff;
    *G<u32>(0x54f5a0) = 0;
    *G<u32>(0x54f5a4) = 0;
    return 0x54f5a0;
}

// 0x4663e4: machine-generated draft
GFUNC(0x4663e4, u32, sub_4663E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5a8) = 0xffffffff;
    *G<u32>(0x54f5ac) = 0xffffffff;
    *G<u32>(0x54f5b0) = 0;
    *G<u32>(0x54f5b4) = 0;
    return 0x54f5b0;
}

// 0x466410: machine-generated draft
GFUNC(0x466410, u32, sub_466410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5b8) = 0xffffffff;
    *G<u32>(0x54f5bc) = 0xffffffff;
    *G<u32>(0x54f5c0) = 0;
    *G<u32>(0x54f5c4) = 0;
    return 0x54f5c0;
}

// 0x46643c: machine-generated draft
GFUNC(0x46643c, u32, sub_46643C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5c8) = 0xffffffff;
    *G<u32>(0x54f5cc) = 0xffffffff;
    *G<u32>(0x54f5d0) = 0;
    *G<u32>(0x54f5d4) = 0;
    return 0x54f5d0;
}

// 0x466468: machine-generated draft
GFUNC(0x466468, u32, sub_466468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5d8) = 0xffffffff;
    *G<u32>(0x54f5dc) = 0xffffffff;
    *G<u32>(0x54f5e0) = 0;
    *G<u32>(0x54f5e4) = 0;
    return 0x54f5e0;
}

// 0x466494: machine-generated draft
GFUNC(0x466494, u32, sub_466494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5e8) = 0xffffffff;
    *G<u32>(0x54f5ec) = 0xffffffff;
    *G<u32>(0x54f5f0) = 0;
    *G<u32>(0x54f5f4) = 0;
    return 0x54f5f0;
}

// 0x4664c0: machine-generated draft
GFUNC(0x4664c0, u32, sub_4664C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f5f8) = 0xffffffff;
    *G<u32>(0x54f5fc) = 0xffffffff;
    *G<u32>(0x54f600) = 0;
    *G<u32>(0x54f604) = 0;
    return 0x54f600;
}

// 0x4664ec: machine-generated draft
GFUNC(0x4664ec, u32, sub_4664EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f608) = 0xffffffff;
    *G<u32>(0x54f60c) = 0xffffffff;
    *G<u32>(0x54f610) = 0;
    *G<u32>(0x54f614) = 0;
    return 0x54f610;
}

// 0x466518: machine-generated draft
GFUNC(0x466518, u32, sub_466518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f618) = 0xffffffff;
    *G<u32>(0x54f61c) = 0xffffffff;
    *G<u32>(0x54f620) = 0;
    *G<u32>(0x54f624) = 0;
    return 0x54f620;
}

// 0x466544: machine-generated draft
GFUNC(0x466544, u32, sub_466544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f628) = 0xffffffff;
    *G<u32>(0x54f62c) = 0xffffffff;
    *G<u32>(0x54f630) = 0;
    *G<u32>(0x54f634) = 0;
    return 0x54f630;
}

// 0x466570: machine-generated draft
GFUNC(0x466570, u32, sub_466570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54f638) = 0xffffffff;
    *G<u32>(0x54f63c) = 0xffffffff;
    *G<u32>(0x54f640) = 0;
    *G<u32>(0x54f644) = 0;
    return 0x54f640;
}
