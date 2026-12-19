#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8225D728"))) PPC_WEAK_FUNC(sub_8225D728);
PPC_FUNC_IMPL(__imp__sub_8225D728) {
	PPC_FUNC_PROLOGUE();
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8225d468
	sub_8225D468(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D730"))) PPC_WEAK_FUNC(sub_8225D730);
PPC_FUNC_IMPL(__imp__sub_8225D730) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8225d468
	sub_8225D468(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D738"))) PPC_WEAK_FUNC(sub_8225D738);
PPC_FUNC_IMPL(__imp__sub_8225D738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8225D740;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa8
	ctx.lr = 0x8225D748;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225d778
	if (!ctx.cr6.eq) goto loc_8225D778;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225d788
	goto loc_8225D788;
loc_8225D778:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225D784;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8225D788:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,3528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// bl 0x8225ca08
	ctx.lr = 0x8225D7A4;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225D7AC;
	sub_822B7F48(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// lfs f28,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// bgt cr6,0x8225d7e8
	if (ctx.cr6.gt) goto loc_8225D7E8;
	// lis r12,-32218
	ctx.r12.s64 = -2111438848;
	// addi r12,r12,-10280
	ctx.r12.s64 = ctx.r12.s64 + -10280;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8225D860;
	case 1:
		goto loc_8225D83C;
	case 2:
		goto loc_8225D818;
	case 3:
		goto loc_8225D7F4;
	default:
		return;
	}
	// lwz r17,-10144(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -10144);
	// lwz r17,-10180(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -10180);
	// lwz r17,-10216(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -10216);
	// lwz r17,-10252(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -10252);
loc_8225D7E8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15528
	ctx.r3.s64 = ctx.r11.s64 + 15528;
	// bl 0x822b85a0
	ctx.lr = 0x8225D7F4;
	sub_822B85A0(ctx, base);
loc_8225D7F4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8225D7FC;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// fcmpu cr6,f29,f28
	ctx.cr6.compare(ctx.f29.f64, ctx.f28.f64);
	// bge cr6,0x8225d818
	if (!ctx.cr6.lt) goto loc_8225D818;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,22708
	ctx.r4.s64 = ctx.r11.s64 + 22708;
	// bl 0x822b86d8
	ctx.lr = 0x8225D818;
	sub_822B86D8(ctx, base);
loc_8225D818:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8225D820;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bge cr6,0x8225d83c
	if (!ctx.cr6.lt) goto loc_8225D83C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,22676
	ctx.r4.s64 = ctx.r11.s64 + 22676;
	// bl 0x822b86d8
	ctx.lr = 0x8225D83C;
	sub_822B86D8(ctx, base);
loc_8225D83C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8225D844;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bge cr6,0x8225d860
	if (!ctx.cr6.lt) goto loc_8225D860;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,22648
	ctx.r4.s64 = ctx.r11.s64 + 22648;
	// bl 0x822b86d8
	ctx.lr = 0x8225D860;
	sub_822B86D8(ctx, base);
loc_8225D860:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8225D86C;
	sub_822BC458(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lhz r10,140(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8225d8ec
	if (!ctx.cr6.eq) goto loc_8225D8EC;
	// cmplwi cr6,r28,1
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 1, ctx.xer);
	// beq cr6,0x8225d8c8
	if (ctx.cr6.eq) goto loc_8225D8C8;
	// cmplwi cr6,r28,2
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 2, ctx.xer);
	// beq cr6,0x8225d8bc
	if (ctx.cr6.eq) goto loc_8225D8BC;
	// cmplwi cr6,r28,3
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 3, ctx.xer);
	// beq cr6,0x8225d8b0
	if (ctx.cr6.eq) goto loc_8225D8B0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22952
	ctx.r3.s64 = ctx.r11.s64 + 22952;
	// b 0x8225d8d0
	goto loc_8225D8D0;
loc_8225D8B0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22936
	ctx.r3.s64 = ctx.r11.s64 + 22936;
	// b 0x8225d8d0
	goto loc_8225D8D0;
loc_8225D8BC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22912
	ctx.r3.s64 = ctx.r11.s64 + 22912;
	// b 0x8225d8d0
	goto loc_8225D8D0;
loc_8225D8C8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22904
	ctx.r3.s64 = ctx.r11.s64 + 22904;
loc_8225D8D0:
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// clrlwi r5,r30,16
	ctx.r5.u64 = ctx.r30.u32 & 0xFFFF;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8225cd78
	ctx.lr = 0x8225D8EC;
	sub_8225CD78(ctx, base);
loc_8225D8EC:
	// lhz r3,140(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8225D8F4;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225d90c
	if (!ctx.cr6.eq) goto loc_8225D90C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22248
	ctx.r3.s64 = ctx.r11.s64 + 22248;
	// bl 0x822b8740
	ctx.lr = 0x8225D90C;
	sub_822B8740(ctx, base);
loc_8225D90C:
	// clrlwi r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// rlwinm r10,r28,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8225d940
	if (ctx.cr6.eq) goto loc_8225D940;
	// bl 0x822f6230
	ctx.lr = 0x8225D93C;
	sub_822F6230(ctx, base);
	// b 0x8225d944
	goto loc_8225D944;
loc_8225D940:
	// bl 0x822f60f8
	ctx.lr = 0x8225D944;
	sub_822F60F8(ctx, base);
loc_8225D944:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225d974
	if (!ctx.cr6.eq) goto loc_8225D974;
	// lwz r11,360(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225d994
	if (!ctx.cr6.eq) goto loc_8225D994;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r29)
	PPC_STORE_U32(ctx.r29.u32 + 360, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af4
	ctx.lr = 0x8225D970;
	__restfpr_28(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8225D974:
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225d988
	if (!ctx.cr6.eq) goto loc_8225D988;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22524
	ctx.r3.s64 = ctx.r11.s64 + 22524;
	// bl 0x822b85a0
	ctx.lr = 0x8225D988;
	sub_822B85A0(ctx, base);
loc_8225D988:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22468
	ctx.r3.s64 = ctx.r11.s64 + 22468;
	// bl 0x822b85a0
	ctx.lr = 0x8225D994;
	sub_822B85A0(ctx, base);
loc_8225D994:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af4
	ctx.lr = 0x8225D9A0;
	__restfpr_28(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D9A4"))) PPC_WEAK_FUNC(sub_8225D9A4);
PPC_FUNC_IMPL(__imp__sub_8225D9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225D9A8"))) PPC_WEAK_FUNC(sub_8225D9A8);
PPC_FUNC_IMPL(__imp__sub_8225D9A8) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8225d738
	sub_8225D738(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D9B0"))) PPC_WEAK_FUNC(sub_8225D9B0);
PPC_FUNC_IMPL(__imp__sub_8225D9B0) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8225d738
	sub_8225D738(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D9B8"))) PPC_WEAK_FUNC(sub_8225D9B8);
PPC_FUNC_IMPL(__imp__sub_8225D9B8) {
	PPC_FUNC_PROLOGUE();
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8225d738
	sub_8225D738(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D9C0"))) PPC_WEAK_FUNC(sub_8225D9C0);
PPC_FUNC_IMPL(__imp__sub_8225D9C0) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8225d738
	sub_8225D738(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225D9C8"))) PPC_WEAK_FUNC(sub_8225D9C8);
PPC_FUNC_IMPL(__imp__sub_8225D9C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225da04
	if (!ctx.cr6.eq) goto loc_8225DA04;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225da14
	goto loc_8225DA14;
loc_8225DA04:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225DA10;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225DA14:
	// bl 0x8225ca08
	ctx.lr = 0x8225DA18;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822bc458
	ctx.lr = 0x8225DA28;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x8253f548
	ctx.lr = 0x8225DA38;
	sub_8253F548(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3cf8
	ctx.lr = 0x8225DA40;
	sub_822F3CF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225da5c
	if (!ctx.cr6.eq) goto loc_8225DA5C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,22968
	ctx.r4.s64 = ctx.r11.s64 + 22968;
	// bl 0x822b86d8
	ctx.lr = 0x8225DA5C;
	sub_822B86D8(ctx, base);
loc_8225DA5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822f2808
	ctx.lr = 0x8225DA68;
	sub_822F2808(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x8225DA6C;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225DA84"))) PPC_WEAK_FUNC(sub_8225DA84);
PPC_FUNC_IMPL(__imp__sub_8225DA84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225DA88"))) PPC_WEAK_FUNC(sub_8225DA88);
PPC_FUNC_IMPL(__imp__sub_8225DA88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8225DA90;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225dabc
	if (!ctx.cr6.eq) goto loc_8225DABC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225dacc
	goto loc_8225DACC;
loc_8225DABC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225DAC8;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225DACC:
	// bl 0x8227a400
	ctx.lr = 0x8225DAD0;
	sub_8227A400(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8225DAE0;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r3,82(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bl 0x822a2378
	ctx.lr = 0x8225DAEC;
	sub_822A2378(ctx, base);
	// lhz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822f3e38
	ctx.lr = 0x8225DAFC;
	sub_822F3E38(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8225db18
	if (!ctx.cr6.eq) goto loc_8225DB18;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,8444
	ctx.r4.s64 = ctx.r11.s64 + 8444;
	// bl 0x822b86d8
	ctx.lr = 0x8225DB18;
	sub_822B86D8(ctx, base);
loc_8225DB18:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f26a0
	ctx.lr = 0x8225DB24;
	sub_822F26A0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f2808
	ctx.lr = 0x8225DB34;
	sub_822F2808(ctx, base);
	// extsw r11,r30
	ctx.r11.s64 = ctx.r30.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f1,f12
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x822b7f58
	ctx.lr = 0x8225DB5C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DB64"))) PPC_WEAK_FUNC(sub_8225DB64);
PPC_FUNC_IMPL(__imp__sub_8225DB64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225DB68"))) PPC_WEAK_FUNC(sub_8225DB68);
PPC_FUNC_IMPL(__imp__sub_8225DB68) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225dba0
	if (!ctx.cr6.eq) goto loc_8225DBA0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225dbb0
	goto loc_8225DBB0;
loc_8225DBA0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225DBAC;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225DBB0:
	// bl 0x8225ca08
	ctx.lr = 0x8225DBB4;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822bc458
	ctx.lr = 0x8225DBC4;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822f3d98
	ctx.lr = 0x8225DBD4;
	sub_822F3D98(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8225DBDC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225DBF0"))) PPC_WEAK_FUNC(sub_8225DBF0);
PPC_FUNC_IMPL(__imp__sub_8225DBF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8225DBF8;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa8
	ctx.lr = 0x8225DC00;
	__savefpr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225dc30
	if (!ctx.cr6.eq) goto loc_8225DC30;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,196(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225dc40
	goto loc_8225DC40;
loc_8225DC30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225DC3C;
	sub_822B8740(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
loc_8225DC40:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,3528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// bl 0x8225ca08
	ctx.lr = 0x8225DC5C;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225DC64;
	sub_822B7F48(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// lfs f28,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// bgt cr6,0x8225dca0
	if (ctx.cr6.gt) goto loc_8225DCA0;
	// lis r12,-32218
	ctx.r12.s64 = -2111438848;
	// addi r12,r12,-9072
	ctx.r12.s64 = ctx.r12.s64 + -9072;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8225DD18;
	case 1:
		goto loc_8225DCF4;
	case 2:
		goto loc_8225DCD0;
	case 3:
		goto loc_8225DCAC;
	default:
		return;
	}
	// lwz r17,-8936(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8936);
	// lwz r17,-8972(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8972);
	// lwz r17,-9008(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -9008);
	// lwz r17,-9044(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -9044);
loc_8225DCA0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15528
	ctx.r3.s64 = ctx.r11.s64 + 15528;
	// bl 0x822b85a0
	ctx.lr = 0x8225DCAC;
	sub_822B85A0(ctx, base);
loc_8225DCAC:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DCB4;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// fcmpu cr6,f29,f28
	ctx.cr6.compare(ctx.f29.f64, ctx.f28.f64);
	// bge cr6,0x8225dcd0
	if (!ctx.cr6.lt) goto loc_8225DCD0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,22708
	ctx.r4.s64 = ctx.r11.s64 + 22708;
	// bl 0x822b86d8
	ctx.lr = 0x8225DCD0;
	sub_822B86D8(ctx, base);
loc_8225DCD0:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DCD8;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bge cr6,0x8225dcf4
	if (!ctx.cr6.lt) goto loc_8225DCF4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,22676
	ctx.r4.s64 = ctx.r11.s64 + 22676;
	// bl 0x822b86d8
	ctx.lr = 0x8225DCF4;
	sub_822B86D8(ctx, base);
loc_8225DCF4:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DCFC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bgt cr6,0x8225dd18
	if (ctx.cr6.gt) goto loc_8225DD18;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,23140
	ctx.r4.s64 = ctx.r11.s64 + 23140;
	// bl 0x822b86d8
	ctx.lr = 0x8225DD18;
	sub_822B86D8(ctx, base);
loc_8225DD18:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc458
	ctx.lr = 0x8225DD24;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822bc7e0
	ctx.lr = 0x8225DD34;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8253f548
	ctx.lr = 0x8225DD40;
	sub_8253F548(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3cf8
	ctx.lr = 0x8225DD48;
	sub_822F3CF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225dd64
	if (!ctx.cr6.eq) goto loc_8225DD64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,22968
	ctx.r4.s64 = ctx.r11.s64 + 22968;
	// bl 0x822b86d8
	ctx.lr = 0x8225DD64;
	sub_822B86D8(ctx, base);
loc_8225DD64:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lhz r10,140(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8225dddc
	if (!ctx.cr6.eq) goto loc_8225DDDC;
	// cmplwi cr6,r28,1
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 1, ctx.xer);
	// beq cr6,0x8225ddb8
	if (ctx.cr6.eq) goto loc_8225DDB8;
	// cmplwi cr6,r28,2
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 2, ctx.xer);
	// beq cr6,0x8225ddac
	if (ctx.cr6.eq) goto loc_8225DDAC;
	// cmplwi cr6,r28,3
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 3, ctx.xer);
	// beq cr6,0x8225dda0
	if (ctx.cr6.eq) goto loc_8225DDA0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23112
	ctx.r3.s64 = ctx.r11.s64 + 23112;
	// b 0x8225ddc0
	goto loc_8225DDC0;
loc_8225DDA0:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23084
	ctx.r3.s64 = ctx.r11.s64 + 23084;
	// b 0x8225ddc0
	goto loc_8225DDC0;
loc_8225DDAC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23048
	ctx.r3.s64 = ctx.r11.s64 + 23048;
	// b 0x8225ddc0
	goto loc_8225DDC0;
loc_8225DDB8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23028
	ctx.r3.s64 = ctx.r11.s64 + 23028;
loc_8225DDC0:
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8225cd78
	ctx.lr = 0x8225DDDC;
	sub_8225CD78(ctx, base);
loc_8225DDDC:
	// lhz r3,140(r27)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8225DDE4;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225ddfc
	if (!ctx.cr6.eq) goto loc_8225DDFC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22248
	ctx.r3.s64 = ctx.r11.s64 + 22248;
	// bl 0x822b8740
	ctx.lr = 0x8225DDFC;
	sub_822B8740(ctx, base);
loc_8225DDFC:
	// clrlwi r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// rlwinm r9,r28,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8225de2c
	if (ctx.cr6.eq) goto loc_8225DE2C;
	// bl 0x822f6cc0
	ctx.lr = 0x8225DE28;
	sub_822F6CC0(ctx, base);
	// b 0x8225de30
	goto loc_8225DE30;
loc_8225DE2C:
	// bl 0x822f6df0
	ctx.lr = 0x8225DE30;
	sub_822F6DF0(ctx, base);
loc_8225DE30:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225de60
	if (!ctx.cr6.eq) goto loc_8225DE60;
	// lwz r11,360(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225de80
	if (!ctx.cr6.eq) goto loc_8225DE80;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r27)
	PPC_STORE_U32(ctx.r27.u32 + 360, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x8225DE5C;
	__restfpr_28(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8225DE60:
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225de74
	if (!ctx.cr6.eq) goto loc_8225DE74;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22524
	ctx.r3.s64 = ctx.r11.s64 + 22524;
	// bl 0x822b85a0
	ctx.lr = 0x8225DE74;
	sub_822B85A0(ctx, base);
loc_8225DE74:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22468
	ctx.r3.s64 = ctx.r11.s64 + 22468;
	// bl 0x822b85a0
	ctx.lr = 0x8225DE80;
	sub_822B85A0(ctx, base);
loc_8225DE80:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x8225DE8C;
	__restfpr_28(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DE90"))) PPC_WEAK_FUNC(sub_8225DE90);
PPC_FUNC_IMPL(__imp__sub_8225DE90) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8225dbf0
	sub_8225DBF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DE98"))) PPC_WEAK_FUNC(sub_8225DE98);
PPC_FUNC_IMPL(__imp__sub_8225DE98) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8225dbf0
	sub_8225DBF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DEA0"))) PPC_WEAK_FUNC(sub_8225DEA0);
PPC_FUNC_IMPL(__imp__sub_8225DEA0) {
	PPC_FUNC_PROLOGUE();
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8225dbf0
	sub_8225DBF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DEA8"))) PPC_WEAK_FUNC(sub_8225DEA8);
PPC_FUNC_IMPL(__imp__sub_8225DEA8) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8225dbf0
	sub_8225DBF0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225DEB0"))) PPC_WEAK_FUNC(sub_8225DEB0);
PPC_FUNC_IMPL(__imp__sub_8225DEB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8225DEB8;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa8
	ctx.lr = 0x8225DEC0;
	__savefpr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225def4
	if (!ctx.cr6.eq) goto loc_8225DEF4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,212(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225df04
	goto loc_8225DF04;
loc_8225DEF4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225DF00;
	sub_822B8740(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
loc_8225DF04:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,3528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// bl 0x8225ca08
	ctx.lr = 0x8225DF20;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225DF28;
	sub_822B7F48(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r3,-3
	ctx.r11.s64 = ctx.r3.s64 + -3;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// lfs f28,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// bgt cr6,0x8225df64
	if (ctx.cr6.gt) goto loc_8225DF64;
	// lis r12,-32218
	ctx.r12.s64 = -2111438848;
	// addi r12,r12,-8364
	ctx.r12.s64 = ctx.r12.s64 + -8364;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8225DFD8;
	case 1:
		goto loc_8225DFB4;
	case 2:
		goto loc_8225DF90;
	case 3:
		goto loc_8225DF6C;
	default:
		return;
	}
	// lwz r17,-8232(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8232);
	// lwz r17,-8268(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8268);
	// lwz r17,-8304(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8304);
	// lwz r17,-8340(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -8340);
loc_8225DF64:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b85a0
	ctx.lr = 0x8225DF6C;
	sub_822B85A0(ctx, base);
loc_8225DF6C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DF74;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// fcmpu cr6,f29,f28
	ctx.cr6.compare(ctx.f29.f64, ctx.f28.f64);
	// bge cr6,0x8225df90
	if (!ctx.cr6.lt) goto loc_8225DF90;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,5
	ctx.r3.s64 = 5;
	// addi r4,r11,22708
	ctx.r4.s64 = ctx.r11.s64 + 22708;
	// bl 0x822b86d8
	ctx.lr = 0x8225DF90;
	sub_822B86D8(ctx, base);
loc_8225DF90:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DF98;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bge cr6,0x8225dfb4
	if (!ctx.cr6.lt) goto loc_8225DFB4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,22676
	ctx.r4.s64 = ctx.r11.s64 + 22676;
	// bl 0x822b86d8
	ctx.lr = 0x8225DFB4;
	sub_822B86D8(ctx, base);
loc_8225DFB4:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8225DFBC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bgt cr6,0x8225dfd8
	if (ctx.cr6.gt) goto loc_8225DFD8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,23140
	ctx.r4.s64 = ctx.r11.s64 + 23140;
	// bl 0x822b86d8
	ctx.lr = 0x8225DFD8;
	sub_822B86D8(ctx, base);
loc_8225DFD8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc458
	ctx.lr = 0x8225DFE4;
	sub_822BC458(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc458
	ctx.lr = 0x8225DFF4;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8225E000;
	sub_822BC7E0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x8253f548
	ctx.lr = 0x8225E010;
	sub_8253F548(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3cf8
	ctx.lr = 0x8225E018;
	sub_822F3CF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225e034
	if (!ctx.cr6.eq) goto loc_8225E034;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,22968
	ctx.r4.s64 = ctx.r11.s64 + 22968;
	// bl 0x822b86d8
	ctx.lr = 0x8225E034;
	sub_822B86D8(ctx, base);
loc_8225E034:
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r8,86(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// cmplw cr6,r8,r9
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8225e050
	if (ctx.cr6.eq) goto loc_8225E050;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22832
	ctx.r3.s64 = ctx.r11.s64 + 22832;
	// bl 0x822b85a0
	ctx.lr = 0x8225E050;
	sub_822B85A0(ctx, base);
loc_8225E050:
	// lhz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r25,r11,22524
	ctx.r25.s64 = ctx.r11.s64 + 22524;
	// cmplw cr6,r29,r30
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x8225e06c
	if (!ctx.cr6.eq) goto loc_8225E06C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b85a0
	ctx.lr = 0x8225E06C;
	sub_822B85A0(ctx, base);
loc_8225E06C:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lhz r10,140(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8225e0bc
	if (!ctx.cr6.eq) goto loc_8225E0BC;
	// cmplwi cr6,r27,3
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 3, ctx.xer);
	// beq cr6,0x8225e098
	if (ctx.cr6.eq) goto loc_8225E098;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23200
	ctx.r3.s64 = ctx.r11.s64 + 23200;
	// b 0x8225e0a0
	goto loc_8225E0A0;
loc_8225E098:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23168
	ctx.r3.s64 = ctx.r11.s64 + 23168;
loc_8225E0A0:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8225cd78
	ctx.lr = 0x8225E0BC;
	sub_8225CD78(ctx, base);
loc_8225E0BC:
	// lhz r3,140(r26)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8225E0C4;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225e0dc
	if (!ctx.cr6.eq) goto loc_8225E0DC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22248
	ctx.r3.s64 = ctx.r11.s64 + 22248;
	// bl 0x822b8740
	ctx.lr = 0x8225E0DC;
	sub_822B8740(ctx, base);
loc_8225E0DC:
	// clrlwi r11,r27,31
	ctx.r11.u64 = ctx.r27.u32 & 0x1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// rlwinm r10,r27,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 31) & 0x1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8225e110
	if (ctx.cr6.eq) goto loc_8225E110;
	// bl 0x822f70d8
	ctx.lr = 0x8225E10C;
	sub_822F70D8(ctx, base);
	// b 0x8225e114
	goto loc_8225E114;
loc_8225E110:
	// bl 0x822f6fb8
	ctx.lr = 0x8225E114;
	sub_822F6FB8(ctx, base);
loc_8225E114:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225e144
	if (!ctx.cr6.eq) goto loc_8225E144;
	// lwz r11,360(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225e160
	if (!ctx.cr6.eq) goto loc_8225E160;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r26)
	PPC_STORE_U32(ctx.r26.u32 + 360, ctx.r11.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x8225E140;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8225E144:
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225e154
	if (!ctx.cr6.eq) goto loc_8225E154;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822b85a0
	ctx.lr = 0x8225E154;
	sub_822B85A0(ctx, base);
loc_8225E154:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22468
	ctx.r3.s64 = ctx.r11.s64 + 22468;
	// bl 0x822b85a0
	ctx.lr = 0x8225E160;
	sub_822B85A0(ctx, base);
loc_8225E160:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x8225E16C;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E170"))) PPC_WEAK_FUNC(sub_8225E170);
PPC_FUNC_IMPL(__imp__sub_8225E170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r5,r11,23224
	ctx.r5.s64 = ctx.r11.s64 + 23224;
	// b 0x8225deb0
	sub_8225DEB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E180"))) PPC_WEAK_FUNC(sub_8225E180);
PPC_FUNC_IMPL(__imp__sub_8225E180) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r5,r11,23268
	ctx.r5.s64 = ctx.r11.s64 + 23268;
	// b 0x8225deb0
	sub_8225DEB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E190"))) PPC_WEAK_FUNC(sub_8225E190);
PPC_FUNC_IMPL(__imp__sub_8225E190) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8225E198;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa8
	ctx.lr = 0x8225E1A0;
	__savefpr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225e1d0
	if (!ctx.cr6.eq) goto loc_8225E1D0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,196(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225e1e0
	goto loc_8225E1E0;
loc_8225E1D0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225E1DC;
	sub_822B8740(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
loc_8225E1E0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,3528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// bl 0x8225ca08
	ctx.lr = 0x8225E1FC;
	sub_8225CA08(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225E204;
	sub_822B7F48(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// lfs f28,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// bgt cr6,0x8225e240
	if (ctx.cr6.gt) goto loc_8225E240;
	// lis r12,-32218
	ctx.r12.s64 = -2111438848;
	// addi r12,r12,-7632
	ctx.r12.s64 = ctx.r12.s64 + -7632;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8225E2B8;
	case 1:
		goto loc_8225E294;
	case 2:
		goto loc_8225E270;
	case 3:
		goto loc_8225E24C;
	default:
		return;
	}
	// lwz r17,-7496(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -7496);
	// lwz r17,-7532(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -7532);
	// lwz r17,-7568(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -7568);
	// lwz r17,-7604(r5)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r5.u32 + -7604);
loc_8225E240:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22872
	ctx.r3.s64 = ctx.r11.s64 + 22872;
	// bl 0x822b85a0
	ctx.lr = 0x8225E24C;
	sub_822B85A0(ctx, base);
loc_8225E24C:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E254;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// fcmpu cr6,f29,f28
	ctx.cr6.compare(ctx.f29.f64, ctx.f28.f64);
	// bge cr6,0x8225e270
	if (!ctx.cr6.lt) goto loc_8225E270;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,4
	ctx.r3.s64 = 4;
	// addi r4,r11,22708
	ctx.r4.s64 = ctx.r11.s64 + 22708;
	// bl 0x822b86d8
	ctx.lr = 0x8225E270;
	sub_822B86D8(ctx, base);
loc_8225E270:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E278;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bge cr6,0x8225e294
	if (!ctx.cr6.lt) goto loc_8225E294;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,22676
	ctx.r4.s64 = ctx.r11.s64 + 22676;
	// bl 0x822b86d8
	ctx.lr = 0x8225E294;
	sub_822B86D8(ctx, base);
loc_8225E294:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E29C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bgt cr6,0x8225e2b8
	if (ctx.cr6.gt) goto loc_8225E2B8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,23140
	ctx.r4.s64 = ctx.r11.s64 + 23140;
	// bl 0x822b86d8
	ctx.lr = 0x8225E2B8;
	sub_822B86D8(ctx, base);
loc_8225E2B8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc458
	ctx.lr = 0x8225E2C4;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x822bc7e0
	ctx.lr = 0x8225E2D4;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8253f548
	ctx.lr = 0x8225E2E0;
	sub_8253F548(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f3cf8
	ctx.lr = 0x8225E2E8;
	sub_822F3CF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225e304
	if (!ctx.cr6.eq) goto loc_8225E304;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,22968
	ctx.r4.s64 = ctx.r11.s64 + 22968;
	// bl 0x822b86d8
	ctx.lr = 0x8225E304;
	sub_822B86D8(ctx, base);
loc_8225E304:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lhz r10,140(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8225e37c
	if (!ctx.cr6.eq) goto loc_8225E37C;
	// cmplwi cr6,r28,1
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 1, ctx.xer);
	// beq cr6,0x8225e358
	if (ctx.cr6.eq) goto loc_8225E358;
	// cmplwi cr6,r28,2
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 2, ctx.xer);
	// beq cr6,0x8225e34c
	if (ctx.cr6.eq) goto loc_8225E34C;
	// cmplwi cr6,r28,3
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 3, ctx.xer);
	// beq cr6,0x8225e340
	if (ctx.cr6.eq) goto loc_8225E340;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23388
	ctx.r3.s64 = ctx.r11.s64 + 23388;
	// b 0x8225e360
	goto loc_8225E360;
loc_8225E340:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23364
	ctx.r3.s64 = ctx.r11.s64 + 23364;
	// b 0x8225e360
	goto loc_8225E360;
loc_8225E34C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23332
	ctx.r3.s64 = ctx.r11.s64 + 23332;
	// b 0x8225e360
	goto loc_8225E360;
loc_8225E358:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23316
	ctx.r3.s64 = ctx.r11.s64 + 23316;
loc_8225E360:
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8225cd78
	ctx.lr = 0x8225E37C;
	sub_8225CD78(ctx, base);
loc_8225E37C:
	// lhz r3,140(r27)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x8225E384;
	sub_8229CA80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225e39c
	if (!ctx.cr6.eq) goto loc_8225E39C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22248
	ctx.r3.s64 = ctx.r11.s64 + 22248;
	// bl 0x822b8740
	ctx.lr = 0x8225E39C;
	sub_822B8740(ctx, base);
loc_8225E39C:
	// clrlwi r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// rlwinm r10,r28,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x8225e3d0
	if (ctx.cr6.eq) goto loc_8225E3D0;
	// bl 0x822f6230
	ctx.lr = 0x8225E3CC;
	sub_822F6230(ctx, base);
	// b 0x8225e3d4
	goto loc_8225E3D4;
loc_8225E3D0:
	// bl 0x822f60f8
	ctx.lr = 0x8225E3D4;
	sub_822F60F8(ctx, base);
loc_8225E3D4:
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225e404
	if (!ctx.cr6.eq) goto loc_8225E404;
	// lwz r11,360(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225e424
	if (!ctx.cr6.eq) goto loc_8225E424;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r27)
	PPC_STORE_U32(ctx.r27.u32 + 360, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x8225E400;
	__restfpr_28(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_8225E404:
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8225e418
	if (!ctx.cr6.eq) goto loc_8225E418;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22524
	ctx.r3.s64 = ctx.r11.s64 + 22524;
	// bl 0x822b85a0
	ctx.lr = 0x8225E418;
	sub_822B85A0(ctx, base);
loc_8225E418:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22468
	ctx.r3.s64 = ctx.r11.s64 + 22468;
	// bl 0x822b85a0
	ctx.lr = 0x8225E424;
	sub_822B85A0(ctx, base);
loc_8225E424:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x8225E430;
	__restfpr_28(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E434"))) PPC_WEAK_FUNC(sub_8225E434);
PPC_FUNC_IMPL(__imp__sub_8225E434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225E438"))) PPC_WEAK_FUNC(sub_8225E438);
PPC_FUNC_IMPL(__imp__sub_8225E438) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8225e190
	sub_8225E190(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E440"))) PPC_WEAK_FUNC(sub_8225E440);
PPC_FUNC_IMPL(__imp__sub_8225E440) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x8225e190
	sub_8225E190(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E448"))) PPC_WEAK_FUNC(sub_8225E448);
PPC_FUNC_IMPL(__imp__sub_8225E448) {
	PPC_FUNC_PROLOGUE();
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8225e190
	sub_8225E190(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E450"))) PPC_WEAK_FUNC(sub_8225E450);
PPC_FUNC_IMPL(__imp__sub_8225E450) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x8225e190
	sub_8225E190(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E458"))) PPC_WEAK_FUNC(sub_8225E458);
PPC_FUNC_IMPL(__imp__sub_8225E458) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8225E460;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225e498
	if (!ctx.cr6.eq) goto loc_8225E498;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,180(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225e4a8
	goto loc_8225E4A8;
loc_8225E498:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225E4A4;
	sub_822B8740(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_8225E4A8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f30,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// bl 0x8225ca08
	ctx.lr = 0x8225E4BC;
	sub_8225CA08(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225E4C4;
	sub_822B7F48(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// lfs f29,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// beq cr6,0x8225e528
	if (ctx.cr6.eq) goto loc_8225E528;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225e4e8
	if (ctx.cr6.eq) goto loc_8225E4E8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15528
	ctx.r3.s64 = ctx.r11.s64 + 15528;
	// bl 0x822b85a0
	ctx.lr = 0x8225E4E8;
	sub_822B85A0(ctx, base);
loc_8225E4E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E4F0;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bge cr6,0x8225e50c
	if (!ctx.cr6.lt) goto loc_8225E50C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// addi r4,r11,23488
	ctx.r4.s64 = ctx.r11.s64 + 23488;
	// b 0x8225e520
	goto loc_8225E520;
loc_8225E50C:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// ble cr6,0x8225e528
	if (!ctx.cr6.gt) goto loc_8225E528;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// addi r4,r11,23476
	ctx.r4.s64 = ctx.r11.s64 + 23476;
loc_8225E520:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x8225E528;
	sub_822B86D8(ctx, base);
loc_8225E528:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x8225E534;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8253f548
	ctx.lr = 0x8225E540;
	sub_8253F548(ctx, base);
	// lhz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822f3e38
	ctx.lr = 0x8225E550;
	sub_822F3E38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225e564
	if (!ctx.cr6.eq) goto loc_8225E564;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r11,23452
	ctx.r4.s64 = ctx.r11.s64 + 23452;
	// bl 0x822b86d8
	ctx.lr = 0x8225E564;
	sub_822B86D8(ctx, base);
loc_8225E564:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// bne cr6,0x8225e594
	if (!ctx.cr6.eq) goto loc_8225E594;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822f3e00
	ctx.lr = 0x8225E578;
	sub_822F3E00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8225e594
	if (ctx.cr6.eq) goto loc_8225E594;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,23412
	ctx.r4.s64 = ctx.r11.s64 + 23412;
	// bl 0x822b86d8
	ctx.lr = 0x8225E594;
	sub_822B86D8(ctx, base);
loc_8225E594:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822f3d38
	ctx.lr = 0x8225E5A4;
	sub_822F3D38(ctx, base);
	// lwz r11,360(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225e5bc
	if (!ctx.cr6.eq) goto loc_8225E5BC;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r28)
	PPC_STORE_U32(ctx.r28.u32 + 360, ctx.r11.u32);
loc_8225E5BC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E5D0"))) PPC_WEAK_FUNC(sub_8225E5D0);
PPC_FUNC_IMPL(__imp__sub_8225E5D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225e604
	if (!ctx.cr6.eq) goto loc_8225E604;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225e614
	goto loc_8225E614;
loc_8225E604:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225E610;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225E614:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
	// bl 0x822c2838
	ctx.lr = 0x8225E620;
	sub_822C2838(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225E630"))) PPC_WEAK_FUNC(sub_8225E630);
PPC_FUNC_IMPL(__imp__sub_8225E630) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8225E638;
	__savegprlr_29(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225E640;
	sub_8224D048(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225E648;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225e65c
	if (ctx.cr6.eq) goto loc_8225E65C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23576
	ctx.r3.s64 = ctx.r11.s64 + 23576;
	// bl 0x822b85a0
	ctx.lr = 0x8225E65C;
	sub_822B85A0(ctx, base);
loc_8225E65C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225E664;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8225E66C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,1559
	ctx.r3.s64 = ctx.r31.s64 + 1559;
	// bl 0x822c2f30
	ctx.lr = 0x8225E67C;
	sub_822C2F30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822eb6c0
	ctx.lr = 0x8225E688;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8225e6b8
	if (ctx.cr6.eq) goto loc_8225E6B8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,16
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 16, ctx.xer);
	// blt cr6,0x8225e66c
	if (ctx.cr6.lt) goto loc_8225E66C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,23540
	ctx.r3.s64 = ctx.r11.s64 + 23540;
	// bl 0x822eba78
	ctx.lr = 0x8225E6AC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225E6B0;
	sub_822B85A0(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8225E6B8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E6C0;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fadds f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8225E6DC;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// blt cr6,0x8225e704
	if (ctx.cr6.lt) goto loc_8225E704;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,60000
	ctx.r10.u64 = ctx.r11.u64 | 60000;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8225e744
	if (!ctx.cr6.gt) goto loc_8225E744;
loc_8225E704:
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r9,23500
	ctx.r3.s64 = ctx.r9.s64 + 23500;
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8225E738;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x8225E744;
	sub_822B86D8(ctx, base);
loc_8225E744:
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// stw r31,2664(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2664, ctx.r31.u32);
	// lwz r8,316(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stw r11,2668(r8)
	PPC_STORE_U32(ctx.r8.u32 + 2668, ctx.r11.u32);
	// lwz r7,316(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r29,2672(r7)
	PPC_STORE_U32(ctx.r7.u32 + 2672, ctx.r29.u32);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// oris r5,r6,1
	ctx.r5.u64 = ctx.r6.u64 | 65536;
	// stw r5,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r5.u32);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225E780"))) PPC_WEAK_FUNC(sub_8225E780);
PPC_FUNC_IMPL(__imp__sub_8225E780) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225E794;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225E79C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225e7b0
	if (ctx.cr6.eq) goto loc_8225E7B0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23636
	ctx.r3.s64 = ctx.r11.s64 + 23636;
	// bl 0x822b85a0
	ctx.lr = 0x8225E7B0;
	sub_822B85A0(ctx, base);
loc_8225E7B0:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2664(r10)
	PPC_STORE_U32(ctx.r10.u32 + 2664, ctx.r11.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r11,2668(r9)
	PPC_STORE_U32(ctx.r9.u32 + 2668, ctx.r11.u32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r11,2672(r8)
	PPC_STORE_U32(ctx.r8.u32 + 2672, ctx.r11.u32);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r6,r7,0,16,14
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	// stw r6,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r6.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225E7F0"))) PPC_WEAK_FUNC(sub_8225E7F0);
PPC_FUNC_IMPL(__imp__sub_8225E7F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8a9c
	ctx.lr = 0x8225E804;
	__savefpr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225E80C;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225E814;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,6
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// beq cr6,0x8225e828
	if (ctx.cr6.eq) goto loc_8225E828;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8225E828;
	sub_822B85A0(ctx, base);
loc_8225E828:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E830;
	sub_822BC6D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E83C;
	sub_822BC6D8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E848;
	sub_822BC6D8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E854;
	sub_822BC6D8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E860;
	sub_822BC6D8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225E86C;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmr f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = ctx.f1.f64;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f28,f31
	ctx.cr6.compare(ctx.f28.f64, ctx.f31.f64);
	// bge cr6,0x8225e890
	if (!ctx.cr6.lt) goto loc_8225E890;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,23952
	ctx.r4.s64 = ctx.r11.s64 + 23952;
	// bl 0x822b86d8
	ctx.lr = 0x8225E890;
	sub_822B86D8(ctx, base);
loc_8225E890:
	// fcmpu cr6,f29,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f29.f64, ctx.f31.f64);
	// bge cr6,0x8225e8a8
	if (!ctx.cr6.lt) goto loc_8225E8A8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,23928
	ctx.r4.s64 = ctx.r11.s64 + 23928;
	// bl 0x822b86d8
	ctx.lr = 0x8225E8A8;
	sub_822B86D8(ctx, base);
loc_8225E8A8:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bge cr6,0x8225e8c0
	if (!ctx.cr6.lt) goto loc_8225E8C0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,23904
	ctx.r4.s64 = ctx.r11.s64 + 23904;
	// bl 0x822b86d8
	ctx.lr = 0x8225E8C0;
	sub_822B86D8(ctx, base);
loc_8225E8C0:
	// fcmpu cr6,f27,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f27.f64, ctx.f31.f64);
	// bge cr6,0x8225e8d8
	if (!ctx.cr6.lt) goto loc_8225E8D8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,23880
	ctx.r4.s64 = ctx.r11.s64 + 23880;
	// bl 0x822b86d8
	ctx.lr = 0x8225E8D8;
	sub_822B86D8(ctx, base);
loc_8225E8D8:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9052(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9052);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f26,f0
	ctx.cr6.compare(ctx.f26.f64, ctx.f0.f64);
	// blt cr6,0x8225e8f8
	if (ctx.cr6.lt) goto loc_8225E8F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4824);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f26,f0
	ctx.cr6.compare(ctx.f26.f64, ctx.f0.f64);
	// ble cr6,0x8225e930
	if (!ctx.cr6.gt) goto loc_8225E930;
loc_8225E8F8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,23832
	ctx.r3.s64 = ctx.r9.s64 + 23832;
	// lfd f2,23872(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r11.u32 + 23872);
	// lfd f1,-8992(r10)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r10.u32 + -8992);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8225E924;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822b86d8
	ctx.lr = 0x8225E930;
	sub_822B86D8(ctx, base);
loc_8225E930:
	// fcmpu cr6,f25,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f25.f64, ctx.f31.f64);
	// blt cr6,0x8225e940
	if (ctx.cr6.lt) goto loc_8225E940;
	// fcmpu cr6,f25,f26
	ctx.cr6.compare(ctx.f25.f64, ctx.f26.f64);
	// ble cr6,0x8225e968
	if (!ctx.cr6.gt) goto loc_8225E968;
loc_8225E940:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,23788
	ctx.r3.s64 = ctx.r10.s64 + 23788;
	// lfd f1,-8808(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r11.u32 + -8808);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8225E95C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822b86d8
	ctx.lr = 0x8225E968;
	sub_822B86D8(ctx, base);
loc_8225E968:
	// fcmpu cr6,f28,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f28.f64, ctx.f29.f64);
	// blt cr6,0x8225e978
	if (ctx.cr6.lt) goto loc_8225E978;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
loc_8225E978:
	// fcmpu cr6,f30,f27
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f27.f64);
	// bge cr6,0x8225e9a4
	if (!ctx.cr6.lt) goto loc_8225E9A4;
	// fcmpu cr6,f25,f31
	ctx.cr6.compare(ctx.f25.f64, ctx.f31.f64);
	// beq cr6,0x8225e9a4
	if (ctx.cr6.eq) goto loc_8225E9A4;
	// fcmpu cr6,f30,f29
	ctx.cr6.compare(ctx.f30.f64, ctx.f29.f64);
	// bge cr6,0x8225e9ac
	if (!ctx.cr6.lt) goto loc_8225E9AC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,23672
	ctx.r4.s64 = ctx.r11.s64 + 23672;
	// bl 0x822b86d8
	ctx.lr = 0x8225E9A0;
	sub_822B86D8(ctx, base);
	// b 0x8225e9ac
	goto loc_8225E9AC;
loc_8225E9A4:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// fmr f27,f31
	ctx.f27.f64 = ctx.f31.f64;
loc_8225E9AC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f28,2676(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2676, temp.u32);
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f29,2680(r10)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 2680, temp.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f30,2684(r9)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r9.u32 + 2684, temp.u32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f27,2688(r8)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + 2688, temp.u32);
	// lwz r7,316(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f26,2692(r7)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r7.u32 + 2692, temp.u32);
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f25,2696(r6)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r6.u32 + 2696, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8ae8
	ctx.lr = 0x8225E9E8;
	__restfpr_25(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225E9F8"))) PPC_WEAK_FUNC(sub_8225E9F8);
PPC_FUNC_IMPL(__imp__sub_8225E9F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225EA0C;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225EA14;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225ea28
	if (ctx.cr6.eq) goto loc_8225EA28;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8225EA28;
	sub_822B85A0(ctx, base);
loc_8225EA28:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8225EA30;
	sub_822BC378(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mullw r10,r3,r11
	ctx.r10.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	// ori r11,r9,35712
	ctx.r11.u64 = ctx.r9.u64 | 35712;
	// li r7,100
	ctx.r7.s64 = 100;
	// addi r6,r10,50
	ctx.r6.s64 = ctx.r10.s64 + 50;
	// divw r5,r6,r7
	ctx.r5.s32 = PPCDivide(ctx.r6.s32, ctx.r7.s32);
	// stwx r5,r8,r11
	PPC_STORE_U32(ctx.r8.u32 + ctx.r11.u32, ctx.r5.u32);
	// lwz r4,316(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwzx r3,r4,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x8225ea84
	if (!ctx.cr6.lt) goto loc_8225EA84;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225EA6C;
	sub_822BC6D8(ctx, base);
	// stfd f1,24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,23976
	ctx.r3.s64 = ctx.r11.s64 + 23976;
	// bl 0x822eba78
	ctx.lr = 0x8225EA80;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225EA84;
	sub_822B85A0(ctx, base);
loc_8225EA84:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8225EA90;
	sub_822BCBA0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// addi r10,r10,-29820
	ctx.r10.s64 = ctx.r10.s64 + -29820;
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f12,0(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f11,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f8,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,8(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EAE0"))) PPC_WEAK_FUNC(sub_8225EAE0);
PPC_FUNC_IMPL(__imp__sub_8225EAE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225EAF4;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,2332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8225eb64
	if (ctx.cr6.eq) goto loc_8225EB64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r3,284
	ctx.r3.s64 = ctx.r3.s64 + 284;
	// bl 0x822df4d8
	ctx.lr = 0x8225EB18;
	sub_822DF4D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f12,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lfs f10,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f10.f64 = double(temp.f32);
	// addi r6,r1,152
	ctx.r6.s64 = ctx.r1.s64 + 152;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f0,-9168(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8213c6c0
	ctx.lr = 0x8225EB60;
	sub_8213C6C0(ctx, base);
	// b 0x8225eb6c
	goto loc_8225EB6C;
loc_8225EB64:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82229d08
	ctx.lr = 0x8225EB6C;
	sub_82229D08(ctx, base);
loc_8225EB6C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822b83d8
	ctx.lr = 0x8225EB74;
	sub_822B83D8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EB88"))) PPC_WEAK_FUNC(sub_8225EB88);
PPC_FUNC_IMPL(__imp__sub_8225EB88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8225EB98;
	sub_8224D048(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x822b83d8
	ctx.lr = 0x8225EBA4;
	sub_822B83D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EBB4"))) PPC_WEAK_FUNC(sub_8225EBB4);
PPC_FUNC_IMPL(__imp__sub_8225EBB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225EBB8"))) PPC_WEAK_FUNC(sub_8225EBB8);
PPC_FUNC_IMPL(__imp__sub_8225EBB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// bl 0x822b7f58
	ctx.lr = 0x8225EBD0;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EBE0"))) PPC_WEAK_FUNC(sub_8225EBE0);
PPC_FUNC_IMPL(__imp__sub_8225EBE0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225ec14
	if (!ctx.cr6.eq) goto loc_8225EC14;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225ec24
	goto loc_8225EC24;
loc_8225EC14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225EC20;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225EC24:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// ori r9,r10,1024
	ctx.r9.u64 = ctx.r10.u64 | 1024;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EC40"))) PPC_WEAK_FUNC(sub_8225EC40);
PPC_FUNC_IMPL(__imp__sub_8225EC40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225ec74
	if (!ctx.cr6.eq) goto loc_8225EC74;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225ec84
	goto loc_8225EC84;
loc_8225EC74:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225EC80;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225EC84:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r9,r10,0,22,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225ECA0"))) PPC_WEAK_FUNC(sub_8225ECA0);
PPC_FUNC_IMPL(__imp__sub_8225ECA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// bl 0x822b7f48
	ctx.lr = 0x8225ECB8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8225eccc
	if (ctx.cr6.eq) goto loc_8225ECCC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x8225ECCC;
	sub_822B85A0(ctx, base);
loc_8225ECCC:
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225ecf0
	if (!ctx.cr6.eq) goto loc_8225ECF0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225ed00
	goto loc_8225ED00;
loc_8225ECF0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225ECFC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225ED00:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225ED0C;
	sub_822BCBA0(ctx, base);
	// lfs f1,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// lfs f3,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// lfs f2,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8225ed58
	if (ctx.cr6.eq) goto loc_8225ED58;
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8225ed58
	if (ctx.cr6.eq) goto loc_8225ED58;
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8225ed8c
	if (!ctx.cr6.eq) goto loc_8225ED8C;
loc_8225ED58:
	// stfd f3,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24004
	ctx.r3.s64 = ctx.r11.s64 + 24004;
	// bl 0x822eba78
	ctx.lr = 0x8225ED7C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225ED80;
	sub_822B85A0(ctx, base);
	// lfs f3,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
loc_8225ED8C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r10,5
	ctx.r10.s64 = 5;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stfs f1,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f2,40(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f3,44(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stb r8,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r8.u8);
	// stw r7,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r7.u32);
	// bl 0x822c5498
	ctx.lr = 0x8225EDC8;
	sub_822C5498(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EDDC"))) PPC_WEAK_FUNC(sub_8225EDDC);
PPC_FUNC_IMPL(__imp__sub_8225EDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225EDE0"))) PPC_WEAK_FUNC(sub_8225EDE0);
PPC_FUNC_IMPL(__imp__sub_8225EDE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8225EDE8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225ee18
	if (!ctx.cr6.eq) goto loc_8225EE18;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225ee28
	goto loc_8225EE28;
loc_8225EE18:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225EE24;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225EE28:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,7
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x8225ee40
	if (ctx.cr6.eq) goto loc_8225EE40;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24096
	ctx.r3.s64 = ctx.r11.s64 + 24096;
	// bl 0x822b85a0
	ctx.lr = 0x8225EE40;
	sub_822B85A0(ctx, base);
loc_8225EE40:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225EE48;
	sub_822BC9B8(ctx, base);
	// bl 0x8227a290
	ctx.lr = 0x8225EE4C;
	sub_8227A290(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8225EE58;
	sub_822BC9B8(ctx, base);
	// bl 0x8227a290
	ctx.lr = 0x8225EE5C;
	sub_8227A290(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8225EE68;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8225ee8c
	if (ctx.cr6.lt) goto loc_8225EE8C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8225ee98
	if (!ctx.cr6.gt) goto loc_8225EE98;
loc_8225EE8C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24060
	ctx.r3.s64 = ctx.r11.s64 + 24060;
	// bl 0x822b85a0
	ctx.lr = 0x8225EE98;
	sub_822B85A0(ctx, base);
loc_8225EE98:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82241200
	ctx.lr = 0x8225EEAC;
	sub_82241200(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225EEB8"))) PPC_WEAK_FUNC(sub_8225EEB8);
PPC_FUNC_IMPL(__imp__sub_8225EEB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225eef0
	if (!ctx.cr6.eq) goto loc_8225EEF0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,196(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225ef00
	goto loc_8225EF00;
loc_8225EEF0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225EEFC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225EF00:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225EF0C;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df4d8
	ctx.lr = 0x8225EF18;
	sub_822DF4D8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dbb38
	ctx.lr = 0x8225EF28;
	sub_822DBB38(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f11
	ctx.f9.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// lfs f8,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x8225EF60;
	sub_822B83D8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225EF74"))) PPC_WEAK_FUNC(sub_8225EF74);
PPC_FUNC_IMPL(__imp__sub_8225EF74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225EF78"))) PPC_WEAK_FUNC(sub_8225EF78);
PPC_FUNC_IMPL(__imp__sub_8225EF78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r3.u32);
	// lhz r10,262(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 262);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225efb0
	if (!ctx.cr6.eq) goto loc_8225EFB0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,260(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 260);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225efc0
	goto loc_8225EFC0;
loc_8225EFB0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225EFBC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225EFC0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225EFCC;
	sub_822BCBA0(ctx, base);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// lfs f11,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f9,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fsubs f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822df4d8
	ctx.lr = 0x8225F008;
	sub_822DF4D8(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822dc800
	ctx.lr = 0x8225F014;
	sub_822DC800(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dbb38
	ctx.lr = 0x8225F024;
	sub_822DBB38(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822b83d8
	ctx.lr = 0x8225F02C;
	sub_822B83D8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F040"))) PPC_WEAK_FUNC(sub_8225F040);
PPC_FUNC_IMPL(__imp__sub_8225F040) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f074
	if (!ctx.cr6.eq) goto loc_8225F074;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f084
	goto loc_8225F084;
loc_8225F074:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F080;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F084:
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x822b7f58
	ctx.lr = 0x8225F08C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F09C"))) PPC_WEAK_FUNC(sub_8225F09C);
PPC_FUNC_IMPL(__imp__sub_8225F09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F0A0"))) PPC_WEAK_FUNC(sub_8225F0A0);
PPC_FUNC_IMPL(__imp__sub_8225F0A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f0d8
	if (!ctx.cr6.eq) goto loc_8225F0D8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f0e8
	goto loc_8225F0E8;
loc_8225F0D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F0E4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F0E8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,338(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 338);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8225f10c
	if (ctx.cr6.eq) goto loc_8225F10C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24128
	ctx.r3.s64 = ctx.r11.s64 + 24128;
	// bl 0x822b85a0
	ctx.lr = 0x8225F10C;
	sub_822B85A0(ctx, base);
loc_8225F10C:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r10,r11,16384
	ctx.r10.u64 = ctx.r11.u64 | 16384;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F12C"))) PPC_WEAK_FUNC(sub_8225F12C);
PPC_FUNC_IMPL(__imp__sub_8225F12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F130"))) PPC_WEAK_FUNC(sub_8225F130);
PPC_FUNC_IMPL(__imp__sub_8225F130) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f168
	if (!ctx.cr6.eq) goto loc_8225F168;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f178
	goto loc_8225F178;
loc_8225F168:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F174;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F178:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,338(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 338);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8225f19c
	if (ctx.cr6.eq) goto loc_8225F19C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24128
	ctx.r3.s64 = ctx.r11.s64 + 24128;
	// bl 0x822b85a0
	ctx.lr = 0x8225F19C;
	sub_822B85A0(ctx, base);
loc_8225F19C:
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,18,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F1BC"))) PPC_WEAK_FUNC(sub_8225F1BC);
PPC_FUNC_IMPL(__imp__sub_8225F1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F1C0"))) PPC_WEAK_FUNC(sub_8225F1C0);
PPC_FUNC_IMPL(__imp__sub_8225F1C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f1f4
	if (!ctx.cr6.eq) goto loc_8225F1F4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f204
	goto loc_8225F204;
loc_8225F1F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F200;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F204:
	// lwz r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// rlwinm r9,r10,0,17,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// stw r9,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F220"))) PPC_WEAK_FUNC(sub_8225F220);
PPC_FUNC_IMPL(__imp__sub_8225F220) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f254
	if (!ctx.cr6.eq) goto loc_8225F254;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f264
	goto loc_8225F264;
loc_8225F254:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F260;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F264:
	// lwz r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// ori r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 | 32768;
	// stw r9,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F280"))) PPC_WEAK_FUNC(sub_8225F280);
PPC_FUNC_IMPL(__imp__sub_8225F280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f2bc
	if (!ctx.cr6.eq) goto loc_8225F2BC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f2cc
	goto loc_8225F2CC;
loc_8225F2BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F2C8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F2CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x8225F2D4;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225f2e4
	if (!ctx.cr6.eq) goto loc_8225F2E4;
	// li r30,0
	ctx.r30.s64 = 0;
	// b 0x8225f2f0
	goto loc_8225F2F0;
loc_8225F2E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8225F2EC;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8225F2F0:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// addi r9,r11,-4856
	ctx.r9.s64 = ctx.r11.s64 + -4856;
	// lhz r8,210(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 210);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8225f31c
	if (ctx.cr6.eq) goto loc_8225F31C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r3,r11,24172
	ctx.r3.s64 = ctx.r11.s64 + 24172;
	// bl 0x822eba78
	ctx.lr = 0x8225F318;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225F31C;
	sub_822B85A0(ctx, base);
loc_8225F31C:
	// stw r30,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r30.u32);
	// bl 0x822b7f48
	ctx.lr = 0x8225F324;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x8225f33c
	if (!ctx.cr6.gt) goto loc_8225F33C;
	// addi r4,r31,472
	ctx.r4.s64 = ctx.r31.s64 + 472;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8225F338;
	sub_822BCBA0(ctx, base);
	// b 0x8225f350
	goto loc_8225F350;
loc_8225F33C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,472(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 472, temp.u32);
	// stfs f0,476(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 476, temp.u32);
	// stfs f0,480(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 480, temp.u32);
loc_8225F350:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F368"))) PPC_WEAK_FUNC(sub_8225F368);
PPC_FUNC_IMPL(__imp__sub_8225F368) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f3a0
	if (!ctx.cr6.eq) goto loc_8225F3A0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f3b0
	goto loc_8225F3B0;
loc_8225F3A0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F3AC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F3B0:
	// lbz r11,225(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 225);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8225f3c8
	if (!ctx.cr6.eq) goto loc_8225F3C8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24200
	ctx.r3.s64 = ctx.r11.s64 + 24200;
	// bl 0x822b85a0
	ctx.lr = 0x8225F3C8;
	sub_822B85A0(ctx, base);
loc_8225F3C8:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// ori r10,r11,2048
	ctx.r10.u64 = ctx.r11.u64 | 2048;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F3E8"))) PPC_WEAK_FUNC(sub_8225F3E8);
PPC_FUNC_IMPL(__imp__sub_8225F3E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f420
	if (!ctx.cr6.eq) goto loc_8225F420;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f430
	goto loc_8225F430;
loc_8225F420:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F42C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F430:
	// lbz r11,225(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 225);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8225f448
	if (!ctx.cr6.eq) goto loc_8225F448;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24200
	ctx.r3.s64 = ctx.r11.s64 + 24200;
	// bl 0x822b85a0
	ctx.lr = 0x8225F448;
	sub_822B85A0(ctx, base);
loc_8225F448:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,21,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F468"))) PPC_WEAK_FUNC(sub_8225F468);
PPC_FUNC_IMPL(__imp__sub_8225F468) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f4a0
	if (!ctx.cr6.eq) goto loc_8225F4A0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f4b0
	goto loc_8225F4B0;
loc_8225F4A0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F4AC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F4B0:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// bne cr6,0x8225f4cc
	if (!ctx.cr6.eq) goto loc_8225F4CC;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8225f4d8
	if (!ctx.cr6.eq) goto loc_8225F4D8;
loc_8225F4CC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24256
	ctx.r3.s64 = ctx.r11.s64 + 24256;
	// bl 0x822b85a0
	ctx.lr = 0x8225F4D8;
	sub_822B85A0(ctx, base);
loc_8225F4D8:
	// lbz r10,226(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// addi r8,r11,1468
	ctx.r8.s64 = ctx.r11.s64 + 1468;
	// rlwinm r7,r7,0,31,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF9;
	// addi r6,r9,1480
	ctx.r6.s64 = ctx.r9.s64 + 1480;
	// lfs f0,1468(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1468);
	ctx.f0.f64 = double(temp.f32);
	// stb r7,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r7.u8);
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,236(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f13,240(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f0,1480(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1480);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f13,248(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f12,252(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lwz r5,256(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// ori r4,r5,32768
	ctx.r4.u64 = ctx.r5.u64 | 32768;
	// stw r4,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r4.u32);
	// bl 0x822c5498
	ctx.lr = 0x8225F53C;
	sub_822C5498(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F550"))) PPC_WEAK_FUNC(sub_8225F550);
PPC_FUNC_IMPL(__imp__sub_8225F550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f29.u64);
	// stfd f30,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F578;
	sub_822BC6D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F584;
	sub_822BC6D8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F590;
	sub_822BC6D8(ctx, base);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f5f4
	if (!ctx.cr6.eq) goto loc_8225F5F4;
	// lhz r31,148(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ca40
	ctx.lr = 0x8225F5B0;
	sub_8229CA40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823bccb0
	ctx.lr = 0x8225F5BC;
	sub_823BCCB0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225f5f4
	if (ctx.cr6.eq) goto loc_8225F5F4;
	// lbz r11,1948(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1948);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8225f5f4
	if (ctx.cr6.eq) goto loc_8225F5F4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x8225f5e8
	if (ctx.cr6.gt) goto loc_8225F5E8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F5E8:
	// stfs f30,1940(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1940, temp.u32);
	// stb r11,1938(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1938, ctx.r11.u8);
	// stfs f29,1944(r3)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1944, temp.u32);
loc_8225F5F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F614"))) PPC_WEAK_FUNC(sub_8225F614);
PPC_FUNC_IMPL(__imp__sub_8225F614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F618"))) PPC_WEAK_FUNC(sub_8225F618);
PPC_FUNC_IMPL(__imp__sub_8225F618) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f650
	if (!ctx.cr6.eq) goto loc_8225F650;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f660
	goto loc_8225F660;
loc_8225F650:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F65C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225F660:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x8225F668;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,504
	ctx.r3.s64 = ctx.r31.s64 + 504;
	// bl 0x822afad8
	ctx.lr = 0x8225F674;
	sub_822AFAD8(ctx, base);
	// bl 0x822b7f48
	ctx.lr = 0x8225F678;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225f694
	if (ctx.cr6.eq) goto loc_8225F694;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bca98
	ctx.lr = 0x8225F688;
	sub_822BCA98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,506
	ctx.r3.s64 = ctx.r31.s64 + 506;
	// bl 0x822afad8
	ctx.lr = 0x8225F694;
	sub_822AFAD8(ctx, base);
loc_8225F694:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F6A8"))) PPC_WEAK_FUNC(sub_8225F6A8);
PPC_FUNC_IMPL(__imp__sub_8225F6A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f6e0
	if (!ctx.cr6.eq) goto loc_8225F6E0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f6f0
	goto loc_8225F6F0;
loc_8225F6E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F6EC;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F6F0:
	// lwz r31,332(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225f708
	if (!ctx.cr6.eq) goto loc_8225F708;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225F708;
	sub_822B85A0(ctx, base);
loc_8225F708:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F710;
	sub_822BC6D8(ctx, base);
	// fneg f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8225f72c
	if (!ctx.cr6.gt) goto loc_8225F72C;
	// stfs f0,56(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
loc_8225F72C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F740"))) PPC_WEAK_FUNC(sub_8225F740);
PPC_FUNC_IMPL(__imp__sub_8225F740) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f778
	if (!ctx.cr6.eq) goto loc_8225F778;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f788
	goto loc_8225F788;
loc_8225F778:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F784;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F788:
	// lwz r31,332(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225f7a0
	if (!ctx.cr6.eq) goto loc_8225F7A0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225F7A0;
	sub_822B85A0(ctx, base);
loc_8225F7A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F7A8;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8225f7c0
	if (!ctx.cr6.lt) goto loc_8225F7C0;
	// stfs f0,64(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
loc_8225F7C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F7D4"))) PPC_WEAK_FUNC(sub_8225F7D4);
PPC_FUNC_IMPL(__imp__sub_8225F7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F7D8"))) PPC_WEAK_FUNC(sub_8225F7D8);
PPC_FUNC_IMPL(__imp__sub_8225F7D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f810
	if (!ctx.cr6.eq) goto loc_8225F810;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f820
	goto loc_8225F820;
loc_8225F810:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F81C;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F820:
	// lwz r31,332(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225f838
	if (!ctx.cr6.eq) goto loc_8225F838;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225F838;
	sub_822B85A0(ctx, base);
loc_8225F838:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F840;
	sub_822BC6D8(ctx, base);
	// fneg f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8225f85c
	if (!ctx.cr6.gt) goto loc_8225F85C;
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
loc_8225F85C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F870"))) PPC_WEAK_FUNC(sub_8225F870);
PPC_FUNC_IMPL(__imp__sub_8225F870) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225f8a8
	if (!ctx.cr6.eq) goto loc_8225F8A8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225f8b8
	goto loc_8225F8B8;
loc_8225F8A8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225F8B4;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8225F8B8:
	// lwz r31,332(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8225f8d0
	if (!ctx.cr6.eq) goto loc_8225F8D0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225F8D0;
	sub_822B85A0(ctx, base);
loc_8225F8D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F8D8;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8225f8f0
	if (!ctx.cr6.lt) goto loc_8225F8F0;
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
loc_8225F8F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F904"))) PPC_WEAK_FUNC(sub_8225F904);
PPC_FUNC_IMPL(__imp__sub_8225F904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F908"))) PPC_WEAK_FUNC(sub_8225F908);
PPC_FUNC_IMPL(__imp__sub_8225F908) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225F920;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8225f948
	if (ctx.cr6.eq) goto loc_8225F948;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24328
	ctx.r3.s64 = ctx.r11.s64 + 24328;
	// bl 0x822b85a0
	ctx.lr = 0x8225F934;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225F948:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224cfe8
	ctx.lr = 0x8225F950;
	sub_8224CFE8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8225f980
	if (!ctx.cr6.eq) goto loc_8225F980;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225F96C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225F980:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8225F988;
	sub_822BC6D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d460
	ctx.lr = 0x8225F990;
	sub_8228D460(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225F9A4"))) PPC_WEAK_FUNC(sub_8225F9A4);
PPC_FUNC_IMPL(__imp__sub_8225F9A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225F9A8"))) PPC_WEAK_FUNC(sub_8225F9A8);
PPC_FUNC_IMPL(__imp__sub_8225F9A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x8225F9C0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8225f9e8
	if (ctx.cr6.eq) goto loc_8225F9E8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24368
	ctx.r3.s64 = ctx.r11.s64 + 24368;
	// bl 0x822b85a0
	ctx.lr = 0x8225F9D4;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225F9E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224cfe8
	ctx.lr = 0x8225F9F0;
	sub_8224CFE8(ctx, base);
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8225fa1c
	if (!ctx.cr6.eq) goto loc_8225FA1C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24304
	ctx.r3.s64 = ctx.r11.s64 + 24304;
	// bl 0x822b85a0
	ctx.lr = 0x8225FA08;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225FA1C:
	// bl 0x8228ee80
	ctx.lr = 0x8225FA20;
	sub_8228EE80(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FA34"))) PPC_WEAK_FUNC(sub_8225FA34);
PPC_FUNC_IMPL(__imp__sub_8225FA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FA38"))) PPC_WEAK_FUNC(sub_8225FA38);
PPC_FUNC_IMPL(__imp__sub_8225FA38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225fa74
	if (!ctx.cr6.eq) goto loc_8225FA74;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8225fa84
	goto loc_8225FA84;
loc_8225FA74:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8225FA80;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8225FA84:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// beq cr6,0x8225fa9c
	if (ctx.cr6.eq) goto loc_8225FA9C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24468
	ctx.r3.s64 = ctx.r11.s64 + 24468;
	// bl 0x822b85a0
	ctx.lr = 0x8225FA9C;
	sub_822B85A0(ctx, base);
loc_8225FA9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FAA4;
	sub_822BC9B8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,8552
	ctx.r4.s64 = ctx.r11.s64 + 8552;
	// bl 0x822eb6c0
	ctx.lr = 0x8225FAB4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225fac8
	if (!ctx.cr6.eq) goto loc_8225FAC8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,408(r30)
	PPC_STORE_U32(ctx.r30.u32 + 408, ctx.r11.u32);
	// b 0x8225fb2c
	goto loc_8225FB2C;
loc_8225FAC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8544
	ctx.r4.s64 = ctx.r11.s64 + 8544;
	// bl 0x822eb6c0
	ctx.lr = 0x8225FAD8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225faec
	if (!ctx.cr6.eq) goto loc_8225FAEC;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,408(r30)
	PPC_STORE_U32(ctx.r30.u32 + 408, ctx.r11.u32);
	// b 0x8225fb2c
	goto loc_8225FB2C;
loc_8225FAEC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,8536
	ctx.r4.s64 = ctx.r11.s64 + 8536;
	// bl 0x822eb6c0
	ctx.lr = 0x8225FAFC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8225fb10
	if (!ctx.cr6.eq) goto loc_8225FB10;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,408(r30)
	PPC_STORE_U32(ctx.r30.u32 + 408, ctx.r11.u32);
	// b 0x8225fb2c
	goto loc_8225FB2C;
loc_8225FB10:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,24412
	ctx.r3.s64 = ctx.r11.s64 + 24412;
	// bl 0x822eba78
	ctx.lr = 0x8225FB20;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225FB2C;
	sub_822B86D8(ctx, base);
loc_8225FB2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FB44"))) PPC_WEAK_FUNC(sub_8225FB44);
PPC_FUNC_IMPL(__imp__sub_8225FB44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FB48"))) PPC_WEAK_FUNC(sub_8225FB48);
PPC_FUNC_IMPL(__imp__sub_8225FB48) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8225fb7c
	if (!ctx.cr6.eq) goto loc_8225FB7C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24632
	ctx.r3.s64 = ctx.r11.s64 + 24632;
	// bl 0x822b85a0
	ctx.lr = 0x8225FB7C;
	sub_822B85A0(ctx, base);
loc_8225FB7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FB84;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225FB8C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1575
	ctx.r3.s64 = ctx.r31.s64 + 1575;
	// bl 0x822c2f30
	ctx.lr = 0x8225FB9C;
	sub_822C2F30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb6c0
	ctx.lr = 0x8225FBA8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8225fc28
	if (ctx.cr6.eq) goto loc_8225FC28;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x8225fb8c
	if (ctx.cr6.lt) goto loc_8225FB8C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225FBC0:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1575
	ctx.r3.s64 = ctx.r31.s64 + 1575;
	// bl 0x822c2f30
	ctx.lr = 0x8225FBD0;
	sub_822C2F30(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8225fbe8
	if (ctx.cr6.eq) goto loc_8225FBE8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x8225fbc0
	if (ctx.cr6.lt) goto loc_8225FBC0;
loc_8225FBE8:
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// bne cr6,0x8225fc04
	if (!ctx.cr6.eq) goto loc_8225FC04;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r11,24576
	ctx.r3.s64 = ctx.r11.s64 + 24576;
	// bl 0x822eba78
	ctx.lr = 0x8225FC00;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225FC04;
	sub_822B85A0(ctx, base);
loc_8225FC04:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,1575
	ctx.r3.s64 = ctx.r31.s64 + 1575;
	// bl 0x822c3828
	ctx.lr = 0x8225FC10;
	sub_822C3828(ctx, base);
loc_8225FC10:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225FC28:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r11,24520
	ctx.r4.s64 = ctx.r11.s64 + 24520;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x8229a2d8
	ctx.lr = 0x8225FC3C;
	sub_8229A2D8(ctx, base);
	// b 0x8225fc10
	goto loc_8225FC10;
}

__attribute__((alias("__imp__sub_8225FC40"))) PPC_WEAK_FUNC(sub_8225FC40);
PPC_FUNC_IMPL(__imp__sub_8225FC40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8225FC5C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,1575
	ctx.r3.s64 = ctx.r31.s64 + 1575;
	// bl 0x822c2f30
	ctx.lr = 0x8225FC6C;
	sub_822C2F30(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb6c0
	ctx.lr = 0x8225FC78;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8225fcbc
	if (ctx.cr6.eq) goto loc_8225FCBC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x8225fc5c
	if (ctx.cr6.lt) goto loc_8225FC5C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,24708
	ctx.r3.s64 = ctx.r11.s64 + 24708;
	// bl 0x822eba78
	ctx.lr = 0x8225FC9C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8225FCA0;
	sub_822B85A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8225FCA4:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8225FCBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x8225fca4
	goto loc_8225FCA4;
}

__attribute__((alias("__imp__sub_8225FCC4"))) PPC_WEAK_FUNC(sub_8225FCC4);
PPC_FUNC_IMPL(__imp__sub_8225FCC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FCC8"))) PPC_WEAK_FUNC(sub_8225FCC8);
PPC_FUNC_IMPL(__imp__sub_8225FCC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225FCE0;
	sub_822BCBA0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8219b358
	ctx.lr = 0x8225FCE8;
	sub_8219B358(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FCF8"))) PPC_WEAK_FUNC(sub_8225FCF8);
PPC_FUNC_IMPL(__imp__sub_8225FCF8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8225FD10;
	sub_822BCBA0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8219b3a8
	ctx.lr = 0x8225FD18;
	sub_8219B3A8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FD28"))) PPC_WEAK_FUNC(sub_8225FD28);
PPC_FUNC_IMPL(__imp__sub_8225FD28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8225FD40;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225fd58
	if (ctx.cr6.eq) goto loc_8225FD58;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,24768
	ctx.r4.s64 = ctx.r11.s64 + 24768;
	// bl 0x822b86d8
	ctx.lr = 0x8225FD58;
	sub_822B86D8(ctx, base);
loc_8225FD58:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FD60;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227a348
	ctx.lr = 0x8225FD68;
	sub_8227A348(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8225fd90
	if (!ctx.cr6.eq) goto loc_8225FD90;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,24740
	ctx.r3.s64 = ctx.r11.s64 + 24740;
	// bl 0x822eba78
	ctx.lr = 0x8225FD84;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225FD90;
	sub_822B86D8(ctx, base);
loc_8225FD90:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8225FD9C;
	sub_822BCBA0(ctx, base);
	// li r4,78
	ctx.r4.s64 = 78;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c2f0
	ctx.lr = 0x8225FDA8;
	sub_8227C2F0(ctx, base);
	// stw r30,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FDC4"))) PPC_WEAK_FUNC(sub_8225FDC4);
PPC_FUNC_IMPL(__imp__sub_8225FDC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FDC8"))) PPC_WEAK_FUNC(sub_8225FDC8);
PPC_FUNC_IMPL(__imp__sub_8225FDC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8225FDE0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8225fdf8
	if (ctx.cr6.eq) goto loc_8225FDF8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,24812
	ctx.r4.s64 = ctx.r11.s64 + 24812;
	// bl 0x822b86d8
	ctx.lr = 0x8225FDF8;
	sub_822B86D8(ctx, base);
loc_8225FDF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FE00;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227a348
	ctx.lr = 0x8225FE08;
	sub_8227A348(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x8225fe30
	if (!ctx.cr6.eq) goto loc_8225FE30;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,24740
	ctx.r3.s64 = ctx.r11.s64 + 24740;
	// bl 0x822eba78
	ctx.lr = 0x8225FE24;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x8225FE30;
	sub_822B86D8(ctx, base);
loc_8225FE30:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8225FE3C;
	sub_822BCBA0(ctx, base);
	// li r4,80
	ctx.r4.s64 = 80;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c2f0
	ctx.lr = 0x8225FE48;
	sub_8227C2F0(ctx, base);
	// stw r30,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r30.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FE64"))) PPC_WEAK_FUNC(sub_8225FE64);
PPC_FUNC_IMPL(__imp__sub_8225FE64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FE68"))) PPC_WEAK_FUNC(sub_8225FE68);
PPC_FUNC_IMPL(__imp__sub_8225FE68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,82
	ctx.r4.s64 = 82;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8227c2f0
	ctx.lr = 0x8225FE94;
	sub_8227C2F0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FEAC"))) PPC_WEAK_FUNC(sub_8225FEAC);
PPC_FUNC_IMPL(__imp__sub_8225FEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FEB0"))) PPC_WEAK_FUNC(sub_8225FEB0);
PPC_FUNC_IMPL(__imp__sub_8225FEB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8225FEC4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8225fedc
	if (ctx.cr6.eq) goto loc_8225FEDC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,24872
	ctx.r4.s64 = ctx.r11.s64 + 24872;
	// bl 0x822b86d8
	ctx.lr = 0x8225FEDC;
	sub_822B86D8(ctx, base);
loc_8225FEDC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24860
	ctx.r3.s64 = ctx.r11.s64 + 24860;
	// bl 0x822e32a0
	ctx.lr = 0x8225FEE8;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8225ff10
	if (!ctx.cr6.eq) goto loc_8225FF10;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FEFC;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc468
	ctx.lr = 0x8225FF08;
	sub_821BC468(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82305e30
	ctx.lr = 0x8225FF10;
	sub_82305E30(ctx, base);
loc_8225FF10:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8225FF24"))) PPC_WEAK_FUNC(sub_8225FF24);
PPC_FUNC_IMPL(__imp__sub_8225FF24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8225FF28"))) PPC_WEAK_FUNC(sub_8225FF28);
PPC_FUNC_IMPL(__imp__sub_8225FF28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-8252
	ctx.r4.s64 = ctx.r11.s64 + -8252;
	// b 0x82298750
	sub_82298750(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8225FF38"))) PPC_WEAK_FUNC(sub_8225FF38);
PPC_FUNC_IMPL(__imp__sub_8225FF38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aa8
	ctx.lr = 0x8225FF50;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8225FF58;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// beq cr6,0x8225ff6c
	if (ctx.cr6.eq) goto loc_8225FF6C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,25032
	ctx.r3.s64 = ctx.r11.s64 + 25032;
	// bl 0x822b85a0
	ctx.lr = 0x8225FF6C;
	sub_822B85A0(ctx, base);
loc_8225FF6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8225FF74;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8225FF80;
	sub_822BC6D8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225FF8C;
	sub_822BC6D8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225FF98;
	sub_822BC6D8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8225FFA4;
	sub_822BC6D8(ctx, base);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// fsubs f12,f29,f31
	ctx.f12.f64 = double(float(ctx.f29.f64 - ctx.f31.f64));
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// lfs f11,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,14620(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 14620);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,14624(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 14624);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f10,f28,f30
	ctx.f10.f64 = double(float(ctx.f28.f64 - ctx.f30.f64));
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// fneg f7,f9
	ctx.f7.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fmsubs f0,f13,f12,f8
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f12.f64 - ctx.f8.f64));
	// stfs f0,14612(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14612, temp.u32);
	// fnmsubs f12,f13,f10,f7
	ctx.f12.f64 = double(float(-(ctx.f13.f64 * ctx.f10.f64 - ctx.f7.f64)));
	// stfs f12,14616(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14616, temp.u32);
	// fcmpu cr6,f0,f11
	ctx.cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x8225fff4
	if (ctx.cr6.lt) goto loc_8225FFF4;
	// fcmpu cr6,f12,f11
	ctx.cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x82260000
	if (!ctx.cr6.lt) goto loc_82260000;
loc_8225FFF4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24920
	ctx.r3.s64 = ctx.r11.s64 + 24920;
	// bl 0x822b85a0
	ctx.lr = 0x82260000;
	sub_822B85A0(ctx, base);
loc_82260000:
	// fmr f4,f28
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f28.f64;
	// stfd f4,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f4.u64);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// stfd f3,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// addi r3,r11,24896
	ctx.r3.s64 = ctx.r11.s64 + 24896;
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfs f31,14604(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14604, temp.u32);
	// stfs f30,14608(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 14608, temp.u32);
	// bl 0x822eba78
	ctx.lr = 0x82260048;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,662
	ctx.r3.s64 = 662;
	// bl 0x822c3828
	ctx.lr = 0x82260054;
	sub_822C3828(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x82260060;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260074"))) PPC_WEAK_FUNC(sub_82260074);
PPC_FUNC_IMPL(__imp__sub_82260074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260078"))) PPC_WEAK_FUNC(sub_82260078);
PPC_FUNC_IMPL(__imp__sub_82260078) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x8226008C;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,21
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 21, ctx.xer);
	// beq cr6,0x822600b8
	if (ctx.cr6.eq) goto loc_822600B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcfd8
	ctx.lr = 0x8226009C;
	sub_822BCFD8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,25056
	ctx.r3.s64 = ctx.r11.s64 + 25056;
	// bl 0x822eba78
	ctx.lr = 0x822600AC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822600B8;
	sub_822B86D8(ctx, base);
loc_822600B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bce90
	ctx.lr = 0x822600C0;
	sub_822BCE90(ctx, base);
	// bl 0x822b1200
	ctx.lr = 0x822600C4;
	sub_822B1200(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822600D4"))) PPC_WEAK_FUNC(sub_822600D4);
PPC_FUNC_IMPL(__imp__sub_822600D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822600D8"))) PPC_WEAK_FUNC(sub_822600D8);
PPC_FUNC_IMPL(__imp__sub_822600D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x822600E8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x822600fc
	if (ctx.cr6.eq) goto loc_822600FC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,25088
	ctx.r3.s64 = ctx.r11.s64 + 25088;
	// bl 0x822b85a0
	ctx.lr = 0x822600FC;
	sub_822B85A0(ctx, base);
loc_822600FC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82260108;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82275970
	ctx.lr = 0x82260110;
	sub_82275970(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8234c730
	ctx.lr = 0x82260120;
	sub_8234C730(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260130"))) PPC_WEAK_FUNC(sub_82260130);
PPC_FUNC_IMPL(__imp__sub_82260130) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82260138;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r27,r11,14192
	ctx.r27.s64 = ctx.r11.s64 + 14192;
	// lfs f29,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f29.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8226015C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,7
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 7, ctx.xer);
	// bgt cr6,0x82260170
	if (ctx.cr6.gt) goto loc_82260170;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,25088
	ctx.r3.s64 = ctx.r11.s64 + 25088;
	// bl 0x822b85a0
	ctx.lr = 0x82260170;
	sub_822B85A0(ctx, base);
loc_82260170:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260178;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82260184;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82260190;
	sub_822BC6D8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x8226019C;
	sub_822BC6D8(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc9b8
	ctx.lr = 0x822601A8;
	sub_822BC9B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc9b8
	ctx.lr = 0x822601B4;
	sub_822BC9B8(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822bcba0
	ctx.lr = 0x822601C4;
	sub_822BCBA0(ctx, base);
	// bl 0x822b7f48
	ctx.lr = 0x822601C8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,7
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 7, ctx.xer);
	// ble cr6,0x822601dc
	if (!ctx.cr6.gt) goto loc_822601DC;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x822bc6d8
	ctx.lr = 0x822601D8;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
loc_822601DC:
	// bl 0x822b7f48
	ctx.lr = 0x822601E0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 8, ctx.xer);
	// ble cr6,0x822601f4
	if (!ctx.cr6.gt) goto loc_822601F4;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x822bc9b8
	ctx.lr = 0x822601F0;
	sub_822BC9B8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_822601F4:
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ac4b0
	ctx.lr = 0x8226021C;
	sub_823AC4B0(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82260230"))) PPC_WEAK_FUNC(sub_82260230);
PPC_FUNC_IMPL(__imp__sub_82260230) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260244;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82260258
	if (ctx.cr6.eq) goto loc_82260258;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,25148
	ctx.r3.s64 = ctx.r11.s64 + 25148;
	// bl 0x822b85a0
	ctx.lr = 0x82260258;
	sub_822B85A0(ctx, base);
loc_82260258:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260260;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8226026C;
	sub_822BC6D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ac5f8
	ctx.lr = 0x82260274;
	sub_823AC5F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260288"))) PPC_WEAK_FUNC(sub_82260288);
PPC_FUNC_IMPL(__imp__sub_82260288) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260298;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822602ac
	if (ctx.cr6.eq) goto loc_822602AC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,25184
	ctx.r3.s64 = ctx.r11.s64 + 25184;
	// bl 0x822b85a0
	ctx.lr = 0x822602AC;
	sub_822B85A0(ctx, base);
loc_822602AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822602B4;
	sub_822BC9B8(ctx, base);
	// bl 0x823ac698
	ctx.lr = 0x822602B8;
	sub_823AC698(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822602C8"))) PPC_WEAK_FUNC(sub_822602C8);
PPC_FUNC_IMPL(__imp__sub_822602C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcd80
	ctx.lr = 0x822602E4;
	sub_822BCD80(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8226030c
	if (!ctx.cr6.eq) goto loc_8226030C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8226031c
	goto loc_8226031C;
loc_8226030C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82260318;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8226031C:
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82260324;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// ble cr6,0x82260340
	if (!ctx.cr6.gt) goto loc_82260340;
	// bl 0x822bcd80
	ctx.lr = 0x82260334;
	sub_822BCD80(ctx, base);
	// bl 0x8224cfe8
	ctx.lr = 0x82260338;
	sub_8224CFE8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82260340:
	// bl 0x822bc9b8
	ctx.lr = 0x82260344;
	sub_822BC9B8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ac728
	ctx.lr = 0x82260354;
	sub_823AC728(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226036C"))) PPC_WEAK_FUNC(sub_8226036C);
PPC_FUNC_IMPL(__imp__sub_8226036C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260370"))) PPC_WEAK_FUNC(sub_82260370);
PPC_FUNC_IMPL(__imp__sub_82260370) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82227940
	ctx.lr = 0x82260380;
	sub_82227940(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x82260398;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822603A8"))) PPC_WEAK_FUNC(sub_822603A8);
PPC_FUNC_IMPL(__imp__sub_822603A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822603BC;
	sub_822BC9B8(ctx, base);
	// bl 0x82384708
	ctx.lr = 0x822603C0;
	sub_82384708(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822603D0"))) PPC_WEAK_FUNC(sub_822603D0);
PPC_FUNC_IMPL(__imp__sub_822603D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8234ccb0
	ctx.lr = 0x822603E0;
	sub_8234CCB0(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x822603E8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822603F8"))) PPC_WEAK_FUNC(sub_822603F8);
PPC_FUNC_IMPL(__imp__sub_822603F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcd80
	ctx.lr = 0x8226040C;
	sub_822BCD80(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82260444
	if (!ctx.cr6.eq) goto loc_82260444;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x823ac868
	ctx.lr = 0x82260434;
	sub_823AC868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82260444:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82260450;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823ac868
	ctx.lr = 0x82260458;
	sub_823AC868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260468"))) PPC_WEAK_FUNC(sub_82260468);
PPC_FUNC_IMPL(__imp__sub_82260468) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260478;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822604fc
	if (ctx.cr6.eq) goto loc_822604FC;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x822604a8
	if (ctx.cr6.eq) goto loc_822604A8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25256
	ctx.r4.s64 = ctx.r11.s64 + 25256;
	// bl 0x822b86d8
	ctx.lr = 0x82260498;
	sub_822B86D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822604A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822604B0;
	sub_822BC9B8(ctx, base);
	// bl 0x823d2008
	ctx.lr = 0x822604B4;
	sub_823D2008(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x822604BC;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// bne cr6,0x822604d0
	if (!ctx.cr6.eq) goto loc_822604D0;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// b 0x822604d8
	goto loc_822604D8;
loc_822604D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822604D8;
	sub_822BC9B8(ctx, base);
loc_822604D8:
	// bl 0x823d2030
	ctx.lr = 0x822604DC;
	sub_823D2030(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25236
	ctx.r4.s64 = ctx.r11.s64 + 25236;
	// bl 0x822d0868
	ctx.lr = 0x822604EC;
	sub_822D0868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822604FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260504;
	sub_822BC9B8(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82260524
	if (ctx.cr6.eq) goto loc_82260524;
	// bl 0x823d1fb0
	ctx.lr = 0x82260514;
	sub_823D1FB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82260524:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25220
	ctx.r4.s64 = ctx.r11.s64 + 25220;
	// bl 0x822ce7c0
	ctx.lr = 0x82260534;
	sub_822CE7C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260544"))) PPC_WEAK_FUNC(sub_82260544);
PPC_FUNC_IMPL(__imp__sub_82260544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260548"))) PPC_WEAK_FUNC(sub_82260548);
PPC_FUNC_IMPL(__imp__sub_82260548) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x8226055C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x82260570
	if (ctx.cr6.lt) goto loc_82260570;
	// bl 0x822b7f48
	ctx.lr = 0x82260568;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82260580
	if (!ctx.cr6.gt) goto loc_82260580;
loc_82260570:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25440
	ctx.r4.s64 = ctx.r11.s64 + 25440;
	// bl 0x822b86d8
	ctx.lr = 0x82260580;
	sub_822B86D8(ctx, base);
loc_82260580:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82260588;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8226065c
	if (ctx.cr6.eq) goto loc_8226065C;
	// bl 0x822b7f48
	ctx.lr = 0x82260594;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x82260638
	if (!ctx.cr6.eq) goto loc_82260638;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822605A4;
	sub_822BC9B8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,5372
	ctx.r4.s64 = ctx.r11.s64 + 5372;
	// bl 0x822eb6c0
	ctx.lr = 0x822605B4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822605dc
	if (!ctx.cr6.eq) goto loc_822605DC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r11,25420
	ctx.r4.s64 = ctx.r11.s64 + 25420;
	// bl 0x822d0868
	ctx.lr = 0x822605C8;
	sub_822D0868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822605DC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,25412
	ctx.r4.s64 = ctx.r11.s64 + 25412;
	// bl 0x822eb6c0
	ctx.lr = 0x822605EC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82260614
	if (!ctx.cr6.eq) goto loc_82260614;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r11,25396
	ctx.r4.s64 = ctx.r11.s64 + 25396;
	// bl 0x822d0868
	ctx.lr = 0x82260600;
	sub_822D0868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82260614:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25340
	ctx.r4.s64 = ctx.r11.s64 + 25340;
	// bl 0x822b86d8
	ctx.lr = 0x82260624;
	sub_822B86D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82260638:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-10836
	ctx.r4.s64 = ctx.r11.s64 + -10836;
	// bl 0x822d0868
	ctx.lr = 0x82260648;
	sub_822D0868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8226065C:
	// bl 0x823d1a30
	ctx.lr = 0x82260660;
	sub_823D1A30(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260674"))) PPC_WEAK_FUNC(sub_82260674);
PPC_FUNC_IMPL(__imp__sub_82260674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260678"))) PPC_WEAK_FUNC(sub_82260678);
PPC_FUNC_IMPL(__imp__sub_82260678) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82260690;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822606a8
	if (ctx.cr6.eq) goto loc_822606A8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25584
	ctx.r4.s64 = ctx.r11.s64 + 25584;
	// bl 0x822b86d8
	ctx.lr = 0x822606A8;
	sub_822B86D8(ctx, base);
loc_822606A8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce620
	ctx.lr = 0x822606B0;
	sub_822CE620(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x822606c0
	if (!ctx.cr6.gt) goto loc_822606C0;
loc_822606B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822606fc
	goto loc_822606FC;
loc_822606C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8224cfe8
	ctx.lr = 0x822606C8;
	sub_8224CFE8(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822606b8
	if (!ctx.cr6.eq) goto loc_822606B8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x822606fc
	if (ctx.cr6.eq) goto loc_822606FC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r11,25568
	ctx.r4.s64 = ctx.r11.s64 + 25568;
	// bl 0x822d0868
	ctx.lr = 0x822606F8;
	sub_822D0868(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_822606FC:
	// bl 0x822b7f58
	ctx.lr = 0x82260700;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260714"))) PPC_WEAK_FUNC(sub_82260714);
PPC_FUNC_IMPL(__imp__sub_82260714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260718"))) PPC_WEAK_FUNC(sub_82260718);
PPC_FUNC_IMPL(__imp__sub_82260718) {
	PPC_FUNC_PROLOGUE();
	// b 0x822ceb80
	sub_822CEB80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8226071C"))) PPC_WEAK_FUNC(sub_8226071C);
PPC_FUNC_IMPL(__imp__sub_8226071C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260720"))) PPC_WEAK_FUNC(sub_82260720);
PPC_FUNC_IMPL(__imp__sub_82260720) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260734;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8226074c
	if (ctx.cr6.eq) goto loc_8226074C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25648
	ctx.r4.s64 = ctx.r11.s64 + 25648;
	// bl 0x822b86d8
	ctx.lr = 0x8226074C;
	sub_822B86D8(ctx, base);
loc_8226074C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260754;
	sub_822BC9B8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,25636
	ctx.r4.s64 = ctx.r11.s64 + 25636;
	// bl 0x822eb6c0
	ctx.lr = 0x82260764;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x8226078c
	if (!ctx.cr6.eq) goto loc_8226078C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x823d1c08
	ctx.lr = 0x82260778;
	sub_823D1C08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8226078C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822d0868
	ctx.lr = 0x82260794;
	sub_822D0868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822607A8"))) PPC_WEAK_FUNC(sub_822607A8);
PPC_FUNC_IMPL(__imp__sub_822607A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x822607B8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822607d0
	if (ctx.cr6.eq) goto loc_822607D0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25728
	ctx.r4.s64 = ctx.r11.s64 + 25728;
	// bl 0x822b86d8
	ctx.lr = 0x822607D0;
	sub_822B86D8(ctx, base);
loc_822607D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822607D8;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ce7c0
	ctx.lr = 0x822607E4;
	sub_822CE7C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822607F4"))) PPC_WEAK_FUNC(sub_822607F4);
PPC_FUNC_IMPL(__imp__sub_822607F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822607F8"))) PPC_WEAK_FUNC(sub_822607F8);
PPC_FUNC_IMPL(__imp__sub_822607F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x8226080C;
	sub_8227EE48(ctx, base);
	// bl 0x823acd30
	ctx.lr = 0x82260810;
	sub_823ACD30(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8226081c
	if (ctx.cr6.eq) goto loc_8226081C;
	// bl 0x822758e0
	ctx.lr = 0x8226081C;
	sub_822758E0(ctx, base);
loc_8226081C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226082C"))) PPC_WEAK_FUNC(sub_8226082C);
PPC_FUNC_IMPL(__imp__sub_8226082C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260830"))) PPC_WEAK_FUNC(sub_82260830);
PPC_FUNC_IMPL(__imp__sub_82260830) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x82260848;
	sub_8227EE48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82260854;
	sub_822BC378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ae0f0
	ctx.lr = 0x82260860;
	sub_823AE0F0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260874"))) PPC_WEAK_FUNC(sub_82260874);
PPC_FUNC_IMPL(__imp__sub_82260874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260878"))) PPC_WEAK_FUNC(sub_82260878);
PPC_FUNC_IMPL(__imp__sub_82260878) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260890;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x822608b4
	if (ctx.cr6.eq) goto loc_822608B4;
	// bl 0x822b7f48
	ctx.lr = 0x8226089C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x822608b4
	if (ctx.cr6.eq) goto loc_822608B4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25832
	ctx.r4.s64 = ctx.r11.s64 + 25832;
	// bl 0x822b86d8
	ctx.lr = 0x822608B4;
	sub_822B86D8(ctx, base);
loc_822608B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822608BC;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822608dc
	if (!ctx.cr6.eq) goto loc_822608DC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25796
	ctx.r4.s64 = ctx.r11.s64 + 25796;
	// bl 0x822b86d8
	ctx.lr = 0x822608DC;
	sub_822B86D8(ctx, base);
loc_822608DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x822608E4;
	sub_822BC7E0(ctx, base);
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// bl 0x822b7f48
	ctx.lr = 0x822608EC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x8226090c
	if (ctx.cr6.lt) goto loc_8226090C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822608FC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// b 0x82260910
	goto loc_82260910;
loc_8226090C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82260910:
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ce3e8
	ctx.lr = 0x82260928;
	sub_823CE3E8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823cd758
	ctx.lr = 0x82260930;
	sub_823CD758(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260948"))) PPC_WEAK_FUNC(sub_82260948);
PPC_FUNC_IMPL(__imp__sub_82260948) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260960;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82260984
	if (ctx.cr6.eq) goto loc_82260984;
	// bl 0x822b7f48
	ctx.lr = 0x8226096C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82260984
	if (ctx.cr6.eq) goto loc_82260984;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,25968
	ctx.r4.s64 = ctx.r11.s64 + 25968;
	// bl 0x822b86d8
	ctx.lr = 0x82260984;
	sub_822B86D8(ctx, base);
loc_82260984:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8226098C;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822609ac
	if (!ctx.cr6.eq) goto loc_822609AC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25796
	ctx.r4.s64 = ctx.r11.s64 + 25796;
	// bl 0x822b86d8
	ctx.lr = 0x822609AC;
	sub_822B86D8(ctx, base);
loc_822609AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x822609B4;
	sub_822BC7E0(ctx, base);
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// bl 0x822b7f48
	ctx.lr = 0x822609BC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x822609dc
	if (ctx.cr6.lt) goto loc_822609DC;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822609CC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// b 0x822609e0
	goto loc_822609E0;
loc_822609DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822609E0:
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823ce3e8
	ctx.lr = 0x822609F8;
	sub_823CE3E8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823cd758
	ctx.lr = 0x82260A00;
	sub_823CD758(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260A18"))) PPC_WEAK_FUNC(sub_82260A18);
PPC_FUNC_IMPL(__imp__sub_82260A18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260A2C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260a44
	if (ctx.cr6.eq) goto loc_82260A44;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,26112
	ctx.r4.s64 = ctx.r11.s64 + 26112;
	// bl 0x822b86d8
	ctx.lr = 0x82260A44;
	sub_822B86D8(ctx, base);
loc_82260A44:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260A4C;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82260a6c
	if (!ctx.cr6.eq) goto loc_82260A6C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25796
	ctx.r4.s64 = ctx.r11.s64 + 25796;
	// bl 0x822b86d8
	ctx.lr = 0x82260A6C;
	sub_822B86D8(ctx, base);
loc_82260A6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ce430
	ctx.lr = 0x82260A74;
	sub_823CE430(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260A88"))) PPC_WEAK_FUNC(sub_82260A88);
PPC_FUNC_IMPL(__imp__sub_82260A88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260A9C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260ab4
	if (ctx.cr6.eq) goto loc_82260AB4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,26184
	ctx.r4.s64 = ctx.r11.s64 + 26184;
	// bl 0x822b86d8
	ctx.lr = 0x82260AB4;
	sub_822B86D8(ctx, base);
loc_82260AB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260ABC;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82260adc
	if (!ctx.cr6.eq) goto loc_82260ADC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25796
	ctx.r4.s64 = ctx.r11.s64 + 25796;
	// bl 0x822b86d8
	ctx.lr = 0x82260ADC;
	sub_822B86D8(ctx, base);
loc_82260ADC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cd970
	ctx.lr = 0x82260AE4;
	sub_823CD970(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82260AEC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260B00"))) PPC_WEAK_FUNC(sub_82260B00);
PPC_FUNC_IMPL(__imp__sub_82260B00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260B14;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260b2c
	if (ctx.cr6.eq) goto loc_82260B2C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,26272
	ctx.r4.s64 = ctx.r11.s64 + 26272;
	// bl 0x822b86d8
	ctx.lr = 0x82260B2C;
	sub_822B86D8(ctx, base);
loc_82260B2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260B34;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82260b54
	if (!ctx.cr6.eq) goto loc_82260B54;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,25796
	ctx.r4.s64 = ctx.r11.s64 + 25796;
	// bl 0x822b86d8
	ctx.lr = 0x82260B54;
	sub_822B86D8(ctx, base);
loc_82260B54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cdaa0
	ctx.lr = 0x82260B5C;
	sub_823CDAA0(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82260B60;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260B74"))) PPC_WEAK_FUNC(sub_82260B74);
PPC_FUNC_IMPL(__imp__sub_82260B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260B78"))) PPC_WEAK_FUNC(sub_82260B78);
PPC_FUNC_IMPL(__imp__sub_82260B78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260B8C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260ba4
	if (ctx.cr6.eq) goto loc_82260BA4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,26416
	ctx.r4.s64 = ctx.r11.s64 + 26416;
	// bl 0x822b86d8
	ctx.lr = 0x82260BA4;
	sub_822B86D8(ctx, base);
loc_82260BA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260BAC;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82260bcc
	if (!ctx.cr6.eq) goto loc_82260BCC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,26352
	ctx.r4.s64 = ctx.r11.s64 + 26352;
	// bl 0x822b86d8
	ctx.lr = 0x82260BCC;
	sub_822B86D8(ctx, base);
loc_82260BCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823cda40
	ctx.lr = 0x82260BD4;
	sub_823CDA40(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260BE8"))) PPC_WEAK_FUNC(sub_82260BE8);
PPC_FUNC_IMPL(__imp__sub_82260BE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260BFC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260c14
	if (ctx.cr6.eq) goto loc_82260C14;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,26576
	ctx.r4.s64 = ctx.r11.s64 + 26576;
	// bl 0x822b86d8
	ctx.lr = 0x82260C14;
	sub_822B86D8(ctx, base);
loc_82260C14:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82260C1C;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82260c3c
	if (!ctx.cr6.eq) goto loc_82260C3C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,26524
	ctx.r4.s64 = ctx.r11.s64 + 26524;
	// bl 0x822b86d8
	ctx.lr = 0x82260C3C;
	sub_822B86D8(ctx, base);
loc_82260C3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ce918
	ctx.lr = 0x82260C44;
	sub_823CE918(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260C58"))) PPC_WEAK_FUNC(sub_82260C58);
PPC_FUNC_IMPL(__imp__sub_82260C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14768
	ctx.r10.s64 = ctx.r10.s64 + -14768;
	// li r9,9
	ctx.r9.s64 = 9;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82260C6C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82260c6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82260C6C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260C84"))) PPC_WEAK_FUNC(sub_82260C84);
PPC_FUNC_IMPL(__imp__sub_82260C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260C88"))) PPC_WEAK_FUNC(sub_82260C88);
PPC_FUNC_IMPL(__imp__sub_82260C88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260C98;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260cac
	if (ctx.cr6.eq) goto loc_82260CAC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,26692
	ctx.r3.s64 = ctx.r11.s64 + 26692;
	// bl 0x822b85a0
	ctx.lr = 0x82260CAC;
	sub_822B85A0(ctx, base);
loc_82260CAC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82260CB4;
	sub_822BC7E0(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-27356
	ctx.r11.s64 = ctx.r11.s64 + -27356;
loc_82260CC4:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r7
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x82260d18
	if (ctx.cr6.eq) goto loc_82260D18;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 4, ctx.xer);
	// blt cr6,0x82260cc4
	if (ctx.cr6.lt) goto loc_82260CC4;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x822aea28
	ctx.lr = 0x82260CEC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,26648
	ctx.r3.s64 = ctx.r11.s64 + 26648;
	// bl 0x822eba78
	ctx.lr = 0x82260CFC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82260D08;
	sub_822B86D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82260D18:
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-14768
	ctx.r9.s64 = ctx.r11.s64 + -14768;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822b7f58
	ctx.lr = 0x82260D2C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260D3C"))) PPC_WEAK_FUNC(sub_82260D3C);
PPC_FUNC_IMPL(__imp__sub_82260D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260D40"))) PPC_WEAK_FUNC(sub_82260D40);
PPC_FUNC_IMPL(__imp__sub_82260D40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260D54;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82260d68
	if (ctx.cr6.eq) goto loc_82260D68;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,26812
	ctx.r3.s64 = ctx.r11.s64 + 26812;
	// bl 0x822b85a0
	ctx.lr = 0x82260D68;
	sub_822B85A0(ctx, base);
loc_82260D68:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24860
	ctx.r3.s64 = ctx.r11.s64 + 24860;
	// bl 0x822e32a0
	ctx.lr = 0x82260D74;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82260de0
	if (!ctx.cr6.eq) goto loc_82260DE0;
	// bl 0x822bc7e0
	ctx.lr = 0x82260D88;
	sub_822BC7E0(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-27356
	ctx.r11.s64 = ctx.r11.s64 + -27356;
loc_82260D98:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82260df8
	if (ctx.cr6.eq) goto loc_82260DF8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r31,4
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x82260d98
	if (ctx.cr6.lt) goto loc_82260D98;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x822aea28
	ctx.lr = 0x82260DC0;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,26768
	ctx.r3.s64 = ctx.r11.s64 + 26768;
	// bl 0x822eba78
	ctx.lr = 0x82260DD0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82260DDC;
	sub_822B86D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82260DE0:
	// bl 0x822b7f58
	ctx.lr = 0x82260DE4;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82260DF8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82260E00;
	sub_822BC378(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-14768
	ctx.r9.s64 = ctx.r11.s64 + -14768;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r7,26748
	ctx.r3.s64 = ctx.r7.s64 + 26748;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// bl 0x822eba78
	ctx.lr = 0x82260E28;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82260E34;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82260de0
	goto loc_82260DE0;
}

__attribute__((alias("__imp__sub_82260E3C"))) PPC_WEAK_FUNC(sub_82260E3C);
PPC_FUNC_IMPL(__imp__sub_82260E3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82260E40"))) PPC_WEAK_FUNC(sub_82260E40);
PPC_FUNC_IMPL(__imp__sub_82260E40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260E50;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82260e64
	if (ctx.cr6.eq) goto loc_82260E64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,26928
	ctx.r3.s64 = ctx.r11.s64 + 26928;
	// bl 0x822b85a0
	ctx.lr = 0x82260E64;
	sub_822B85A0(ctx, base);
loc_82260E64:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24860
	ctx.r3.s64 = ctx.r11.s64 + 24860;
	// bl 0x822e32a0
	ctx.lr = 0x82260E70;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82260edc
	if (!ctx.cr6.eq) goto loc_82260EDC;
	// bl 0x822bc7e0
	ctx.lr = 0x82260E84;
	sub_822BC7E0(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-27356
	ctx.r11.s64 = ctx.r11.s64 + -27356;
loc_82260E94:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82260ef0
	if (ctx.cr6.eq) goto loc_82260EF0;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,4
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 4, ctx.xer);
	// blt cr6,0x82260e94
	if (ctx.cr6.lt) goto loc_82260E94;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x822aea28
	ctx.lr = 0x82260EBC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,26876
	ctx.r3.s64 = ctx.r11.s64 + 26876;
	// bl 0x822eba78
	ctx.lr = 0x82260ECC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82260ED8;
	sub_822B86D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82260EDC:
	// bl 0x822b7f58
	ctx.lr = 0x82260EE0;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82260EF0:
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-14768
	ctx.r11.s64 = ctx.r11.s64 + -14768;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,26748
	ctx.r3.s64 = ctx.r9.s64 + 26748;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u32);
	// bl 0x822eba78
	ctx.lr = 0x82260F14;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82260F20;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x82260F28;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82260F38"))) PPC_WEAK_FUNC(sub_82260F38);
PPC_FUNC_IMPL(__imp__sub_82260F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82260F50;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82260f64
	if (ctx.cr6.eq) goto loc_82260F64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,27144
	ctx.r3.s64 = ctx.r11.s64 + 27144;
	// bl 0x822b85a0
	ctx.lr = 0x82260F64;
	sub_822B85A0(ctx, base);
loc_82260F64:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82260F6C;
	sub_822BC7E0(ctx, base);
	// clrlwi r31,r3,16
	ctx.r31.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82260F78;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// blt cr6,0x82260f8c
	if (ctx.cr6.lt) goto loc_82260F8C;
	// cmpwi cr6,r30,32
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 32, ctx.xer);
	// blt cr6,0x82260fa8
	if (ctx.cr6.lt) goto loc_82260FA8;
loc_82260F8C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,27056
	ctx.r3.s64 = ctx.r11.s64 + 27056;
	// bl 0x822eba78
	ctx.lr = 0x82260F9C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82260FA8;
	sub_822B86D8(ctx, base);
loc_82260FA8:
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-27340
	ctx.r10.s64 = ctx.r10.s64 + -27340;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
loc_82260FB8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lhz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r3,r8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82261010
	if (ctx.cr6.eq) goto loc_82261010;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// blt cr6,0x82260fb8
	if (ctx.cr6.lt) goto loc_82260FB8;
	// bl 0x822aea28
	ctx.lr = 0x82260FDC;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,27000
	ctx.r3.s64 = ctx.r11.s64 + 27000;
	// bl 0x822eba78
	ctx.lr = 0x82260FEC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82260FF8;
	sub_822B86D8(ctx, base);
loc_82260FF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82261010:
	// srawi r10,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r30.s32 >> 5;
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r9,-14768
	ctx.r11.s64 = ctx.r9.s64 + -14768;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r11,16
	ctx.r6.s64 = ctx.r11.s64 + 16;
	// clrlwi r5,r30,27
	ctx.r5.u64 = ctx.r30.u32 & 0x1F;
	// li r4,1
	ctx.r4.s64 = 1;
	// slw r3,r4,r5
	ctx.r3.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r11,r7,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// and r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 & ctx.r11.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r3,r8,1
	ctx.r3.u64 = ctx.r8.u64 ^ 1;
	// bl 0x822b7f58
	ctx.lr = 0x8226104C;
	sub_822B7F58(ctx, base);
	// b 0x82260ff8
	goto loc_82260FF8;
}

__attribute__((alias("__imp__sub_82261050"))) PPC_WEAK_FUNC(sub_82261050);
PPC_FUNC_IMPL(__imp__sub_82261050) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822b7f48
	ctx.lr = 0x82261068;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8226107c
	if (ctx.cr6.eq) goto loc_8226107C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,27304
	ctx.r3.s64 = ctx.r11.s64 + 27304;
	// bl 0x822b85a0
	ctx.lr = 0x8226107C;
	sub_822B85A0(ctx, base);
loc_8226107C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,24860
	ctx.r3.s64 = ctx.r11.s64 + 24860;
	// bl 0x822e32a0
	ctx.lr = 0x82261088;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8226112c
	if (!ctx.cr6.eq) goto loc_8226112C;
	// bl 0x822bc7e0
	ctx.lr = 0x8226109C;
	sub_822BC7E0(ctx, base);
	// clrlwi r30,r3,16
	ctx.r30.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822610A8;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x822610bc
	if (ctx.cr6.lt) goto loc_822610BC;
	// cmpwi cr6,r31,32
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 32, ctx.xer);
	// blt cr6,0x822610d8
	if (ctx.cr6.lt) goto loc_822610D8;
loc_822610BC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,27056
	ctx.r3.s64 = ctx.r11.s64 + 27056;
	// bl 0x822eba78
	ctx.lr = 0x822610CC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x822610D8;
	sub_822B86D8(ctx, base);
loc_822610D8:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-27340
	ctx.r11.s64 = ctx.r11.s64 + -27340;
	// clrlwi r3,r30,16
	ctx.r3.u64 = ctx.r30.u32 & 0xFFFF;
loc_822610E8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r9
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82261148
	if (ctx.cr6.eq) goto loc_82261148;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r4,5
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 5, ctx.xer);
	// blt cr6,0x822610e8
	if (ctx.cr6.lt) goto loc_822610E8;
	// bl 0x822aea28
	ctx.lr = 0x8226110C;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,27248
	ctx.r3.s64 = ctx.r11.s64 + 27248;
	// bl 0x822eba78
	ctx.lr = 0x8226111C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82261128;
	sub_822B86D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8226112C:
	// bl 0x822b7f58
	ctx.lr = 0x82261130;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82261148:
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-14768
	ctx.r11.s64 = ctx.r11.s64 + -14768;
	// srawi r10,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r31.s32 >> 5;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// clrlwi r9,r31,27
	ctx.r9.u64 = ctx.r31.u32 & 0x1F;
	// li r8,1
	ctx.r8.s64 = 1;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// slw r6,r8,r9
	ctx.r6.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r3,r7,27228
	ctx.r3.s64 = ctx.r7.s64 + 27228;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// or r8,r6,r9
	ctx.r8.u64 = ctx.r6.u64 | ctx.r9.u64;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// bl 0x822eba78
	ctx.lr = 0x8226118C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82261198;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8226112c
	goto loc_8226112C;
}

__attribute__((alias("__imp__sub_822611A0"))) PPC_WEAK_FUNC(sub_822611A0);
PPC_FUNC_IMPL(__imp__sub_822611A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822611B4;
	sub_822BC9B8(ctx, base);
	// bl 0x825a9e08
	ctx.lr = 0x822611B8;
	sub_825A9E08(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822611C0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822611D0"))) PPC_WEAK_FUNC(sub_822611D0);
PPC_FUNC_IMPL(__imp__sub_822611D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822611E4;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1800
	ctx.r3.s64 = 1800;
	// bl 0x822c3828
	ctx.lr = 0x822611F0;
	sub_822C3828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261200"))) PPC_WEAK_FUNC(sub_82261200);
PPC_FUNC_IMPL(__imp__sub_82261200) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82261214;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1801
	ctx.r3.s64 = 1801;
	// bl 0x822c3828
	ctx.lr = 0x82261220;
	sub_822C3828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261230"))) PPC_WEAK_FUNC(sub_82261230);
PPC_FUNC_IMPL(__imp__sub_82261230) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82261244;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1802
	ctx.r3.s64 = 1802;
	// bl 0x822c3828
	ctx.lr = 0x82261250;
	sub_822C3828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261260"))) PPC_WEAK_FUNC(sub_82261260);
PPC_FUNC_IMPL(__imp__sub_82261260) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82261274;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1803
	ctx.r3.s64 = 1803;
	// bl 0x822c3828
	ctx.lr = 0x82261280;
	sub_822C3828(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261290"))) PPC_WEAK_FUNC(sub_82261290);
PPC_FUNC_IMPL(__imp__sub_82261290) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32161
	r11.s64 = -2107703296;
	// lwz r31,0(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-27304
	ctx.r5.s64 = r11.s64 + -27304;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_822612B0:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r31
	r11.u64 = r31.u64;
loc_822612B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r30,0(r10)
	r30.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r30,r9
	ctx.r9.s64 = ctx.r9.s64 - r30.s64;
	// beq cr6,0x822612dc
	if (cr6.eq) goto loc_822612DC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822612b8
	if (cr6.eq) goto loc_822612B8;
loc_822612DC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82261308
	if (cr6.eq) goto loc_82261308;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,4092
	cr6.compare<uint32_t>(ctx.r6.u32, 4092, ctx.xer);
	// blt cr6,0x822612b0
	if (cr6.lt) goto loc_822612B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82261308:
	// rlwinm r11,r7,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r5,8
	ctx.r10.s64 = ctx.r5.s64 + 8;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + r11.u64;
	// addi r8,r5,4
	ctx.r8.s64 = ctx.r5.s64 + 4;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// lwzx r5,r7,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// stw r5,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// lwzx r3,r7,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226133C"))) PPC_WEAK_FUNC(sub_8226133C);
PPC_FUNC_IMPL(__imp__sub_8226133C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261340"))) PPC_WEAK_FUNC(sub_82261340);
PPC_FUNC_IMPL(__imp__sub_82261340) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x8228c6a0
	ctx.lr = 0x82261368;
	sub_8228C6A0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8226137c
	if (!cr6.eq) goto loc_8226137C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82261290
	ctx.lr = 0x8226137C;
	sub_82261290(ctx, base);
loc_8226137C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261394"))) PPC_WEAK_FUNC(sub_82261394);
PPC_FUNC_IMPL(__imp__sub_82261394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261398"))) PPC_WEAK_FUNC(sub_82261398);
PPC_FUNC_IMPL(__imp__sub_82261398) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822613A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822613d0
	if (!ctx.cr6.eq) goto loc_822613D0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822613e0
	goto loc_822613E0;
loc_822613D0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822613DC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822613E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822613E8;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8227a348
	ctx.lr = 0x822613F0;
	sub_8227A348(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x82261418
	if (!ctx.cr6.eq) goto loc_82261418;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,24740
	ctx.r3.s64 = ctx.r11.s64 + 24740;
	// bl 0x822eba78
	ctx.lr = 0x8226140C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82261418;
	sub_822B86D8(ctx, base);
loc_82261418:
	// lbz r11,226(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r10.u8);
	// bl 0x822b7f48
	ctx.lr = 0x82261428;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82261444
	if (ctx.cr6.eq) goto loc_82261444;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// bl 0x822b85a0
	ctx.lr = 0x8226143C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82261444:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82261454;
	sub_8227B350(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8226145C"))) PPC_WEAK_FUNC(sub_8226145C);
PPC_FUNC_IMPL(__imp__sub_8226145C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261460"))) PPC_WEAK_FUNC(sub_82261460);
PPC_FUNC_IMPL(__imp__sub_82261460) {
	PPC_FUNC_PROLOGUE();
	// li r4,77
	ctx.r4.s64 = 77;
	// b 0x82261398
	sub_82261398(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261468"))) PPC_WEAK_FUNC(sub_82261468);
PPC_FUNC_IMPL(__imp__sub_82261468) {
	PPC_FUNC_PROLOGUE();
	// li r4,79
	ctx.r4.s64 = 79;
	// b 0x82261398
	sub_82261398(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261470"))) PPC_WEAK_FUNC(sub_82261470);
PPC_FUNC_IMPL(__imp__sub_82261470) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82261478;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822614a4
	if (!ctx.cr6.eq) goto loc_822614A4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822614b4
	goto loc_822614B4;
loc_822614A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822614B0;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822614B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822614BC;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227a348
	ctx.lr = 0x822614C4;
	sub_8227A348(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x822614ec
	if (!ctx.cr6.eq) goto loc_822614EC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,24740
	ctx.r3.s64 = ctx.r11.s64 + 24740;
	// bl 0x822eba78
	ctx.lr = 0x822614E0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822614EC;
	sub_822B86D8(ctx, base);
loc_822614EC:
	// lbz r11,226(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 226);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stb r10,226(r30)
	PPC_STORE_U8(ctx.r30.u32 + 226, ctx.r10.u8);
	// bl 0x822b7f48
	ctx.lr = 0x822614FC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82261518
	if (ctx.cr6.eq) goto loc_82261518;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27224
	ctx.r3.s64 = ctx.r11.s64 + 27224;
	// bl 0x822b85a0
	ctx.lr = 0x82261510;
	sub_822B85A0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82261518:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,81
	ctx.r4.s64 = 81;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227b350
	ctx.lr = 0x82261528;
	sub_8227B350(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261530"))) PPC_WEAK_FUNC(sub_82261530);
PPC_FUNC_IMPL(__imp__sub_82261530) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82261568
	if (!ctx.cr6.eq) goto loc_82261568;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82261578
	goto loc_82261578;
loc_82261568:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82261574;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82261578:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82261580;
	sub_822BC7E0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x821fee00
	ctx.lr = 0x8226158C;
	sub_821FEE00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822615A0"))) PPC_WEAK_FUNC(sub_822615A0);
PPC_FUNC_IMPL(__imp__sub_822615A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822615d8
	if (!ctx.cr6.eq) goto loc_822615D8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822615e8
	goto loc_822615E8;
loc_822615D8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822615E4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822615E8:
	// bl 0x822b7f48
	ctx.lr = 0x822615EC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8226161c
	if (ctx.cr6.eq) goto loc_8226161C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822615FC;
	sub_822BC7E0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x821fef08
	ctx.lr = 0x82261608;
	sub_821FEF08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8226161C:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x821ff008
	ctx.lr = 0x82261624;
	sub_821FF008(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261638"))) PPC_WEAK_FUNC(sub_82261638);
PPC_FUNC_IMPL(__imp__sub_82261638) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82261670
	if (!ctx.cr6.eq) goto loc_82261670;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82261680
	goto loc_82261680;
loc_82261670:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8226167C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82261680:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 10, ctx.xer);
	// beq cr6,0x822616a8
	if (ctx.cr6.eq) goto loc_822616A8;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82261694;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,27392
	ctx.r3.s64 = ctx.r11.s64 + 27392;
	// bl 0x822eba78
	ctx.lr = 0x822616A4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822616A8;
	sub_822B85A0(ctx, base);
loc_822616A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822616C0"))) PPC_WEAK_FUNC(sub_822616C0);
PPC_FUNC_IMPL(__imp__sub_822616C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x822616D0;
	sub_82261638(ctx, base);
	// addi r11,r3,84
	ctx.r11.s64 = ctx.r3.s64 + 84;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lfs f0,-9116(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	ctx.f0.f64 = double(temp.f32);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lbz r6,1(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lbz r4,2(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f5,80(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lbz r10,3(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f1,80(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f1
	ctx.f13.f64 = double(ctx.f1.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82261754;
	sub_822B83D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261764"))) PPC_WEAK_FUNC(sub_82261764);
PPC_FUNC_IMPL(__imp__sub_82261764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261768"))) PPC_WEAK_FUNC(sub_82261768);
PPC_FUNC_IMPL(__imp__sub_82261768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261780;
	sub_82261638(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82261790;
	sub_822BCBA0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lbz r30,87(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 87);
	// bl 0x821b4850
	ctx.lr = 0x822617A8;
	sub_821B4850(ctx, base);
	// stb r3,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r3.u8);
	// lfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x822617B4;
	sub_821B4850(ctx, base);
	// stb r3,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r3.u8);
	// lfs f1,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x822617C0;
	sub_821B4850(ctx, base);
	// stb r3,86(r31)
	PPC_STORE_U8(ctx.r31.u32 + 86, ctx.r3.u8);
	// lfs f1,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x822617CC;
	sub_821B4850(ctx, base);
	// stb r3,87(r31)
	PPC_STORE_U8(ctx.r31.u32 + 87, ctx.r3.u8);
	// stb r30,87(r31)
	PPC_STORE_U8(ctx.r31.u32 + 87, ctx.r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822617EC"))) PPC_WEAK_FUNC(sub_822617EC);
PPC_FUNC_IMPL(__imp__sub_822617EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822617F0"))) PPC_WEAK_FUNC(sub_822617F0);
PPC_FUNC_IMPL(__imp__sub_822617F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261800;
	sub_82261638(ctx, base);
	// lfs f1,88(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x82261808;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261818"))) PPC_WEAK_FUNC(sub_82261818);
PPC_FUNC_IMPL(__imp__sub_82261818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261830;
	sub_82261638(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8226183C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,27492(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27492);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8226186c
	if (!ctx.cr6.lt) goto loc_8226186C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,27468
	ctx.r4.s64 = ctx.r11.s64 + 27468;
	// bl 0x822b86d8
	ctx.lr = 0x82261860;
	sub_822B86D8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82261874
	goto loc_82261874;
loc_8226186C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
loc_82261874:
	// fsel f0,f31,f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f31.f64 >= 0.0 ? ctx.f31.f64 : ctx.f0.f64;
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261894"))) PPC_WEAK_FUNC(sub_82261894);
PPC_FUNC_IMPL(__imp__sub_82261894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261898"))) PPC_WEAK_FUNC(sub_82261898);
PPC_FUNC_IMPL(__imp__sub_82261898) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x822618A8;
	sub_82261638(ctx, base);
	// lfs f1,92(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x822618B0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822618C0"))) PPC_WEAK_FUNC(sub_822618C0);
PPC_FUNC_IMPL(__imp__sub_822618C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822618C8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82261638
	ctx.lr = 0x822618D8;
	sub_82261638(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82299dd8
	ctx.lr = 0x822618E4;
	sub_82299DD8(ctx, base);
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822618fc
	if (ctx.cr6.eq) goto loc_822618FC;
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82299dc0
	ctx.lr = 0x822618F8;
	sub_82299DC0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_822618FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82261904;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,27492(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27492);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x82261924
	if (!ctx.cr6.lt) goto loc_82261924;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,7576
	ctx.r4.s64 = ctx.r11.s64 + 7576;
	// b 0x8226195c
	goto loc_8226195C;
loc_82261924:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82261964
	if (ctx.cr6.eq) goto loc_82261964;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f1,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-8816(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82261964
	if (!ctx.cr6.gt) goto loc_82261964;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,27496
	ctx.r3.s64 = ctx.r11.s64 + 27496;
	// bl 0x822eba78
	ctx.lr = 0x82261958;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8226195C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82261964;
	sub_822B86D8(ctx, base);
loc_82261964:
	// lfs f13,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f31
	ctx.f12.u64 = ctx.f31.u64 ^ 0x8000000000000000;
	// fsubs f11,f31,f13
	ctx.f11.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fsel f10,f11,f13,f31
	ctx.f10.f64 = ctx.f11.f64 >= 0.0 ? ctx.f13.f64 : ctx.f31.f64;
	// fsel f9,f12,f0,f10
	ctx.f9.f64 = ctx.f12.f64 >= 0.0 ? ctx.f0.f64 : ctx.f10.f64;
	// stfs f9,92(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261990"))) PPC_WEAK_FUNC(sub_82261990);
PPC_FUNC_IMPL(__imp__sub_82261990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x822619A0;
	sub_82261638(ctx, base);
	// lfs f1,100(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825a9d08
	ctx.lr = 0x822619A8;
	sub_825A9D08(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822619BC;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822619CC"))) PPC_WEAK_FUNC(sub_822619CC);
PPC_FUNC_IMPL(__imp__sub_822619CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822619D0"))) PPC_WEAK_FUNC(sub_822619D0);
PPC_FUNC_IMPL(__imp__sub_822619D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x822619E0;
	sub_82261638(ctx, base);
	// lfs f1,96(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825a9d08
	ctx.lr = 0x822619E8;
	sub_825A9D08(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822619FC;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261A0C"))) PPC_WEAK_FUNC(sub_82261A0C);
PPC_FUNC_IMPL(__imp__sub_82261A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261A10"))) PPC_WEAK_FUNC(sub_82261A10);
PPC_FUNC_IMPL(__imp__sub_82261A10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82261A18;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a9c
	ctx.lr = 0x82261A20;
	__savefpr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82261638
	ctx.lr = 0x82261A2C;
	sub_82261638(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82299dd8
	ctx.lr = 0x82261A38;
	sub_82299DD8(ctx, base);
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82261a50
	if (ctx.cr6.eq) goto loc_82261A50;
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82299dc0
	ctx.lr = 0x82261A4C;
	sub_82299DC0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82261A50:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82261A58;
	sub_822BC6D8(ctx, base);
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = ctx.f1.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-24492(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -24492);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f27,f0
	ctx.cr6.compare(ctx.f27.f64, ctx.f0.f64);
	// blt cr6,0x82261a7c
	if (ctx.cr6.lt) goto loc_82261A7C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,27712(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27712);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f27,f0
	ctx.cr6.compare(ctx.f27.f64, ctx.f0.f64);
	// blt cr6,0x82261a8c
	if (ctx.cr6.lt) goto loc_82261A8C;
loc_82261A7C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,27668
	ctx.r4.s64 = ctx.r11.s64 + 27668;
	// bl 0x822b86d8
	ctx.lr = 0x82261A8C;
	sub_822B86D8(ctx, base);
loc_82261A8C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f26,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f26.f64 = double(temp.f32);
	// fmuls f0,f27,f26
	ctx.f0.f64 = double(float(ctx.f27.f64 * ctx.f26.f64));
	// lfs f25,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f1,f0,f25
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// bl 0x825a9280
	ctx.lr = 0x82261AA8;
	sub_825A9280(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// lfs f29,-8816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8816);
	ctx.f29.f64 = double(temp.f32);
	// beq cr6,0x82261adc
	if (ctx.cr6.eq) goto loc_82261ADC;
	// lfs f0,44(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f29.f64));
	// fcmpu cr6,f31,f13
	ctx.cr6.compare(ctx.f31.f64, ctx.f13.f64);
	// bge cr6,0x82261adc
	if (!ctx.cr6.lt) goto loc_82261ADC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,27600
	ctx.r4.s64 = ctx.r11.s64 + 27600;
	// bl 0x822b86d8
	ctx.lr = 0x82261ADC;
	sub_822B86D8(ctx, base);
loc_82261ADC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// lfs f30,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// fsubs f12,f31,f30
	ctx.f12.f64 = double(float(ctx.f31.f64 - ctx.f30.f64));
	// fsel f11,f12,f30,f31
	ctx.f11.f64 = ctx.f12.f64 >= 0.0 ? ctx.f30.f64 : ctx.f31.f64;
	// fsel f31,f13,f0,f11
	ctx.f31.f64 = ctx.f13.f64 >= 0.0 ? ctx.f0.f64 : ctx.f11.f64;
	// bl 0x822b7f48
	ctx.lr = 0x82261AFC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x82261b78
	if (!ctx.cr6.eq) goto loc_82261B78;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82261B0C;
	sub_822BC6D8(ctx, base);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,27492(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27492);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f28,f0
	ctx.cr6.compare(ctx.f28.f64, ctx.f0.f64);
	// blt cr6,0x82261b2c
	if (ctx.cr6.lt) goto loc_82261B2C;
	// fadds f0,f27,f29
	ctx.f0.f64 = double(float(ctx.f27.f64 + ctx.f29.f64));
	// fcmpu cr6,f28,f0
	ctx.cr6.compare(ctx.f28.f64, ctx.f0.f64);
	// blt cr6,0x82261b3c
	if (ctx.cr6.lt) goto loc_82261B3C;
loc_82261B2C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,27544
	ctx.r4.s64 = ctx.r11.s64 + 27544;
	// bl 0x822b86d8
	ctx.lr = 0x82261B3C;
	sub_822B86D8(ctx, base);
loc_82261B3C:
	// fmuls f0,f28,f26
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f26.f64));
	// fmuls f1,f0,f25
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// bl 0x825a9280
	ctx.lr = 0x82261B48;
	sub_825A9280(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// stfs f31,96(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// fadds f12,f31,f29
	ctx.f12.f64 = double(float(ctx.f31.f64 + ctx.f29.f64));
	// fsubs f11,f13,f30
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fsubs f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsel f9,f11,f30,f13
	ctx.f9.f64 = ctx.f11.f64 >= 0.0 ? ctx.f30.f64 : ctx.f13.f64;
	// fsel f8,f10,f12,f9
	ctx.f8.f64 = ctx.f10.f64 >= 0.0 ? ctx.f12.f64 : ctx.f9.f64;
	// stfs f8,100(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x82261B74;
	__restfpr_25(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82261B78:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// fadds f0,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 + ctx.f29.f64));
	// beq cr6,0x82261ba8
	if (ctx.cr6.eq) goto loc_82261BA8;
	// lfs f13,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f31,96(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// fsel f11,f12,f0,f13
	ctx.f11.f64 = ctx.f12.f64 >= 0.0 ? ctx.f0.f64 : ctx.f13.f64;
	// stfs f11,100(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x82261BA4;
	__restfpr_25(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82261BA8:
	// stfs f0,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stfs f31,96(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x82261BBC;
	__restfpr_25(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261BC0"))) PPC_WEAK_FUNC(sub_82261BC0);
PPC_FUNC_IMPL(__imp__sub_82261BC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261BD0;
	sub_82261638(ctx, base);
	// lbz r3,87(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 87);
	// bl 0x822b7f58
	ctx.lr = 0x82261BD8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261BE8"))) PPC_WEAK_FUNC(sub_82261BE8);
PPC_FUNC_IMPL(__imp__sub_82261BE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261C00;
	sub_82261638(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82261C0C;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82261c20
	if (ctx.cr6.lt) goto loc_82261C20;
	// cmpwi cr6,r31,100
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 100, ctx.xer);
	// ble cr6,0x82261c30
	if (!ctx.cr6.gt) goto loc_82261C30;
loc_82261C20:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,27716
	ctx.r4.s64 = ctx.r11.s64 + 27716;
	// bl 0x822b86d8
	ctx.lr = 0x82261C30;
	sub_822B86D8(ctx, base);
loc_82261C30:
	// stb r31,87(r30)
	PPC_STORE_U8(ctx.r30.u32 + 87, ctx.r31.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261C4C"))) PPC_WEAK_FUNC(sub_82261C4C);
PPC_FUNC_IMPL(__imp__sub_82261C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261C50"))) PPC_WEAK_FUNC(sub_82261C50);
PPC_FUNC_IMPL(__imp__sub_82261C50) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82261C58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261C60;
	sub_82261638(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82261C68;
	sub_822B7F48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,1
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 1, ctx.xer);
	// beq cr6,0x82261c88
	if (ctx.cr6.eq) goto loc_82261C88;
	// cmplwi cr6,r31,2
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 2, ctx.xer);
	// beq cr6,0x82261c88
	if (ctx.cr6.eq) goto loc_82261C88;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30544
	ctx.r3.s64 = ctx.r11.s64 + 30544;
	// bl 0x822b85a0
	ctx.lr = 0x82261C88;
	sub_822B85A0(ctx, base);
loc_82261C88:
	// lhz r3,152(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 152);
	// bl 0x82299e10
	ctx.lr = 0x82261C90;
	sub_82299E10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82261ca8
	if (!ctx.cr6.eq) goto loc_82261CA8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,27872
	ctx.r3.s64 = ctx.r11.s64 + 27872;
	// bl 0x822b85a0
	ctx.lr = 0x82261CA8;
	sub_822B85A0(ctx, base);
loc_82261CA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcf70
	ctx.lr = 0x82261CB0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x82261cc8
	if (!ctx.cr6.eq) goto loc_82261CC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bd050
	ctx.lr = 0x82261CC0;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,20
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// beq cr6,0x82261cd8
	if (ctx.cr6.eq) goto loc_82261CD8;
loc_82261CC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,21292
	ctx.r4.s64 = ctx.r11.s64 + 21292;
	// bl 0x822b86d8
	ctx.lr = 0x82261CD8;
	sub_822B86D8(ctx, base);
loc_82261CD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82261CE0;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,2
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 2, ctx.xer);
	// bne cr6,0x82261d88
	if (!ctx.cr6.eq) goto loc_82261D88;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc890
	ctx.lr = 0x82261CF4;
	sub_822BC890(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822aea28
	ctx.lr = 0x82261CFC;
	sub_822AEA28(ctx, base);
	// li r4,34
	ctx.r4.s64 = 34;
	// bl 0x825aa9a0
	ctx.lr = 0x82261D04;
	sub_825AA9A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82261d1c
	if (ctx.cr6.eq) goto loc_82261D1C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,27832
	ctx.r4.s64 = ctx.r11.s64 + 27832;
	// bl 0x822b86d8
	ctx.lr = 0x82261D1C;
	sub_822B86D8(ctx, base);
loc_82261D1C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2798
	ctx.lr = 0x82261D28;
	sub_822C2798(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82261d70
	if (!ctx.cr6.lt) goto loc_82261D70;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2458
	ctx.lr = 0x82261D38;
	sub_822C2458(ctx, base);
	// lbz r3,344(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 344);
	// bl 0x82279f60
	ctx.lr = 0x82261D40;
	sub_82279F60(ctx, base);
	// bl 0x822aea28
	ctx.lr = 0x82261D44;
	sub_822AEA28(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x82261D50;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,27760
	ctx.r3.s64 = ctx.r11.s64 + 27760;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x82261D64;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82261D70;
	sub_822B86D8(ctx, base);
loc_82261D70:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82261d88
	if (ctx.cr6.eq) goto loc_82261D88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822aea28
	ctx.lr = 0x82261D80;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82261d90
	goto loc_82261D90;
loc_82261D88:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r5,r11,14192
	ctx.r5.s64 = ctx.r11.s64 + 14192;
loc_82261D90:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r4,152(r29)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r29.u32 + 152);
	// addi r3,r11,18240
	ctx.r3.s64 = ctx.r11.s64 + 18240;
	// bl 0x822eba78
	ctx.lr = 0x82261DA0;
	sub_822EBA78(ctx, base);
	// li r4,1303
	ctx.r4.s64 = 1303;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822799e8
	ctx.lr = 0x82261DB4;
	sub_822799E8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,65
	ctx.r4.s64 = 65;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227b350
	ctx.lr = 0x82261DC4;
	sub_8227B350(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82261DCC"))) PPC_WEAK_FUNC(sub_82261DCC);
PPC_FUNC_IMPL(__imp__sub_82261DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261DD0"))) PPC_WEAK_FUNC(sub_82261DD0);
PPC_FUNC_IMPL(__imp__sub_82261DD0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82261638
	ctx.lr = 0x82261DE4;
	sub_82261638(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82261DEC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82261e00
	if (ctx.cr6.eq) goto loc_82261E00;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30544
	ctx.r3.s64 = ctx.r11.s64 + 30544;
	// bl 0x822b85a0
	ctx.lr = 0x82261E00;
	sub_822B85A0(ctx, base);
loc_82261E00:
	// lhz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x82299e10
	ctx.lr = 0x82261E08;
	sub_82299E10(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82261e20
	if (!ctx.cr6.eq) goto loc_82261E20;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,27920
	ctx.r3.s64 = ctx.r11.s64 + 27920;
	// bl 0x822b85a0
	ctx.lr = 0x82261E20;
	sub_822B85A0(ctx, base);
loc_82261E20:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,66
	ctx.r4.s64 = 66;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82261E30;
	sub_8227B350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82261E44"))) PPC_WEAK_FUNC(sub_82261E44);
PPC_FUNC_IMPL(__imp__sub_82261E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82261E48"))) PPC_WEAK_FUNC(sub_82261E48);
PPC_FUNC_IMPL(__imp__sub_82261E48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82261E50;
	__savegprlr_27(ctx, base);
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// li r27,0
	ctx.r27.s64 = 0;
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82261e8c
	if (!ctx.cr6.eq) goto loc_82261E8C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,212(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82261e9c
	goto loc_82261E9C;
loc_82261E8C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82261E98;
	sub_822B8740(ctx, base);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82261E9C:
	// lis r11,-31849
	ctx.r11.s64 = -2087256064;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,18912(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18912);
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822620dc
	if (ctx.cr6.eq) goto loc_822620DC;
	// bl 0x822b7f48
	ctx.lr = 0x82261ECC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82261ee8
	if (ctx.cr6.eq) goto loc_82261EE8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82261EDC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r28,r10,1
	ctx.r28.u64 = ctx.r10.u64 ^ 1;
loc_82261EE8:
	// bl 0x822b7f48
	ctx.lr = 0x82261EEC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82261efc
	if (!ctx.cr6.gt) goto loc_82261EFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82261EFC;
	sub_822BC378(ctx, base);
loc_82261EFC:
	// li r11,9
	ctx.r11.s64 = 9;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// addi r29,r31,60
	ctx.r29.s64 = ctx.r31.s64 + 60;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// addi r30,r31,72
	ctx.r30.s64 = ctx.r31.s64 + 72;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f31,36(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f31,40(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f31,44(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// stfs f31,60(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f31,64(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stfs f31,68(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f31,72(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// stfs f31,76(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f31,80(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r27,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r27.u32);
	// bne cr6,0x82261f74
	if (!ctx.cr6.eq) goto loc_82261F74;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82261f74
	if (ctx.cr6.eq) goto loc_82261F74;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,89(r31)
	PPC_STORE_U8(ctx.r31.u32 + 89, ctx.r11.u8);
loc_82261F74:
	// bl 0x822b7f48
	ctx.lr = 0x82261F78;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822620dc
	if (!ctx.cr6.gt) goto loc_822620DC;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcba0
	ctx.lr = 0x82261F94;
	sub_822BCBA0(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f13,4(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// stfs f12,8(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x82261FB0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x82261fc8
	if (!ctx.cr6.gt) goto loc_82261FC8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x82261FC0;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// b 0x82261fd0
	goto loc_82261FD0;
loc_82261FC8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f29,3260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3260);
	ctx.f29.f64 = double(temp.f32);
loc_82261FD0:
	// bl 0x822b7f48
	ctx.lr = 0x82261FD4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x82261fec
	if (!ctx.cr6.gt) goto loc_82261FEC;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82261FE4;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// b 0x82261ff0
	goto loc_82261FF0;
loc_82261FEC:
	// fmr f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f29.f64;
loc_82261FF0:
	// bl 0x822b7f48
	ctx.lr = 0x82261FF4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// ble cr6,0x8226200c
	if (!ctx.cr6.gt) goto loc_8226200C;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc6d8
	ctx.lr = 0x82262004;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// b 0x82262014
	goto loc_82262014;
loc_8226200C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f30,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
loc_82262014:
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f12,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fsubs f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// lfs f12,16028(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16028);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f7,f0,f0
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fadds f12,f8,f12
	ctx.f12.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// fmadds f6,f13,f13,f7
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fmadds f5,f12,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f6.f64));
	// fsqrts f11,f5
	ctx.f11.f64 = double(float(sqrt(ctx.f5.f64)));
	// fcmpu cr6,f11,f31
	ctx.cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// bge cr6,0x822620dc
	if (!ctx.cr6.lt) goto loc_822620DC;
	// fcmpu cr6,f11,f29
	ctx.cr6.compare(ctx.f11.f64, ctx.f29.f64);
	// ble cr6,0x82262074
	if (!ctx.cr6.gt) goto loc_82262074;
	// fsubs f11,f31,f11
	ctx.f11.f64 = double(float(ctx.f31.f64 - ctx.f11.f64));
	// fsubs f10,f31,f29
	ctx.f10.f64 = double(float(ctx.f31.f64 - ctx.f29.f64));
	// fdivs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fmuls f30,f9,f30
	ctx.f30.f64 = double(float(ctx.f9.f64 * ctx.f30.f64));
loc_82262074:
	// stfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82262088;
	sub_822DB948(ctx, base);
	// lis r11,-31849
	ctx.r11.s64 = -2087256064;
	// lfs f13,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,18932(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18932);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822620A8;
	sub_822DB948(ctx, base);
	// lis r10,-31849
	ctx.r10.s64 = -2087256064;
	// lfs f9,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// lwz r11,18928(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18928);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f30
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
	// fmuls f6,f9,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// stfs f6,0(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// fmuls f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// stfs f5,4(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// fmuls f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// stfs f4,8(r30)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_822620DC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822620F0"))) PPC_WEAK_FUNC(sub_822620F0);
PPC_FUNC_IMPL(__imp__sub_822620F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262124
	if (!ctx.cr6.eq) goto loc_82262124;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82262134
	goto loc_82262134;
loc_82262124:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262130;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82262134:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-9
	ctx.r11.s64 = ctx.r11.s64 + -9;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x822b7f58
	ctx.lr = 0x82262148;
	sub_822B7F58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262158"))) PPC_WEAK_FUNC(sub_82262158);
PPC_FUNC_IMPL(__imp__sub_82262158) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8226216C;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82262174;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82262188
	if (ctx.cr6.eq) goto loc_82262188;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x82262188;
	sub_822B85A0(ctx, base);
loc_82262188:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82262190;
	sub_822BC378(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r3,2736(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2736, ctx.r3.u32);
	// bne cr6,0x822621b0
	if (!ctx.cr6.eq) goto loc_822621B0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,27972
	ctx.r3.s64 = ctx.r11.s64 + 27972;
	// bl 0x822e4c10
	ctx.lr = 0x822621B0;
	sub_822E4C10(ctx, base);
loc_822621B0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822621C4"))) PPC_WEAK_FUNC(sub_822621C4);
PPC_FUNC_IMPL(__imp__sub_822621C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822621C8"))) PPC_WEAK_FUNC(sub_822621C8);
PPC_FUNC_IMPL(__imp__sub_822621C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822621D0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x822621D8;
	sub_8224D048(ctx, base);
	// bl 0x822b7f48
	ctx.lr = 0x822621DC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x822621f0
	if (ctx.cr6.lt) goto loc_822621F0;
	// bl 0x822b7f48
	ctx.lr = 0x822621E8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822621fc
	if (!ctx.cr6.gt) goto loc_822621FC;
loc_822621F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x822621FC;
	sub_822B85A0(ctx, base);
loc_822621FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82262204;
	sub_822BC378(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r28,r11,28064
	ctx.r28.s64 = ctx.r11.s64 + 28064;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e3310
	ctx.lr = 0x82262218;
	sub_822E3310(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82262224;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x8226225c
	if (!ctx.cr6.eq) goto loc_8226225C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82262234;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82262248
	if (ctx.cr6.lt) goto loc_82262248;
	// cmpwi cr6,r31,8
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 8, ctx.xer);
	// ble cr6,0x8226225c
	if (!ctx.cr6.gt) goto loc_8226225C;
loc_82262248:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,27992
	ctx.r3.s64 = ctx.r11.s64 + 27992;
	// bl 0x822eba78
	ctx.lr = 0x82262258;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8226225C;
	sub_822B85A0(ctx, base);
loc_8226225C:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x822622a0
	if (ctx.cr6.eq) goto loc_822622A0;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x8226228c
	if (ctx.cr6.eq) goto loc_8226228C;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// slw r9,r10,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r4,r9,r30
	ctx.r4.u64 = ctx.r9.u64 | ctx.r30.u64;
	// bl 0x822e4c10
	ctx.lr = 0x82262284;
	sub_822E4C10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8226228C:
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e4c10
	ctx.lr = 0x82262298;
	sub_822E4C10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822622A0:
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x822622c8
	if (ctx.cr6.eq) goto loc_822622C8;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// slw r9,r10,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// andc r4,r30,r9
	ctx.r4.u64 = ctx.r30.u64 & ~ctx.r9.u64;
	// bl 0x822e4c10
	ctx.lr = 0x822622C0;
	sub_822E4C10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822622C8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822e4c10
	ctx.lr = 0x822622D4;
	sub_822E4C10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822622DC"))) PPC_WEAK_FUNC(sub_822622DC);
PPC_FUNC_IMPL(__imp__sub_822622DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822622E0"))) PPC_WEAK_FUNC(sub_822622E0);
PPC_FUNC_IMPL(__imp__sub_822622E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x822622F4;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x822622FC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82262310
	if (ctx.cr6.eq) goto loc_82262310;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x82262310;
	sub_822B85A0(ctx, base);
loc_82262310:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82262318;
	sub_822BC6D8(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f1,2724(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2724, temp.u32);
	// bl 0x822bc6d8
	ctx.lr = 0x82262328;
	sub_822BC6D8(ctx, base);
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stfs f1,2728(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + 2728, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262344"))) PPC_WEAK_FUNC(sub_82262344);
PPC_FUNC_IMPL(__imp__sub_82262344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262348"))) PPC_WEAK_FUNC(sub_82262348);
PPC_FUNC_IMPL(__imp__sub_82262348) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x8226235C;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82262364;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82262378
	if (ctx.cr6.eq) goto loc_82262378;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x82262378;
	sub_822B85A0(ctx, base);
loc_82262378:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,2700
	ctx.r4.s64 = ctx.r11.s64 + 2700;
	// bl 0x822bcba0
	ctx.lr = 0x82262388;
	sub_822BCBA0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226239C"))) PPC_WEAK_FUNC(sub_8226239C);
PPC_FUNC_IMPL(__imp__sub_8226239C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822623A0"))) PPC_WEAK_FUNC(sub_822623A0);
PPC_FUNC_IMPL(__imp__sub_822623A0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x822623B0;
	sub_8224D048(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// addi r3,r11,2700
	ctx.r3.s64 = ctx.r11.s64 + 2700;
	// bl 0x822b83d8
	ctx.lr = 0x822623BC;
	sub_822B83D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822623CC"))) PPC_WEAK_FUNC(sub_822623CC);
PPC_FUNC_IMPL(__imp__sub_822623CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822623D0"))) PPC_WEAK_FUNC(sub_822623D0);
PPC_FUNC_IMPL(__imp__sub_822623D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x822623E4;
	sub_8224D048(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x822623EC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82262400
	if (ctx.cr6.eq) goto loc_82262400;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822b85a0
	ctx.lr = 0x82262400;
	sub_822B85A0(ctx, base);
loc_82262400:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,2712
	ctx.r4.s64 = ctx.r11.s64 + 2712;
	// bl 0x822bcba0
	ctx.lr = 0x82262410;
	sub_822BCBA0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262424"))) PPC_WEAK_FUNC(sub_82262424);
PPC_FUNC_IMPL(__imp__sub_82262424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262428"))) PPC_WEAK_FUNC(sub_82262428);
PPC_FUNC_IMPL(__imp__sub_82262428) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x8224d048
	ctx.lr = 0x82262438;
	sub_8224D048(ctx, base);
	// lwz r11,316(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// addi r3,r11,2712
	ctx.r3.s64 = ctx.r11.s64 + 2712;
	// bl 0x822b83d8
	ctx.lr = 0x82262444;
	sub_822B83D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262454"))) PPC_WEAK_FUNC(sub_82262454);
PPC_FUNC_IMPL(__imp__sub_82262454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262458"))) PPC_WEAK_FUNC(sub_82262458);
PPC_FUNC_IMPL(__imp__sub_82262458) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822624dc
	if (!ctx.cr6.eq) goto loc_822624DC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82262514
	if (ctx.cr6.eq) goto loc_82262514;
	// lwz r30,256(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x822b7f48
	ctx.lr = 0x822624A0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x822624b8
	if (ctx.cr6.lt) goto loc_822624B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822624B0;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822624ec
	if (ctx.cr6.eq) goto loc_822624EC;
loc_822624B8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,216(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// oris r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 | 2097152;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r9,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r9.u32);
	// bne cr6,0x822624f8
	if (!ctx.cr6.eq) goto loc_822624F8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// b 0x822624f8
	goto loc_822624F8;
loc_822624DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822624E8;
	sub_822B8740(ctx, base);
	// b 0x82262514
	goto loc_82262514;
loc_822624EC:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// rlwinm r10,r11,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
loc_822624F8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpw cr6,r11,r30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, ctx.xer);
	// beq cr6,0x82262514
	if (ctx.cr6.eq) goto loc_82262514;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5460
	ctx.lr = 0x8226250C;
	sub_822C5460(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82262514;
	sub_822C5498(ctx, base);
loc_82262514:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226252C"))) PPC_WEAK_FUNC(sub_8226252C);
PPC_FUNC_IMPL(__imp__sub_8226252C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262530"))) PPC_WEAK_FUNC(sub_82262530);
PPC_FUNC_IMPL(__imp__sub_82262530) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822625a4
	if (!ctx.cr6.eq) goto loc_822625A4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822625e4
	if (ctx.cr6.eq) goto loc_822625E4;
	// lwz r30,256(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x822b7f48
	ctx.lr = 0x82262578;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x82262590
	if (ctx.cr6.lt) goto loc_82262590;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82262588;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822625b4
	if (ctx.cr6.eq) goto loc_822625B4;
loc_82262590:
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822625c8
	if (!ctx.cr6.eq) goto loc_822625C8;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x822625c4
	goto loc_822625C4;
loc_822625A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822625B0;
	sub_822B8740(ctx, base);
	// b 0x822625e4
	goto loc_822625E4;
loc_822625B4:
	// lwz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 216);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x822625c8
	if (!ctx.cr6.eq) goto loc_822625C8;
	// li r11,2
	ctx.r11.s64 = 2;
loc_822625C4:
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
loc_822625C8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpw cr6,r11,r30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, ctx.xer);
	// beq cr6,0x822625e4
	if (ctx.cr6.eq) goto loc_822625E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5460
	ctx.lr = 0x822625DC;
	sub_822C5460(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x822625E4;
	sub_822C5498(ctx, base);
loc_822625E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822625FC"))) PPC_WEAK_FUNC(sub_822625FC);
PPC_FUNC_IMPL(__imp__sub_822625FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262600"))) PPC_WEAK_FUNC(sub_82262600);
PPC_FUNC_IMPL(__imp__sub_82262600) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262668
	if (!ctx.cr6.eq) goto loc_82262668;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82262674
	if (ctx.cr6.eq) goto loc_82262674;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262654
	if (ctx.cr6.eq) goto loc_82262654;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28084
	ctx.r3.s64 = ctx.r11.s64 + 28084;
	// bl 0x822b85a0
	ctx.lr = 0x82262654;
	sub_822B85A0(ctx, base);
loc_82262654:
	// lhz r3,210(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 210);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82262674
	if (ctx.cr6.eq) goto loc_82262674;
	// bl 0x822aea28
	ctx.lr = 0x82262664;
	sub_822AEA28(ctx, base);
	// b 0x8226267c
	goto loc_8226267C;
loc_82262668:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262674;
	sub_822B8740(ctx, base);
loc_82262674:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_8226267C:
	// bl 0x822b8230
	ctx.lr = 0x82262680;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262694"))) PPC_WEAK_FUNC(sub_82262694);
PPC_FUNC_IMPL(__imp__sub_82262694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262698"))) PPC_WEAK_FUNC(sub_82262698);
PPC_FUNC_IMPL(__imp__sub_82262698) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262700
	if (!ctx.cr6.eq) goto loc_82262700;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8226270c
	if (ctx.cr6.eq) goto loc_8226270C;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822626ec
	if (ctx.cr6.eq) goto loc_822626EC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28124
	ctx.r3.s64 = ctx.r11.s64 + 28124;
	// bl 0x822b85a0
	ctx.lr = 0x822626EC;
	sub_822B85A0(ctx, base);
loc_822626EC:
	// lhz r3,208(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 208);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8226270c
	if (ctx.cr6.eq) goto loc_8226270C;
	// bl 0x822aea28
	ctx.lr = 0x822626FC;
	sub_822AEA28(ctx, base);
	// b 0x82262714
	goto loc_82262714;
loc_82262700:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8226270C;
	sub_822B8740(ctx, base);
loc_8226270C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_82262714:
	// bl 0x822b8230
	ctx.lr = 0x82262718;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226272C"))) PPC_WEAK_FUNC(sub_8226272C);
PPC_FUNC_IMPL(__imp__sub_8226272C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262730"))) PPC_WEAK_FUNC(sub_82262730);
PPC_FUNC_IMPL(__imp__sub_82262730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82262738;
	__savegprlr_23(ctx, base);
	// stwu r1,-2208(r1)
	ea = -2208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,2228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2228, ctx.r3.u32);
	// li r23,0
	ctx.r23.s64 = 0;
	// lhz r10,2230(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 2230);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262768
	if (!ctx.cr6.eq) goto loc_82262768;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,2228(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 2228);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r25,r10,r11
	ctx.r25.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82262778
	goto loc_82262778;
loc_82262768:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262774;
	sub_822B8740(ctx, base);
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
loc_82262778:
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// cmplwi cr6,r11,20
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 20, ctx.xer);
	// bne cr6,0x82262790
	if (!ctx.cr6.eq) goto loc_82262790;
	// lhz r11,222(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 222);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8226279c
	if (!ctx.cr6.eq) goto loc_8226279C;
loc_82262790:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28576
	ctx.r3.s64 = ctx.r11.s64 + 28576;
	// bl 0x822b85a0
	ctx.lr = 0x8226279C;
	sub_822B85A0(ctx, base);
loc_8226279C:
	// bl 0x822b7f48
	ctx.lr = 0x822627A0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x822627b4
	if (ctx.cr6.eq) goto loc_822627B4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28440
	ctx.r3.s64 = ctx.r11.s64 + 28440;
	// bl 0x822b85a0
	ctx.lr = 0x822627B4;
	sub_822B85A0(ctx, base);
loc_822627B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822627BC;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bd050
	ctx.lr = 0x822627C8;
	sub_822BD050(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r3,21
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 21, ctx.xer);
	// addi r31,r11,25056
	ctx.r31.s64 = ctx.r11.s64 + 25056;
	// beq cr6,0x822627f8
	if (ctx.cr6.eq) goto loc_822627F8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcfd8
	ctx.lr = 0x822627E0;
	sub_822BCFD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x822627EC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x822627F8;
	sub_822B86D8(ctx, base);
loc_822627F8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bd050
	ctx.lr = 0x82262800;
	sub_822BD050(ctx, base);
	// cmpwi cr6,r3,21
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 21, ctx.xer);
	// beq cr6,0x82262828
	if (ctx.cr6.eq) goto loc_82262828;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcfd8
	ctx.lr = 0x82262810;
	sub_822BCFD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x8226281C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82262828;
	sub_822B86D8(ctx, base);
loc_82262828:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bce90
	ctx.lr = 0x82262830;
	sub_822BCE90(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b0508
	ctx.lr = 0x82262838;
	sub_822B0508(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bce90
	ctx.lr = 0x82262844;
	sub_822BCE90(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b0508
	ctx.lr = 0x8226284C;
	sub_822B0508(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// add r29,r24,r27
	ctx.r29.u64 = ctx.r24.u64 + ctx.r27.u64;
	// cmplwi cr6,r29,64
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 64, ctx.xer);
	// blt cr6,0x82262894
	if (ctx.cr6.lt) goto loc_82262894;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcfd8
	ctx.lr = 0x82262864;
	sub_822BCFD8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcfd8
	ctx.lr = 0x82262870;
	sub_822BCFD8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,28352
	ctx.r3.s64 = ctx.r11.s64 + 28352;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r6,64
	ctx.r6.s64 = 64;
	// bl 0x822eba78
	ctx.lr = 0x82262888;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82262894;
	sub_822B86D8(ctx, base);
loc_82262894:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x822628a4
	if (!ctx.cr6.gt) goto loc_822628A4;
	// cmpw cr6,r28,r29
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r29.s32, ctx.xer);
	// ble cr6,0x822628c4
	if (!ctx.cr6.gt) goto loc_822628C4;
loc_822628A4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r11,28256
	ctx.r3.s64 = ctx.r11.s64 + 28256;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x822628B8;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822628C4;
	sub_822B86D8(ctx, base);
loc_822628C4:
	// li r5,768
	ctx.r5.s64 = 768;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x825a8b10
	ctx.lr = 0x822628D4;
	sub_825A8B10(ctx, base);
	// li r6,768
	ctx.r6.s64 = 768;
	// addi r5,r1,1360
	ctx.r5.s64 = ctx.r1.s64 + 1360;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b48c8
	ctx.lr = 0x822628E8;
	sub_822B48C8(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8b10
	ctx.lr = 0x822628F8;
	sub_825A8B10(ctx, base);
	// li r6,256
	ctx.r6.s64 = 256;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b49d0
	ctx.lr = 0x8226290C;
	sub_822B49D0(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lhz r4,222(r25)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r25.u32 + 222);
	// addi r3,r11,28232
	ctx.r3.s64 = ctx.r11.s64 + 28232;
	// bl 0x822eba78
	ctx.lr = 0x82262920;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8226292C;
	sub_822C1F50(ctx, base);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// stb r23,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r23.u8);
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x822629ec
	if (!ctx.cr6.gt) goto loc_822629EC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r26,r11,28200
	ctx.r26.s64 = ctx.r11.s64 + 28200;
	// addi r28,r10,28188
	ctx.r28.s64 = ctx.r10.s64 + 28188;
loc_82262950:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,1364
	ctx.r10.s64 = ctx.r1.s64 + 1364;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r10
	ctx.r31.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82262964:
	// cmpw cr6,r30,r27
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r27.s32, ctx.xer);
	// bge cr6,0x822629bc
	if (!ctx.cr6.lt) goto loc_822629BC;
	// lfs f3,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f1.f64 = double(temp.f32);
	// stfd f3,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82262998;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x822eb8e8
	ctx.lr = 0x822629A8;
	sub_822EB8E8(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// cmpwi cr6,r29,32
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 32, ctx.xer);
	// blt cr6,0x82262964
	if (ctx.cr6.lt) goto loc_82262964;
loc_822629BC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lhz r4,222(r25)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r25.u32 + 222);
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x822629D0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x822629DC;
	sub_822C1F50(ctx, base);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// stb r23,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r23.u8);
	// cmpw cr6,r30,r27
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x82262950
	if (ctx.cr6.lt) goto loc_82262950;
loc_822629EC:
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// stb r23,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r23.u8);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x82262a84
	if (!ctx.cr6.gt) goto loc_82262A84;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r27,r11,28160
	ctx.r27.s64 = ctx.r11.s64 + 28160;
	// addi r28,r10,21480
	ctx.r28.s64 = ctx.r10.s64 + 21480;
loc_82262A10:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82262A1C:
	// cmpw cr6,r31,r24
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r24.s32, ctx.xer);
	// bge cr6,0x82262a54
	if (!ctx.cr6.lt) goto loc_82262A54;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x822eba78
	ctx.lr = 0x82262A30;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x822eb8e8
	ctx.lr = 0x82262A40;
	sub_822EB8E8(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r30,32
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 32, ctx.xer);
	// blt cr6,0x82262a1c
	if (ctx.cr6.lt) goto loc_82262A1C;
loc_82262A54:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lhz r4,222(r25)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r25.u32 + 222);
	// addi r6,r1,336
	ctx.r6.s64 = ctx.r1.s64 + 336;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x82262A68;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82262A74;
	sub_822C1F50(ctx, base);
	// mr r30,r23
	ctx.r30.u64 = ctx.r23.u64;
	// stb r23,336(r1)
	PPC_STORE_U8(ctx.r1.u32 + 336, ctx.r23.u8);
	// cmpw cr6,r31,r24
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r24.s32, ctx.xer);
	// blt cr6,0x82262a10
	if (ctx.cr6.lt) goto loc_82262A10;
loc_82262A84:
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82262A8C"))) PPC_WEAK_FUNC(sub_82262A8C);
PPC_FUNC_IMPL(__imp__sub_82262A8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262A90"))) PPC_WEAK_FUNC(sub_82262A90);
PPC_FUNC_IMPL(__imp__sub_82262A90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262af8
	if (!ctx.cr6.eq) goto loc_82262AF8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262b4c
	if (ctx.cr6.eq) goto loc_82262B4C;
	// lwz r31,316(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82262b18
	if (!ctx.cr6.eq) goto loc_82262B18;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28656
	ctx.r3.s64 = ctx.r11.s64 + 28656;
	// bl 0x822b85a0
	ctx.lr = 0x82262AE4;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262AF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262B04;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262B18:
	// bl 0x822b7f48
	ctx.lr = 0x82262B1C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82262b40
	if (ctx.cr6.eq) goto loc_82262B40;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82262B2C;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x82262b40
	if (ctx.cr6.gt) goto loc_82262B40;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,10,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFBFFFFF;
	// b 0x82262b48
	goto loc_82262B48;
loc_82262B40:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// oris r10,r11,64
	ctx.r10.u64 = ctx.r11.u64 | 4194304;
loc_82262B48:
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
loc_82262B4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262B60"))) PPC_WEAK_FUNC(sub_82262B60);
PPC_FUNC_IMPL(__imp__sub_82262B60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262bc8
	if (!ctx.cr6.eq) goto loc_82262BC8;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262c4c
	if (ctx.cr6.eq) goto loc_82262C4C;
	// lwz r31,316(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82262be8
	if (!ctx.cr6.eq) goto loc_82262BE8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28756
	ctx.r3.s64 = ctx.r11.s64 + 28756;
	// bl 0x822b85a0
	ctx.lr = 0x82262BB4;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262BC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262BD4;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262BE8:
	// bl 0x822b7f48
	ctx.lr = 0x82262BEC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x82262c14
	if (!ctx.cr6.lt) goto loc_82262C14;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28696
	ctx.r3.s64 = ctx.r11.s64 + 28696;
	// bl 0x822b85a0
	ctx.lr = 0x82262C00;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262C14:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82262C1C;
	sub_822BC6D8(ctx, base);
	// stfs f1,2548(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2548, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82262C28;
	sub_822BC6D8(ctx, base);
	// stfs f1,2552(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2552, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x82262C30;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x82262c4c
	if (ctx.cr6.lt) goto loc_82262C4C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82262C40;
	sub_822BC6D8(ctx, base);
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// lwz r3,-16628(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16628);
	// bl 0x822e49b8
	ctx.lr = 0x82262C4C;
	sub_822E49B8(ctx, base);
loc_82262C4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262C60"))) PPC_WEAK_FUNC(sub_82262C60);
PPC_FUNC_IMPL(__imp__sub_82262C60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82262cbc
	if (!ctx.cr6.eq) goto loc_82262CBC;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262d1c
	if (ctx.cr6.eq) goto loc_82262D1C;
	// lwz r31,316(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82262ccc
	if (!ctx.cr6.eq) goto loc_82262CCC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28876
	ctx.r3.s64 = ctx.r11.s64 + 28876;
	// bl 0x822b85a0
	ctx.lr = 0x82262CB8;
	sub_822B85A0(ctx, base);
	// b 0x82262d1c
	goto loc_82262D1C;
loc_82262CBC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82262CC8;
	sub_822B8740(ctx, base);
	// b 0x82262d1c
	goto loc_82262D1C;
loc_82262CCC:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82262cf8
	if (ctx.cr6.eq) goto loc_82262CF8;
	// lwz r11,2260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2260);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82262cf8
	if (ctx.cr6.eq) goto loc_82262CF8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28792
	ctx.r3.s64 = ctx.r11.s64 + 28792;
	// bl 0x822b85a0
	ctx.lr = 0x82262CF4;
	sub_822B85A0(ctx, base);
	// b 0x82262d1c
	goto loc_82262D1C;
loc_82262CF8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82262D04;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x82262d18
	if (ctx.cr6.lt) goto loc_82262D18;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82262D14;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82262D18:
	// stfs f31,2324(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2324, temp.u32);
loc_82262D1C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262D34"))) PPC_WEAK_FUNC(sub_82262D34);
PPC_FUNC_IMPL(__imp__sub_82262D34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262D38"))) PPC_WEAK_FUNC(sub_82262D38);
PPC_FUNC_IMPL(__imp__sub_82262D38) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x82218828
	ctx.lr = 0x82262D60;
	sub_82218828(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8228c608
	ctx.lr = 0x82262D70;
	sub_8228C608(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822306a8
	ctx.lr = 0x82262D80;
	sub_822306A8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82265860
	ctx.lr = 0x82262D90;
	sub_82265860(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82270de8
	ctx.lr = 0x82262DA0;
	sub_82270DE8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82237cb0
	ctx.lr = 0x82262DB0;
	sub_82237CB0(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82262e1c
	if (!cr6.eq) goto loc_82262E1C;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,3536
	ctx.r6.s64 = r11.s64 + 3536;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_82262DD0:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82262DD8:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r3,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r3.s64;
	// beq cr6,0x82262dfc
	if (cr6.eq) goto loc_82262DFC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82262dd8
	if (cr6.eq) goto loc_82262DD8;
loc_82262DFC:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82262e34
	if (cr6.eq) goto loc_82262E34;
	// addi r5,r5,12
	ctx.r5.s64 = ctx.r5.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r5,2568
	cr6.compare<uint32_t>(ctx.r5.u32, 2568, ctx.xer);
	// blt cr6,0x82262dd0
	if (cr6.lt) goto loc_82262DD0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82262E1C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82262E34:
	// rlwinm r11,r7,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r6,8
	ctx.r10.s64 = ctx.r6.s64 + 8;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + r11.u64;
	// addi r8,r6,4
	ctx.r8.s64 = ctx.r6.s64 + 4;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// stw r6,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// lwzx r5,r7,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// stw r5,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r5.u32);
	// lwzx r3,r7,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// b 0x82262e1c
	goto loc_82262E1C;
}

__attribute__((alias("__imp__sub_82262E60"))) PPC_WEAK_FUNC(sub_82262E60);
PPC_FUNC_IMPL(__imp__sub_82262E60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262e8c
	if (ctx.cr6.eq) goto loc_82262E8C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28944
	ctx.r3.s64 = ctx.r11.s64 + 28944;
	// bl 0x822b85a0
	ctx.lr = 0x82262E8C;
	sub_822B85A0(ctx, base);
loc_82262E8C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82262E98;
	sub_822BCBA0(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82262ee4
	if (ctx.cr6.eq) goto loc_82262EE4;
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82262ee4
	if (ctx.cr6.eq) goto loc_82262EE4;
	// lfs f0,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82262ef0
	if (!ctx.cr6.eq) goto loc_82262EF0;
loc_82262EE4:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,28916
	ctx.r3.s64 = ctx.r11.s64 + 28916;
	// bl 0x822b85a0
	ctx.lr = 0x82262EF0;
	sub_822B85A0(ctx, base);
loc_82262EF0:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x82262EFC;
	sub_8227B668(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82262f0c
	if (ctx.cr6.eq) goto loc_82262F0C;
	// bl 0x8228b240
	ctx.lr = 0x82262F0C;
	sub_8228B240(ctx, base);
loc_82262F0C:
	// lbz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 224);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262f20
	if (ctx.cr6.eq) goto loc_82262F20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82262F20;
	sub_822C5498(ctx, base);
loc_82262F20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262F34"))) PPC_WEAK_FUNC(sub_82262F34);
PPC_FUNC_IMPL(__imp__sub_82262F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82262F38"))) PPC_WEAK_FUNC(sub_82262F38);
PPC_FUNC_IMPL(__imp__sub_82262F38) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82262f64
	if (ctx.cr6.eq) goto loc_82262F64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,29024
	ctx.r3.s64 = ctx.r11.s64 + 29024;
	// bl 0x822b85a0
	ctx.lr = 0x82262F64;
	sub_822B85A0(ctx, base);
loc_82262F64:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82262F70;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82262F7C;
	sub_8227B6C0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82262F90"))) PPC_WEAK_FUNC(sub_82262F90);
PPC_FUNC_IMPL(__imp__sub_82262F90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82262F98;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82262FA8;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r11,11528
	ctx.r29.s64 = ctx.r11.s64 + 11528;
	// bgt cr6,0x82262ff0
	if (ctx.cr6.gt) goto loc_82262FF0;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82262fd4
	if (ctx.cr6.eq) goto loc_82262FD4;
	// bl 0x822aea28
	ctx.lr = 0x82262FCC;
	sub_822AEA28(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x82262fd8
	goto loc_82262FD8;
loc_82262FD4:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_82262FD8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,29184
	ctx.r3.s64 = ctx.r11.s64 + 29184;
	// bl 0x822eba78
	ctx.lr = 0x82262FEC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82262FF0;
	sub_822B85A0(ctx, base);
loc_82262FF0:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82263048
	if (ctx.cr6.gt) goto loc_82263048;
	// lwz r11,384(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82263048
	if (ctx.cr6.eq) goto loc_82263048;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82263020
	if (ctx.cr6.eq) goto loc_82263020;
	// bl 0x822aea28
	ctx.lr = 0x82263018;
	sub_822AEA28(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// b 0x82263024
	goto loc_82263024;
loc_82263020:
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
loc_82263024:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r7,140(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// li r3,23
	ctx.r3.s64 = 23;
	// lwz r6,384(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// addi r4,r11,29104
	ctx.r4.s64 = ctx.r11.s64 + 29104;
	// lwz r5,380(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// bl 0x8229a2d8
	ctx.lr = 0x82263040;
	sub_8229A2D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82263048:
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263058"))) PPC_WEAK_FUNC(sub_82263058);
PPC_FUNC_IMPL(__imp__sub_82263058) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82263060;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8226308c
	if (!ctx.cr6.eq) goto loc_8226308C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8226309c
	goto loc_8226309C;
loc_8226308C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82263098;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_8226309C:
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822630c0
	if (ctx.cr6.eq) goto loc_822630C0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228ae30
	ctx.lr = 0x822630B0;
	sub_8228AE30(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x822630B8;
	sub_822B83D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822630C0:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r9,140(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// lis r8,-31946
	ctx.r8.s64 = -2093613056;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// addi r7,r8,-4856
	ctx.r7.s64 = ctx.r8.s64 + -4856;
	// lwz r10,3000(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3000);
	// lhz r29,656(r7)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r7.u32 + 656);
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82263100
	if (!ctx.cr6.eq) goto loc_82263100;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,2996(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2996);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82263100
	if (!ctx.cr6.eq) goto loc_82263100;
	// lhz r11,3004(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 3004);
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82263144
	if (ctx.cr6.eq) goto loc_82263144;
loc_82263100:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c2c68
	ctx.lr = 0x82263108;
	sub_822C2C68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8226316c
	if (ctx.cr6.eq) goto loc_8226316C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r31,3008
	ctx.r5.s64 = ctx.r31.s64 + 3008;
	// bl 0x8227abd0
	ctx.lr = 0x82263120;
	sub_8227ABD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8226316c
	if (ctx.cr6.eq) goto loc_8226316C;
	// lhz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r3,r31,3004
	ctx.r3.s64 = ctx.r31.s64 + 3004;
	// stw r11,3000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3000, ctx.r11.u32);
	// stw r10,2996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2996, ctx.r10.u32);
	// bl 0x822afad8
	ctx.lr = 0x82263144;
	sub_822AFAD8(ctx, base);
loc_82263144:
	// lfs f0,3044(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3044);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,3048(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3048);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,3052(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3052);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82263164;
	sub_822B83D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8226316C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82279f68
	ctx.lr = 0x82263178;
	sub_82279F68(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b83d8
	ctx.lr = 0x82263180;
	sub_822B83D8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263188"))) PPC_WEAK_FUNC(sub_82263188);
PPC_FUNC_IMPL(__imp__sub_82263188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82263190;
	__savegprlr_21(ctx, base);
	// stfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f29.u64);
	// stfd f30,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r3.u32);
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// lhz r10,326(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 326);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822631d0
	if (!ctx.cr6.eq) goto loc_822631D0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,324(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 324);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822631e0
	goto loc_822631E0;
loc_822631D0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822631DC;
	sub_822B8740(ctx, base);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_822631E0:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822631E8;
	sub_8229CA80(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// bne cr6,0x82263200
	if (!ctx.cr6.eq) goto loc_82263200;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,22248
	ctx.r3.s64 = ctx.r11.s64 + 22248;
	// bl 0x822b8740
	ctx.lr = 0x82263200;
	sub_822B8740(ctx, base);
loc_82263200:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8225ca08
	ctx.lr = 0x82263208;
	sub_8225CA08(ctx, base);
	// sth r27,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r27.u16);
	// sth r27,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r27.u16);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82263218;
	sub_822B7F48(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// addi r29,r11,-4856
	ctx.r29.s64 = ctx.r11.s64 + -4856;
	// ble cr6,0x82263280
	if (!ctx.cr6.gt) goto loc_82263280;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc7e0
	ctx.lr = 0x82263230;
	sub_822BC7E0(ctx, base);
	// lhz r11,186(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 186);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplw cr6,r27,r11
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82263264
	if (ctx.cr6.eq) goto loc_82263264;
	// lhz r11,548(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 548);
	// cmplw cr6,r27,r11
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82263264
	if (ctx.cr6.eq) goto loc_82263264;
	// bl 0x822aea28
	ctx.lr = 0x82263250;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,22176
	ctx.r3.s64 = ctx.r11.s64 + 22176;
	// bl 0x822eba78
	ctx.lr = 0x82263260;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82263264;
	sub_822B85A0(ctx, base);
loc_82263264:
	// bl 0x822b7f48
	ctx.lr = 0x82263268;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// ble cr6,0x82263280
	if (!ctx.cr6.gt) goto loc_82263280;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc458
	ctx.lr = 0x8226327C;
	sub_822BC458(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_82263280:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc458
	ctx.lr = 0x8226328C;
	sub_822BC458(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,2
	ctx.r3.s64 = 2;
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// bl 0x822bcba0
	ctx.lr = 0x822632A0;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x822632AC;
	sub_822BCBA0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822632B4;
	sub_822BC7E0(ctx, base);
	// lwz r25,320(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82263488
	if (ctx.cr6.eq) goto loc_82263488;
	// lwz r11,612(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 612);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82263358
	if (!ctx.cr6.eq) goto loc_82263358;
	// lhz r3,222(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822632e8
	if (ctx.cr6.eq) goto loc_822632E8;
	// bl 0x822aea28
	ctx.lr = 0x822632E0;
	sub_822AEA28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x822632f0
	goto loc_822632F0;
loc_822632E8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r30,r11,8336
	ctx.r30.s64 = ctx.r11.s64 + 8336;
loc_822632F0:
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822632F8;
	sub_822AEA28(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// lfs f31,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f29.f64 = double(temp.f32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8228b4d8
	ctx.lr = 0x82263314;
	sub_8228B4D8(ctx, base);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stfd f3,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// addi r3,r10,22064
	ctx.r3.s64 = ctx.r10.s64 + 22064;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lhz r4,140(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x822eba78
	ctx.lr = 0x82263354;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82263358;
	sub_822B85A0(ctx, base);
loc_82263358:
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x82263488
	if (ctx.cr6.eq) goto loc_82263488;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8221a940
	ctx.lr = 0x8226336C;
	sub_8221A940(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821f91f0
	ctx.lr = 0x82263374;
	sub_821F91F0(ctx, base);
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82263414
	if (ctx.cr6.eq) goto loc_82263414;
	// lhz r5,72(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 72);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82263414
	if (ctx.cr6.eq) goto loc_82263414;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lhz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lfs f30,3528(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r7,r10
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x822633d4
	if (!ctx.cr6.eq) goto loc_822633D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r3,r11,2956
	ctx.r3.s64 = ctx.r11.s64 + 2956;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8225cd78
	ctx.lr = 0x822633D4;
	sub_8225CD78(ctx, base);
loc_822633D4:
	// lwz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lhz r4,72(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 72);
	// bl 0x822f6230
	ctx.lr = 0x822633FC;
	sub_822F6230(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82263414
	if (!ctx.cr6.eq) goto loc_82263414;
	// oris r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 262144;
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
loc_82263414:
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82263428
	if (!ctx.cr6.eq) goto loc_82263428;
	// bl 0x822b80d8
	ctx.lr = 0x82263424;
	sub_822B80D8(ctx, base);
	// b 0x82263430
	goto loc_82263430;
loc_82263428:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x822b8058
	ctx.lr = 0x82263430;
	sub_822B8058(ctx, base);
loc_82263430:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// bne cr6,0x82263440
	if (!ctx.cr6.eq) goto loc_82263440;
	// bl 0x822b80d8
	ctx.lr = 0x8226343C;
	sub_822B80D8(ctx, base);
	// b 0x82263448
	goto loc_82263448;
loc_82263440:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822b8350
	ctx.lr = 0x82263448;
	sub_822B8350(ctx, base);
loc_82263448:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822b8058
	ctx.lr = 0x82263450;
	sub_822B8058(ctx, base);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822b83d8
	ctx.lr = 0x82263458;
	sub_822B83D8(ctx, base);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822b83d8
	ctx.lr = 0x82263460;
	sub_822B83D8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822b8350
	ctx.lr = 0x82263468;
	sub_822B8350(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r10,r11,-18312
	ctx.r10.s64 = ctx.r11.s64 + -18312;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x82275a70
	ctx.lr = 0x82263480;
	sub_82275A70(ctx, base);
	// bl 0x822b7d00
	ctx.lr = 0x82263484;
	sub_822B7D00(ctx, base);
	// b 0x822634bc
	goto loc_822634BC;
loc_82263488:
	// lhz r7,548(r29)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r29.u32 + 548);
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// subf r4,r27,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r27.s64;
	// lhz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// rlwinm r9,r3,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82228990
	ctx.lr = 0x822634BC;
	sub_82228990(ctx, base);
loc_822634BC:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822634cc
	if (ctx.cr6.eq) goto loc_822634CC;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// beq cr6,0x822634f0
	if (ctx.cr6.eq) goto loc_822634F0;
loc_822634CC:
	// lwz r30,524(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822634f0
	if (ctx.cr6.eq) goto loc_822634F0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227ba18
	ctx.lr = 0x822634E4;
	sub_8227BA18(ctx, base);
	// addi r4,r30,64
	ctx.r4.s64 = ctx.r30.s64 + 64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822df228
	ctx.lr = 0x822634F0;
	sub_822DF228(ctx, base);
loc_822634F0:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f30,-112(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263504"))) PPC_WEAK_FUNC(sub_82263504);
PPC_FUNC_IMPL(__imp__sub_82263504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82263508"))) PPC_WEAK_FUNC(sub_82263508);
PPC_FUNC_IMPL(__imp__sub_82263508) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82263554
	if (ctx.cr6.eq) goto loc_82263554;
	// lwz r11,176(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	// addi r11,r11,39
	ctx.r11.s64 = ctx.r11.s64 + 39;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r9,8
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8, ctx.xer);
	// bne cr6,0x82263554
	if (!ctx.cr6.eq) goto loc_82263554;
	// bl 0x8221a740
	ctx.lr = 0x82263554;
	sub_8221A740(ctx, base);
loc_82263554:
	// lwz r30,532(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 532);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8226360c
	if (ctx.cr6.eq) goto loc_8226360C;
	// lhz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 72);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822635f8
	if (ctx.cr6.eq) goto loc_822635F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8225ca08
	ctx.lr = 0x82263574;
	sub_8225CA08(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lhz r9,140(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,-29428(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29428);
	// lfs f29,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,3528(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3528);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lwz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r6,r9
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x822635c8
	if (!ctx.cr6.eq) goto loc_822635C8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r5,72(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 72);
	// li r6,-1
	ctx.r6.s64 = -1;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// addi r3,r11,-2224
	ctx.r3.s64 = ctx.r11.s64 + -2224;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x8225cd78
	ctx.lr = 0x822635C8;
	sub_8225CD78(ctx, base);
loc_822635C8:
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x822635D0;
	sub_8229CA80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822635f8
	if (ctx.cr6.eq) goto loc_822635F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r4,72(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 72);
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822f6230
	ctx.lr = 0x822635F8;
	sub_822F6230(ctx, base);
loc_822635F8:
	// li r4,96
	ctx.r4.s64 = 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822ab700
	ctx.lr = 0x82263604;
	sub_822AB700(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r11.u32);
loc_8226360C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82263630"))) PPC_WEAK_FUNC(sub_82263630);
PPC_FUNC_IMPL(__imp__sub_82263630) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82263674
	if (!ctx.cr6.eq) goto loc_82263674;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82263508
	ctx.lr = 0x82263664;
	sub_82263508(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82263674:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82263680;
	sub_822B8740(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82263508
	ctx.lr = 0x82263688;
	sub_82263508(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82263698"))) PPC_WEAK_FUNC(sub_82263698);
PPC_FUNC_IMPL(__imp__sub_82263698) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x822636B0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,6
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// ble cr6,0x822636c4
	if (!ctx.cr6.gt) goto loc_822636C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15528
	ctx.r3.s64 = ctx.r11.s64 + 15528;
	// bl 0x822b85a0
	ctx.lr = 0x822636C4;
	sub_822B85A0(ctx, base);
loc_822636C4:
	// bl 0x822b7f48
	ctx.lr = 0x822636C8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,6
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// bgt cr6,0x822636dc
	if (ctx.cr6.gt) goto loc_822636DC;
	// bl 0x822b7f48
	ctx.lr = 0x822636D4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// bge cr6,0x822636e8
	if (!ctx.cr6.lt) goto loc_822636E8;
loc_822636DC:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,29256
	ctx.r3.s64 = ctx.r11.s64 + 29256;
	// bl 0x822b85a0
	ctx.lr = 0x822636E8;
	sub_822B85A0(ctx, base);
loc_822636E8:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82263188
	ctx.lr = 0x822636F4;
	sub_82263188(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82263708"))) PPC_WEAK_FUNC(sub_82263708);
PPC_FUNC_IMPL(__imp__sub_82263708) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82263710;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82263508
	ctx.lr = 0x82263720;
	sub_82263508(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lwz r29,644(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// beq cr6,0x82263758
	if (ctx.cr6.eq) goto loc_82263758;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82263748
	if (ctx.cr6.eq) goto loc_82263748;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8253f548
	ctx.lr = 0x8226373C;
	sub_8253F548(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82263780
	if (ctx.cr6.eq) goto loc_82263780;
loc_82263748:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x8229bce0
	ctx.lr = 0x82263750;
	sub_8229BCE0(ctx, base);
	// stw r3,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r3.u32);
	// b 0x82263768
	goto loc_82263768;
loc_82263758:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82263780
	if (ctx.cr6.eq) goto loc_82263780;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r11.u32);
loc_82263768:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c938
	ctx.lr = 0x82263770;
	sub_8227C938(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82263780
	if (ctx.cr6.eq) goto loc_82263780;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8229bcf0
	ctx.lr = 0x82263780;
	sub_8229BCF0(ctx, base);
loc_82263780:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263788"))) PPC_WEAK_FUNC(sub_82263788);
PPC_FUNC_IMPL(__imp__sub_82263788) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822637c0
	if (!ctx.cr6.eq) goto loc_822637C0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822637d0
	goto loc_822637D0;
loc_822637C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822637CC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822637D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc5c0
	ctx.lr = 0x822637D8;
	sub_822BC5C0(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a400
	ctx.lr = 0x822637E4;
	sub_8227A400(ctx, base);
	// lwz r11,644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8226380c
	if (ctx.cr6.eq) goto loc_8226380C;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822637F8;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,29312
	ctx.r3.s64 = ctx.r11.s64 + 29312;
	// bl 0x822eba78
	ctx.lr = 0x82263808;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8226380C;
	sub_822B85A0(ctx, base);
loc_8226380C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82263708
	ctx.lr = 0x82263818;
	sub_82263708(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226382C"))) PPC_WEAK_FUNC(sub_8226382C);
PPC_FUNC_IMPL(__imp__sub_8226382C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82263830"))) PPC_WEAK_FUNC(sub_82263830);
PPC_FUNC_IMPL(__imp__sub_82263830) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8226386c
	if (!ctx.cr6.eq) goto loc_8226386C;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,132(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8226387c
	goto loc_8226387C;
loc_8226386C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82263878;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8226387C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a400
	ctx.lr = 0x82263884;
	sub_8227A400(ctx, base);
	// lwz r11,644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822638ac
	if (ctx.cr6.eq) goto loc_822638AC;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82263898;
	sub_822AEA28(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,29312
	ctx.r3.s64 = ctx.r11.s64 + 29312;
	// bl 0x822eba78
	ctx.lr = 0x822638A8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822638AC;
	sub_822B85A0(ctx, base);
loc_822638AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82263508
	ctx.lr = 0x822638B4;
	sub_82263508(ctx, base);
	// lwz r30,644(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 644);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822638d8
	if (ctx.cr6.eq) goto loc_822638D8;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 644, ctx.r11.u32);
	// bl 0x8227c938
	ctx.lr = 0x822638D0;
	sub_8227C938(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8229bcf0
	ctx.lr = 0x822638D8;
	sub_8229BCF0(ctx, base);
loc_822638D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822638F0"))) PPC_WEAK_FUNC(sub_822638F0);
PPC_FUNC_IMPL(__imp__sub_822638F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f0,-9124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f2,f0
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f0.f64));
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r7,6
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 6, ctx.xer);
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f12,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bne cr6,0x822639cc
	if (!ctx.cr6.eq) goto loc_822639CC;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822639d4
	if (!ctx.cr6.gt) goto loc_822639D4;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// extsw r7,r11
	ctx.r7.s64 = ctx.r11.s32;
	// addi r6,r10,25224
	ctx.r6.s64 = ctx.r10.s64 + 25224;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r10,56(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 56);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// fdivs f6,f0,f8
	ctx.f6.f64 = double(float(ctx.f0.f64 / ctx.f8.f64));
	// lfs f12,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f11,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f9,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f4,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f7,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f12,f7,f5
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f0,f2,f1
	ctx.f0.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// fsubs f13,f4,f3
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// fmuls f9,f12,f6
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// stfs f9,24(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fmuls f11,f0,f6
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f6.f64));
	// stfs f11,32(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// fmuls f10,f13,f6
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// stfs f10,28(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stw r5,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r5.u32);
	// b 0x82263ad8
	goto loc_82263AD8;
loc_822639CC:
	// cmpwi cr6,r7,3
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 3, ctx.xer);
	// bne cr6,0x82263a88
	if (!ctx.cr6.eq) goto loc_82263A88;
loc_822639D4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f3,f13
	ctx.cr6.compare(ctx.f3.f64, ctx.f13.f64);
	// ble cr6,0x82263a88
	if (!ctx.cr6.gt) goto loc_82263A88;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// fmuls f0,f3,f0
	ctx.f0.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// li r8,8
	ctx.r8.s64 = 8;
	// addi r7,r11,25224
	ctx.r7.s64 = ctx.r11.s64 + 25224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,56(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 56);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.f13.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lfs f12,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f11,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f10,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f7,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f9,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f1,f9,f8
	ctx.f1.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// fsubs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f2,f7,f6
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82263A54;
	sub_822DB948(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// li r6,7
	ctx.r6.s64 = 7;
	// lfs f11,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f10,f13,f31
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f31.f64));
	// stfs f10,28(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f9,32(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r6,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r6.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82263ad8
	goto loc_82263AD8;
loc_82263A88:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// cmpwi cr6,r7,5
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 5, ctx.xer);
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// bne cr6,0x82263aac
	if (!ctx.cr6.eq) goto loc_82263AAC;
	// addi r5,r31,12
	ctx.r5.s64 = ctx.r31.s64 + 12;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82263AA8;
	sub_8214B5C8(ctx, base);
	// b 0x82263ac4
	goto loc_82263AC4;
loc_82263AAC:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,16(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,20(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
loc_82263AC4:
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82263AD8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82263AF4"))) PPC_WEAK_FUNC(sub_82263AF4);
PPC_FUNC_IMPL(__imp__sub_82263AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82263AF8"))) PPC_WEAK_FUNC(sub_82263AF8);
PPC_FUNC_IMPL(__imp__sub_82263AF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82263B00;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r30,r31,12
	ctx.r30.s64 = ctx.r31.s64 + 12;
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r27,r10,-4856
	ctx.r27.s64 = ctx.r10.s64 + -4856;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82263b9c
	if (ctx.cr6.eq) goto loc_82263B9C;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r9,56(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x82263b9c
	if (ctx.cr6.gt) goto loc_82263B9C;
	// addi r28,r31,284
	ctx.r28.s64 = ctx.r31.s64 + 284;
	// lfs f3,408(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	ctx.f3.f64 = double(temp.f32);
	// addi r10,r31,456
	ctx.r10.s64 = ctx.r31.s64 + 456;
	// lfs f2,424(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	ctx.f2.f64 = double(temp.f32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f1,416(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	ctx.f1.f64 = double(temp.f32);
	// addi r9,r31,444
	ctx.r9.s64 = ctx.r31.s64 + 444;
	// addi r8,r31,432
	ctx.r8.s64 = ctx.r31.s64 + 432;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822638f0
	ctx.lr = 0x82263B68;
	sub_822638F0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwz r4,56(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82263B7C;
	sub_8214B5C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82263B84;
	sub_822C5498(ctx, base);
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82263b9c
	if (ctx.cr6.eq) goto loc_82263B9C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,178(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 178);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x82263B9C;
	sub_82275A88(ctx, base);
loc_82263B9C:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// addi r28,r31,48
	ctx.r28.s64 = ctx.r31.s64 + 48;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82263c44
	if (ctx.cr6.eq) goto loc_82263C44;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// lwz r9,56(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x82263c44
	if (ctx.cr6.gt) goto loc_82263C44;
	// addi r30,r31,296
	ctx.r30.s64 = ctx.r31.s64 + 296;
	// lfs f3,412(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	ctx.f3.f64 = double(temp.f32);
	// addi r10,r31,492
	ctx.r10.s64 = ctx.r31.s64 + 492;
	// lfs f2,428(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	ctx.f2.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,420(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	ctx.f1.f64 = double(temp.f32);
	// addi r9,r31,480
	ctx.r9.s64 = ctx.r31.s64 + 480;
	// addi r8,r31,468
	ctx.r8.s64 = ctx.r31.s64 + 468;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822638f0
	ctx.lr = 0x82263BEC;
	sub_822638F0(ctx, base);
	// lwz r4,56(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82263C00;
	sub_8214B5C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82263C08;
	sub_822C5498(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x82263c44
	if (ctx.cr6.eq) goto loc_82263C44;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82124ff8
	ctx.lr = 0x82263C18;
	sub_82124FF8(ctx, base);
	// stfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f1,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822ddc58
	ctx.lr = 0x82263C24;
	sub_822DDC58(ctx, base);
	// stfs f1,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 300, temp.u32);
	// lfs f1,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82124ff8
	ctx.lr = 0x82263C30;
	sub_82124FF8(ctx, base);
	// stfs f1,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lhz r4,212(r27)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r27.u32 + 212);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x82263C44;
	sub_82275A88(ctx, base);
loc_82263C44:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263C4C"))) PPC_WEAK_FUNC(sub_82263C4C);
PPC_FUNC_IMPL(__imp__sub_82263C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82263C50"))) PPC_WEAK_FUNC(sub_82263C50);
PPC_FUNC_IMPL(__imp__sub_82263C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82263C58;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa8
	ctx.lr = 0x82263C60;
	__savefpr_28(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// fmr f31,f2
	ctx.f31.f64 = ctx.f2.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f3
	ctx.f30.f64 = ctx.f3.f64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lfs f0,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r29,r11,25224
	ctx.r29.s64 = ctx.r11.s64 + 25224;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f11,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f9,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f0,f11,f10
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// fsubs f13,f9,f8
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// beq cr6,0x82263ce0
	if (ctx.cr6.eq) goto loc_82263CE0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,56(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// bl 0x8214b5c8
	ctx.lr = 0x82263CD4;
	sub_8214B5C8(ctx, base);
	// lfs f13,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
loc_82263CE0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f28,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bne cr6,0x82263da0
	if (!ctx.cr6.eq) goto loc_82263DA0;
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bne cr6,0x82263da0
	if (!ctx.cr6.eq) goto loc_82263DA0;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r10,56(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// lwz r8,308(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r11,332(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f11,-9124(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9124);
	ctx.f11.f64 = double(temp.f32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// fmuls f10,f29,f11
	ctx.f10.f64 = double(float(ctx.f29.f64 * ctx.f11.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// li r12,8
	ctx.r12.s64 = 8;
	// stfiwx f9,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f9.u32);
	// stfs f29,0(r26)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f28,0(r8)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f8,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,0(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f7,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,4(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f6,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,8(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,12(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f4,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,16(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f3,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,20(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// extsw r4,r6
	ctx.r4.s64 = ctx.r6.s32;
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f2,80(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// frsp f10,f1
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fdivs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fmuls f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fmuls f7,f0,f9
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f9.f64));
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// fmuls f6,f13,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// stfs f6,32(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r7,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r7.u32);
	// b 0x82263fdc
	goto loc_82263FDC;
loc_82263DA0:
	// fmuls f11,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fsubs f10,f29,f31
	ctx.f10.f64 = double(float(ctx.f29.f64 - ctx.f31.f64));
	// lwz r25,308(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// fmsubs f9,f29,f0,f31
	ctx.f9.f64 = double(float(ctx.f29.f64 * ctx.f0.f64 - ctx.f31.f64));
	// fmadds f8,f13,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fsubs f7,f10,f30
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f30.f64));
	// stfs f7,0(r26)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f30,0(r25)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
	// fsubs f6,f9,f30
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f30.f64));
	// fmadds f5,f12,f12,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f8.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fmuls f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// fdivs f2,f3,f6
	ctx.f2.f64 = double(float(ctx.f3.f64 / ctx.f6.f64));
	// stfs f2,0(r27)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// bl 0x822db9e8
	ctx.lr = 0x82263DEC;
	sub_822DB9E8(ctx, base);
	// lfs f1,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lwz r27,316(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f1
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f1.f64));
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f0,f11,f1
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// beq cr6,0x82263e94
	if (ctx.cr6.eq) goto loc_82263E94;
	// lfs f11,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// fmuls f11,f31,f11
	ctx.f11.f64 = double(float(ctx.f31.f64 * ctx.f11.f64));
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// li r12,8
	ctx.r12.s64 = 8;
	// stfiwx f10,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f10.u32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,12(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,16(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,20(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82263E84;
	sub_8214B5C8(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82263f8c
	goto loc_82263F8C;
loc_82263E94:
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r27)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,4(r27)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r27.u32 + 4, temp.u32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,8(r27)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r27.u32 + 8, temp.u32);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// lfs f8,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f8,f28
	ctx.cr6.compare(ctx.f8.f64, ctx.f28.f64);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// beq cr6,0x82263f4c
	if (ctx.cr6.eq) goto loc_82263F4C;
	// lfs f10,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// li r9,3
	ctx.r9.s64 = 3;
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fctiwz f8,f9
	ctx.f8.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// li r12,8
	ctx.r12.s64 = 8;
	// stfiwx f8,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f8.u32);
	// lfs f7,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,12(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,16(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,20(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfs f2,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f10,f2,f12
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfd f4,80(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f9,f13,f2
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// stfs f9,108(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f8,f0,f2
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f2.f64));
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// frsp f1,f3
	ctx.f1.f64 = double(float(ctx.f3.f64));
	// fdivs f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 / ctx.f1.f64));
	// fmuls f10,f10,f11
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f10,24(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// fmuls f9,f9,f11
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfs f9,28(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// fmuls f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// stfs f8,32(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// b 0x82263f8c
	goto loc_82263F8C;
loc_82263F4C:
	// lfs f10,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// li r9,8
	ctx.r9.s64 = 8;
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// li r8,7
	ctx.r8.s64 = 7;
	// fctiwz f8,f9
	ctx.f8.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfiwx f8,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.f8.u32);
	// lfs f7,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,12(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,16(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f5,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,20(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stfs f12,24(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f0,32(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
loc_82263F8C:
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lfs f11,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,332(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// fmadds f9,f11,f12,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f10.f64));
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f9,0(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f8,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f13,f11,f8
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f11.f64 + ctx.f8.f64));
	// stfs f7,4(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f6,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f0,f11,f6
	ctx.f5.f64 = double(float(ctx.f0.f64 * ctx.f11.f64 + ctx.f6.f64));
	// stfs f5,8(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f4,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,0(r10)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f3,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,4(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f2,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,8(r10)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82263FDC:
	// lwz r4,56(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// bl 0x8214b5c8
	ctx.lr = 0x82263FE4;
	sub_8214B5C8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x82263FF0;
	__restfpr_28(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82263FF4"))) PPC_WEAK_FUNC(sub_82263FF4);
PPC_FUNC_IMPL(__imp__sub_82263FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82263FF8"))) PPC_WEAK_FUNC(sub_82263FF8);
PPC_FUNC_IMPL(__imp__sub_82263FF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82264000;
	__savegprlr_26(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x82264030
	if (!ctx.cr6.eq) goto loc_82264030;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82264034
	goto loc_82264034;
loc_82264030:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82264034:
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r26,r11,25224
	ctx.r26.s64 = ctx.r11.s64 + 25224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// lwz r4,56(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// bl 0x8214b5c8
	ctx.lr = 0x82264058;
	sub_8214B5C8(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,56(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82264068;
	sub_8214B5C8(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,12(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// stfs f13,16(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// stfs f12,20(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// lfs f11,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f10,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f9,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f1,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82174f30
	ctx.lr = 0x822640A0;
	sub_82174F30(ctx, base);
	// sth r3,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r3.u16);
	// lfs f1,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82174f30
	ctx.lr = 0x822640AC;
	sub_82174F30(ctx, base);
	// sth r3,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r3.u16);
	// lfs f1,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82174f30
	ctx.lr = 0x822640B8;
	sub_82174F30(ctx, base);
	// sth r3,8(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8, ctx.r3.u16);
	// lfs f8,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// li r11,8
	ctx.r11.s64 = 8;
	// stfs f8,24(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,28(r30)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,32(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// lfs f5,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,24(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f4,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,28(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f3,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,32(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264100"))) PPC_WEAK_FUNC(sub_82264100);
PPC_FUNC_IMPL(__imp__sub_82264100) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82264108;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aa8
	ctx.lr = 0x82264110;
	__savefpr_28(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82264154
	if (ctx.cr6.eq) goto loc_82264154;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,56(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// bl 0x8214b5c8
	ctx.lr = 0x82264154;
	sub_8214B5C8(ctx, base);
loc_82264154:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bne cr6,0x822641f4
	if (!ctx.cr6.eq) goto loc_822641F4;
	// fcmpu cr6,f29,f31
	ctx.cr6.compare(ctx.f29.f64, ctx.f31.f64);
	// bne cr6,0x822641f4
	if (!ctx.cr6.eq) goto loc_822641F4;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// lwz r9,324(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// li r8,3
	ctx.r8.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// fmuls f0,f28,f0
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,8
	ctx.r12.s64 = 8;
	// stfiwx f13,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f13.u32);
	// stfs f28,0(r26)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f31,0(r9)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f10,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,32(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// lwz r4,56(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// bl 0x8214b5c8
	ctx.lr = 0x822641E0;
	sub_8214B5C8(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// lwz r5,348(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82264438
	goto loc_82264438;
loc_822641F4:
	// fsubs f0,f28,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 - ctx.f30.f64));
	// lwz r25,324(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fcmpu cr6,f30,f31
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// li r24,7
	ctx.r24.s64 = 7;
	// addi r11,r11,-9124
	ctx.r11.s64 = ctx.r11.s64 + -9124;
	// fsubs f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f29.f64));
	// stfs f13,0(r26)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// stfs f29,0(r25)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f10
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f8,f12,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f9.f64));
	// lfs f29,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f29.f64 = double(temp.f32);
	// fmadds f7,f11,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f8.f64));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// stfs f6,0(r27)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lwz r27,332(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// beq cr6,0x822642b0
	if (ctx.cr6.eq) goto loc_822642B0;
	// fmuls f0,f30,f29
	ctx.f0.f64 = double(float(ctx.f30.f64 * ctx.f29.f64));
	// lwz r10,56(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,8
	ctx.r12.s64 = 8;
	// stfiwx f13,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f13.u32);
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f10,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f9,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,32(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,56(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x822642AC;
	sub_8214B5C8(ctx, base);
	// b 0x82264370
	goto loc_82264370;
loc_822642B0:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stfs f0,0(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 4, temp.u32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r27.u32 + 8, temp.u32);
	// lwz r10,56(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// lfs f11,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f31
	ctx.cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// beq cr6,0x8226432c
	if (ctx.cr6.eq) goto loc_8226432C;
	// lfs f0,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r8,3
	ctx.r8.s64 = 3;
	// fmuls f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f12,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.f12.u32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f9,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,32(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// b 0x82264370
	goto loc_82264370;
loc_8226432C:
	// lfs f0,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f29.f64));
	// fctiwz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f12,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.f12.u32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f9,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,32(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r24,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r24.u32);
loc_82264370:
	// lwz r11,340(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 340);
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f13,f0,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f10,f0,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f9.f64));
	// stfs f8,4(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f7,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f0,f0,f6,f7
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f6.f64 + ctx.f7.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f13,0(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// beq cr6,0x82264414
	if (ctx.cr6.eq) goto loc_82264414;
	// fmuls f13,f13,f29
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f29.f64));
	// lwz r10,56(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// fmr f12,f11
	ctx.f12.f64 = ctx.f11.f64;
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmr f11,f8
	ctx.f11.f64 = ctx.f8.f64;
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lwz r5,348(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f9,124(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fctiwz f7,f13
	ctx.f7.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// bl 0x8214b5c8
	ctx.lr = 0x82264410;
	sub_8214B5C8(ctx, base);
	// b 0x82264430
	goto loc_82264430;
loc_82264414:
	// lwz r10,348(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82264430:
	// lwz r4,56(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82264438:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214b5c8
	ctx.lr = 0x82264440;
	sub_8214B5C8(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8af4
	ctx.lr = 0x8226444C;
	__restfpr_28(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264450"))) PPC_WEAK_FUNC(sub_82264450);
PPC_FUNC_IMPL(__imp__sub_82264450) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822c1fa8
	ctx.lr = 0x82264468;
	sub_822C1FA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822644c4
	if (!ctx.cr6.eq) goto loc_822644C4;
	// lfs f3,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f2,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r11,29800
	ctx.r4.s64 = ctx.r11.s64 + 29800;
	// stfd f3,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a378
	ctx.lr = 0x822644A8;
	sub_8229A378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x822644B0;
	sub_8227C8F0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822644C4:
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r11,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r11.u8);
	// stb r9,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r9.u8);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lfs f11,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f9,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lwz r8,256(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r7,360(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r6,r7,2048
	ctx.r6.u64 = ctx.r7.u64 | 2048;
	// stw r6,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r6.u32);
	// cmpwi cr6,r8,-1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, -1, ctx.xer);
	// bne cr6,0x82264534
	if (!ctx.cr6.eq) goto loc_82264534;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82264534:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8226453C;
	sub_822C5498(ctx, base);
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82264558
	if (ctx.cr6.eq) goto loc_82264558;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r10,r11,768
	ctx.r10.u64 = ctx.r11.u64 | 768;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
loc_82264558:
	// lis r11,-32043
	ctx.r11.s64 = -2099970048;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,24112
	ctx.r3.s64 = ctx.r11.s64 + 24112;
	// bl 0x8227b908
	ctx.lr = 0x82264568;
	sub_8227B908(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226457C"))) PPC_WEAK_FUNC(sub_8226457C);
PPC_FUNC_IMPL(__imp__sub_8226457C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82264580"))) PPC_WEAK_FUNC(sub_82264580);
PPC_FUNC_IMPL(__imp__sub_82264580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227c938
	ctx.lr = 0x82264598;
	sub_8227C938(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r11,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r11.u8);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// li r8,8320
	ctx.r8.s64 = 8320;
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lfs f11,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f9,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lwz r6,360(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lbz r7,226(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// ori r4,r7,4
	ctx.r4.u64 = ctx.r7.u64 | 4;
	// ori r5,r6,2048
	ctx.r5.u64 = ctx.r6.u64 | 2048;
	// stw r8,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r8.u32);
	// stb r4,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r4.u8);
	// stw r5,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r5.u32);
	// bl 0x822c5498
	ctx.lr = 0x82264610;
	sub_822C5498(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r3,13
	ctx.r3.s64 = 13;
	// ori r10,r11,8192
	ctx.r10.u64 = ctx.r11.u64 | 8192;
	// stb r3,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r3.u8);
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82264638"))) PPC_WEAK_FUNC(sub_82264638);
PPC_FUNC_IMPL(__imp__sub_82264638) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,12
	ctx.r10.s64 = 12;
	// li r9,6
	ctx.r9.s64 = 6;
	// stb r11,226(r3)
	PPC_STORE_U8(ctx.r3.u32 + 226, ctx.r11.u8);
	// stb r10,345(r3)
	PPC_STORE_U8(ctx.r3.u32 + 345, ctx.r10.u8);
	// stb r9,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// lfs f0,284(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lfs f13,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// lfs f12,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// lfs f11,296(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// lfs f10,300(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// lfs f9,304(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// lwz r8,360(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// ori r7,r8,2048
	ctx.r7.u64 = ctx.r8.u64 | 2048;
	// stw r7,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r7.u32);
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
	// b 0x822c5498
	sub_822C5498(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8226469C"))) PPC_WEAK_FUNC(sub_8226469C);
PPC_FUNC_IMPL(__imp__sub_8226469C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822646A0"))) PPC_WEAK_FUNC(sub_822646A0);
PPC_FUNC_IMPL(__imp__sub_822646A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r11,152(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822646d8
	if (ctx.cr6.eq) goto loc_822646D8;
	// bl 0x82264450
	ctx.lr = 0x822646C4;
	sub_82264450(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822646D8:
	// bl 0x822c2030
	ctx.lr = 0x822646DC;
	sub_822C2030(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82264738
	if (!ctx.cr6.eq) goto loc_82264738;
	// lfs f3,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f2,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r11,29880
	ctx.r4.s64 = ctx.r11.s64 + 29880;
	// stfd f3,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f3.u64);
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// stfd f2,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f2.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a378
	ctx.lr = 0x8226471C;
	sub_8229A378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82264724;
	sub_8227C8F0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82264738:
	// li r10,6
	ctx.r10.s64 = 6;
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r9.u8);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r11,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lfs f11,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f10,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f9,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lwz r6,360(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// lbz r7,226(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 226);
	// ori r4,r7,4
	ctx.r4.u64 = ctx.r7.u64 | 4;
	// ori r5,r6,2048
	ctx.r5.u64 = ctx.r6.u64 | 2048;
	// stw r8,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r8.u32);
	// stb r4,226(r31)
	PPC_STORE_U8(ctx.r31.u32 + 226, ctx.r4.u8);
	// stw r5,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r5.u32);
	// bl 0x822c5498
	ctx.lr = 0x822647B0;
	sub_822C5498(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822647C4"))) PPC_WEAK_FUNC(sub_822647C4);
PPC_FUNC_IMPL(__imp__sub_822647C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822647C8"))) PPC_WEAK_FUNC(sub_822647C8);
PPC_FUNC_IMPL(__imp__sub_822647C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822647D0;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x822bc6d8
	ctx.lr = 0x822647EC;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bgt cr6,0x82264810
	if (ctx.cr6.gt) goto loc_82264810;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r4,r11,30064
	ctx.r4.s64 = ctx.r11.s64 + 30064;
	// bl 0x822b86d8
	ctx.lr = 0x82264810;
	sub_822B86D8(ctx, base);
loc_82264810:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8816(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82264828
	if (!ctx.cr6.lt) goto loc_82264828;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
loc_82264828:
	// bl 0x822b7f48
	ctx.lr = 0x8226482C;
	sub_822B7F48(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// ble cr6,0x8226488c
	if (!ctx.cr6.gt) goto loc_8226488C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82264840;
	sub_822BC6D8(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fcmpu cr6,f1,f31
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x8226485c
	if (!ctx.cr6.lt) goto loc_8226485C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r4,r11,30032
	ctx.r4.s64 = ctx.r11.s64 + 30032;
	// bl 0x822b86d8
	ctx.lr = 0x8226485C;
	sub_822B86D8(ctx, base);
loc_8226485C:
	// cmpwi cr6,r28,3
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 3, ctx.xer);
	// ble cr6,0x82264890
	if (!ctx.cr6.gt) goto loc_82264890;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x8226486C;
	sub_822BC6D8(ctx, base);
	// stfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// fcmpu cr6,f1,f31
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x82264894
	if (!ctx.cr6.lt) goto loc_82264894;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r4,r11,30000
	ctx.r4.s64 = ctx.r11.s64 + 30000;
	// bl 0x822b86d8
	ctx.lr = 0x82264888;
	sub_822B86D8(ctx, base);
	// b 0x82264894
	goto loc_82264894;
loc_8226488C:
	// stfs f31,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82264890:
	// stfs f31,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
loc_82264894:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	ctx.cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x822648dc
	if (!ctx.cr6.gt) goto loc_822648DC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,29996(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 29996);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x822648d8
	if (!ctx.cr6.gt) goto loc_822648D8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,29940
	ctx.r3.s64 = ctx.r11.s64 + 29940;
	// bl 0x822b85a0
	ctx.lr = 0x822648CC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822648D8:
	// stfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
loc_822648DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822648E8"))) PPC_WEAK_FUNC(sub_822648E8);
PPC_FUNC_IMPL(__imp__sub_822648E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82264978
	if (!ctx.cr6.eq) goto loc_82264978;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,116(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82264988
	if (ctx.cr6.eq) goto loc_82264988;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264988
	if (ctx.cr6.eq) goto loc_82264988;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264988
	if (ctx.cr6.eq) goto loc_82264988;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264988
	if (ctx.cr6.eq) goto loc_82264988;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82264988
	if (ctx.cr6.eq) goto loc_82264988;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82264970;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82264974;
	sub_822B8740(ctx, base);
	// b 0x82264988
	goto loc_82264988;
loc_82264978:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82264984;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82264988:
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r4,r31,36
	ctx.r4.s64 = ctx.r31.s64 + 36;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,32(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x822649B4;
	sub_822BCBA0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822649C8"))) PPC_WEAK_FUNC(sub_822649C8);
PPC_FUNC_IMPL(__imp__sub_822649C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82264a58
	if (!ctx.cr6.eq) goto loc_82264A58;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,196(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82264a68
	if (ctx.cr6.eq) goto loc_82264A68;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264a68
	if (ctx.cr6.eq) goto loc_82264A68;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264a68
	if (ctx.cr6.eq) goto loc_82264A68;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264a68
	if (ctx.cr6.eq) goto loc_82264A68;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82264a68
	if (ctx.cr6.eq) goto loc_82264A68;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82264A50;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82264A54;
	sub_822B8740(ctx, base);
	// b 0x82264a68
	goto loc_82264A68;
loc_82264A58:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82264A64;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82264A68:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82264A74;
	sub_822BCBA0(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822647c8
	ctx.lr = 0x82264A84;
	sub_822647C8(ctx, base);
	// addi r8,r31,444
	ctx.r8.s64 = ctx.r31.s64 + 444;
	// addi r11,r31,456
	ctx.r11.s64 = ctx.r31.s64 + 456;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r31,432
	ctx.r7.s64 = ctx.r31.s64 + 432;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// addi r6,r31,408
	ctx.r6.s64 = ctx.r31.s64 + 408;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r31,424
	ctx.r10.s64 = ctx.r31.s64 + 424;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r31,416
	ctx.r9.s64 = ctx.r31.s64 + 416;
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f1,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// bl 0x82263c50
	ctx.lr = 0x82264AE0;
	sub_82263C50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82264AE8;
	sub_822C5498(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82264AFC"))) PPC_WEAK_FUNC(sub_82264AFC);
PPC_FUNC_IMPL(__imp__sub_82264AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82264B00"))) PPC_WEAK_FUNC(sub_82264B00);
PPC_FUNC_IMPL(__imp__sub_82264B00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82264b90
	if (!ctx.cr6.eq) goto loc_82264B90;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,148(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82264ba0
	if (ctx.cr6.eq) goto loc_82264BA0;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ba0
	if (ctx.cr6.eq) goto loc_82264BA0;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ba0
	if (ctx.cr6.eq) goto loc_82264BA0;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ba0
	if (ctx.cr6.eq) goto loc_82264BA0;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82264ba0
	if (ctx.cr6.eq) goto loc_82264BA0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82264B88;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82264B8C;
	sub_822B8740(ctx, base);
	// b 0x82264ba0
	goto loc_82264BA0;
loc_82264B90:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82264B9C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82264BA0:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82264BAC;
	sub_822BCBA0(ctx, base);
	// lfs f1,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,32640
	ctx.r11.s64 = 2139095040;
	// lfs f3,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// lfs f2,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82264bf8
	if (ctx.cr6.eq) goto loc_82264BF8;
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x82264bf8
	if (ctx.cr6.eq) goto loc_82264BF8;
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r9,r10,0,1,8
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x7F800000;
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82264c20
	if (!ctx.cr6.eq) goto loc_82264C20;
loc_82264BF8:
	// stfd f3,40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30180
	ctx.r3.s64 = ctx.r11.s64 + 30180;
	// bl 0x822eba78
	ctx.lr = 0x82264C1C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82264C20;
	sub_822B85A0(ctx, base);
loc_82264C20:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82264C28;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lfs f12,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// li r8,8
	ctx.r8.s64 = 8;
	// lfs f0,-9124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// li r7,5
	ctx.r7.s64 = 5;
	// fmuls f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// addi r5,r31,284
	ctx.r5.s64 = ctx.r31.s64 + 284;
	// lwz r4,56(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stw r4,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r4.u32);
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfiwx f9,r3,r8
	PPC_STORE_U32(ctx.r3.u32 + ctx.r8.u32, ctx.f9.u32);
	// lfs f8,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,24(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f7,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,28(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f6,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,32(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f12,40(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f11,44(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stw r7,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r7.u32);
	// bl 0x8214b5c8
	ctx.lr = 0x82264C94;
	sub_8214B5C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82264C9C;
	sub_822C5498(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82264CB0"))) PPC_WEAK_FUNC(sub_82264CB0);
PPC_FUNC_IMPL(__imp__sub_82264CB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82264d4c
	if (!ctx.cr6.eq) goto loc_82264D4C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,212(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82264d5c
	if (ctx.cr6.eq) goto loc_82264D5C;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264d5c
	if (ctx.cr6.eq) goto loc_82264D5C;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264d5c
	if (ctx.cr6.eq) goto loc_82264D5C;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264d5c
	if (ctx.cr6.eq) goto loc_82264D5C;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82264d5c
	if (ctx.cr6.eq) goto loc_82264D5C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82264D44;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82264D48;
	sub_822B8740(ctx, base);
	// b 0x82264d5c
	goto loc_82264D5C;
loc_82264D4C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82264D58;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82264D5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82264D64;
	sub_822BC6D8(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822647c8
	ctx.lr = 0x82264D78;
	sub_822647C8(ctx, base);
	// addi r11,r31,456
	ctx.r11.s64 = ctx.r31.s64 + 456;
	// addi r10,r31,444
	ctx.r10.s64 = ctx.r31.s64 + 444;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r9,r31,432
	ctx.r9.s64 = ctx.r31.s64 + 432;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r31,408
	ctx.r8.s64 = ctx.r31.s64 + 408;
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r31,424
	ctx.r10.s64 = ctx.r31.s64 + 424;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r9,r31,416
	ctx.r9.s64 = ctx.r31.s64 + 416;
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lfsx f11,r11,r7
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// fadds f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f31.f64));
	// fmr f9,f0
	ctx.f9.f64 = ctx.f0.f64;
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// fmr f8,f13
	ctx.f8.f64 = ctx.f13.f64;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// fmr f7,f12
	ctx.f7.f64 = ctx.f12.f64;
	// lfs f1,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// stfs f9,144(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r6,r31,284
	ctx.r6.s64 = ctx.r31.s64 + 284;
	// stfs f8,148(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f7,152(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfsx f10,r11,r7
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// bl 0x82263c50
	ctx.lr = 0x82264E04;
	sub_82263C50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82264E0C;
	sub_822C5498(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82264E28"))) PPC_WEAK_FUNC(sub_82264E28);
PPC_FUNC_IMPL(__imp__sub_82264E28) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82264cb0
	sub_82264CB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264E30"))) PPC_WEAK_FUNC(sub_82264E30);
PPC_FUNC_IMPL(__imp__sub_82264E30) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82264cb0
	sub_82264CB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264E38"))) PPC_WEAK_FUNC(sub_82264E38);
PPC_FUNC_IMPL(__imp__sub_82264E38) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82264cb0
	sub_82264CB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264E40"))) PPC_WEAK_FUNC(sub_82264E40);
PPC_FUNC_IMPL(__imp__sub_82264E40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82264E48;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa8
	ctx.lr = 0x82264E50;
	__savefpr_28(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r3.u32);
	// lhz r10,278(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 278);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82264ed4
	if (!ctx.cr6.eq) goto loc_82264ED4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,276(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 276);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82264ee4
	if (ctx.cr6.eq) goto loc_82264EE4;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ee4
	if (ctx.cr6.eq) goto loc_82264EE4;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ee4
	if (ctx.cr6.eq) goto loc_82264EE4;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82264ee4
	if (ctx.cr6.eq) goto loc_82264EE4;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82264ee4
	if (ctx.cr6.eq) goto loc_82264EE4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82264ECC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82264ED0;
	sub_822B8740(ctx, base);
	// b 0x82264ee4
	goto loc_82264EE4;
loc_82264ED4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82264EE0;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82264EE4:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82264EF0;
	sub_822BCBA0(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822647c8
	ctx.lr = 0x82264F00;
	sub_822647C8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r28,r30,296
	ctx.r28.s64 = ctx.r30.s64 + 296;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f29,2420(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f29.f64 = double(temp.f32);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lfs f30,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f31.f64 = double(temp.f32);
loc_82264F24:
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r11
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f28,f12,f31
	ctx.f28.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fadds f1,f28,f30
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82264F40;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// fsubs f9,f28,f11
	ctx.f9.f64 = double(float(ctx.f28.f64 - ctx.f11.f64));
	// fmuls f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f29.f64));
	// fadds f7,f8,f10
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfsx f7,r31,r10
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, temp.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r31,12
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 12, ctx.xer);
	// blt cr6,0x82264f24
	if (ctx.cr6.lt) goto loc_82264F24;
	// addi r11,r30,492
	ctx.r11.s64 = ctx.r30.s64 + 492;
	// lfs f0,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r30,480
	ctx.r7.s64 = ctx.r30.s64 + 480;
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r30,468
	ctx.r6.s64 = ctx.r30.s64 + 468;
	// lfs f12,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r30,412
	ctx.r5.s64 = ctx.r30.s64 + 412;
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// addi r10,r30,428
	ctx.r10.s64 = ctx.r30.s64 + 428;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// addi r9,r30,420
	ctx.r9.s64 = ctx.r30.s64 + 420;
	// lfs f1,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r3,r30,48
	ctx.r3.s64 = ctx.r30.s64 + 48;
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// bl 0x82263c50
	ctx.lr = 0x82264FC8;
	sub_82263C50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822c5498
	ctx.lr = 0x82264FD0;
	sub_822C5498(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af4
	ctx.lr = 0x82264FDC;
	__restfpr_28(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82264FE0"))) PPC_WEAK_FUNC(sub_82264FE0);
PPC_FUNC_IMPL(__imp__sub_82264FE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8226507c
	if (!ctx.cr6.eq) goto loc_8226507C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,212(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8226508c
	if (ctx.cr6.eq) goto loc_8226508C;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8226508c
	if (ctx.cr6.eq) goto loc_8226508C;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8226508c
	if (ctx.cr6.eq) goto loc_8226508C;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8226508c
	if (ctx.cr6.eq) goto loc_8226508C;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8226508c
	if (ctx.cr6.eq) goto loc_8226508C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82265074;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82265078;
	sub_822B8740(ctx, base);
	// b 0x8226508c
	goto loc_8226508C;
loc_8226507C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82265088;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8226508C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82265094;
	sub_822BC6D8(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822647c8
	ctx.lr = 0x822650A8;
	sub_822647C8(ctx, base);
	// addi r11,r31,492
	ctx.r11.s64 = ctx.r31.s64 + 492;
	// addi r10,r31,480
	ctx.r10.s64 = ctx.r31.s64 + 480;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r9,r31,468
	ctx.r9.s64 = ctx.r31.s64 + 468;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lfs f0,296(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r31,412
	ctx.r8.s64 = ctx.r31.s64 + 412;
	// lfs f13,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r31,428
	ctx.r10.s64 = ctx.r31.s64 + 428;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r9,r31,420
	ctx.r9.s64 = ctx.r31.s64 + 420;
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lfsx f11,r11,r7
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// fadds f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f31.f64));
	// fmr f9,f0
	ctx.f9.f64 = ctx.f0.f64;
	// lfs f3,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// fmr f8,f13
	ctx.f8.f64 = ctx.f13.f64;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// fmr f7,f12
	ctx.f7.f64 = ctx.f12.f64;
	// lfs f1,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// stfs f9,144(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r6,r31,296
	ctx.r6.s64 = ctx.r31.s64 + 296;
	// stfs f8,148(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f7,152(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfsx f10,r11,r7
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r7.u32, temp.u32);
	// bl 0x82263c50
	ctx.lr = 0x82265134;
	sub_82263C50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x8226513C;
	sub_822C5498(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82265158"))) PPC_WEAK_FUNC(sub_82265158);
PPC_FUNC_IMPL(__imp__sub_82265158) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82264fe0
	sub_82264FE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82265160"))) PPC_WEAK_FUNC(sub_82265160);
PPC_FUNC_IMPL(__imp__sub_82265160) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82264fe0
	sub_82264FE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82265168"))) PPC_WEAK_FUNC(sub_82265168);
PPC_FUNC_IMPL(__imp__sub_82265168) {
	PPC_FUNC_PROLOGUE();
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82264fe0
	sub_82264FE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82265170"))) PPC_WEAK_FUNC(sub_82265170);
PPC_FUNC_IMPL(__imp__sub_82265170) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8aa4
	ctx.lr = 0x82265184;
	__savefpr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r3.u32);
	// lhz r10,214(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 214);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82265208
	if (!ctx.cr6.eq) goto loc_82265208;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,212(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 212);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82265218
	if (ctx.cr6.eq) goto loc_82265218;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265218
	if (ctx.cr6.eq) goto loc_82265218;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265218
	if (ctx.cr6.eq) goto loc_82265218;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265218
	if (ctx.cr6.eq) goto loc_82265218;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82265218
	if (ctx.cr6.eq) goto loc_82265218;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x82265200;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x82265204;
	sub_822B8740(ctx, base);
	// b 0x82265218
	goto loc_82265218;
loc_82265208:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82265214;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82265218:
	// bl 0x822b7f48
	ctx.lr = 0x8226521C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// beq cr6,0x82265234
	if (ctx.cr6.eq) goto loc_82265234;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30240
	ctx.r3.s64 = ctx.r11.s64 + 30240;
	// bl 0x822b85a0
	ctx.lr = 0x82265230;
	sub_822B85A0(ctx, base);
	// b 0x82265350
	goto loc_82265350;
loc_82265234:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82265240;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82265248;
	sub_822BC6D8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82265254;
	sub_822BC6D8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82265260;
	sub_822BC6D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822db948
	ctx.lr = 0x8226526C;
	sub_822DB948(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fmuls f28,f0,f31
	ctx.f28.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f27,f13,f31
	ctx.f27.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fmuls f31,f12,f31
	ctx.f31.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// bl 0x822df4d8
	ctx.lr = 0x82265290;
	sub_822DF4D8(ctx, base);
	// lfs f7,296(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f7.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f7,492(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 492, temp.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f6,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f6.f64 = double(temp.f32);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// stfs f6,496(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// li r7,56
	ctx.r7.s64 = 56;
	// lfs f5,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f5.f64 = double(temp.f32);
	// addi r8,r10,25224
	ctx.r8.s64 = ctx.r10.s64 + 25224;
	// stfs f5,500(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 500, temp.u32);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f0,31952(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31952);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,56(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// fmuls f11,f29,f0
	ctx.f11.f64 = double(float(ctx.f29.f64 * ctx.f0.f64));
	// lfd f0,-23768(r9)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + -23768);
	// fmul f10,f30,f0
	ctx.f10.f64 = ctx.f30.f64 * ctx.f0.f64;
	// lfs f3,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f3,f27
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f27.f64));
	// fmuls f12,f2,f27
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f27.f64));
	// lfs f7,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f6.f64 = double(temp.f32);
	// li r5,4
	ctx.r5.s64 = 4;
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f9,f11
	ctx.f9.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r3,r4,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r4.s64;
	// fctiwz f8,f10
	ctx.f8.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfiwx f8,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.f8.u32);
	// stw r3,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r3.u32);
	// lfs f4,296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,60(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f13,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,64(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f31,f1
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f31.f64 + ctx.f1.f64));
	// fmadds f8,f10,f31,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f12.f64));
	// lfs f5,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,68(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// fmadds f4,f28,f7,f9
	ctx.f4.f64 = double(float(ctx.f28.f64 * ctx.f7.f64 + ctx.f9.f64));
	// stfs f4,72(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// fnmadds f3,f6,f28,f8
	ctx.f3.f64 = double(float(-(ctx.f6.f64 * ctx.f28.f64 + ctx.f8.f64)));
	// stfs f0,76(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// stfs f3,80(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r5,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r5.u32);
loc_82265350:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af0
	ctx.lr = 0x8226535C;
	__restfpr_27(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226536C"))) PPC_WEAK_FUNC(sub_8226536C);
PPC_FUNC_IMPL(__imp__sub_8226536C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82265370"))) PPC_WEAK_FUNC(sub_82265370);
PPC_FUNC_IMPL(__imp__sub_82265370) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82265400
	if (!ctx.cr6.eq) goto loc_82265400;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,180(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82265410
	if (ctx.cr6.eq) goto loc_82265410;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265410
	if (ctx.cr6.eq) goto loc_82265410;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265410
	if (ctx.cr6.eq) goto loc_82265410;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265410
	if (ctx.cr6.eq) goto loc_82265410;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82265410
	if (ctx.cr6.eq) goto loc_82265410;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x822653F8;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822653FC;
	sub_822B8740(ctx, base);
	// b 0x82265410
	goto loc_82265410;
loc_82265400:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x8226540C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82265410:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x8226541C;
	sub_822BCBA0(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822647c8
	ctx.lr = 0x8226542C;
	sub_822647C8(ctx, base);
	// addi r8,r31,480
	ctx.r8.s64 = ctx.r31.s64 + 480;
	// addi r11,r31,492
	ctx.r11.s64 = ctx.r31.s64 + 492;
	// lfs f3,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// addi r7,r31,468
	ctx.r7.s64 = ctx.r31.s64 + 468;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// addi r6,r31,412
	ctx.r6.s64 = ctx.r31.s64 + 412;
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// addi r10,r31,428
	ctx.r10.s64 = ctx.r31.s64 + 428;
	// lfs f1,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// addi r9,r31,420
	ctx.r9.s64 = ctx.r31.s64 + 420;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// addi r8,r31,296
	ctx.r8.s64 = ctx.r31.s64 + 296;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// addi r3,r31,48
	ctx.r3.s64 = ctx.r31.s64 + 48;
	// bl 0x82264100
	ctx.lr = 0x82265470;
	sub_82264100(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82265478;
	sub_822C5498(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8226548C"))) PPC_WEAK_FUNC(sub_8226548C);
PPC_FUNC_IMPL(__imp__sub_8226548C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82265490"))) PPC_WEAK_FUNC(sub_82265490);
PPC_FUNC_IMPL(__imp__sub_82265490) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822654A8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822654d0
	if (ctx.cr6.eq) goto loc_822654D0;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30268
	ctx.r3.s64 = ctx.r11.s64 + 30268;
	// bl 0x822b85a0
	ctx.lr = 0x822654BC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822654D0:
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822654f4
	if (!ctx.cr6.eq) goto loc_822654F4;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lhz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r10,-13224
	ctx.r11.s64 = ctx.r10.s64 + -13224;
	// mulli r10,r9,664
	ctx.r10.s64 = ctx.r9.s64 * 664;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82265504
	goto loc_82265504;
loc_822654F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82265500;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82265504:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8226550C;
	sub_822BC378(ctx, base);
	// stb r3,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r3.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82265524"))) PPC_WEAK_FUNC(sub_82265524);
PPC_FUNC_IMPL(__imp__sub_82265524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82265528"))) PPC_WEAK_FUNC(sub_82265528);
PPC_FUNC_IMPL(__imp__sub_82265528) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822655bc
	if (!ctx.cr6.eq) goto loc_822655BC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,180(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// add r31,r9,r10
	ctx.r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,214(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 214);
	// lhz r10,346(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// cmplw cr6,r10,r8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822655cc
	if (ctx.cr6.eq) goto loc_822655CC;
	// lhz r9,216(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 216);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822655cc
	if (ctx.cr6.eq) goto loc_822655CC;
	// lhz r9,218(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 218);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822655cc
	if (ctx.cr6.eq) goto loc_822655CC;
	// lhz r9,222(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822655cc
	if (ctx.cr6.eq) goto loc_822655CC;
	// lhz r11,174(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822655cc
	if (ctx.cr6.eq) goto loc_822655CC;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x822655B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822655B8;
	sub_822B8740(ctx, base);
	// b 0x822655cc
	goto loc_822655CC;
loc_822655BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822655C8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822655CC:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822b7f48
	ctx.lr = 0x822655E4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x82265608
	if (!ctx.cr6.eq) goto loc_82265608;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822655F8;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82265604;
	sub_822BCBA0(ctx, base);
	// b 0x82265620
	goto loc_82265620;
loc_82265608:
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82265620:
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// bl 0x82263ff8
	ctx.lr = 0x82265638;
	sub_82263FF8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82265650"))) PPC_WEAK_FUNC(sub_82265650);
PPC_FUNC_IMPL(__imp__sub_82265650) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r9,134(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// bne cr6,0x822656e4
	if (!ctx.cr6.eq) goto loc_822656E4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lhz r8,214(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 214);
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r11,346(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplw cr6,r11,r8
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822656f4
	if (ctx.cr6.eq) goto loc_822656F4;
	// lhz r9,216(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 216);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822656f4
	if (ctx.cr6.eq) goto loc_822656F4;
	// lhz r9,218(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 218);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822656f4
	if (ctx.cr6.eq) goto loc_822656F4;
	// lhz r10,222(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822656f4
	if (ctx.cr6.eq) goto loc_822656F4;
	// lhz r10,174(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 174);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x822656f4
	if (ctx.cr6.eq) goto loc_822656F4;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x822656DC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822656E0;
	sub_822B8740(ctx, base);
	// b 0x822656f4
	goto loc_822656F4;
loc_822656E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x822656F0;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822656F4:
	// lhz r9,218(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 218);
	// lhz r11,346(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8226571c
	if (!ctx.cr6.eq) goto loc_8226571C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r5,140(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,30304
	ctx.r4.s64 = ctx.r11.s64 + 30304;
	// bl 0x8229a2d8
	ctx.lr = 0x82265718;
	sub_8229A2D8(ctx, base);
	// b 0x82265748
	goto loc_82265748;
loc_8226571C:
	// lhz r9,216(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 216);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x82265730
	if (!ctx.cr6.eq) goto loc_82265730;
	// li r11,8320
	ctx.r11.s64 = 8320;
loc_82265730:
	// stw r11,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// bl 0x822c5498
	ctx.lr = 0x82265748;
	sub_822C5498(ctx, base);
loc_82265748:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82265760"))) PPC_WEAK_FUNC(sub_82265760);
PPC_FUNC_IMPL(__imp__sub_82265760) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r9,134(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// bne cr6,0x822657f4
	if (!ctx.cr6.eq) goto loc_822657F4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r4,132(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lhz r8,214(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 214);
	// addi r10,r9,-13224
	ctx.r10.s64 = ctx.r9.s64 + -13224;
	// mulli r9,r4,664
	ctx.r9.s64 = ctx.r4.s64 * 664;
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r11,346(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplw cr6,r11,r8
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82265804
	if (ctx.cr6.eq) goto loc_82265804;
	// lhz r10,216(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 216);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82265804
	if (ctx.cr6.eq) goto loc_82265804;
	// lhz r9,218(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 218);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82265804
	if (ctx.cr6.eq) goto loc_82265804;
	// lhz r10,222(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82265804
	if (ctx.cr6.eq) goto loc_82265804;
	// lhz r10,174(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 174);
	// cmplw cr6,r11,r10
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82265804
	if (ctx.cr6.eq) goto loc_82265804;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,30096
	ctx.r3.s64 = ctx.r11.s64 + 30096;
	// bl 0x822eba78
	ctx.lr = 0x822657EC;
	sub_822EBA78(ctx, base);
	// bl 0x822b8740
	ctx.lr = 0x822657F0;
	sub_822B8740(ctx, base);
	// b 0x82265804
	goto loc_82265804;
loc_822657F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
	// bl 0x822b8740
	ctx.lr = 0x82265800;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82265804:
	// lhz r9,218(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 218);
	// lhz r10,346(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 346);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8226582c
	if (!ctx.cr6.eq) goto loc_8226582C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lhz r5,140(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// li r3,23
	ctx.r3.s64 = 23;
	// addi r4,r11,30304
	ctx.r4.s64 = ctx.r11.s64 + 30304;
	// bl 0x8229a2d8
	ctx.lr = 0x82265828;
	sub_8229A2D8(ctx, base);
	// b 0x82265848
	goto loc_82265848;
loc_8226582C:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r9,r11,1
	ctx.r9.u64 = ctx.r11.u64 | 1;
	// stw r10,256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 256, ctx.r10.u32);
	// stw r9,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r9.u32);
	// bl 0x822c5498
	ctx.lr = 0x82265848;
	sub_822C5498(ctx, base);
loc_82265848:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82265860"))) PPC_WEAK_FUNC(sub_82265860);
PPC_FUNC_IMPL(__imp__sub_82265860) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,29568
	ctx.r5.s64 = r11.s64 + 29568;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_8226587C:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82265884:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x822658a8
	if (cr6.eq) goto loc_822658A8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82265884
	if (cr6.eq) goto loc_82265884;
loc_822658A8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822658d0
	if (cr6.eq) goto loc_822658D0;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,228
	cr6.compare<uint32_t>(ctx.r6.u32, 228, ctx.xer);
	// blt cr6,0x8226587c
	if (cr6.lt) goto loc_8226587C;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_822658D0:
	// rlwinm r11,r7,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r5,4
	ctx.r10.s64 = ctx.r5.s64 + 4;
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + r11.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r5
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822658F4"))) PPC_WEAK_FUNC(sub_822658F4);
PPC_FUNC_IMPL(__imp__sub_822658F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822658F8"))) PPC_WEAK_FUNC(sub_822658F8);
PPC_FUNC_IMPL(__imp__sub_822658F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8a84
	ctx.lr = 0x82265910;
	__savefpr_19(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// addi r3,r10,-28948
	ctx.r3.s64 = ctx.r10.s64 + -28948;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x82265934;
	sub_822E4140(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// stw r3,6164(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6164, ctx.r3.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lfs f28,2416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r4,-28976
	ctx.r3.s64 = ctx.r4.s64 + -28976;
	// lfs f29,-9204(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9204);
	ctx.f29.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-24504(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24504);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265970;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6000(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6000, ctx.r3.u32);
	// addi r3,r9,-29016
	ctx.r3.s64 = ctx.r9.s64 + -29016;
	// lfs f1,11552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11552);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8226599C;
	sub_822E41D0(ctx, base);
	// lis r8,-32045
	ctx.r8.s64 = -2100101120;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// stw r3,6076(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6076, ctx.r3.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lfs f31,3260(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3260);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r5,-29048
	ctx.r3.s64 = ctx.r5.s64 + -29048;
	// lfs f27,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	ctx.f27.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x822659D4;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,5996(r4)
	PPC_STORE_U32(ctx.r4.u32 + 5996, ctx.r3.u32);
	// addi r3,r10,-29080
	ctx.r3.s64 = ctx.r10.s64 + -29080;
	// lfs f24,-8752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8752);
	ctx.f24.f64 = double(temp.f32);
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265A04;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14644(r9)
	PPC_STORE_U32(ctx.r9.u32 + -14644, ctx.r3.u32);
	// addi r3,r5,-29116
	ctx.r3.s64 = ctx.r5.s64 + -29116;
	// lfs f30,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-8480(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8480);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265A38;
	sub_822E41D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r3,-29148
	ctx.r3.s64 = ctx.r3.s64 + -29148;
	// stw r11,5976(r4)
	PPC_STORE_U32(ctx.r4.u32 + 5976, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265A64;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r9,-29180
	ctx.r3.s64 = ctx.r9.s64 + -29180;
	// stw r11,-14716(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14716, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265A90;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,6152(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6152, ctx.r3.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f26,4572(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4572);
	ctx.f26.f64 = double(temp.f32);
	// addi r3,r5,-29208
	ctx.r3.s64 = ctx.r5.s64 + -29208;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265AC0;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r3,r3,-29240
	ctx.r3.s64 = ctx.r3.s64 + -29240;
	// stw r11,6020(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6020, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265AEC;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,6028(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6028, ctx.r3.u32);
	// addi r3,r7,-29276
	ctx.r3.s64 = ctx.r7.s64 + -29276;
	// lfs f23,-9004(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9004);
	ctx.f23.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f25,11060(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11060);
	ctx.f25.f64 = double(temp.f32);
	// fmr f3,f23
	ctx.f3.f64 = ctx.f23.f64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265B24;
	sub_822E41D0(ctx, base);
	// lis r6,-32045
	ctx.r6.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f23
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f23.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r5,-29312
	ctx.r3.s64 = ctx.r5.s64 + -29312;
	// stw r11,-14636(r6)
	PPC_STORE_U32(ctx.r6.u32 + -14636, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265B50;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r3,-29344
	ctx.r3.s64 = ctx.r3.s64 + -29344;
	// stw r11,6096(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6096, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265B7C;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,6004(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6004, ctx.r3.u32);
	// addi r3,r9,-29372
	ctx.r3.s64 = ctx.r9.s64 + -29372;
	// lfs f23,13044(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 13044);
	ctx.f23.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265BAC;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14548(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14548, ctx.r3.u32);
	// addi r3,r5,-29396
	ctx.r3.s64 = ctx.r5.s64 + -29396;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-8828(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8828);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82265BD8;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-14588(r4)
	PPC_STORE_U32(ctx.r4.u32 + -14588, ctx.r3.u32);
	// addi r3,r10,-29424
	ctx.r3.s64 = ctx.r10.s64 + -29424;
	// lfs f22,2420(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f22.f64 = double(temp.f32);
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265C08;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6176(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6176, ctx.r3.u32);
	// addi r3,r5,-29452
	ctx.r3.s64 = ctx.r5.s64 + -29452;
	// lfs f26,-9956(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9956);
	ctx.f26.f64 = double(temp.f32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265C38;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-14624(r4)
	PPC_STORE_U32(ctx.r4.u32 + -14624, ctx.r3.u32);
	// addi r3,r10,-29480
	ctx.r3.s64 = ctx.r10.s64 + -29480;
	// lfs f1,-9140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82265C64;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r3,r7,-29512
	ctx.r3.s64 = ctx.r7.s64 + -29512;
	// stw r11,5988(r9)
	PPC_STORE_U32(ctx.r9.u32 + 5988, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265C90;
	sub_822E41D0(ctx, base);
	// lis r6,-32045
	ctx.r6.s64 = -2100101120;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// stw r3,6160(r6)
	PPC_STORE_U32(ctx.r6.u32 + 6160, ctx.r3.u32);
	// addi r3,r5,-29544
	ctx.r3.s64 = ctx.r5.s64 + -29544;
	// bl 0x822e41d0
	ctx.lr = 0x82265CB8;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// addi r3,r3,-29572
	ctx.r3.s64 = ctx.r3.s64 + -29572;
	// stw r11,6084(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6084, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265CE4;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r3,r9,-29608
	ctx.r3.s64 = ctx.r9.s64 + -29608;
	// stw r11,6008(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6008, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265D10;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r6,-29644
	ctx.r3.s64 = ctx.r6.s64 + -29644;
	// stw r11,-14596(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14596, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265D3C;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6136(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6136, ctx.r3.u32);
	// addi r3,r11,-29672
	ctx.r3.s64 = ctx.r11.s64 + -29672;
	// lfs f20,-8820(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8820);
	ctx.f20.f64 = double(temp.f32);
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265D6C;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,6068(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6068, ctx.r3.u32);
	// addi r3,r9,-29704
	ctx.r3.s64 = ctx.r9.s64 + -29704;
	// bl 0x822e41d0
	ctx.lr = 0x82265D94;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14608(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14608, ctx.r3.u32);
	// addi r3,r5,-29736
	ctx.r3.s64 = ctx.r5.s64 + -29736;
	// lfs f19,4824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4824);
	ctx.f19.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265DC4;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,6180(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6180, ctx.r3.u32);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-29780
	ctx.r3.s64 = ctx.r3.s64 + -29780;
	// bl 0x822e41d0
	ctx.lr = 0x82265DEC;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6012(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6012, ctx.r3.u32);
	// addi r3,r9,-29816
	ctx.r3.s64 = ctx.r9.s64 + -29816;
	// lfs f1,5808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5808);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82265E18;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// stw r3,6120(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6120, ctx.r3.u32);
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// lfs f22,-29820(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -29820);
	ctx.f22.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r5,-29860
	ctx.r3.s64 = ctx.r5.s64 + -29860;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265E48;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r3,-29900
	ctx.r3.s64 = ctx.r3.s64 + -29900;
	// stw r11,-14532(r4)
	PPC_STORE_U32(ctx.r4.u32 + -14532, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265E74;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6172, ctx.r3.u32);
	// addi r3,r9,-29940
	ctx.r3.s64 = ctx.r9.s64 + -29940;
	// lfs f1,6776(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82265EA0;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r3,r6,-29984
	ctx.r3.s64 = ctx.r6.s64 + -29984;
	// stw r11,-14584(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14584, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265ECC;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// stw r3,5984(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5984, ctx.r3.u32);
	// addi r3,r4,-30028
	ctx.r3.s64 = ctx.r4.s64 + -30028;
	// bl 0x822e41d0
	ctx.lr = 0x82265EF4;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6144(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6144, ctx.r3.u32);
	// addi r3,r9,-30068
	ctx.r3.s64 = ctx.r9.s64 + -30068;
	// lfs f21,2952(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f21.f64 = double(temp.f32);
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265F24;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r3,r6,-30112
	ctx.r3.s64 = ctx.r6.s64 + -30112;
	// stw r11,-14564(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14564, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265F50;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r11,-14560(r5)
	PPC_STORE_U32(ctx.r5.u32 + -14560, ctx.r11.u32);
	// addi r3,r4,-30156
	ctx.r3.s64 = ctx.r4.s64 + -30156;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82265F7C;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f20
	ctx.f1.f64 = ctx.f20.f64;
	// addi r3,r9,-30196
	ctx.r3.s64 = ctx.r9.s64 + -30196;
	// stw r11,6156(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6156, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265FA8;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r6,-30240
	ctx.r3.s64 = ctx.r6.s64 + -30240;
	// stw r11,-14524(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14524, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82265FD4;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// addi r3,r4,-30284
	ctx.r3.s64 = ctx.r4.s64 + -30284;
	// stw r11,-14544(r5)
	PPC_STORE_U32(ctx.r5.u32 + -14544, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266000;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r9,-30340
	ctx.r3.s64 = ctx.r9.s64 + -30340;
	// stw r11,-14640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14640, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226602C;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// ori r31,r6,65535
	ctx.r31.u64 = ctx.r6.u64 | 65535;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,6092(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6092, ctx.r3.u32);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r3,-30376
	ctx.r3.s64 = ctx.r3.s64 + -30376;
	// bl 0x822e4188
	ctx.lr = 0x8226605C;
	sub_822E4188(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r9,-30424
	ctx.r3.s64 = ctx.r9.s64 + -30424;
	// stw r11,6124(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6124, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266088;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,6016(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6016, ctx.r3.u32);
	// addi r3,r5,-30472
	ctx.r3.s64 = ctx.r5.s64 + -30472;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f22,6896(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 6896);
	ctx.f22.f64 = double(temp.f32);
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x822660B8;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r3,-30512
	ctx.r3.s64 = ctx.r3.s64 + -30512;
	// stw r11,-14708(r4)
	PPC_STORE_U32(ctx.r4.u32 + -14708, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822660E4;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r9,-30552
	ctx.r3.s64 = ctx.r9.s64 + -30552;
	// stw r11,6132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6132, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266110;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14556(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14556, ctx.r3.u32);
	// addi r3,r5,-30588
	ctx.r3.s64 = ctx.r5.s64 + -30588;
	// lfs f26,-8776(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8776);
	ctx.f26.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82266140;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r3,-30632
	ctx.r3.s64 = ctx.r3.s64 + -30632;
	// stw r11,6024(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6024, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226616C;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// stw r3,-14600(r11)
	PPC_STORE_U32(ctx.r11.u32 + -14600, ctx.r3.u32);
	// addi r3,r10,-30680
	ctx.r3.s64 = ctx.r10.s64 + -30680;
	// bl 0x822e41d0
	ctx.lr = 0x82266194;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// addi r3,r7,-30728
	ctx.r3.s64 = ctx.r7.s64 + -30728;
	// stw r11,-14616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -14616, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822661C0;
	sub_822E41D0(ctx, base);
	// lis r6,-32045
	ctx.r6.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r5,-30780
	ctx.r3.s64 = ctx.r5.s64 + -30780;
	// stw r11,5972(r6)
	PPC_STORE_U32(ctx.r6.u32 + 5972, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822661EC;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r11,6128(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6128, ctx.r11.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r3,-30832
	ctx.r3.s64 = ctx.r3.s64 + -30832;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266218;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r9,-30876
	ctx.r3.s64 = ctx.r9.s64 + -30876;
	// stw r11,-14712(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14712, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266244;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r6,-30920
	ctx.r3.s64 = ctx.r6.s64 + -30920;
	// stw r11,5968(r7)
	PPC_STORE_U32(ctx.r7.u32 + 5968, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266270;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r4,-30960
	ctx.r3.s64 = ctx.r4.s64 + -30960;
	// stw r11,6100(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6100, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226629C;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// stw r3,-14528(r11)
	PPC_STORE_U32(ctx.r11.u32 + -14528, ctx.r3.u32);
	// addi r3,r10,-31008
	ctx.r3.s64 = ctx.r10.s64 + -31008;
	// bl 0x822e41d0
	ctx.lr = 0x822662C4;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// addi r3,r7,-31060
	ctx.r3.s64 = ctx.r7.s64 + -31060;
	// stw r11,-14568(r9)
	PPC_STORE_U32(ctx.r9.u32 + -14568, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822662F0;
	sub_822E41D0(ctx, base);
	// lis r6,-32045
	ctx.r6.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f21
	ctx.f1.f64 = ctx.f21.f64;
	// addi r3,r5,-31112
	ctx.r3.s64 = ctx.r5.s64 + -31112;
	// stw r11,6116(r6)
	PPC_STORE_U32(ctx.r6.u32 + 6116, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226631C;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r3,-31140
	ctx.r3.s64 = ctx.r3.s64 + -31140;
	// stw r11,6060(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6060, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x82266348;
	sub_822E4188(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r9,-31172
	ctx.r3.s64 = ctx.r9.s64 + -31172;
	// stw r11,-14628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14628, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266374;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r6,-31204
	ctx.r3.s64 = ctx.r6.s64 + -31204;
	// stw r11,-14632(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14632, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822663A0;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// addi r3,r4,-31236
	ctx.r3.s64 = ctx.r4.s64 + -31236;
	// stw r11,5980(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5980, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822663CC;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// addi r3,r10,-31260
	ctx.r3.s64 = ctx.r10.s64 + -31260;
	// stw r11,-14572(r9)
	PPC_STORE_U32(ctx.r9.u32 + -14572, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822663F8;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// addi r3,r6,-31284
	ctx.r3.s64 = ctx.r6.s64 + -31284;
	// stw r11,-14536(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14536, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266424;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r3,r4,-31316
	ctx.r3.s64 = ctx.r4.s64 + -31316;
	// stw r11,-14580(r5)
	PPC_STORE_U32(ctx.r5.u32 + -14580, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266450;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r3,r9,-31348
	ctx.r3.s64 = ctx.r9.s64 + -31348;
	// stw r11,10280(r10)
	PPC_STORE_U32(ctx.r10.u32 + 10280, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226647C;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14620(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14620, ctx.r3.u32);
	// addi r3,r5,-31376
	ctx.r3.s64 = ctx.r5.s64 + -31376;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,440(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 440);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x822664A8;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r3,-31408
	ctx.r3.s64 = ctx.r3.s64 + -31408;
	// stw r11,6056(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6056, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822664D4;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// addi r3,r9,-31440
	ctx.r3.s64 = ctx.r9.s64 + -31440;
	// stw r11,-14540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14540, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266500;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r6,-31468
	ctx.r3.s64 = ctx.r6.s64 + -31468;
	// stw r11,-14576(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14576, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8226652C;
	sub_822E4188(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r11,-32252
	ctx.r11.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6064(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6064, ctx.r3.u32);
	// addi r3,r11,-31500
	ctx.r3.s64 = ctx.r11.s64 + -31500;
	// lfs f1,16028(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16028);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266558;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r9,-31536
	ctx.r3.s64 = ctx.r9.s64 + -31536;
	// stw r11,6108(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6108, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266584;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// addi r3,r6,-31568
	ctx.r3.s64 = ctx.r6.s64 + -31568;
	// stw r11,6140(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6140, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822665B0;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// stw r11,6036(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6036, ctx.r11.u32);
	// addi r3,r4,-31592
	ctx.r3.s64 = ctx.r4.s64 + -31592;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822e4188
	ctx.lr = 0x822665DC;
	sub_822E4188(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-14648(r11)
	PPC_STORE_U32(ctx.r11.u32 + -14648, ctx.r3.u32);
	// addi r3,r9,-31620
	ctx.r3.s64 = ctx.r9.s64 + -31620;
	// lfs f1,-3644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3644);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266608;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r6,-31652
	ctx.r3.s64 = ctx.r6.s64 + -31652;
	// stw r11,6052(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6052, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266634;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r11,10288(r4)
	PPC_STORE_U32(ctx.r4.u32 + 10288, ctx.r11.u32);
	// addi r3,r3,-31680
	ctx.r3.s64 = ctx.r3.s64 + -31680;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,4120(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4120);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266664;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r9,-31712
	ctx.r3.s64 = ctx.r9.s64 + -31712;
	// stw r11,10292(r10)
	PPC_STORE_U32(ctx.r10.u32 + 10292, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x82266690;
	sub_822E4188(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r6,-31744
	ctx.r3.s64 = ctx.r6.s64 + -31744;
	// stw r11,6080(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6080, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822666BC;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r4,-31780
	ctx.r3.s64 = ctx.r4.s64 + -31780;
	// stw r11,5960(r5)
	PPC_STORE_U32(ctx.r5.u32 + 5960, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822666E8;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r11,5964(r10)
	PPC_STORE_U32(ctx.r10.u32 + 5964, ctx.r11.u32);
	// addi r3,r9,-31812
	ctx.r3.s64 = ctx.r9.s64 + -31812;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82266714;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,-14552(r7)
	PPC_STORE_U32(ctx.r7.u32 + -14552, ctx.r3.u32);
	// addi r3,r5,-31852
	ctx.r3.s64 = ctx.r5.s64 + -31852;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-8768(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8768);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266740;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,10284(r4)
	PPC_STORE_U32(ctx.r4.u32 + 10284, ctx.r3.u32);
	// addi r3,r10,-31876
	ctx.r3.s64 = ctx.r10.s64 + -31876;
	// lfs f1,16628(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16628);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8226676C;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// addi r3,r7,-31908
	ctx.r3.s64 = ctx.r7.s64 + -31908;
	// stw r11,6048(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6048, ctx.r11.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-9052(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9052);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8226679C;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r4,-31944
	ctx.r3.s64 = ctx.r4.s64 + -31944;
	// stw r11,6168(r5)
	PPC_STORE_U32(ctx.r5.u32 + 6168, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822667C8;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6112(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6112, ctx.r3.u32);
	// addi r3,r9,-31980
	ctx.r3.s64 = ctx.r9.s64 + -31980;
	// lfs f1,30400(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 30400);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x822667F4;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r3,5992(r7)
	PPC_STORE_U32(ctx.r7.u32 + 5992, ctx.r3.u32);
	// addi r3,r5,-32016
	ctx.r3.s64 = ctx.r5.s64 + -32016;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-8748(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8748);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266820;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-14720(r4)
	PPC_STORE_U32(ctx.r4.u32 + -14720, ctx.r3.u32);
	// addi r3,r10,-32052
	ctx.r3.s64 = ctx.r10.s64 + -32052;
	// lfs f27,-8760(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8760);
	ctx.f27.f64 = double(temp.f32);
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82266850;
	sub_822E41D0(ctx, base);
	// lis r9,-32045
	ctx.r9.s64 = -2100101120;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r7,-32084
	ctx.r3.s64 = ctx.r7.s64 + -32084;
	// stw r11,6032(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6032, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226687C;
	sub_822E41D0(ctx, base);
	// lis r6,-32045
	ctx.r6.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r5,-32116
	ctx.r3.s64 = ctx.r5.s64 + -32116;
	// stw r11,6148(r6)
	PPC_STORE_U32(ctx.r6.u32 + 6148, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x822668A8;
	sub_822E41D0(ctx, base);
	// lis r4,-32045
	ctx.r4.s64 = -2100101120;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,6040(r4)
	PPC_STORE_U32(ctx.r4.u32 + 6040, ctx.r3.u32);
	// lis r3,-32252
	ctx.r3.s64 = -2113667072;
	// addi r3,r3,-32152
	ctx.r3.s64 = ctx.r3.s64 + -32152;
	// bl 0x822e41d0
	ctx.lr = 0x822668D0;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-14652(r11)
	PPC_STORE_U32(ctx.r11.u32 + -14652, ctx.r3.u32);
	// addi r3,r9,-32196
	ctx.r3.s64 = ctx.r9.s64 + -32196;
	// lfs f27,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	ctx.f27.f64 = double(temp.f32);
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82266900;
	sub_822E41D0(ctx, base);
	// lis r7,-32045
	ctx.r7.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32252
	ctx.r6.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r6,-32232
	ctx.r3.s64 = ctx.r6.s64 + -32232;
	// stw r11,6088(r7)
	PPC_STORE_U32(ctx.r7.u32 + 6088, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x8226692C;
	sub_822E41D0(ctx, base);
	// lis r5,-32045
	ctx.r5.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32252
	ctx.r4.s64 = -2113667072;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r4,-32276
	ctx.r3.s64 = ctx.r4.s64 + -32276;
	// stw r11,-14612(r5)
	PPC_STORE_U32(ctx.r5.u32 + -14612, ctx.r11.u32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// bl 0x822e41d0
	ctx.lr = 0x82266958;
	sub_822E41D0(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,6104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 6104, ctx.r3.u32);
	// addi r3,r9,-32300
	ctx.r3.s64 = ctx.r9.s64 + -32300;
	// lfs f1,-8836(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8836);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82266984;
	sub_822E41D0(ctx, base);
	// lis r8,-32045
	ctx.r8.s64 = -2100101120;
	// stw r3,-14604(r8)
	PPC_STORE_U32(ctx.r8.u32 + -14604, ctx.r3.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32252
	ctx.r5.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r3,r5,-32328
	ctx.r3.s64 = ctx.r5.s64 + -32328;
	// lfs f2,-8816(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8816);
	ctx.f2.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,23112(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 23112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x822669B4;
	sub_822E41D0(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// stw r11,-14592(r10)
	PPC_STORE_U32(ctx.r10.u32 + -14592, ctx.r11.u32);
	// addi r3,r9,-32360
	ctx.r3.s64 = ctx.r9.s64 + -32360;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f1,-9124(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9124);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x822669E4;
	sub_822E41D0(ctx, base);
	// lis r8,-32045
	ctx.r8.s64 = -2100101120;
	// stw r3,6044(r8)
	PPC_STORE_U32(ctx.r8.u32 + 6044, ctx.r3.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8ad0
	ctx.lr = 0x822669F8;
	__restfpr_19(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

