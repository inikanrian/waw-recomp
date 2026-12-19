#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8223043C"))) PPC_WEAK_FUNC(sub_8223043C);
PPC_FUNC_IMPL(__imp__sub_8223043C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230440"))) PPC_WEAK_FUNC(sub_82230440);
PPC_FUNC_IMPL(__imp__sub_82230440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82230448;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa4
	ctx.lr = 0x82230450;
	__savefpr_27(ctx, base);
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
	// lhz r29,180(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// bne cr6,0x82230498
	if (!ctx.cr6.eq) goto loc_82230498;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r29,16
	ctx.r4.u64 = ctx.r29.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822304a4
	if (!ctx.cr6.eq) goto loc_822304A4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x82230494;
	sub_822EBA78(ctx, base);
	// b 0x822304a0
	goto loc_822304A0;
loc_82230498:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_822304A0:
	// bl 0x822b8740
	ctx.lr = 0x822304A4;
	sub_822B8740(ctx, base);
loc_822304A4:
	// bl 0x822b7f48
	ctx.lr = 0x822304A8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// blt cr6,0x822304bc
	if (ctx.cr6.lt) goto loc_822304BC;
	// bl 0x822b7f48
	ctx.lr = 0x822304B4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 8, ctx.xer);
	// ble cr6,0x822304c8
	if (!ctx.cr6.gt) goto loc_822304C8;
loc_822304BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27504
	ctx.r3.s64 = ctx.r11.s64 + 27504;
	// bl 0x822b85a0
	ctx.lr = 0x822304C8;
	sub_822B85A0(ctx, base);
loc_822304C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822304D0;
	sub_822BC378(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822304DC;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822304E8;
	sub_822BC6D8(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x822304F4;
	sub_822BC6D8(ctx, base);
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = ctx.f1.f64;
	// bl 0x822b7f48
	ctx.lr = 0x822304FC;
	sub_822B7F48(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// cmplwi cr6,r3,6
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// blt cr6,0x82230528
	if (ctx.cr6.lt) goto loc_82230528;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82230514;
	sub_822BC6D8(ctx, base);
	// li r3,5
	ctx.r3.s64 = 5;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82230520;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// b 0x82230530
	goto loc_82230530;
loc_82230528:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
loc_82230530:
	// bl 0x822b7f48
	ctx.lr = 0x82230534;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 8, ctx.xer);
	// blt cr6,0x82230558
	if (ctx.cr6.lt) goto loc_82230558;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822bc6d8
	ctx.lr = 0x82230544;
	sub_822BC6D8(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc6d8
	ctx.lr = 0x82230550;
	sub_822BC6D8(ctx, base);
	// fmr f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f1.f64;
	// b 0x8223055c
	goto loc_8223055C;
loc_82230558:
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
loc_8223055C:
	// fmr f5,f31
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f31.f64;
	// stfd f5,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.f5.u64);
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// stfd f4,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f4.u64);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// stfd f3,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f3.u64);
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// stfd f2,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.f2.u64);
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stfd f1,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f1.u64);
	// ld r10,72(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 72);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
	// addi r3,r11,27464
	ctx.r3.s64 = ctx.r11.s64 + 27464;
	// ld r7,48(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 48);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// stfd f6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// bl 0x822eba78
	ctx.lr = 0x822305B0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r29,16
	ctx.r3.u64 = ctx.r29.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x822305BC;
	sub_822C1F50(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af0
	ctx.lr = 0x822305C8;
	__restfpr_27(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822305CC"))) PPC_WEAK_FUNC(sub_822305CC);
PPC_FUNC_IMPL(__imp__sub_822305CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822305D0"))) PPC_WEAK_FUNC(sub_822305D0);
PPC_FUNC_IMPL(__imp__sub_822305D0) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lhz r31,132(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// bne cr6,0x82230624
	if (!ctx.cr6.eq) goto loc_82230624;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r4,r31,16
	ctx.r4.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r10,r4,664
	ctx.r10.s64 = ctx.r4.s64 * 664;
	// addi r9,r11,316
	ctx.r9.s64 = ctx.r11.s64 + 316;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82230630
	if (!ctx.cr6.eq) goto loc_82230630;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25804
	ctx.r3.s64 = ctx.r11.s64 + 25804;
	// bl 0x822eba78
	ctx.lr = 0x82230620;
	sub_822EBA78(ctx, base);
	// b 0x8223062c
	goto loc_8223062C;
loc_82230624:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25788
	ctx.r3.s64 = ctx.r11.s64 + 25788;
loc_8223062C:
	// bl 0x822b8740
	ctx.lr = 0x82230630;
	sub_822B8740(ctx, base);
loc_82230630:
	// bl 0x822b7f48
	ctx.lr = 0x82230634;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82230648
	if (ctx.cr6.eq) goto loc_82230648;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27624
	ctx.r3.s64 = ctx.r11.s64 + 27624;
	// bl 0x822b85a0
	ctx.lr = 0x82230648;
	sub_822B85A0(ctx, base);
loc_82230648:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82230654;
	sub_822BCBA0(ctx, base);
	// lfs f3,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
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
	// addi r3,r11,27600
	ctx.r3.s64 = ctx.r11.s64 + 27600;
	// bl 0x822eba78
	ctx.lr = 0x82230684;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// bl 0x822c1f50
	ctx.lr = 0x82230690;
	sub_822C1F50(ctx, base);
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

__attribute__((alias("__imp__sub_822306A4"))) PPC_WEAK_FUNC(sub_822306A4);
PPC_FUNC_IMPL(__imp__sub_822306A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822306A8"))) PPC_WEAK_FUNC(sub_822306A8);
PPC_FUNC_IMPL(__imp__sub_822306A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,24456
	ctx.r5.s64 = r11.s64 + 24456;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_822306C4:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_822306CC:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x822306f0
	if (cr6.eq) goto loc_822306F0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822306cc
	if (cr6.eq) goto loc_822306CC;
loc_822306F0:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82230718
	if (cr6.eq) goto loc_82230718;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,1332
	cr6.compare<uint32_t>(ctx.r6.u32, 1332, ctx.xer);
	// blt cr6,0x822306c4
	if (cr6.lt) goto loc_822306C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82230718:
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

__attribute__((alias("__imp__sub_8223073C"))) PPC_WEAK_FUNC(sub_8223073C);
PPC_FUNC_IMPL(__imp__sub_8223073C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230740"))) PPC_WEAK_FUNC(sub_82230740);
PPC_FUNC_IMPL(__imp__sub_82230740) {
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
	// lis r31,-32046
	ctx.r31.s64 = -2100166656;
	// lwz r11,11308(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 11308);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82230774
	if (ctx.cr6.eq) goto loc_82230774;
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// lwz r3,17484(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17484);
	// bl 0x8222f950
	ctx.lr = 0x8223076C;
	sub_8222F950(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,11308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11308, ctx.r11.u32);
loc_82230774:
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

__attribute__((alias("__imp__sub_82230788"))) PPC_WEAK_FUNC(sub_82230788);
PPC_FUNC_IMPL(__imp__sub_82230788) {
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
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30068);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822307f0
	if (!ctx.cr6.eq) goto loc_822307F0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27700
	ctx.r3.s64 = ctx.r11.s64 + 27700;
	// bl 0x822eba78
	ctx.lr = 0x822307BC;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x822307D8;
	sub_822C1F50(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_822307F0:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8223083c
	if (ctx.cr6.gt) goto loc_8223083C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,27668
	ctx.r3.s64 = ctx.r11.s64 + 27668;
	// bl 0x822eba78
	ctx.lr = 0x82230808;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82230824;
	sub_822C1F50(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_8223083C:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82230854"))) PPC_WEAK_FUNC(sub_82230854);
PPC_FUNC_IMPL(__imp__sub_82230854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230858"))) PPC_WEAK_FUNC(sub_82230858);
PPC_FUNC_IMPL(__imp__sub_82230858) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82230860;
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r10,-32075
	ctx.r10.s64 = -2102067200;
	// addi r11,r9,6176
	r11.s64 = ctx.r9.s64 + 6176;
	// li r31,0
	r31.s64 = 0;
	// addi r8,r11,36
	ctx.r8.s64 = r11.s64 + 36;
	// lwz r11,6176(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6176);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r10,17504
	r28.s64 = ctx.r10.s64 + 17504;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r7,r8
	r27.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmpw cr6,r3,r27
	cr6.compare<int32_t>(ctx.r3.s32, r27.s32, ctx.xer);
	// bge cr6,0x82230908
	if (!cr6.lt) goto loc_82230908;
	// li r26,32
	r26.s64 = 32;
loc_82230898:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82298b70
	ctx.lr = 0x822308A8;
	sub_82298B70(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_822308B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x822308b0
	if (!cr6.eq) goto loc_822308B0;
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 0);
	// add r30,r5,r31
	r30.u64 = ctx.r5.u64 + r31.u64;
	// cmpwi cr6,r30,1023
	cr6.compare<int32_t>(r30.s32, 1023, ctx.xer);
	// bge cr6,0x82230908
	if (!cr6.lt) goto loc_82230908;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// add r3,r31,r28
	ctx.r3.u64 = r31.u64 + r28.u64;
	// bl 0x825a8c70
	ctx.lr = 0x822308E4;
	sub_825A8C70(ctx, base);
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// beq cr6,0x822308fc
	if (cr6.eq) goto loc_822308FC;
	// stbx r26,r31,r28
	PPC_STORE_U8(r31.u32 + r28.u32, r26.u8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_822308FC:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r27
	cr6.compare<int32_t>(r29.s32, r27.s32, ctx.xer);
	// blt cr6,0x82230898
	if (cr6.lt) goto loc_82230898;
loc_82230908:
	// li r11,0
	r11.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stbx r11,r31,r28
	PPC_STORE_U8(r31.u32 + r28.u32, r11.u8);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8223091C"))) PPC_WEAK_FUNC(sub_8223091C);
PPC_FUNC_IMPL(__imp__sub_8223091C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230920"))) PPC_WEAK_FUNC(sub_82230920);
PPC_FUNC_IMPL(__imp__sub_82230920) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,27760
	ctx.r3.s64 = ctx.r11.s64 + 27760;
	// bl 0x822eba78
	ctx.lr = 0x82230948;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82230954;
	sub_822C1F50(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r7,r1,108
	ctx.r7.s64 = ctx.r1.s64 + 108;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lfs f0,3260(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3260);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r9,27736
	ctx.r4.s64 = ctx.r9.s64 + 27736;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r10,r1,124
	ctx.r10.s64 = ctx.r1.s64 + 124;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// addi r9,r1,120
	ctx.r9.s64 = ctx.r1.s64 + 120;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// stfs f0,2872(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2872, temp.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// stfs f0,2876(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2876, temp.u32);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825aa7b0
	ctx.lr = 0x822309A4;
	sub_825AA7B0(ctx, base);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// bne cr6,0x822309e4
	if (!ctx.cr6.eq) goto loc_822309E4;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x822309e4
	if (ctx.cr6.lt) goto loc_822309E4;
	// lfs f0,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,27732(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 27732);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f12,f13,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,2872(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2872, temp.u32);
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// stfs f0,2876(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2876, temp.u32);
loc_822309E4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_822309FC"))) PPC_WEAK_FUNC(sub_822309FC);
PPC_FUNC_IMPL(__imp__sub_822309FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82230A00"))) PPC_WEAK_FUNC(sub_82230A00);
PPC_FUNC_IMPL(__imp__sub_82230A00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r11,r10,6176
	ctx.r11.s64 = ctx.r10.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,6176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6176);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,3
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 3, ctx.xer);
	// beq cr6,0x82230a40
	if (ctx.cr6.eq) goto loc_82230A40;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,195
	ctx.r4.s64 = 195;
	// addi r6,r11,27852
	ctx.r6.s64 = ctx.r11.s64 + 27852;
	// b 0x82230acc
	goto loc_82230ACC;
loc_82230A40:
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82298b70
	ctx.lr = 0x82230A50;
	sub_82298B70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9460
	ctx.lr = 0x82230A58;
	sub_825A9460(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82298b70
	ctx.lr = 0x82230A6C;
	sub_82298B70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9460
	ctx.lr = 0x82230A74;
	sub_825A9460(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x82230abc
	if (ctx.cr6.lt) goto loc_82230ABC;
	// cmpwi cr6,r31,2048
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2048, ctx.xer);
	// bge cr6,0x82230abc
	if (!ctx.cr6.lt) goto loc_82230ABC;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mulli r10,r31,664
	ctx.r10.s64 = ctx.r31.s64 * 664;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,520(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	// cmpw cr6,r8,r3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x82230adc
	if (!ctx.cr6.lt) goto loc_82230ADC;
	// stw r3,520(r11)
	PPC_STORE_U32(ctx.r11.u32 + 520, ctx.r3.u32);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82230ABC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r6,r11,27804
	ctx.r6.s64 = ctx.r11.s64 + 27804;
	// li r4,206
	ctx.r4.s64 = 206;
loc_82230ACC:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r10,27768
	ctx.r3.s64 = ctx.r10.s64 + 27768;
	// bl 0x8229a700
	ctx.lr = 0x82230ADC;
	sub_8229A700(ctx, base);
loc_82230ADC:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82230AF0"))) PPC_WEAK_FUNC(sub_82230AF0);
PPC_FUNC_IMPL(__imp__sub_82230AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82230AF8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82230788
	ctx.lr = 0x82230B04;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82230858
	ctx.lr = 0x82230B14;
	sub_82230858(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x82230B18;
	sub_825A9460(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82230858
	ctx.lr = 0x82230B24;
	sub_82230858(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82230B34:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82230b34
	if (!ctx.cr6.eq) goto loc_82230B34;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,8880
	ctx.r4.s64 = ctx.r11.s64 + 8880;
	// bl 0x822eb6c0
	ctx.lr = 0x82230B68;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230b78
	if (!ctx.cr6.eq) goto loc_82230B78;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82230b98
	goto loc_82230B98;
loc_82230B78:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,4032
	ctx.r4.s64 = ctx.r11.s64 + 4032;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x822eb540
	ctx.lr = 0x82230B90;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230bd8
	if (!ctx.cr6.eq) goto loc_82230BD8;
loc_82230B98:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82230bb0
	if (ctx.cr6.eq) goto loc_82230BB0;
	// lwz r11,380(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 380);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r11,380(r28)
	PPC_STORE_U32(ctx.r28.u32 + 380, ctx.r11.u32);
	// b 0x82230bcc
	goto loc_82230BCC;
loc_82230BB0:
	// lwz r3,316(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// bl 0x8214fb10
	ctx.lr = 0x82230BB8;
	sub_8214FB10(ctx, base);
	// lwz r11,316(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// stw r3,376(r11)
	PPC_STORE_U32(ctx.r11.u32 + 376, ctx.r3.u32);
	// lwz r10,316(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// lwz r9,376(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// stw r9,380(r28)
	PPC_STORE_U32(ctx.r28.u32 + 380, ctx.r9.u32);
loc_82230BCC:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
	// b 0x82230bf0
	goto loc_82230BF0;
loc_82230BD8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,27924
	ctx.r4.s64 = ctx.r11.s64 + 27924;
	// bl 0x822eb6c0
	ctx.lr = 0x82230BE8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230c4c
	if (!ctx.cr6.eq) goto loc_82230C4C;
loc_82230BF0:
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82160a70
	ctx.lr = 0x82230BF8;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82230c40
	if (!ctx.cr6.gt) goto loc_82230C40;
loc_82230C00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160d28
	ctx.lr = 0x82230C08;
	sub_82160D28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82230c30
	if (ctx.cr6.eq) goto loc_82230C30;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,316(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82163cb0
	ctx.lr = 0x82230C24;
	sub_82163CB0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,316(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// bl 0x8227e6d8
	ctx.lr = 0x82230C30;
	sub_8227E6D8(ctx, base);
loc_82230C30:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x82230C38;
	sub_82160A70(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82230c00
	if (ctx.cr6.lt) goto loc_82230C00;
loc_82230C40:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
	// b 0x82230c68
	goto loc_82230C68;
loc_82230C4C:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-17204
	ctx.r4.s64 = ctx.r11.s64 + -17204;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb540
	ctx.lr = 0x82230C60;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230cd0
	if (!ctx.cr6.eq) goto loc_82230CD0;
loc_82230C68:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82230c94
	if (ctx.cr6.eq) goto loc_82230C94;
	// lwz r11,316(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// lwz r4,240(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82230cc8
	if (ctx.cr6.eq) goto loc_82230CC8;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82237f00
	ctx.lr = 0x82230C90;
	sub_82237F00(ctx, base);
	// b 0x82230cc8
	goto loc_82230CC8;
loc_82230C94:
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82160a70
	ctx.lr = 0x82230C9C;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82230cc8
	if (!ctx.cr6.gt) goto loc_82230CC8;
loc_82230CA4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,998
	ctx.r5.s64 = 998;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82237f00
	ctx.lr = 0x82230CB8;
	sub_82237F00(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x82230CC0;
	sub_82160A70(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82230ca4
	if (ctx.cr6.lt) goto loc_82230CA4;
loc_82230CC8:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x82230dd0
	if (ctx.cr6.eq) goto loc_82230DD0;
loc_82230CD0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,27916
	ctx.r4.s64 = ctx.r11.s64 + 27916;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822eb540
	ctx.lr = 0x82230CE4;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230d30
	if (!ctx.cr6.eq) goto loc_82230D30;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82230d30
	if (ctx.cr6.eq) goto loc_82230D30;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x82160a70
	ctx.lr = 0x82230CFC;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82230dd0
	if (!ctx.cr6.gt) goto loc_82230DD0;
loc_82230D04:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82237f00
	ctx.lr = 0x82230D18;
	sub_82237F00(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x82230D20;
	sub_82160A70(ctx, base);
	// cmplw cr6,r31,r3
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82230d04
	if (ctx.cr6.lt) goto loc_82230D04;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82230D30:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x82230dd0
	if (!ctx.cr6.eq) goto loc_82230DD0;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r29,r10,25224
	ctx.r29.s64 = ctx.r10.s64 + 25224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,40(r29)
	PPC_STORE_U32(ctx.r29.u32 + 40, ctx.r11.u32);
	// bl 0x8214b3e8
	ctx.lr = 0x82230D50;
	sub_8214B3E8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82230dc8
	if (ctx.cr6.eq) goto loc_82230DC8;
	// bl 0x8227aff0
	ctx.lr = 0x82230D60;
	sub_8227AFF0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f0,284(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r31,346
	ctx.r4.s64 = ctx.r31.s64 + 346;
	// stfs f0,284(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// lfs f13,288(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// lfs f12,292(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 292, temp.u32);
	// bl 0x82238440
	ctx.lr = 0x82230D88;
	sub_82238440(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82239618
	ctx.lr = 0x82230D94;
	sub_82239618(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223a1d8
	ctx.lr = 0x82230DAC;
	sub_8223A1D8(ctx, base);
	// lbz r9,228(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r10,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r10.u8);
	// beq cr6,0x82230dc8
	if (ctx.cr6.eq) goto loc_82230DC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82230DC8;
	sub_8227C8F0(ctx, base);
loc_82230DC8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,40(r29)
	PPC_STORE_U32(ctx.r29.u32 + 40, ctx.r11.u32);
loc_82230DD0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82230DD8"))) PPC_WEAK_FUNC(sub_82230DD8);
PPC_FUNC_IMPL(__imp__sub_82230DD8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82230DE0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82230788
	ctx.lr = 0x82230DEC;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82230858
	ctx.lr = 0x82230DFC;
	sub_82230858(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x82230E00;
	sub_825A9460(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82230858
	ctx.lr = 0x82230E0C;
	sub_82230858(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_82230E1C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82230e1c
	if (!ctx.cr6.eq) goto loc_82230E1C;
	// subf r11,r25,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r25.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r4,r11,8880
	ctx.r4.s64 = ctx.r11.s64 + 8880;
	// bl 0x822eb6c0
	ctx.lr = 0x82230E50;
	sub_822EB6C0(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230e68
	if (!ctx.cr6.eq) goto loc_82230E68;
	// mr r24,r30
	ctx.r24.u64 = ctx.r30.u64;
	// b 0x82230e88
	goto loc_82230E88;
loc_82230E68:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,4032
	ctx.r4.s64 = ctx.r11.s64 + 4032;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r24,r26
	ctx.r24.u64 = ctx.r26.u64;
	// bl 0x822eb540
	ctx.lr = 0x82230E80;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230eb4
	if (!ctx.cr6.eq) goto loc_82230EB4;
loc_82230E88:
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x82230ea4
	if (ctx.cr6.eq) goto loc_82230EA4;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// subf r10,r23,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r23.s64;
	// stw r10,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r10.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bge cr6,0x82230ea8
	if (!ctx.cr6.lt) goto loc_82230EA8;
loc_82230EA4:
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
loc_82230EA8:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// b 0x82230ecc
	goto loc_82230ECC;
loc_82230EB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r4,r11,27924
	ctx.r4.s64 = ctx.r11.s64 + 27924;
	// bl 0x822eb6c0
	ctx.lr = 0x82230EC4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82230f38
	if (!ctx.cr6.eq) goto loc_82230F38;
loc_82230ECC:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// bl 0x82160a70
	ctx.lr = 0x82230ED4;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82230efc
	if (!ctx.cr6.gt) goto loc_82230EFC;
loc_82230EDC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82163cb0
	ctx.lr = 0x82230EEC;
	sub_82163CB0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x82230EF4;
	sub_82160A70(ctx, base);
	// cmplw cr6,r29,r3
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82230edc
	if (ctx.cr6.lt) goto loc_82230EDC;
loc_82230EFC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82230f2c
	if (ctx.cr6.eq) goto loc_82230F2C;
	// stw r26,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r26.u32);
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// li r10,664
	ctx.r10.s64 = 664;
	// addi r9,r11,-13224
	ctx.r9.s64 = ctx.r11.s64 + -13224;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r9.s64;
	// divw r3,r8,r10
	ctx.r3.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// bl 0x8227e5d8
	ctx.lr = 0x82230F2C;
	sub_8227E5D8(ctx, base);
loc_82230F2C:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// b 0x82230f54
	goto loc_82230F54;
loc_82230F38:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-17204
	ctx.r4.s64 = ctx.r11.s64 + -17204;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822eb540
	ctx.lr = 0x82230F4C;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231090
	if (!ctx.cr6.eq) goto loc_82231090;
loc_82230F54:
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x82231038
	if (ctx.cr6.eq) goto loc_82231038;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r29,240(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82231088
	if (ctx.cr6.eq) goto loc_82231088;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821618a8
	ctx.lr = 0x82230F74;
	sub_821618A8(ctx, base);
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// subf r8,r23,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r23.s64;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// bl 0x821618a8
	ctx.lr = 0x82230F94;
	sub_821618A8(ctx, base);
	// addi r7,r3,96
	ctx.r7.s64 = ctx.r3.s64 + 96;
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x82231088
	if (!ctx.cr6.lt) goto loc_82231088;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82161890
	ctx.lr = 0x82230FB4;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r28,316(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r27,r11,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821618a8
	ctx.lr = 0x82230FC8;
	sub_821618A8(ctx, base);
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stwx r7,r27,r28
	PPC_STORE_U32(ctx.r27.u32 + ctx.r28.u32, ctx.r7.u32);
	// bl 0x821618a8
	ctx.lr = 0x82230FEC;
	sub_821618A8(ctx, base);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r4,r5
	PPC_STORE_U32(ctx.r4.u32 + ctx.r5.u32, ctx.r26.u32);
	// bl 0x82161890
	ctx.lr = 0x82231004;
	sub_82161890(ctx, base);
	// addi r3,r3,224
	ctx.r3.s64 = ctx.r3.s64 + 224;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x82231088
	if (!ctx.cr6.lt) goto loc_82231088;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82161890
	ctx.lr = 0x82231024;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r26.u32);
	// b 0x82231088
	goto loc_82231088;
loc_82231038:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// bl 0x82160a70
	ctx.lr = 0x82231040;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82231088
	if (!ctx.cr6.gt) goto loc_82231088;
loc_82231048:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821618a8
	ctx.lr = 0x82231050;
	sub_821618A8(ctx, base);
	// addi r11,r3,96
	ctx.r11.s64 = ctx.r3.s64 + 96;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r26.u32);
	// bl 0x82161890
	ctx.lr = 0x82231068;
	sub_82161890(ctx, base);
	// addi r8,r3,224
	ctx.r8.s64 = ctx.r3.s64 + 224;
	// lwz r7,316(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r6,r7
	PPC_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r26.u32);
	// bl 0x82160a70
	ctx.lr = 0x82231080;
	sub_82160A70(ctx, base);
	// cmplw cr6,r29,r3
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x82231048
	if (ctx.cr6.lt) goto loc_82231048;
loc_82231088:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
loc_82231090:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,27916
	ctx.r4.s64 = ctx.r11.s64 + 27916;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822eb540
	ctx.lr = 0x822310A4;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231198
	if (!ctx.cr6.eq) goto loc_82231198;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x82231198
	if (ctx.cr6.eq) goto loc_82231198;
	// bl 0x82160a70
	ctx.lr = 0x822310B8;
	sub_82160A70(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82231198
	if (!ctx.cr6.gt) goto loc_82231198;
loc_822310C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618a8
	ctx.lr = 0x822310C8;
	sub_821618A8(ctx, base);
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// subf r8,r23,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r23.s64;
	// stwx r8,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u32);
	// bl 0x821618a8
	ctx.lr = 0x822310E8;
	sub_821618A8(ctx, base);
	// addi r7,r3,96
	ctx.r7.s64 = ctx.r3.s64 + 96;
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bge cr6,0x82231188
	if (!ctx.cr6.lt) goto loc_82231188;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161890
	ctx.lr = 0x82231108;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r28,316(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x821618a8
	ctx.lr = 0x8223111C;
	sub_821618A8(ctx, base);
	// addi r10,r3,96
	ctx.r10.s64 = ctx.r3.s64 + 96;
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r29,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r28.u32);
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r7,r29,r28
	PPC_STORE_U32(ctx.r29.u32 + ctx.r28.u32, ctx.r7.u32);
	// bl 0x821618a8
	ctx.lr = 0x82231140;
	sub_821618A8(ctx, base);
	// addi r6,r3,96
	ctx.r6.s64 = ctx.r3.s64 + 96;
	// lwz r5,316(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r4,r5
	PPC_STORE_U32(ctx.r4.u32 + ctx.r5.u32, ctx.r26.u32);
	// bl 0x82161890
	ctx.lr = 0x82231158;
	sub_82161890(ctx, base);
	// addi r3,r3,224
	ctx.r3.s64 = ctx.r3.s64 + 224;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bge cr6,0x82231188
	if (!ctx.cr6.lt) goto loc_82231188;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161890
	ctx.lr = 0x82231178;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r26.u32);
loc_82231188:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bl 0x82160a70
	ctx.lr = 0x82231190;
	sub_82160A70(ctx, base);
	// cmplw cr6,r30,r3
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x822310c0
	if (ctx.cr6.lt) goto loc_822310C0;
loc_82231198:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822311A0"))) PPC_WEAK_FUNC(sub_822311A0);
PPC_FUNC_IMPL(__imp__sub_822311A0) {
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
	// bl 0x82230788
	ctx.lr = 0x822311B8;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231214
	if (ctx.cr6.eq) goto loc_82231214;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822311e4
	if (ctx.cr6.eq) goto loc_822311E4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,27952
	ctx.r4.s64 = ctx.r11.s64 + 27952;
	// b 0x822311ec
	goto loc_822311EC;
loc_822311E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,27932
	ctx.r4.s64 = ctx.r11.s64 + 27932;
loc_822311EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// bl 0x822eba78
	ctx.lr = 0x822311F8;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82231214;
	sub_822C1F50(ctx, base);
loc_82231214:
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

__attribute__((alias("__imp__sub_82231228"))) PPC_WEAK_FUNC(sub_82231228);
PPC_FUNC_IMPL(__imp__sub_82231228) {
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
	// bl 0x82230788
	ctx.lr = 0x82231240;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223129c
	if (ctx.cr6.eq) goto loc_8223129C;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 ^ 2;
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8223126c
	if (ctx.cr6.eq) goto loc_8223126C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25868
	ctx.r4.s64 = ctx.r11.s64 + 25868;
	// b 0x82231274
	goto loc_82231274;
loc_8223126C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,25844
	ctx.r4.s64 = ctx.r11.s64 + 25844;
loc_82231274:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// bl 0x822eba78
	ctx.lr = 0x82231280;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8223129C;
	sub_822C1F50(ctx, base);
loc_8223129C:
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

__attribute__((alias("__imp__sub_822312B0"))) PPC_WEAK_FUNC(sub_822312B0);
PPC_FUNC_IMPL(__imp__sub_822312B0) {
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
	// bl 0x82230788
	ctx.lr = 0x822312C8;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231324
	if (ctx.cr6.eq) goto loc_82231324;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// xori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 ^ 4;
	// rlwinm r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822312f4
	if (!ctx.cr6.eq) goto loc_822312F4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,27984
	ctx.r4.s64 = ctx.r11.s64 + 27984;
	// b 0x822312fc
	goto loc_822312FC;
loc_822312F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,27968
	ctx.r4.s64 = ctx.r11.s64 + 27968;
loc_822312FC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// bl 0x822eba78
	ctx.lr = 0x82231308;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82231324;
	sub_822C1F50(ctx, base);
loc_82231324:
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

__attribute__((alias("__imp__sub_82231338"))) PPC_WEAK_FUNC(sub_82231338);
PPC_FUNC_IMPL(__imp__sub_82231338) {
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
	// bl 0x82230788
	ctx.lr = 0x82231350;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822313b8
	if (ctx.cr6.eq) goto loc_822313B8;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-29876
	ctx.r11.s64 = ctx.r11.s64 + -29876;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223137c
	if (ctx.cr6.eq) goto loc_8223137C;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,13428
	ctx.r4.s64 = ctx.r9.s64 + 13428;
	// b 0x82231384
	goto loc_82231384;
loc_8223137C:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,13412
	ctx.r4.s64 = ctx.r9.s64 + 13412;
loc_82231384:
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r3,r9,25832
	ctx.r3.s64 = ctx.r9.s64 + 25832;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// bl 0x822eba78
	ctx.lr = 0x8223139C;
	sub_822EBA78(ctx, base);
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r7,-13224
	ctx.r5.s64 = ctx.r7.s64 + -13224;
	// li r6,664
	ctx.r6.s64 = 664;
	// subf r3,r5,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r5.s64;
	// divw r3,r3,r6
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r6.s32);
	// bl 0x822c1f50
	ctx.lr = 0x822313B8;
	sub_822C1F50(ctx, base);
loc_822313B8:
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

__attribute__((alias("__imp__sub_822313CC"))) PPC_WEAK_FUNC(sub_822313CC);
PPC_FUNC_IMPL(__imp__sub_822313CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822313D0"))) PPC_WEAK_FUNC(sub_822313D0);
PPC_FUNC_IMPL(__imp__sub_822313D0) {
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
	// bl 0x82230788
	ctx.lr = 0x822313E8;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231450
	if (ctx.cr6.eq) goto loc_82231450;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-29872
	ctx.r11.s64 = ctx.r11.s64 + -29872;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82231414
	if (ctx.cr6.eq) goto loc_82231414;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,13468
	ctx.r4.s64 = ctx.r9.s64 + 13468;
	// b 0x8223141c
	goto loc_8223141C;
loc_82231414:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,13456
	ctx.r4.s64 = ctx.r9.s64 + 13456;
loc_8223141C:
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r3,r9,25832
	ctx.r3.s64 = ctx.r9.s64 + 25832;
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// bl 0x822eba78
	ctx.lr = 0x82231434;
	sub_822EBA78(ctx, base);
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r7,-13224
	ctx.r5.s64 = ctx.r7.s64 + -13224;
	// li r6,664
	ctx.r6.s64 = 664;
	// subf r3,r5,r31
	ctx.r3.s64 = ctx.r31.s64 - ctx.r5.s64;
	// divw r3,r3,r6
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r6.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82231450;
	sub_822C1F50(ctx, base);
loc_82231450:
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

__attribute__((alias("__imp__sub_82231464"))) PPC_WEAK_FUNC(sub_82231464);
PPC_FUNC_IMPL(__imp__sub_82231464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82231468"))) PPC_WEAK_FUNC(sub_82231468);
PPC_FUNC_IMPL(__imp__sub_82231468) {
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
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822314cc
	if (!ctx.cr6.eq) goto loc_822314CC;
	// lwz r10,360(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,316(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// rlwinm r7,r10,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r11,380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 380, ctx.r11.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stw r7,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r7.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,364(r8)
	PPC_STORE_U32(ctx.r8.u32 + 364, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,18
	ctx.r8.s64 = 18;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r6,34464
	ctx.r6.u64 = ctx.r6.u64 | 34464;
	// bl 0x822324f0
	ctx.lr = 0x822314CC;
	sub_822324F0(ctx, base);
loc_822314CC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822314DC"))) PPC_WEAK_FUNC(sub_822314DC);
PPC_FUNC_IMPL(__imp__sub_822314DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822314E0"))) PPC_WEAK_FUNC(sub_822314E0);
PPC_FUNC_IMPL(__imp__sub_822314E0) {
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
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82231534
	if (ctx.cr6.eq) goto loc_82231534;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x8223a7a8
	ctx.lr = 0x82231508;
	sub_8223A7A8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,28004
	ctx.r3.s64 = ctx.r11.s64 + 28004;
	// bl 0x822eba78
	ctx.lr = 0x82231518;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82231534;
	sub_822C1F50(ctx, base);
loc_82231534:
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

__attribute__((alias("__imp__sub_82231548"))) PPC_WEAK_FUNC(sub_82231548);
PPC_FUNC_IMPL(__imp__sub_82231548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82231550;
	__savegprlr_28(ctx, base);
	// stwu r1,-1184(r1)
	ea = -1184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82230788
	ctx.lr = 0x8223155C;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231570
	if (!ctx.cr6.eq) goto loc_82231570;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,27700
	ctx.r4.s64 = ctx.r10.s64 + 27700;
	// b 0x8223167c
	goto loc_8223167C;
loc_82231570:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r29,r11,6176
	ctx.r29.s64 = ctx.r11.s64 + 6176;
	// addi r10,r29,36
	ctx.r10.s64 = ctx.r29.s64 + 36;
	// lwz r11,6176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6176);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// blt cr6,0x82231674
	if (ctx.cr6.lt) goto loc_82231674;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bgt cr6,0x82231674
	if (ctx.cr6.gt) goto loc_82231674;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
loc_822315A0:
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298b70
	ctx.lr = 0x822315B4;
	sub_82298B70(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a9e08
	ctx.lr = 0x822315BC;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,3
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 3, ctx.xer);
	// blt cr6,0x822315a0
	if (ctx.cr6.lt) goto loc_822315A0;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r10,r29,36
	ctx.r10.s64 = ctx.r29.s64 + 36;
	// lwz r9,316(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 316);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,300(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 300);
	ctx.f12.f64 = double(temp.f32);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// beq cr6,0x8223163c
	if (ctx.cr6.eq) goto loc_8223163C;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x8223165c
	if (!ctx.cr6.eq) goto loc_8223165C;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82298b70
	ctx.lr = 0x8223162C;
	sub_82298B70(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a9e08
	ctx.lr = 0x82231634;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_8223163C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82298b70
	ctx.lr = 0x8223164C;
	sub_82298B70(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a9e08
	ctx.lr = 0x82231654;
	sub_825A9E08(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_8223165C:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822410f8
	ctx.lr = 0x8223166C;
	sub_822410F8(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231674:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,28016
	ctx.r4.s64 = ctx.r10.s64 + 28016;
loc_8223167C:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// li r8,664
	ctx.r8.s64 = 664;
	// addi r9,r11,-13224
	ctx.r9.s64 = ctx.r11.s64 + -13224;
	// subf r7,r9,r28
	ctx.r7.s64 = ctx.r28.s64 - ctx.r9.s64;
	// divw r3,r7,r8
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82231694;
	sub_822C1F50(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223169C"))) PPC_WEAK_FUNC(sub_8223169C);
PPC_FUNC_IMPL(__imp__sub_8223169C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822316A0"))) PPC_WEAK_FUNC(sub_822316A0);
PPC_FUNC_IMPL(__imp__sub_822316A0) {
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
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82230788
	ctx.lr = 0x822316BC;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822316e4
	if (!ctx.cr6.eq) goto loc_822316E4;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,-13224
	ctx.r9.s64 = ctx.r11.s64 + -13224;
	// li r8,664
	ctx.r8.s64 = 664;
	// subf r7,r9,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r9.s64;
	// addi r4,r10,27700
	ctx.r4.s64 = ctx.r10.s64 + 27700;
	// divw r3,r7,r8
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// b 0x822317b8
	goto loc_822317B8;
loc_822316E4:
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r11,r10,6176
	ctx.r11.s64 = ctx.r10.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,6176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6176);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,2
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 2, ctx.xer);
	// beq cr6,0x82231724
	if (ctx.cr6.eq) goto loc_82231724;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r11,-13224
	ctx.r9.s64 = ctx.r11.s64 + -13224;
	// li r8,664
	ctx.r8.s64 = 664;
	// subf r7,r9,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r9.s64;
	// addi r4,r10,28112
	ctx.r4.s64 = ctx.r10.s64 + 28112;
	// divw r3,r7,r8
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// b 0x822317b8
	goto loc_822317B8;
loc_82231724:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82298b70
	ctx.lr = 0x82231734;
	sub_82298B70(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825a9460
	ctx.lr = 0x8223173C;
	sub_825A9460(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x8223178c
	if (ctx.cr6.lt) goto loc_8223178C;
	// bl 0x8227f000
	ctx.lr = 0x8223174C;
	sub_8227F000(ctx, base);
	// cmpw cr6,r31,r3
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x8223178c
	if (!ctx.cr6.lt) goto loc_8223178C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227efb8
	ctx.lr = 0x8223175C;
	sub_8227EFB8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822410f8
	ctx.lr = 0x82231788;
	sub_822410F8(ctx, base);
	// b 0x822317bc
	goto loc_822317BC;
loc_8223178C:
	// bl 0x8227f000
	ctx.lr = 0x82231790;
	sub_8227F000(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,28072
	ctx.r3.s64 = ctx.r11.s64 + 28072;
	// bl 0x822eba78
	ctx.lr = 0x822317A0;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
loc_822317B8:
	// bl 0x822c1f50
	ctx.lr = 0x822317BC;
	sub_822C1F50(ctx, base);
loc_822317BC:
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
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

__attribute__((alias("__imp__sub_822317D4"))) PPC_WEAK_FUNC(sub_822317D4);
PPC_FUNC_IMPL(__imp__sub_822317D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822317D8"))) PPC_WEAK_FUNC(sub_822317D8);
PPC_FUNC_IMPL(__imp__sub_822317D8) {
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
	// bl 0x82230788
	ctx.lr = 0x822317F0;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231820
	if (ctx.cr6.eq) goto loc_82231820;
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r4,2(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82238d10
	ctx.lr = 0x82231808;
	sub_82238D10(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82231820
	if (ctx.cr6.eq) goto loc_82231820;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b350
	ctx.lr = 0x82231820;
	sub_8227B350(ctx, base);
loc_82231820:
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

__attribute__((alias("__imp__sub_82231834"))) PPC_WEAK_FUNC(sub_82231834);
PPC_FUNC_IMPL(__imp__sub_82231834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82231838"))) PPC_WEAK_FUNC(sub_82231838);
PPC_FUNC_IMPL(__imp__sub_82231838) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,6176
	ctx.r11.s64 = ctx.r11.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x82231878
	if (!ctx.cr6.gt) goto loc_82231878;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82231880
	goto loc_82231880;
loc_82231878:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_82231880:
	// bl 0x825a9460
	ctx.lr = 0x82231884;
	sub_825A9460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822318a8
	if (!ctx.cr6.gt) goto loc_822318A8;
	// bl 0x822b7f58
	ctx.lr = 0x82231890;
	sub_822B7F58(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r31,220(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 220);
	// bl 0x82227940
	ctx.lr = 0x822318A0;
	sub_82227940(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x822318bc
	goto loc_822318BC;
loc_822318A8:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r31,58(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 58);
	// bl 0x82227940
	ctx.lr = 0x822318B8;
	sub_82227940(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_822318BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82275a88
	ctx.lr = 0x822318C4;
	sub_82275A88(ctx, base);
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

__attribute__((alias("__imp__sub_822318D8"))) PPC_WEAK_FUNC(sub_822318D8);
PPC_FUNC_IMPL(__imp__sub_822318D8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,6176
	ctx.r31.s64 = ctx.r11.s64 + 6176;
	// addi r30,r10,14192
	ctx.r30.s64 = ctx.r10.s64 + 14192;
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// lwz r10,6176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6176);
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x82231924
	if (!ctx.cr6.gt) goto loc_82231924;
	// addi r9,r31,68
	ctx.r9.s64 = ctx.r31.s64 + 68;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x82231928
	goto loc_82231928;
loc_82231924:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82231928:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,48
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 48, ctx.xer);
	// bne cr6,0x82231964
	if (!ctx.cr6.eq) goto loc_82231964;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,16
	ctx.r9.s64 = 16;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r4,384(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 384);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mulli r11,r4,2872
	ctx.r11.s64 = ctx.r4.s64 * 2872;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addis r5,r8,2
	ctx.r5.s64 = ctx.r8.s64 + 131072;
	// addi r5,r5,-8008
	ctx.r5.s64 = ctx.r5.s64 + -8008;
	// bl 0x8212c8f8
	ctx.lr = 0x82231960;
	sub_8212C8F8(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_82231964:
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x82231988
	if (!ctx.cr6.gt) goto loc_82231988;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x8223198c
	goto loc_8223198C;
loc_82231988:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8223198C:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r3,r11,-48
	ctx.r3.s64 = ctx.r11.s64 + -48;
	// bl 0x822b7f58
	ctx.lr = 0x8223199C;
	sub_822B7F58(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// lhz r31,632(r9)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r9.u32 + 632);
	// bl 0x82227940
	ctx.lr = 0x822319AC;
	sub_82227940(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82275a88
	ctx.lr = 0x822319B8;
	sub_82275A88(ctx, base);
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

__attribute__((alias("__imp__sub_822319D0"))) PPC_WEAK_FUNC(sub_822319D0);
PPC_FUNC_IMPL(__imp__sub_822319D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-2144(r1)
	ea = -2144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r10,6176
	ctx.r11.s64 = ctx.r10.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,6176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6176);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,3
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 3, ctx.xer);
	// beq cr6,0x82231a1c
	if (ctx.cr6.eq) goto loc_82231A1C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r11,28156(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28156);
	// stw r11,1104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1104, ctx.r11.u32);
	// b 0x82231a64
	goto loc_82231A64;
loc_82231A1C:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82298b70
	ctx.lr = 0x82231A2C;
	sub_82298B70(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9460
	ctx.lr = 0x82231A34;
	sub_825A9460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82231a54
	if (ctx.cr6.lt) goto loc_82231A54;
	// cmpwi cr6,r3,32
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 32, ctx.xer);
	// bge cr6,0x82231a54
	if (!ctx.cr6.lt) goto loc_82231A54;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r3,1575
	ctx.r3.s64 = ctx.r3.s64 + 1575;
	// bl 0x822c2f30
	ctx.lr = 0x82231A54;
	sub_822C2F30(ctx, base);
loc_82231A54:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,1104
	ctx.r4.s64 = ctx.r1.s64 + 1104;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82298b70
	ctx.lr = 0x82231A64;
	sub_82298B70(ctx, base);
loc_82231A64:
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822b8230
	ctx.lr = 0x82231A6C;
	sub_822B8230(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b8230
	ctx.lr = 0x82231A74;
	sub_822B8230(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,602(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 602);
	// bl 0x82275a88
	ctx.lr = 0x82231A8C;
	sub_82275A88(ctx, base);
	// addi r1,r1,2144
	ctx.r1.s64 = ctx.r1.s64 + 2144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82231AA0"))) PPC_WEAK_FUNC(sub_82231AA0);
PPC_FUNC_IMPL(__imp__sub_82231AA0) {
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
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r10,6176
	ctx.r11.s64 = ctx.r10.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,6176(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6176);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,2
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 2, ctx.xer);
	// beq cr6,0x82231ae0
	if (ctx.cr6.eq) goto loc_82231AE0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,28256
	ctx.r4.s64 = ctx.r11.s64 + 28256;
	// b 0x82231b2c
	goto loc_82231B2C;
loc_82231AE0:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,240(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82231b34
	if (ctx.cr6.eq) goto loc_82231B34;
	// bl 0x82160a18
	ctx.lr = 0x82231AF4;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82231b34
	if (ctx.cr6.eq) goto loc_82231B34;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82230858
	ctx.lr = 0x82231B08;
	sub_82230858(ctx, base);
	// bl 0x825a9460
	ctx.lr = 0x82231B0C;
	sub_825A9460(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82162ee8
	ctx.lr = 0x82231B18;
	sub_82162EE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82231b34
	if (!ctx.cr6.eq) goto loc_82231B34;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,28220
	ctx.r4.s64 = ctx.r11.s64 + 28220;
loc_82231B2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a258
	ctx.lr = 0x82231B34;
	sub_8229A258(ctx, base);
loc_82231B34:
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

__attribute__((alias("__imp__sub_82231B48"))) PPC_WEAK_FUNC(sub_82231B48);
PPC_FUNC_IMPL(__imp__sub_82231B48) {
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
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29836);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82231ba4
	if (!ctx.cr6.eq) goto loc_82231BA4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f18
	ctx.lr = 0x82231B70;
	sub_822B7F18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231ba4
	if (ctx.cr6.eq) goto loc_82231BA4;
	// bl 0x82227940
	ctx.lr = 0x82231B7C;
	sub_82227940(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82231ba4
	if (ctx.cr6.eq) goto loc_82231BA4;
	// lbz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82231ba4
	if (ctx.cr6.eq) goto loc_82231BA4;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,22(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 22);
	// bl 0x82275a88
	ctx.lr = 0x82231BA4;
	sub_82275A88(ctx, base);
loc_82231BA4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82231BB4"))) PPC_WEAK_FUNC(sub_82231BB4);
PPC_FUNC_IMPL(__imp__sub_82231BB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82231BB8"))) PPC_WEAK_FUNC(sub_82231BB8);
PPC_FUNC_IMPL(__imp__sub_82231BB8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82231BC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-1152(r1)
	ea = -1152 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// mulli r10,r31,664
	ctx.r10.s64 = ctx.r31.s64 * 664;
	// addi r29,r11,-13224
	ctx.r29.s64 = ctx.r11.s64 + -13224;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// add r30,r10,r29
	ctx.r30.u64 = ctx.r10.u64 + ctx.r29.u64;
	// bl 0x822990a8
	ctx.lr = 0x82231BE0;
	sub_822990A8(ctx, base);
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298b70
	ctx.lr = 0x82231BF0;
	sub_82298B70(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28444
	ctx.r4.s64 = ctx.r11.s64 + 28444;
	// bl 0x822eb6c0
	ctx.lr = 0x82231C00;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231c20
	if (!ctx.cr6.eq) goto loc_82231C20;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82230858
	ctx.lr = 0x82231C10;
	sub_82230858(ctx, base);
	// bl 0x82230920
	ctx.lr = 0x82231C14;
	sub_82230920(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231C18;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231C20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28440
	ctx.r4.s64 = ctx.r11.s64 + 28440;
	// bl 0x822eb6c0
	ctx.lr = 0x82231C30;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231c4c
	if (!ctx.cr6.eq) goto loc_82231C4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822319d0
	ctx.lr = 0x82231C40;
	sub_822319D0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231C44;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231C4C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-10444
	ctx.r4.s64 = ctx.r11.s64 + -10444;
	// bl 0x822eb6c0
	ctx.lr = 0x82231C5C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231c74
	if (!ctx.cr6.eq) goto loc_82231C74;
	// bl 0x82230a00
	ctx.lr = 0x82231C68;
	sub_82230A00(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231C6C;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231C74:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13624
	ctx.r4.s64 = ctx.r11.s64 + 13624;
	// bl 0x822eb6c0
	ctx.lr = 0x82231C84;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231ca0
	if (!ctx.cr6.eq) goto loc_82231CA0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82230af0
	ctx.lr = 0x82231C94;
	sub_82230AF0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231C98;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231CA0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13616
	ctx.r4.s64 = ctx.r11.s64 + 13616;
	// bl 0x822eb6c0
	ctx.lr = 0x82231CB0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231ccc
	if (!ctx.cr6.eq) goto loc_82231CCC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82230dd8
	ctx.lr = 0x82231CC0;
	sub_82230DD8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231CC4;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231CCC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13612
	ctx.r4.s64 = ctx.r11.s64 + 13612;
	// bl 0x822eb6c0
	ctx.lr = 0x82231CDC;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231cf8
	if (!ctx.cr6.eq) goto loc_82231CF8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822311a0
	ctx.lr = 0x82231CEC;
	sub_822311A0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231CF0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231CF8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13604
	ctx.r4.s64 = ctx.r11.s64 + 13604;
	// bl 0x822eb6c0
	ctx.lr = 0x82231D08;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231d24
	if (!ctx.cr6.eq) goto loc_82231D24;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82231228
	ctx.lr = 0x82231D18;
	sub_82231228(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231D1C;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231D24:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13592
	ctx.r4.s64 = ctx.r11.s64 + 13592;
	// bl 0x822eb6c0
	ctx.lr = 0x82231D34;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231d50
	if (!ctx.cr6.eq) goto loc_82231D50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822312b0
	ctx.lr = 0x82231D44;
	sub_822312B0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231D48;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231D50:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13584
	ctx.r4.s64 = ctx.r11.s64 + 13584;
	// bl 0x822eb6c0
	ctx.lr = 0x82231D60;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231d7c
	if (!ctx.cr6.eq) goto loc_82231D7C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82231338
	ctx.lr = 0x82231D70;
	sub_82231338(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231D74;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231D7C:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13580
	ctx.r4.s64 = ctx.r11.s64 + 13580;
	// bl 0x822eb6c0
	ctx.lr = 0x82231D8C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231da8
	if (!ctx.cr6.eq) goto loc_82231DA8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822313d0
	ctx.lr = 0x82231D9C;
	sub_822313D0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231DA0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231DA8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13632
	ctx.r4.s64 = ctx.r11.s64 + 13632;
	// bl 0x822eb6c0
	ctx.lr = 0x82231DB8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231dd4
	if (!ctx.cr6.eq) goto loc_82231DD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82231468
	ctx.lr = 0x82231DC8;
	sub_82231468(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231DCC;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231DD4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28432
	ctx.r4.s64 = ctx.r11.s64 + 28432;
	// bl 0x822eb6c0
	ctx.lr = 0x82231DE4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231e00
	if (!ctx.cr6.eq) goto loc_82231E00;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822314e0
	ctx.lr = 0x82231DF4;
	sub_822314E0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231DF8;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231E00:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28416
	ctx.r4.s64 = ctx.r11.s64 + 28416;
	// bl 0x822eb6c0
	ctx.lr = 0x82231E10;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13556
	ctx.r4.s64 = ctx.r11.s64 + 13556;
	// bl 0x822eb6c0
	ctx.lr = 0x82231E28;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231e44
	if (!ctx.cr6.eq) goto loc_82231E44;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82231548
	ctx.lr = 0x82231E38;
	sub_82231548(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231E3C;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231E44:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13544
	ctx.r4.s64 = ctx.r11.s64 + 13544;
	// bl 0x822eb6c0
	ctx.lr = 0x82231E54;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231e70
	if (!ctx.cr6.eq) goto loc_82231E70;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822316a0
	ctx.lr = 0x82231E64;
	sub_822316A0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231E68;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231E70:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7304
	ctx.r4.s64 = ctx.r11.s64 + -7304;
	// bl 0x822eb6c0
	ctx.lr = 0x82231E80;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231ea8
	if (!ctx.cr6.eq) goto loc_82231EA8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82230788
	ctx.lr = 0x82231E90;
	sub_82230788(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82231ea8
	if (ctx.cr6.eq) goto loc_82231EA8;
	// bl 0x822021d8
	ctx.lr = 0x82231E9C;
	sub_822021D8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231EA0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231EA8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13528
	ctx.r4.s64 = ctx.r11.s64 + 13528;
	// bl 0x822eb6c0
	ctx.lr = 0x82231EB8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231ed0
	if (!ctx.cr6.eq) goto loc_82231ED0;
	// bl 0x82298ac8
	ctx.lr = 0x82231EC4;
	sub_82298AC8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231EC8;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231ED0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,13512
	ctx.r4.s64 = ctx.r11.s64 + 13512;
	// bl 0x822eb6c0
	ctx.lr = 0x82231EE0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231ef8
	if (!ctx.cr6.eq) goto loc_82231EF8;
	// bl 0x8227aea8
	ctx.lr = 0x82231EEC;
	sub_8227AEA8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231EF0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231EF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-10456
	ctx.r4.s64 = ctx.r11.s64 + -10456;
	// bl 0x822eb6c0
	ctx.lr = 0x82231F08;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231fb4
	if (!ctx.cr6.eq) goto loc_82231FB4;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r11,r11,6176
	ctx.r11.s64 = ctx.r11.s64 + 6176;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,2
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2, ctx.xer);
	// beq cr6,0x82231f48
	if (ctx.cr6.eq) goto loc_82231F48;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,28188
	ctx.r4.s64 = ctx.r11.s64 + 28188;
	// bl 0x8229a258
	ctx.lr = 0x82231F3C;
	sub_8229A258(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231F40;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231F48:
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x82231F58;
	sub_825A9460(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82231f98
	if (ctx.cr6.lt) goto loc_82231F98;
	// cmpwi cr6,r3,256
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 256, ctx.xer);
	// bge cr6,0x82231f98
	if (!ctx.cr6.lt) goto loc_82231F98;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821baee8
	ctx.lr = 0x82231F70;
	sub_821BAEE8(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x82231F74;
	sub_822B8230(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,636(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 636);
	// bl 0x82275a88
	ctx.lr = 0x82231F8C;
	sub_82275A88(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231F90;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231F98:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,28160
	ctx.r4.s64 = ctx.r11.s64 + 28160;
	// bl 0x8229a258
	ctx.lr = 0x82231FA8;
	sub_8229A258(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231FAC;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231FB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28404
	ctx.r4.s64 = ctx.r11.s64 + 28404;
	// bl 0x822eb6c0
	ctx.lr = 0x82231FC4;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82231fe0
	if (!ctx.cr6.eq) goto loc_82231FE0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82231aa0
	ctx.lr = 0x82231FD4;
	sub_82231AA0(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82231FD8;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82231FE0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28388
	ctx.r4.s64 = ctx.r11.s64 + 28388;
	// bl 0x822eb6c0
	ctx.lr = 0x82231FF0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232098
	if (!ctx.cr6.eq) goto loc_82232098;
	// lwz r28,316(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r3,240(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 240);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
	// bl 0x82160a18
	ctx.lr = 0x8223200C;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,21996
	ctx.r8.u64 = ctx.r10.u64 | 21996;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r6,r7,11104
	ctx.r6.u64 = ctx.r7.u64 | 11104;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r11,r9,r6
	PPC_STORE_U32(ctx.r9.u32 + ctx.r6.u32, ctx.r11.u32);
	// lwz r11,268(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 268);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
loc_8223204C:
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// bgt cr6,0x8223224c
	if (ctx.cr6.gt) goto loc_8223224C;
	// cmpwi cr6,r31,5
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 5, ctx.xer);
	// blt cr6,0x82232060
	if (ctx.cr6.lt) goto loc_82232060;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82232060:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x82162ee8
	ctx.lr = 0x8223206C;
	sub_82162EE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223224c
	if (!ctx.cr6.eq) goto loc_8223224C;
	// lwz r11,268(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 268);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8223204c
	if (!ctx.cr6.eq) goto loc_8223204C;
	// bl 0x822990c8
	ctx.lr = 0x82232090;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82232098:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28372
	ctx.r4.s64 = ctx.r11.s64 + 28372;
	// bl 0x822eb6c0
	ctx.lr = 0x822320A8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223210c
	if (!ctx.cr6.eq) goto loc_8223210C;
	// lwz r31,316(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r3,240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// bl 0x82160a18
	ctx.lr = 0x822320BC;
	sub_82160A18(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
	// lwz r11,172(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8223224c
	if (ctx.cr6.eq) goto loc_8223224C;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822320f8
	if (!ctx.cr6.eq) goto loc_822320F8;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// bl 0x822990c8
	ctx.lr = 0x822320F0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822320F8:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// bl 0x822990c8
	ctx.lr = 0x82232104;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8223210C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4732
	ctx.r4.s64 = ctx.r11.s64 + 4732;
	// bl 0x822eb6c0
	ctx.lr = 0x8223211C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232138
	if (!ctx.cr6.eq) goto loc_82232138;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822317d8
	ctx.lr = 0x8223212C;
	sub_822317D8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82232130;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82232138:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28360
	ctx.r4.s64 = ctx.r11.s64 + 28360;
	// bl 0x822eb6c0
	ctx.lr = 0x82232148;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232160
	if (!ctx.cr6.eq) goto loc_82232160;
	// bl 0x82231838
	ctx.lr = 0x82232154;
	sub_82231838(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82232158;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82232160:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28348
	ctx.r4.s64 = ctx.r11.s64 + 28348;
	// bl 0x822eb6c0
	ctx.lr = 0x82232170;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232188
	if (!ctx.cr6.eq) goto loc_82232188;
	// bl 0x822318d8
	ctx.lr = 0x8223217C;
	sub_822318D8(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x82232180;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82232188:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28332
	ctx.r4.s64 = ctx.r11.s64 + 28332;
	// bl 0x822eb6c0
	ctx.lr = 0x82232198;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822321c8
	if (!ctx.cr6.eq) goto loc_822321C8;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r31,684(r10)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 684);
	// bl 0x82227940
	ctx.lr = 0x822321B0;
	sub_82227940(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82275a88
	ctx.lr = 0x822321BC;
	sub_82275A88(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x822321C0;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822321C8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23504
	ctx.r4.s64 = ctx.r11.s64 + -23504;
	// bl 0x822eb6c0
	ctx.lr = 0x822321D8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822321f0
	if (!ctx.cr6.eq) goto loc_822321F0;
	// bl 0x82231b48
	ctx.lr = 0x822321E4;
	sub_82231B48(ctx, base);
	// bl 0x822990c8
	ctx.lr = 0x822321E8;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822321F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,28320
	ctx.r4.s64 = ctx.r11.s64 + 28320;
	// bl 0x822eb6c0
	ctx.lr = 0x82232200;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232230
	if (!ctx.cr6.eq) goto loc_82232230;
	// bl 0x82308918
	ctx.lr = 0x8223220C;
	sub_82308918(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r11,r11,25224
	ctx.r11.s64 = ctx.r11.s64 + 25224;
	// lwz r10,2652(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2652);
	// subf. r10,r3,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r3.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble 0x8223224c
	if (!ctx.cr0.gt) goto loc_8223224C;
	// stw r3,2652(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2652, ctx.r3.u32);
	// bl 0x822990c8
	ctx.lr = 0x82232228;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82232230:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,28280
	ctx.r3.s64 = ctx.r11.s64 + 28280;
	// bl 0x822eba78
	ctx.lr = 0x82232240;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c1f50
	ctx.lr = 0x8223224C;
	sub_822C1F50(ctx, base);
loc_8223224C:
	// bl 0x822990c8
	ctx.lr = 0x82232250;
	sub_822990C8(ctx, base);
	// addi r1,r1,1152
	ctx.r1.s64 = ctx.r1.s64 + 1152;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82232258"))) PPC_WEAK_FUNC(sub_82232258);
PPC_FUNC_IMPL(__imp__sub_82232258) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82232260;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8592(r1)
	ea = -8592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r26,r11,18604
	ctx.r26.s64 = ctx.r11.s64 + 18604;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r10,-32075
	ctx.r10.s64 = -2102067200;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// addi r31,r1,84
	ctx.r31.s64 = ctx.r1.s64 + 84;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// li r25,6
	ctx.r25.s64 = 6;
	// addi r27,r11,-29320
	ctx.r27.s64 = ctx.r11.s64 + -29320;
	// addi r28,r10,18528
	ctx.r28.s64 = ctx.r10.s64 + 18528;
loc_822322A0:
	// lwzx r3,r30,r27
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r27.u32);
	// stfsx f31,r30,r28
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r28.u32, temp.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r25,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r25.u32);
	// stw r3,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r3.u32);
	// bl 0x822af710
	ctx.lr = 0x822322BC;
	sub_822AF710(ctx, base);
	// sth r3,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r3.u16);
	// addi r10,r26,38
	ctx.r10.s64 = ctx.r26.s64 + 38;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x822322a0
	if (ctx.cr6.lt) goto loc_822322A0;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r31,r11,28800
	ctx.r31.s64 = ctx.r11.s64 + 28800;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r9,28788
	ctx.r5.s64 = ctx.r9.s64 + 28788;
	// stfs f0,72(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 72, temp.u32);
	// addi r4,r8,28768
	ctx.r4.s64 = ctx.r8.s64 + 28768;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r6,r1,320
	ctx.r6.s64 = ctx.r1.s64 + 320;
	// bl 0x82299fa8
	ctx.lr = 0x82232308;
	sub_82299FA8(ctx, base);
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r9,r7,-10968
	ctx.r9.s64 = ctx.r7.s64 + -10968;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,19
	ctx.r5.s64 = 19;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x822eca38
	ctx.lr = 0x8223232C;
	sub_822ECA38(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82232354
	if (!ctx.cr6.eq) goto loc_82232354;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r6,r11,28728
	ctx.r6.s64 = ctx.r11.s64 + 28728;
	// addi r3,r10,28688
	ctx.r3.s64 = ctx.r10.s64 + 28688;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,146
	ctx.r4.s64 = 146;
	// bl 0x8229a700
	ctx.lr = 0x82232354;
	sub_8229A700(ctx, base);
loc_82232354:
	// addi r1,r1,8592
	ctx.r1.s64 = ctx.r1.s64 + 8592;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82232360"))) PPC_WEAK_FUNC(sub_82232360);
PPC_FUNC_IMPL(__imp__sub_82232360) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82232394
	if (cr6.eq) goto loc_82232394;
	// cmplw cr6,r5,r31
	cr6.compare<uint32_t>(ctx.r5.u32, r31.u32, ctx.xer);
	// beq cr6,0x82232394
	if (cr6.eq) goto loc_82232394;
	// lfs f0,284(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f12,288(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,292(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// b 0x822323b0
	goto loc_822323B0;
loc_82232394:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82232414
	if (cr6.eq) goto loc_82232414;
	// cmplw cr6,r4,r31
	cr6.compare<uint32_t>(ctx.r4.u32, r31.u32, ctx.xer);
	// beq cr6,0x82232414
	if (cr6.eq) goto loc_82232414;
	// lfs f0,284(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f12,288(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,292(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
loc_822323B0:
	// lfs f7,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f10,288(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// lfs f13,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x822323DC;
	sub_822DBBB8(ctx, base);
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// li r10,368
	ctx.r10.s64 = 368;
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// li r9,-15
	ctx.r9.s64 = -15;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfiwx f0,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, f0.u32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// stw r9,372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 372, ctx.r9.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x82232400;
	sub_822DBBB8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82232414:
	// lwz r11,316(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// li r10,368
	ctx.r10.s64 = 368;
	// lfs f0,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 300);
	f0.f64 = double(temp.f32);
	// li r9,-15
	ctx.r9.s64 = -15;
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfiwx f13,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.f13.u32);
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 316);
	// stw r9,372(r8)
	PPC_STORE_U32(ctx.r8.u32 + 372, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82232448"))) PPC_WEAK_FUNC(sub_82232448);
PPC_FUNC_IMPL(__imp__sub_82232448) {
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
	// bl 0x822bc7e0
	ctx.lr = 0x82232460;
	sub_822BC7E0(ctx, base);
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r9,r11,-29224
	ctx.r9.s64 = ctx.r11.s64 + -29224;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_82232474:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// cmplw cr6,r6,r8
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822324d4
	if (ctx.cr6.eq) goto loc_822324D4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r7,r9,92
	ctx.r7.s64 = ctx.r9.s64 + 92;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82232474
	if (ctx.cr6.lt) goto loc_82232474;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x822aea28
	ctx.lr = 0x822324A0;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,28824
	ctx.r3.s64 = ctx.r11.s64 + 28824;
	// bl 0x822eba78
	ctx.lr = 0x822324B0;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b86d8
	ctx.lr = 0x822324BC;
	sub_822B86D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_822324D4:
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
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

__attribute__((alias("__imp__sub_822324EC"))) PPC_WEAK_FUNC(sub_822324EC);
PPC_FUNC_IMPL(__imp__sub_822324EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822324F0"))) PPC_WEAK_FUNC(sub_822324F0);
PPC_FUNC_IMPL(__imp__sub_822324F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x822324F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// bge cr6,0x82232670
	if (!ctx.cr6.lt) goto loc_82232670;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-29224
	ctx.r9.s64 = ctx.r11.s64 + -29224;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lhz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x82232530;
	sub_822B8350(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822758e0
	ctx.lr = 0x82232538;
	sub_822758E0(ctx, base);
	// lis r7,-31946
	ctx.r7.s64 = -2093613056;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r6,r7,-4856
	ctx.r6.s64 = ctx.r7.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,82(r6)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r6.u32 + 82);
	// bl 0x82275a88
	ctx.lr = 0x82232550;
	sub_82275A88(ctx, base);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// cntlzw r4,r5
	ctx.r4.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r11,r4,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x1;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x821555b0
	ctx.lr = 0x8223256C;
	sub_821555B0(ctx, base);
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// li r28,1
	ctx.r28.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r3,1024
	ctx.r3.s64 = 67108864;
	// stw r30,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r30.u32);
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stb r28,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r28.u8);
	// stw r3,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r3.u32);
	// stb r29,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r29.u8);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r9,9
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 9, ctx.xer);
	// beq cr6,0x822325dc
	if (ctx.cr6.eq) goto loc_822325DC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r31,296
	ctx.r30.s64 = ctx.r31.s64 + 296;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,296(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 296, temp.u32);
	// stfs f0,304(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// bl 0x82232360
	ctx.lr = 0x822325C0;
	sub_82232360(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f0,296(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 284, temp.u32);
	// lfs f13,300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,288(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 288, temp.u32);
	// lfs f12,304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,292(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 292, temp.u32);
loc_822325DC:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// sth r29,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r29.u16);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// sth r29,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r29.u16);
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lwz r8,316(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,-32052
	ctx.r6.s64 = -2100559872;
	// ori r5,r7,35744
	ctx.r5.u64 = ctx.r7.u64 | 35744;
	// lfs f0,8872(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8872);
	ctx.f0.f64 = double(temp.f32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// addi r3,r11,1700
	ctx.r3.s64 = ctx.r11.s64 + 1700;
	// stwx r3,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r3.u32);
	// addi r3,r4,22364
	ctx.r3.s64 = ctx.r4.s64 + 22364;
	// lwz r11,31372(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 31372);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x822eba78
	ctx.lr = 0x82232628;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x82232634;
	sub_822C1F50(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
	// bl 0x822c1dd8
	ctx.lr = 0x82232640;
	sub_822C1DD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82232648;
	sub_822C5498(ctx, base);
	// lwz r6,316(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,16
	ctx.r9.s64 = 16;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r7,r8,59924
	ctx.r7.u64 = ctx.r8.u64 | 59924;
	// lwz r5,232(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 232);
	// lwzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mulli r10,r5,2872
	ctx.r10.s64 = ctx.r5.s64 * 2872;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stwx r28,r4,r7
	PPC_STORE_U32(ctx.r4.u32 + ctx.r7.u32, ctx.r28.u32);
loc_82232670:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82232678"))) PPC_WEAK_FUNC(sub_82232678);
PPC_FUNC_IMPL(__imp__sub_82232678) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822326dc
	if (cr6.eq) goto loc_822326DC;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223269C;
	sub_82160A18(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822326dc
	if (cr6.eq) goto loc_822326DC;
	// lwz r11,168(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822326dc
	if (!cr6.eq) goto loc_822326DC;
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// beq cr6,0x822326dc
	if (cr6.eq) goto loc_822326DC;
	// addi r11,r31,564
	r11.s64 = r31.s64 + 564;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r10,r3
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_822326DC:
	// lis r11,-32075
	r11.s64 = -2102067200;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,18528
	ctx.r9.s64 = r11.s64 + 18528;
	// lfsx f1,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82232700"))) PPC_WEAK_FUNC(sub_82232700);
PPC_FUNC_IMPL(__imp__sub_82232700) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r6,316(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r8,r10,35844
	ctx.r8.u64 = ctx.r10.u64 | 35844;
	// lwz r9,376(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 376);
	// lwz r11,-30004(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -30004);
	// extsw r7,r9
	ctx.r7.s64 = ctx.r9.s32;
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f9.u64);
	// lwz r11,-12(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, ctx.xer);
	// blt cr6,0x82232750
	if (cr6.lt) goto loc_82232750;
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r6,r8
	PPC_STORE_U8(ctx.r6.u32 + ctx.r8.u32, r11.u8);
loc_82232750:
	// lwz r11,380(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, r11.s32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// li r4,1
	ctx.r4.s64 = 1;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, ctx.xer);
	// beq cr6,0x8223278c
	if (cr6.eq) goto loc_8223278C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, ctx.xer);
	// beq cr6,0x8223278c
	if (cr6.eq) goto loc_8223278C;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x82232790
	if (!cr6.eq) goto loc_82232790;
loc_8223278C:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82232790:
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// lwz r11,-29188(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29188);
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x822327c0
	if (cr6.eq) goto loc_822327C0;
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, ctx.xer);
	// beq cr6,0x822327b8
	if (cr6.eq) goto loc_822327B8;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, ctx.xer);
	// bne cr6,0x822327c0
	if (!cr6.eq) goto loc_822327C0;
loc_822327B8:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// b 0x822327c4
	goto loc_822327C4;
loc_822327C0:
	// li r11,0
	r11.s64 = 0;
loc_822327C4:
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// lwz r11,-29284(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -29284);
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x822327ec
	if (cr6.eq) goto loc_822327EC;
	// addi r11,r5,-7
	r11.s64 = ctx.r5.s64 + -7;
	// cntlzw r7,r11
	ctx.r7.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r7,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// b 0x822327f0
	goto loc_822327F0;
loc_822327EC:
	// li r11,0
	r11.s64 = 0;
loc_822327F0:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82232814
	if (!cr6.eq) goto loc_82232814;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82232814
	if (!cr6.eq) goto loc_82232814;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82232814:
	// lbzx r7,r6,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r8.u32);
	// lis r5,0
	ctx.r5.s64 = 0;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// ori r11,r5,35840
	r11.u64 = ctx.r5.u64 | 35840;
	// add r10,r6,r8
	ctx.r10.u64 = ctx.r6.u64 + ctx.r8.u64;
	// addi r9,r9,25224
	ctx.r9.s64 = ctx.r9.s64 + 25224;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x82232850
	if (!cr6.eq) goto loc_82232850;
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// stb r4,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r4.u8);
	// lwz r8,-29840(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + -29840);
	// lwz r7,12(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r8,56(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwx r7,r6,r11
	PPC_STORE_U32(ctx.r6.u32 + r11.u32, ctx.r7.u32);
loc_82232850:
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,56(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lwzx r9,r6,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,380(r3)
	PPC_STORE_U32(ctx.r3.u32 + 380, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82232878"))) PPC_WEAK_FUNC(sub_82232878);
PPC_FUNC_IMPL(__imp__sub_82232878) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82232880;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r3,244(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// beq cr6,0x822328c0
	if (ctx.cr6.eq) goto loc_822328C0;
	// bl 0x822b8350
	ctx.lr = 0x822328BC;
	sub_822B8350(ctx, base);
	// b 0x822328c8
	goto loc_822328C8;
loc_822328C0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8230
	ctx.lr = 0x822328C8;
	sub_822B8230(ctx, base);
loc_822328C8:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8223290c
	if (ctx.cr6.eq) goto loc_8223290C;
	// lwz r11,336(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223290c
	if (!ctx.cr6.eq) goto loc_8223290C;
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// lbz r11,535(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 535);
	// addi r3,r11,671
	ctx.r3.s64 = ctx.r11.s64 + 671;
	// bl 0x822c2fd0
	ctx.lr = 0x822328EC;
	sub_822C2FD0(ctx, base);
	// addi r10,r31,283
	ctx.r10.s64 = ctx.r31.s64 + 283;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r9,r29
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r29.u32);
	// bl 0x822b8350
	ctx.lr = 0x82232900;
	sub_822B8350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b8350
	ctx.lr = 0x82232908;
	sub_822B8350(ctx, base);
	// b 0x8223291c
	goto loc_8223291C;
loc_8223290C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8230
	ctx.lr = 0x82232914;
	sub_822B8230(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b8230
	ctx.lr = 0x8223291C;
	sub_822B8230(ctx, base);
loc_8223291C:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-29224
	ctx.r9.s64 = ctx.r11.s64 + -29224;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lhz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x82232934;
	sub_822B8350(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// addi r31,r11,2404
	ctx.r31.s64 = ctx.r11.s64 + 2404;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bne cr6,0x8223294c
	if (!ctx.cr6.eq) goto loc_8223294C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8223294C:
	// bl 0x822b83d8
	ctx.lr = 0x82232950;
	sub_822B83D8(ctx, base);
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bne cr6,0x82232960
	if (!ctx.cr6.eq) goto loc_82232960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82232960:
	// bl 0x822b83d8
	ctx.lr = 0x82232964;
	sub_822B83D8(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822758e0
	ctx.lr = 0x8223296C;
	sub_822758E0(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822b7f58
	ctx.lr = 0x82232974;
	sub_822B7F58(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82275a88
	ctx.lr = 0x82232984;
	sub_82275A88(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223298C"))) PPC_WEAK_FUNC(sub_8223298C);
PPC_FUNC_IMPL(__imp__sub_8223298C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82232990"))) PPC_WEAK_FUNC(sub_82232990);
PPC_FUNC_IMPL(__imp__sub_82232990) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82232998;
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// lfs f31,3816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3816);
	f31.f64 = double(temp.f32);
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x822329d0
	if (!cr6.eq) goto loc_822329D0;
	// ori r29,r29,4
	r29.u64 = r29.u64 | 4;
	// b 0x822329dc
	goto loc_822329DC;
loc_822329D0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x822db9e8
	ctx.lr = 0x822329DC;
	sub_822DB9E8(ctx, base);
loc_822329DC:
	// lwz r10,316(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 316);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82232a18
	if (cr6.eq) goto loc_82232A18;
	// lwz r11,12(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82232a04
	if (cr6.eq) goto loc_82232A04;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f31,-9204(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9204);
	f31.f64 = double(temp.f32);
	// b 0x82232a18
	goto loc_82232A18;
loc_82232A04:
	// rlwinm r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82232a18
	if (cr6.eq) goto loc_82232A18;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f31,23036(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 23036);
	f31.f64 = double(temp.f32);
loc_82232A18:
	// extsw r11,r30
	r11.s64 = r30.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r8,200
	cr6.compare<int32_t>(ctx.r8.s32, 200, ctx.xer);
	// ble cr6,0x82232a48
	if (!cr6.gt) goto loc_82232A48;
	// li r8,200
	ctx.r8.s64 = 200;
loc_82232A48:
	// lwz r11,360(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 360);
	// rlwinm r9,r11,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82232a5c
	if (cr6.eq) goto loc_82232A5C;
	// li r8,0
	ctx.r8.s64 = 0;
loc_82232A5C:
	// rlwinm r11,r29,0,29,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82232c3c
	if (!cr6.eq) goto loc_82232C3C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82232c3c
	if (cr6.eq) goto loc_82232C3C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82232c3c
	if (cr6.eq) goto loc_82232C3C;
	// lwz r11,188(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// rlwinm r9,r11,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82232c3c
	if (!cr6.eq) goto loc_82232C3C;
	// lwz r11,2332(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2332);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82232aac
	if (cr6.eq) goto loc_82232AAC;
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82232aac
	if (!cr6.eq) goto loc_82232AAC;
	// cmpwi cr6,r26,7
	cr6.compare<int32_t>(r26.s32, 7, ctx.xer);
	// bne cr6,0x82232c3c
	if (!cr6.eq) goto loc_82232C3C;
loc_82232AAC:
	// lis r11,-32053
	r11.s64 = -2100625408;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwz r11,-29260(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29260);
	// lfs f8,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// beq cr6,0x82232b54
	if (cr6.eq) goto loc_82232B54;
	// lfs f0,2408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2408);
	f0.f64 = double(temp.f32);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,2412(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2412);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r10,2408
	r11.s64 = ctx.r10.s64 + 2408;
	// lwz r9,-30112(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30112);
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f8,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f9,f12,f10,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f10.f64 + ctx.f13.f64));
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// bge cr6,0x82232b54
	if (!cr6.lt) goto loc_82232B54;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fsubs f13,f12,f9
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fsubs f12,f7,f12
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fmsubs f9,f9,f0,f6
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64 - ctx.f6.f64));
	// fmuls f5,f10,f13
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmadds f4,f11,f12,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f5.f64));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// ble cr6,0x82232b34
	if (!cr6.gt) goto loc_82232B34;
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f9,8(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x82232b50
	goto loc_82232B50;
loc_82232B34:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	f0.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmuls f10,f9,f0
	ctx.f10.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
loc_82232B50:
	// stfs f12,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
loc_82232B54:
	// extsw r11,r8
	r11.s64 = ctx.r8.s32;
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lfs f9,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// lfs f0,13036(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 13036);
	f0.f64 = double(temp.f32);
	// lwz r11,316(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 316);
	// lfs f6,44(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, ctx.xer);
	// fmuls f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f3,f13,f4
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// fmuls f2,f12,f4
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f1,f9,f4
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fadds f0,f6,f3
	f0.f64 = double(float(ctx.f6.f64 + ctx.f3.f64));
	// stfs f0,44(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 44, temp.u32);
	// lfs f13,48(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f2
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// stfs f12,48(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 48, temp.u32);
	// lfs f11,52(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f11,f1
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f1.f64));
	// stfs f10,52(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 52, temp.u32);
	// bne cr6,0x82232bf8
	if (!cr6.eq) goto loc_82232BF8;
	// cmpwi cr6,r26,5
	cr6.compare<int32_t>(r26.s32, 5, ctx.xer);
	// beq cr6,0x82232be0
	if (cr6.eq) goto loc_82232BE0;
	// cmpwi cr6,r26,6
	cr6.compare<int32_t>(r26.s32, 6, ctx.xer);
	// beq cr6,0x82232be0
	if (cr6.eq) goto loc_82232BE0;
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, ctx.xer);
	// beq cr6,0x82232be0
	if (cr6.eq) goto loc_82232BE0;
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, ctx.xer);
	// bne cr6,0x82232bf8
	if (!cr6.eq) goto loc_82232BF8;
loc_82232BE0:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f13,52(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfd f0,3144(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + 3144);
	// fmul f12,f13,f0
	ctx.f12.f64 = ctx.f13.f64 * f0.f64;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// stfs f11,52(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 52, temp.u32);
loc_82232BF8:
	// lwz r11,24(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82232c3c
	if (!cr6.eq) goto loc_82232C3C;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r11,200
	cr6.compare<int32_t>(r11.s32, 200, ctx.xer);
	// blt cr6,0x82232c18
	if (cr6.lt) goto loc_82232C18;
	// li r11,200
	r11.s64 = 200;
	// b 0x82232c24
	goto loc_82232C24;
loc_82232C18:
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(r11.s32, 50, ctx.xer);
	// bgt cr6,0x82232c24
	if (cr6.gt) goto loc_82232C24;
	// li r11,50
	r11.s64 = 50;
loc_82232C24:
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, r11.u32);
	// ori r7,r9,256
	ctx.r7.u64 = ctx.r9.u64 | 256;
	// stw r8,176(r10)
	PPC_STORE_U32(ctx.r10.u32 + 176, ctx.r8.u32);
	// stw r7,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r7.u32);
loc_82232C3C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82232C48"))) PPC_WEAK_FUNC(sub_82232C48);
PPC_FUNC_IMPL(__imp__sub_82232C48) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82232c84
	if (cr6.eq) goto loc_82232C84;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82232990
	ctx.lr = 0x82232C84;
	sub_82232990(ctx, base);
loc_82232C84:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82232C94"))) PPC_WEAK_FUNC(sub_82232C94);
PPC_FUNC_IMPL(__imp__sub_82232C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82232C98"))) PPC_WEAK_FUNC(sub_82232C98);
PPC_FUNC_IMPL(__imp__sub_82232C98) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82232CA0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82232d94
	if (cr6.eq) goto loc_82232D94;
	// lwz r31,316(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82232d94
	if (cr6.eq) goto loc_82232D94;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x82232990
	ctx.lr = 0x82232CE8;
	sub_82232990(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// rlwinm r9,r10,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	// stw r11,152(r31)
	PPC_STORE_U32(r31.u32 + 152, r11.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stw r11,144(r31)
	PPC_STORE_U32(r31.u32 + 144, r11.u32);
	// beq cr6,0x82232d10
	if (cr6.eq) goto loc_82232D10;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lwz r11,-29132(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29132);
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
loc_82232D10:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x82232d90
	if (cr6.lt) goto loc_82232D90;
	// extsw r11,r30
	r11.s64 = r30.s32;
	// lwz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 168);
	// lis r9,-32155
	ctx.r9.s64 = -2107310080;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r8,-32155
	ctx.r8.s64 = -2107310080;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r11,-16668(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16668);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,-16548(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -16548);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// extsw r7,r11
	ctx.r7.s64 = r11.s32;
	// stw r11,168(r31)
	PPC_STORE_U32(r31.u32 + 168, r11.u32);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// ble cr6,0x82232d88
	if (!cr6.gt) goto loc_82232D88;
	// fctiwz f0,f0
	f0.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// li r12,168
	r12.s64 = 168;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(r31.u32 + r12.u32, f0.u32);
loc_82232D88:
	// lwz r11,168(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 168);
	// stw r11,172(r31)
	PPC_STORE_U32(r31.u32 + 172, r11.u32);
loc_82232D90:
	// stw r29,176(r31)
	PPC_STORE_U32(r31.u32 + 176, r29.u32);
loc_82232D94:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82232D9C"))) PPC_WEAK_FUNC(sub_82232D9C);
PPC_FUNC_IMPL(__imp__sub_82232D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82232DA0"))) PPC_WEAK_FUNC(sub_82232DA0);
PPC_FUNC_IMPL(__imp__sub_82232DA0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82232DA8;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82232ee8
	if (cr6.eq) goto loc_82232EE8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82232ee8
	if (cr6.eq) goto loc_82232EE8;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82232ee8
	if (cr6.eq) goto loc_82232EE8;
	// lis r28,-32051
	r28.s64 = -2100494336;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,-29792(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -29792);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82232ee8
	if (!cr6.gt) goto loc_82232EE8;
	// lwz r11,316(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82232ee8
	if (cr6.eq) goto loc_82232EE8;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, ctx.xer);
	// bne cr6,0x82232ee8
	if (!cr6.eq) goto loc_82232EE8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82160a18
	ctx.lr = 0x82232E10;
	sub_82160A18(ctx, base);
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// bne cr6,0x82232ee8
	if (!cr6.eq) goto loc_82232EE8;
	// lfs f0,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	f0.f64 = double(temp.f32);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f13,292(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 292);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,284(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 284);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,288(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,288(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 288);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfd f0,28856(r11)
	f0.u64 = PPC_LOAD_U64(r11.u32 + 28856);
	// fmuls f5,f12,f12
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fsub f1,f2,f0
	ctx.f1.f64 = ctx.f2.f64 - f0.f64;
	// frsp f0,f1
	f0.f64 = double(float(ctx.f1.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x82232e6c
	if (!cr6.lt) goto loc_82232E6C;
	// fmr f0,f31
	f0.f64 = f31.f64;
loc_82232E6C:
	// lis r11,-32053
	r11.s64 = -2100625408;
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lwz r11,-29516(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29516);
	// lwz r10,-30104(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30104);
	// lfs f12,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82232ee8
	if (!cr6.gt) goto loc_82232EE8;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// blt cr6,0x82232ea0
	if (cr6.lt) goto loc_82232EA0;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// b 0x82232eb4
	goto loc_82232EB4;
loc_82232EA0:
	// fsubs f11,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fdivs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fsubs f0,f0,f9
	f0.f64 = double(float(f0.f64 - ctx.f9.f64));
loc_82232EB4:
	// extsw r10,r29
	ctx.r10.s64 = r29.s32;
	// lwz r11,-29792(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -29792);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r29,r9,r29
	r29.s64 = r29.s64 - ctx.r9.s64;
loc_82232EE8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82232EF8"))) PPC_WEAK_FUNC(sub_82232EF8);
PPC_FUNC_IMPL(__imp__sub_82232EF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x82232F00;
	__savegprlr_15(ctx, base);
	// stfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r16,r4
	ctx.r16.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// mr r17,r7
	ctx.r17.u64 = ctx.r7.u64;
	// lbz r11,341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 341);
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// mr r18,r9
	ctx.r18.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// addi r30,r11,-13224
	ctx.r30.s64 = ctx.r11.s64 + -13224;
	// bne cr6,0x82232f4c
	if (!ctx.cr6.eq) goto loc_82232F4C;
	// addis r11,r30,21
	ctx.r11.s64 = ctx.r30.s64 + 1376256;
	// addi r16,r11,-17712
	ctx.r16.s64 = ctx.r11.s64 + -17712;
loc_82232F4C:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// bne cr6,0x82232f5c
	if (!ctx.cr6.eq) goto loc_82232F5C;
	// addis r11,r30,21
	ctx.r11.s64 = ctx.r30.s64 + 1376256;
	// addi r26,r11,-17712
	ctx.r26.s64 = ctx.r11.s64 + -17712;
loc_82232F5C:
	// bl 0x82227940
	ctx.lr = 0x82232F60;
	sub_82227940(ctx, base);
	// cmplw cr6,r26,r3
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x82232f94
	if (!ctx.cr6.eq) goto loc_82232F94;
	// lwz r3,316(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// bl 0x8214fe80
	ctx.lr = 0x82232F70;
	sub_8214FE80(ctx, base);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f1,f12
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f10.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
loc_82232F94:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bgt cr6,0x82232fa0
	if (ctx.cr6.gt) goto loc_82232FA0;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82232FA0:
	// lwz r20,372(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// li r15,0
	ctx.r15.s64 = 0;
	// cmpwi cr6,r20,-1
	ctx.cr6.compare<int32_t>(ctx.r20.s32, -1, ctx.xer);
	// bne cr6,0x82233044
	if (!ctx.cr6.eq) goto loc_82233044;
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x82232ff8
	if (ctx.cr6.eq) goto loc_82232FF8;
	// lwz r3,316(r16)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r16.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82232fe4
	if (ctx.cr6.eq) goto loc_82232FE4;
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r10,r11,0,14,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3FE00;
	// rlwinm r10,r10,0,22,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFE03FF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82233040
	if (!ctx.cr6.eq) goto loc_82233040;
	// bl 0x82160cf0
	ctx.lr = 0x82232FDC;
	sub_82160CF0(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// b 0x82233044
	goto loc_82233044;
loc_82232FE4:
	// lwz r11,332(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82233040
	if (!ctx.cr6.eq) goto loc_82233040;
	// lbz r20,2(r16)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r16.u32 + 2);
	// b 0x82233044
	goto loc_82233044;
loc_82232FF8:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x82233040
	if (ctx.cr6.eq) goto loc_82233040;
	// lwz r3,316(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223302c
	if (ctx.cr6.eq) goto loc_8223302C;
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r10,r11,0,14,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3FE00;
	// rlwinm r10,r10,0,22,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFE03FF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82233040
	if (!ctx.cr6.eq) goto loc_82233040;
	// bl 0x82160cf0
	ctx.lr = 0x82233024;
	sub_82160CF0(ctx, base);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// b 0x82233044
	goto loc_82233044;
loc_8223302C:
	// lwz r11,332(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82233040
	if (!ctx.cr6.eq) goto loc_82233040;
	// lbz r20,2(r26)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// b 0x82233044
	goto loc_82233044;
loc_82233040:
	// mr r20,r15
	ctx.r20.u64 = ctx.r15.u64;
loc_82233044:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223306c
	if (ctx.cr6.eq) goto loc_8223306C;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8226fff0
	ctx.lr = 0x82233064;
	sub_8226FFF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
loc_8223306C:
	// lwz r25,316(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// addi r24,r11,-4856
	ctx.r24.s64 = ctx.r11.s64 + -4856;
	// addi r19,r10,-29224
	ctx.r19.s64 = ctx.r10.s64 + -29224;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822332c0
	if (ctx.cr6.eq) goto loc_822332C0;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x822330b0
	if (!ctx.cr6.eq) goto loc_822330B0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,28932
	ctx.r4.s64 = ctx.r11.s64 + 28932;
	// bl 0x8229a470
	ctx.lr = 0x822330A4;
	sub_8229A470(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
loc_822330B0:
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x822330f0
	if (!ctx.cr6.eq) goto loc_822330F0;
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// rlwinm r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822330f0
	if (ctx.cr6.eq) goto loc_822330F0;
	// lwz r10,384(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// srawi r9,r10,2
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// subf r8,r29,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addze r10,r9
	temp.s64 = ctx.r9.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r10.s64 = temp.s64;
	// cmpw cr6,r8,r10
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x822330f0
	if (!ctx.cr6.lt) goto loc_822330F0;
	// subf. r29,r10,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bge 0x822330f0
	if (!ctx.cr0.lt) goto loc_822330F0;
	// mr r29,r15
	ctx.r29.u64 = ctx.r15.u64;
loc_822330F0:
	// bl 0x823d1a30
	ctx.lr = 0x822330F4;
	sub_823D1A30(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82270180
	ctx.lr = 0x822330FC;
	sub_82270180(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
	// lwz r11,20(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 20);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35660
	ctx.r10.u64 = ctx.r11.u64 | 35660;
	// lwzx r9,r25,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35664
	ctx.r10.u64 = ctx.r11.u64 | 35664;
	// lwzx r9,r25,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
	// cmpwi cr6,r23,17
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 17, ctx.xer);
	// beq cr6,0x822331e8
	if (ctx.cr6.eq) goto loc_822331E8;
	// clrlwi r11,r18,31
	ctx.r11.u64 = ctx.r18.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// beq cr6,0x82233184
	if (ctx.cr6.eq) goto loc_82233184;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r10,-32047
	ctx.r10.s64 = -2100232192;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r11,-25636(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25636);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f9.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// b 0x822331e8
	goto loc_822331E8;
loc_82233184:
	// cmpwi cr6,r23,7
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 7, ctx.xer);
	// bne cr6,0x822331bc
	if (!ctx.cr6.eq) goto loc_822331BC;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lwz r11,-29920(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29920);
	// lfs f11,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f9.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// b 0x822331e8
	goto loc_822331E8;
loc_822331BC:
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lwz r11,-13260(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13260);
	// lfs f11,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f9.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
loc_822331E8:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bgt cr6,0x822331f4
	if (ctx.cr6.gt) goto loc_822331F4;
	// li r29,1
	ctx.r29.s64 = 1;
loc_822331F4:
	// cmpwi cr6,r23,7
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 7, ctx.xer);
	// bne cr6,0x82233204
	if (!ctx.cr6.eq) goto loc_82233204;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82138150
	ctx.lr = 0x82233204;
	sub_82138150(ctx, base);
loc_82233204:
	// lwz r11,12(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82233258
	if (ctx.cr6.eq) goto loc_82233258;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi r10,r11,30
	ctx.r10.u64 = ctx.r11.u32 & 0x3;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82233258
	if (!ctx.cr6.eq) goto loc_82233258;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82233248;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// bl 0x8215c738
	ctx.lr = 0x82233258;
	sub_8215C738(ctx, base);
loc_82233258:
	// lwz r11,188(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 188);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822332c0
	if (ctx.cr6.eq) goto loc_822332C0;
	// cmpwi cr6,r23,3
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 3, ctx.xer);
	// beq cr6,0x82233290
	if (ctx.cr6.eq) goto loc_82233290;
	// cmpwi cr6,r23,4
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 4, ctx.xer);
	// beq cr6,0x82233290
	if (ctx.cr6.eq) goto loc_82233290;
	// cmpwi cr6,r23,13
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 13, ctx.xer);
	// beq cr6,0x82233290
	if (ctx.cr6.eq) goto loc_82233290;
	// cmpwi cr6,r23,5
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 5, ctx.xer);
	// beq cr6,0x82233290
	if (ctx.cr6.eq) goto loc_82233290;
	// cmpwi cr6,r23,6
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 6, ctx.xer);
	// bne cr6,0x822332c0
	if (!ctx.cr6.eq) goto loc_822332C0;
loc_82233290:
	// rlwinm r11,r23,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r19
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r19.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x822332A0;
	sub_822B8350(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822758e0
	ctx.lr = 0x822332A8;
	sub_822758E0(ctx, base);
	// lhz r9,142(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 142);
	// li r5,2
	ctx.r5.s64 = 2;
	// lhz r4,490(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 490);
	// mulli r11,r9,664
	ctx.r11.s64 = ctx.r9.s64 * 664;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x82275a88
	ctx.lr = 0x822332C0;
	sub_82275A88(ctx, base);
loc_822332C0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r10,320(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r21,380(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x82233334
	if (ctx.cr6.eq) goto loc_82233334;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x82232678
	ctx.lr = 0x822332E4;
	sub_82232678(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f10.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bgt cr6,0x8223331c
	if (ctx.cr6.gt) goto loc_8223331C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_8223331C:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x821eeff0
	ctx.lr = 0x82233328;
	sub_821EEFF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
loc_82233334:
	// lhz r9,180(r24)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r24.u32 + 180);
	// lhz r10,222(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8223336c
	if (!ctx.cr6.eq) goto loc_8223336C;
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x8223335c
	if (ctx.cr6.eq) goto loc_8223335C;
	// lwz r11,320(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// bne cr6,0x82233360
	if (!ctx.cr6.eq) goto loc_82233360;
loc_8223335C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82233360:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
loc_8223336C:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x822333f8
	if (ctx.cr6.eq) goto loc_822333F8;
	// lwz r11,316(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822333f8
	if (ctx.cr6.eq) goto loc_822333F8;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x822333f8
	if (!ctx.cr6.gt) goto loc_822333F8;
	// lwz r8,384(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 384);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x822333a8
	if (ctx.cr6.gt) goto loc_822333A8;
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x822333f8
	if (!ctx.cr6.eq) goto loc_822333F8;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822333f8
	if (ctx.cr6.lt) goto loc_822333F8;
loc_822333A8:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x822333bc
	if (ctx.cr6.gt) goto loc_822333BC;
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x822333f8
	if (!ctx.cr6.eq) goto loc_822333F8;
loc_822333BC:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,34464
	ctx.r9.u64 = ctx.r10.u64 | 34464;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x822333f8
	if (ctx.cr6.eq) goto loc_822333F8;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bge cr6,0x822333dc
	if (!ctx.cr6.lt) goto loc_822333DC;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
loc_822333DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,28924
	ctx.r3.s64 = ctx.r11.s64 + 28924;
	// bl 0x822eba78
	ctx.lr = 0x822333E8;
	sub_822EBA78(ctx, base);
	// lwz r10,316(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,232(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 232);
	// bl 0x822c1f50
	ctx.lr = 0x822333F8;
	sub_822C1F50(ctx, base);
loc_822333F8:
	// stfs f31,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// stfs f31,120(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82232990
	ctx.lr = 0x82233424;
	sub_82232990(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82233900
	if (!ctx.cr6.eq) goto loc_82233900;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// bge cr6,0x82233440
	if (!ctx.cr6.lt) goto loc_82233440;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82233440:
	// cmpwi cr6,r21,1
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 1, ctx.xer);
	// beq cr6,0x82233468
	if (ctx.cr6.eq) goto loc_82233468;
	// cmpwi cr6,r21,2
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 2, ctx.xer);
	// beq cr6,0x82233468
	if (ctx.cr6.eq) goto loc_82233468;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82232da0
	ctx.lr = 0x82233464;
	sub_82232DA0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82233468:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// lwz r28,396(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	// lwz r27,388(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233508
	if (ctx.cr6.eq) goto loc_82233508;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8234bb68
	ctx.lr = 0x82233484;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82233508
	if (!ctx.cr6.eq) goto loc_82233508;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x821eef80
	ctx.lr = 0x8223349C;
	sub_821EEF80(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// subf r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	// lwz r11,25208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25208);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822334d8
	if (ctx.cr6.eq) goto loc_822334D8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r6,380(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lhz r5,140(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r4,r11,28884
	ctx.r4.s64 = ctx.r11.s64 + 28884;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a258
	ctx.lr = 0x822334D8;
	sub_8229A258(ctx, base);
loc_822334D8:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82233508
	if (ctx.cr6.eq) goto loc_82233508;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lhz r3,546(r24)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r24.u32 + 546);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82232878
	ctx.lr = 0x82233508;
	sub_82232878(ctx, base);
loc_82233508:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x822335c0
	if (ctx.cr6.eq) goto loc_822335C0;
	// addis r10,r25,1
	ctx.r10.s64 = ctx.r25.s64 + 65536;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// addi r10,r10,-29824
	ctx.r10.s64 = ctx.r10.s64 + -29824;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82233590
	if (ctx.cr6.eq) goto loc_82233590;
	// lwz r11,320(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233560
	if (ctx.cr6.eq) goto loc_82233560;
	// addic. r10,r11,388
	ctx.xer.ca = ctx.r11.u32 > 4294966907;
	ctx.r10.s64 = ctx.r11.s64 + 388;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82233560
	if (ctx.cr0.eq) goto loc_82233560;
	// addis r10,r25,1
	ctx.r10.s64 = ctx.r25.s64 + 65536;
	// lfs f0,392(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,-29804
	ctx.r10.s64 = ctx.r10.s64 + -29804;
	// stfs f0,0(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f13,396(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,400(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82233560:
	// addis r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 65536;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-29820
	ctx.r11.s64 = ctx.r11.s64 + -29820;
	// ori r9,r10,35728
	ctx.r9.u64 = ctx.r10.u64 | 35728;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stwx r15,r25,r9
	PPC_STORE_U32(ctx.r25.u32 + ctx.r9.u32, ctx.r15.u32);
	// b 0x822335c0
	goto loc_822335C0;
loc_82233590:
	// addis r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 65536;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-29820
	ctx.r11.s64 = ctx.r11.s64 + -29820;
	// ori r8,r10,35728
	ctx.r8.u64 = ctx.r10.u64 | 35728;
	// li r9,1
	ctx.r9.s64 = 1;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stwx r9,r25,r8
	PPC_STORE_U32(ctx.r25.u32 + ctx.r8.u32, ctx.r9.u32);
loc_822335C0:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822335f0
	if (ctx.cr6.eq) goto loc_822335F0;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822335f0
	if (!ctx.cr6.gt) goto loc_822335F0;
	// subf. r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt 0x822335f0
	if (ctx.cr0.gt) goto loc_822335F0;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
loc_822335F0:
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x82233660
	if (ctx.cr6.eq) goto loc_82233660;
	// lwz r11,320(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233660
	if (ctx.cr6.eq) goto loc_82233660;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233660
	if (ctx.cr6.eq) goto loc_82233660;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82233660
	if (!ctx.cr6.gt) goto loc_82233660;
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// lwz r9,320(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 320);
	// std r10,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfs f0,200(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,204(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 204);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lfd f13,104(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f9.u64);
	// lwz r29,108(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// bne cr6,0x82233660
	if (!ctx.cr6.eq) goto loc_82233660;
	// subf. r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt 0x82233660
	if (ctx.cr0.gt) goto loc_82233660;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
loc_82233660:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8223368c
	if (ctx.cr6.eq) goto loc_8223368C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,28864
	ctx.r3.s64 = ctx.r11.s64 + 28864;
	// bl 0x822e3310
	ctx.lr = 0x82233674;
	sub_822E3310(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8223368c
	if (!ctx.cr6.eq) goto loc_8223368C;
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// subf. r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt 0x8223368c
	if (ctx.cr0.gt) goto loc_8223368C;
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
loc_8223368C:
	// lwz r4,380(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// subf r11,r29,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r29.s64;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
	// beq cr6,0x822336c0
	if (ctx.cr6.eq) goto loc_822336C0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r10,r11,35845
	ctx.r10.u64 = ctx.r11.u64 | 35845;
	// lbzx r9,r25,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822336c0
	if (ctx.cr6.eq) goto loc_822336C0;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82232700
	ctx.lr = 0x822336C0;
	sub_82232700(ctx, base);
loc_822336C0:
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lhz r3,80(r24)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r24.u32 + 80);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82232878
	ctx.lr = 0x822336E8;
	sub_82232878(ctx, base);
	// clrlwi r11,r18,31
	ctx.r11.u64 = ctx.r18.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82233730
	if (!ctx.cr6.eq) goto loc_82233730;
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233730
	if (ctx.cr6.eq) goto loc_82233730;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stb r15,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r15.u8);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r22
	ctx.r5.u64 = ctx.r22.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8230fa28
	ctx.lr = 0x82233730;
	sub_8230FA28(ctx, base);
loc_82233730:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82233894
	if (ctx.cr6.gt) goto loc_82233894;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82233754
	if (ctx.cr6.eq) goto loc_82233754;
	// bl 0x8224a9d8
	ctx.lr = 0x82233748;
	sub_8224A9D8(ctx, base);
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r10,r11,32
	ctx.r10.u64 = ctx.r11.u64 | 32;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
loc_82233754:
	// lwz r11,380(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r11,-999
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -999, ctx.xer);
	// bge cr6,0x82233768
	if (!ctx.cr6.lt) goto loc_82233768;
	// li r11,-999
	ctx.r11.s64 = -999;
	// stw r11,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r11.u32);
loc_82233768:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// bne cr6,0x822337e4
	if (!ctx.cr6.eq) goto loc_822337E4;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223378c
	if (ctx.cr6.eq) goto loc_8223378C;
	// bl 0x8234bb68
	ctx.lr = 0x82233780;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822337b4
	if (!ctx.cr6.eq) goto loc_822337B4;
loc_8223378C:
	// rlwinm r11,r23,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r19
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r19.u32);
	// lhz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// bl 0x822b8350
	ctx.lr = 0x8223379C;
	sub_822B8350(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822758e0
	ctx.lr = 0x822337A4;
	sub_822758E0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,82(r24)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r24.u32 + 82);
	// bl 0x82275a88
	ctx.lr = 0x822337B4;
	sub_82275A88(ctx, base);
loc_822337B4:
	// lwz r11,316(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822337e4
	if (ctx.cr6.eq) goto loc_822337E4;
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822337e4
	if (ctx.cr6.eq) goto loc_822337E4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x822337e0
	if (ctx.cr6.eq) goto loc_822337E0;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_822337E0:
	// bl 0x822c1df0
	ctx.lr = 0x822337E4;
	sub_822C1DF0(ctx, base);
loc_822337E4:
	// lwz r11,324(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822337f4
	if (ctx.cr6.eq) goto loc_822337F4;
	// stw r26,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r26.u32);
loc_822337F4:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lbz r10,345(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r11,r11,-28904
	ctx.r11.s64 = ctx.r11.s64 + -28904;
	// mulli r9,r10,44
	ctx.r9.s64 = ctx.r10.s64 * 44;
	// addi r8,r11,24
	ctx.r8.s64 = ctx.r11.s64 + 24;
	// lwzx r30,r9,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82233884
	if (ctx.cr6.eq) goto loc_82233884;
	// lwz r3,316(r16)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r16.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82233848
	if (ctx.cr6.eq) goto loc_82233848;
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// rlwinm r10,r11,0,14,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3FE00;
	// rlwinm r10,r10,0,22,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFE03FF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223383c
	if (ctx.cr6.eq) goto loc_8223383C;
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// b 0x8223385c
	goto loc_8223385C;
loc_8223383C:
	// bl 0x82160cf0
	ctx.lr = 0x82233840;
	sub_82160CF0(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x8223385c
	goto loc_8223385C;
loc_82233848:
	// lwz r11,332(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 332);
	// mr r9,r15
	ctx.r9.u64 = ctx.r15.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223385c
	if (!ctx.cr6.eq) goto loc_8223385C;
	// lbz r9,2(r16)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r16.u32 + 2);
loc_8223385C:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r21,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r21.u32);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r17
	ctx.r7.u64 = ctx.r17.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r16
	ctx.r4.u64 = ctx.r16.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x82233884;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82233884:
	// lbz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
	// b 0x822338dc
	goto loc_822338DC;
loc_82233894:
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lbz r10,345(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// addi r11,r11,-28904
	ctx.r11.s64 = ctx.r11.s64 + -28904;
	// mulli r9,r10,44
	ctx.r9.s64 = ctx.r10.s64 * 44;
	// addi r8,r11,20
	ctx.r8.s64 = ctx.r11.s64 + 20;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822338dc
	if (ctx.cr6.eq) goto loc_822338DC;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822338DC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822338DC:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233900
	if (ctx.cr6.eq) goto loc_82233900;
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x822338f8
	if (!ctx.cr6.lt) goto loc_822338F8;
	// stw r15,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r15.u32);
loc_822338F8:
	// lwz r10,380(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	// stw r10,364(r11)
	PPC_STORE_U32(ctx.r11.u32 + 364, ctx.r10.u32);
loc_82233900:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-152(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223390C"))) PPC_WEAK_FUNC(sub_8223390C);
PPC_FUNC_IMPL(__imp__sub_8223390C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82233910"))) PPC_WEAK_FUNC(sub_82233910);
PPC_FUNC_IMPL(__imp__sub_82233910) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82233918;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8a9c
	ctx.lr = 0x82233920;
	__savefpr_25(ctx, base);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r12,16476
	ctx.r12.s64 = 1079771136;
	// fmr f25,f2
	ctx.f25.f64 = ctx.f2.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f27,f3
	ctx.f27.f64 = ctx.f3.f64;
	// ori r12,r12,8
	ctx.r12.u64 = ctx.r12.u64 | 8;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// lwz r11,256(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 256);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// and r9,r11,r12
	ctx.r9.u64 = ctx.r11.u64 & ctx.r12.u64;
	// lfs f30,-8760(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8760);
	ctx.f30.f64 = double(temp.f32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8223397c
	if (!ctx.cr6.eq) goto loc_8223397C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822db668
	ctx.lr = 0x82233970;
	sub_822DB668(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f31.f64));
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82233f18
	if (!ctx.cr6.lt) goto loc_82233F18;
loc_8223397C:
	// lfs f26,292(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 292);
	ctx.f26.f64 = double(temp.f32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82233990
	if (ctx.cr6.eq) goto loc_82233990;
	// lhz r24,140(r30)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// b 0x82233994
	goto loc_82233994;
loc_82233990:
	// li r24,2047
	ctx.r24.s64 = 2047;
loc_82233994:
	// lwz r11,324(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82233c54
	if (ctx.cr6.eq) goto loc_82233C54;
	// lwz r11,316(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822339b4
	if (ctx.cr6.eq) goto loc_822339B4;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f30,10308(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10308);
	ctx.f30.f64 = double(temp.f32);
loc_822339B4:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f11,192(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,200(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f9,196(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x822339E8;
	sub_822DB948(ctx, base);
	// lfs f8,196(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f27,f31
	ctx.cr6.compare(ctx.f27.f64, ctx.f31.f64);
	// fneg f31,f8
	ctx.f31.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// lfs f29,192(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f28.f64 = double(temp.f32);
	// beq cr6,0x82233a14
	if (ctx.cr6.eq) goto loc_82233A14;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// addi r11,r11,8824
	ctx.r11.s64 = ctx.r11.s64 + 8824;
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f27,f11
	ctx.f0.f64 = double(float(ctx.f27.f64 * ctx.f11.f64));
	// b 0x82233a38
	goto loc_82233A38;
loc_82233A14:
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// lwz r3,324(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x82233A20;
	sub_8228AE30(ctx, base);
	// lfs f0,232(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fsubs f13,f0,f26
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f26.f64));
	// addi r11,r11,8824
	ctx.r11.s64 = ctx.r11.s64 + 8824;
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f13,f11
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
loc_82233A38:
	// lbz r10,471(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 471);
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82233a78
	if (ctx.cr6.eq) goto loc_82233A78;
	// lfs f12,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f8,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// lfs f5,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fmuls f13,f9,f11
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f12,f6,f11
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f11,f4,f11
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// b 0x82233a84
	goto loc_82233A84;
loc_82233A78:
	// lfs f12,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
loc_82233A84:
	// fneg f10,f30
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f30.u64 ^ 0x8000000000000000;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// fmadds f9,f28,f30,f12
	ctx.f9.f64 = double(float(ctx.f28.f64 * ctx.f30.f64 + ctx.f12.f64));
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f8,f31,f30,f13
	ctx.f8.f64 = double(float(ctx.f31.f64 * ctx.f30.f64 + ctx.f13.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmadds f7,f29,f30,f11
	ctx.f7.f64 = double(float(ctx.f29.f64 * ctx.f30.f64 + ctx.f11.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r25,476(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	// lwz r11,-29552(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29552);
	// stfs f7,128(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f7,140(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f6,f10,f28,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f28.f64 + ctx.f12.f64));
	// fmadds f5,f10,f28,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f28.f64 + ctx.f12.f64));
	// fmadds f4,f10,f31,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f13.f64));
	// stfs f4,148(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f3,f10,f29,f11
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 + ctx.f11.f64));
	// stfs f3,152(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmadds f2,f10,f31,f13
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f13.f64));
	// stfs f2,160(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmadds f1,f10,f29,f11
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 + ctx.f11.f64));
	// stfs f1,164(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f0.f64));
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fsubs f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f0.f64));
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f11,f6,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f0.f64));
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fsubs f10,f5,f0
	ctx.f10.f64 = double(float(ctx.f5.f64 - ctx.f0.f64));
	// stfs f10,168(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82233b74
	if (ctx.cr6.eq) goto loc_82233B74;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// li r27,5
	ctx.r27.s64 = 5;
	// addi r29,r11,-25952
	ctx.r29.s64 = ctx.r11.s64 + -25952;
	// addi r28,r10,-25664
	ctx.r28.s64 = ctx.r10.s64 + -25664;
loc_82233B28:
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r5,140(r26)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82240458
	ctx.lr = 0x82233B44;
	sub_82240458(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r7,200
	ctx.r7.s64 = 200;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bne cr6,0x82233b64
	if (!ctx.cr6.eq) goto loc_82233B64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82233B64:
	// bl 0x82234b18
	ctx.lr = 0x82233B68;
	sub_82234B18(ctx, base);
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// bne 0x82233b28
	if (!ctx.cr0.eq) goto loc_82233B28;
loc_82233B74:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
loc_82233B84:
	// fcmpu cr6,f25,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f25.f64, ctx.f31.f64);
	// beq cr6,0x82233bf8
	if (ctx.cr6.eq) goto loc_82233BF8;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82233bf8
	if (ctx.cr6.eq) goto loc_82233BF8;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,176(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f8,180(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f6,184(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82233BCC;
	sub_822DB948(ctx, base);
	// lfs f5,4(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// lfs f2,8(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,0(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f2,f1,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f3.f64));
	// fmadds f11,f0,f13,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f11,f25
	ctx.cr6.compare(ctx.f11.f64, ctx.f25.f64);
	// blt cr6,0x82233c1c
	if (ctx.cr6.lt) goto loc_82233C1C;
loc_82233BF8:
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r5,140(r26)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82240458
	ctx.lr = 0x82233C14;
	sub_82240458(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82233c40
	if (!ctx.cr6.eq) goto loc_82233C40;
loc_82233C1C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// blt cr6,0x82233b84
	if (ctx.cr6.lt) goto loc_82233B84;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ae8
	ctx.lr = 0x82233C3C;
	__restfpr_25(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82233C40:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ae8
	ctx.lr = 0x82233C50;
	__restfpr_25(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82233C54:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82279f68
	ctx.lr = 0x82233C60;
	sub_82279F68(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82233C98;
	sub_822DB948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f5,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f5.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f4,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// fneg f3,f5
	ctx.f3.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82233CC0;
	sub_822DB948(ctx, base);
	// lfs f10,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f7.f64 = double(temp.f32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f10,f7
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// lfs f8,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f8,f0
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f6,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f13,f6
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fmsubs f3,f8,f13,f1
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 - ctx.f1.f64));
	// fmsubs f4,f10,f6,f2
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f6.f64 - ctx.f2.f64));
	// fmsubs f2,f0,f7,f5
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f7.f64 - ctx.f5.f64));
	// lfs f1,272(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 272);
	ctx.f1.f64 = double(temp.f32);
	// lfs f8,276(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 276);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f1,f12
	ctx.f7.f64 = double(float(ctx.f1.f64 - ctx.f12.f64));
	// fsubs f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// lfs f5,280(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 280);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f1,f5,f9
	ctx.f1.f64 = double(float(ctx.f5.f64 - ctx.f9.f64));
	// fmuls f8,f7,f13
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// fmuls f7,f4,f7
	ctx.f7.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f6,f3,f6
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f1,f1,f2
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// fabs f8,f8
	ctx.f8.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// fabs f5,f5
	ctx.f5.u64 = ctx.f5.u64 & ~0x8000000000000000;
	// fabs f7,f7
	ctx.f7.u64 = ctx.f7.u64 & ~0x8000000000000000;
	// fabs f6,f6
	ctx.f6.u64 = ctx.f6.u64 & ~0x8000000000000000;
	// fabs f1,f1
	ctx.f1.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// fadds f8,f8,f5
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f5.f64));
	// fadds f7,f6,f7
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// fmuls f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f8,f0
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f6,f7,f1
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f1.f64));
	// fmuls f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f5,f12,f13
	ctx.f5.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fadds f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// fmuls f8,f4,f6
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmuls f7,f3,f6
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f3,f2,f6
	ctx.f3.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fadds f4,f10,f9
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fsubs f2,f12,f13
	ctx.f2.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsubs f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// fsubs f13,f9,f10
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fadds f12,f5,f8
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f11,f1,f7
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f10,f3,f4
	ctx.f10.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// fsubs f9,f5,f8
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f8.f64));
	// fsubs f6,f4,f3
	ctx.f6.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fsubs f5,f2,f8
	ctx.f5.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fsubs f4,f0,f7
	ctx.f4.f64 = double(float(ctx.f0.f64 - ctx.f7.f64));
	// stfs f6,156(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f2,f2,f8
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// stfs f5,160(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lwz r11,-29552(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29552);
	// fadds f0,f0,f7
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f7.f64));
	// fadds f12,f3,f13
	ctx.f12.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// stfs f4,164(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fsubs f11,f1,f7
	ctx.f11.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f10,f13,f3
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// stfs f0,140(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lwz r25,476(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 476);
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f10,168(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82233e60
	if (ctx.cr6.eq) goto loc_82233E60;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// li r27,5
	ctx.r27.s64 = 5;
	// addi r29,r11,-25952
	ctx.r29.s64 = ctx.r11.s64 + -25952;
	// addi r28,r10,-25664
	ctx.r28.s64 = ctx.r10.s64 + -25664;
loc_82233E14:
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r5,140(r26)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82240458
	ctx.lr = 0x82233E30;
	sub_82240458(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r7,200
	ctx.r7.s64 = 200;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bne cr6,0x82233e50
	if (!ctx.cr6.eq) goto loc_82233E50;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_82233E50:
	// bl 0x82234b18
	ctx.lr = 0x82233E54;
	sub_82234B18(ctx, base);
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// bne 0x82233e14
	if (!ctx.cr0.eq) goto loc_82233E14;
loc_82233E60:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
loc_82233E70:
	// fcmpu cr6,f25,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f25.f64, ctx.f31.f64);
	// beq cr6,0x82233ee4
	if (ctx.cr6.eq) goto loc_82233EE4;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82233ee4
	if (ctx.cr6.eq) goto loc_82233EE4;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,208(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f8,212(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f6,216(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82233EB8;
	sub_822DB948(ctx, base);
	// lfs f5,4(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// lfs f2,8(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,216(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,0(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,208(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f2,f1,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f3.f64));
	// fmadds f11,f0,f13,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f11,f25
	ctx.cr6.compare(ctx.f11.f64, ctx.f25.f64);
	// blt cr6,0x82233f08
	if (ctx.cr6.lt) goto loc_82233F08;
loc_82233EE4:
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r5,140(r26)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r26.u32 + 140);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82240458
	ctx.lr = 0x82233F00;
	sub_82240458(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82233c40
	if (!ctx.cr6.eq) goto loc_82233C40;
loc_82233F08:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// blt cr6,0x82233e70
	if (ctx.cr6.lt) goto loc_82233E70;
loc_82233F18:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ae8
	ctx.lr = 0x82233F28;
	__restfpr_25(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82233F2C"))) PPC_WEAK_FUNC(sub_82233F2C);
PPC_FUNC_IMPL(__imp__sub_82233F2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82233F30"))) PPC_WEAK_FUNC(sub_82233F30);
PPC_FUNC_IMPL(__imp__sub_82233F30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r10,225(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 225);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82233f74
	if (!cr6.eq) goto loc_82233F74;
	// lfs f0,284(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,292(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f0,f9,f8
	f0.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// lfs f11,288(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f11,f10
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f12,f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + f0.f64));
	// fmadds f1,f13,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// blr 
	return;
loc_82233F74:
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// addi r10,r4,272
	ctx.r10.s64 = ctx.r4.s64 + 272;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// li r9,3
	ctx.r9.s64 = 3;
	// lfs f12,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
loc_82233F8C:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82233fa8
	if (!cr6.lt) goto loc_82233FA8;
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// b 0x82233fc4
	goto loc_82233FC4;
loc_82233FA8:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82233fc0
	if (!cr6.gt) goto loc_82233FC0;
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// b 0x82233fc4
	goto loc_82233FC4;
loc_82233FC0:
	// stfsx f12,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
loc_82233FC4:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x82233f8c
	if (!cr0.eq) goto loc_82233F8C;
	// lfs f0,-8(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// lfs f12,-16(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-12(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + f0.f64));
	// fmadds f1,f13,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82233FF0"))) PPC_WEAK_FUNC(sub_82233FF0);
PPC_FUNC_IMPL(__imp__sub_82233FF0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// fmr f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = ctx.f1.f64;
	// bl 0x82233f30
	ctx.lr = 0x82234008;
	sub_82233F30(ctx, base);
	// fcmpu cr6,f1,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f7.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// blt cr6,0x82234018
	if (cr6.lt) goto loc_82234018;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82234018:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82234028"))) PPC_WEAK_FUNC(sub_82234028);
PPC_FUNC_IMPL(__imp__sub_82234028) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r10,r11,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8223408c
	if (cr6.eq) goto loc_8223408C;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lwz r11,2668(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2668);
	// lwz r10,2672(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2672);
	// addi r8,r9,25224
	ctx.r8.s64 = ctx.r9.s64 + 25224;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,56(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8223408c
	if (!cr6.lt) goto loc_8223408C;
	// lwz r3,2664(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2664);
	// bl 0x8214d5a0
	ctx.lr = 0x8223406C;
	sub_8214D5A0(ctx, base);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_8223408C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822340A0"))) PPC_WEAK_FUNC(sub_822340A0);
PPC_FUNC_IMPL(__imp__sub_822340A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32075
	r11.s64 = -2102067200;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,18604
	ctx.r9.s64 = r11.s64 + 18604;
	// lhzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822340B4"))) PPC_WEAK_FUNC(sub_822340B4);
PPC_FUNC_IMPL(__imp__sub_822340B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822340B8"))) PPC_WEAK_FUNC(sub_822340B8);
PPC_FUNC_IMPL(__imp__sub_822340B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822340C0;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8aa4
	ctx.lr = 0x822340C8;
	__savefpr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// lbz r11,341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 341);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234430
	if (ctx.cr6.eq) goto loc_82234430;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lbz r10,225(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 225);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lfs f27,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f27.f64 = double(temp.f32);
	// bne cr6,0x8223413c
	if (!ctx.cr6.eq) goto loc_8223413C;
	// lfs f0,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f8,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fmuls f5,f12,f12
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f4,f9,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f9.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f30,f3
	ctx.f30.f64 = double(float(sqrt(ctx.f3.f64)));
	// b 0x822341b4
	goto loc_822341B4;
loc_8223413C:
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// subf r8,r30,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r30.s64;
	// addi r10,r31,272
	ctx.r10.s64 = ctx.r31.s64 + 272;
	// li r9,3
	ctx.r9.s64 = 3;
loc_82234150:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8223416c
	if (!ctx.cr6.lt) goto loc_8223416C;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r11.u32, temp.u32);
	// b 0x82234188
	goto loc_82234188;
loc_8223416C:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82234184
	if (!ctx.cr6.gt) goto loc_82234184;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfsx f0,r8,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r11.u32, temp.u32);
	// b 0x82234188
	goto loc_82234188;
loc_82234184:
	// stfsx f27,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r11.u32, temp.u32);
loc_82234188:
	// addic. r9,r9,-1
	ctx.xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x82234150
	if (!ctx.cr0.eq) goto loc_82234150;
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f0,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f11,f0,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fsqrts f30,f10
	ctx.f30.f64 = double(float(sqrt(ctx.f10.f64)));
loc_822341B4:
	// fcmpu cr6,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f29.f64);
	// bgt cr6,0x82234430
	if (ctx.cr6.gt) goto loc_82234430;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// li r10,2049
	ctx.r10.s64 = 2049;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// stb r8,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r8.u8);
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r31,284
	ctx.r4.s64 = ctx.r31.s64 + 284;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82233910
	ctx.lr = 0x822341F8;
	sub_82233910(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82234430
	if (ctx.cr6.eq) goto loc_82234430;
	// fcmpu cr6,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// bgt cr6,0x82234210
	if (ctx.cr6.gt) goto loc_82234210;
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// b 0x82234220
	goto loc_82234220;
loc_82234210:
	// fsubs f0,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f28.f64));
	// fsubs f13,f29,f28
	ctx.f13.f64 = double(float(ctx.f29.f64 - ctx.f28.f64));
	// fdivs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fsubs f30,f31,f12
	ctx.f30.f64 = double(float(ctx.f31.f64 - ctx.f12.f64));
loc_82234220:
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234258
	if (ctx.cr6.eq) goto loc_82234258;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82229e98
	ctx.lr = 0x82234240;
	sub_82229E98(ctx, base);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82229d08
	ctx.lr = 0x8223424C;
	sub_82229D08(ctx, base);
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8221b380
	ctx.lr = 0x82234254;
	sub_8221B380(ctx, base);
	// b 0x82234294
	goto loc_82234294;
loc_82234258:
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82234278
	if (ctx.cr6.eq) goto loc_82234278;
	// bl 0x82218f98
	ctx.lr = 0x82234268;
	sub_82218F98(ctx, base);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lwz r3,320(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// bl 0x82218eb0
	ctx.lr = 0x82234274;
	sub_82218EB0(ctx, base);
	// b 0x82234294
	goto loc_82234294;
loc_82234278:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x822df3a0
	ctx.lr = 0x82234288;
	sub_822DF3A0(ctx, base);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82279f68
	ctx.lr = 0x82234294;
	sub_82279F68(ctx, base);
loc_82234294:
	// lfs f13,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f9,f11
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bne cr6,0x822342d4
	if (!ctx.cr6.eq) goto loc_822342D4;
	// fcmpu cr6,f13,f27
	ctx.cr6.compare(ctx.f13.f64, ctx.f27.f64);
	// bne cr6,0x822342d4
	if (!ctx.cr6.eq) goto loc_822342D4;
	// fcmpu cr6,f12,f27
	ctx.cr6.compare(ctx.f12.f64, ctx.f27.f64);
	// bne cr6,0x822342d4
	if (!ctx.cr6.eq) goto loc_822342D4;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
loc_822342D4:
	// fmuls f10,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f9,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f8.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f7,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f7.f64 = double(temp.f32);
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// lfs f11,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f6,f12,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fmadds f5,f0,f0,f6
	ctx.f5.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f6.f64));
	// frsqrte f4,f5
	ctx.f4.f64 = 1.0 / sqrt(ctx.f5.f64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fmuls f2,f3,f13
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fmuls f1,f3,f12
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f0,f3,f0
	ctx.f0.f64 = double(float(ctx.f3.f64 * ctx.f0.f64));
	// fmuls f13,f9,f2
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmadds f12,f8,f1,f13
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f1.f64 + ctx.f13.f64));
	// fmadds f10,f7,f0,f12
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f9,f10,f31
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f31.f64));
	// fmuls f31,f9,f11
	ctx.f31.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// beq cr6,0x82234354
	if (ctx.cr6.eq) goto loc_82234354;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x82234348
	if (ctx.cr6.eq) goto loc_82234348;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r11,28984
	ctx.r4.s64 = ctx.r11.s64 + 28984;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x8229a470
	ctx.lr = 0x82234340;
	sub_8229A470(ctx, base);
	// bl 0x822b80d8
	ctx.lr = 0x82234344;
	sub_822B80D8(ctx, base);
	// b 0x82234360
	goto loc_82234360;
loc_82234348:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,8544
	ctx.r3.s64 = ctx.r11.s64 + 8544;
	// b 0x8223435c
	goto loc_8223435C;
loc_82234354:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,8552
	ctx.r3.s64 = ctx.r11.s64 + 8552;
loc_8223435C:
	// bl 0x822b8230
	ctx.lr = 0x82234360;
	sub_822B8230(ctx, base);
loc_82234360:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82234374
	if (ctx.cr6.eq) goto loc_82234374;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822758e0
	ctx.lr = 0x82234370;
	sub_822758E0(ctx, base);
	// b 0x82234378
	goto loc_82234378;
loc_82234374:
	// bl 0x822b80d8
	ctx.lr = 0x82234378;
	sub_822B80D8(ctx, base);
loc_82234378:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82234380;
	sub_822B7FD8(ctx, base);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82234388;
	sub_822B7FD8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,354(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 354);
	// bl 0x82275a88
	ctx.lr = 0x822343A0;
	sub_82275A88(ctx, base);
	// lwz r9,320(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82234430
	if (ctx.cr6.eq) goto loc_82234430;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8234bb68
	ctx.lr = 0x822343B4;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234430
	if (ctx.cr6.eq) goto loc_82234430;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f9,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fsubs f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// stfs f10,136(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f7,140(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f6,144(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x822343F8;
	sub_822DBBB8(ctx, base);
	// lfs f5,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f1,f1,f5
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// bl 0x82124ff8
	ctx.lr = 0x82234404;
	sub_82124FF8(ctx, base);
	// fctiwz f4,f1
	ctx.fpscr.disableFlushMode();
	ctx.f4.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// li r9,14
	ctx.r9.s64 = 14;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfd f4,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f4.u64);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8234c378
	ctx.lr = 0x82234430;
	sub_8234C378(ctx, base);
loc_82234430:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8af0
	ctx.lr = 0x8223443C;
	__restfpr_27(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234440"))) PPC_WEAK_FUNC(sub_82234440);
PPC_FUNC_IMPL(__imp__sub_82234440) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82234448;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8384(r1)
	ea = -8384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f2
	ctx.f31.f64 = ctx.f2.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x82234484
	if (!ctx.cr6.lt) goto loc_82234484;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82234484:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bge cr6,0x82234490
	if (!ctx.cr6.lt) goto loc_82234490;
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
loc_82234490:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,-3520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3520);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmuls f10,f30,f0
	ctx.f10.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// fsubs f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f5,f11,f10
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x822344F0;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82234538
	if (!ctx.cr6.gt) goto loc_82234538;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r28,r11,-13224
	ctx.r28.s64 = ctx.r11.s64 + -13224;
loc_82234508:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// bl 0x822340b8
	ctx.lr = 0x8223452C;
	sub_822340B8(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82234508
	if (!ctx.cr0.eq) goto loc_82234508;
loc_82234538:
	// addi r1,r1,8384
	ctx.r1.s64 = ctx.r1.s64 + 8384;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234548"))) PPC_WEAK_FUNC(sub_82234548);
PPC_FUNC_IMPL(__imp__sub_82234548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x82234550;
	__savegprlr_15(ctx, base);
	// addi r12,r1,-144
	ctx.r12.s64 = ctx.r1.s64 + -144;
	// bl 0x825a8a94
	ctx.lr = 0x82234558;
	__savefpr_23(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8592(r1)
	ea = -8592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f3
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f3.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r28,0
	ctx.r28.s64 = 0;
	// fmr f28,f1
	ctx.f28.f64 = ctx.f1.f64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f25,f4
	ctx.f25.f64 = ctx.f4.f64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// lfs f27,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f27.f64 = double(temp.f32);
	// mr r19,r10
	ctx.r19.u64 = ctx.r10.u64;
	// mr r15,r28
	ctx.r15.u64 = ctx.r28.u64;
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// bge cr6,0x822345a0
	if (!ctx.cr6.lt) goto loc_822345A0;
	// fmr f31,f27
	ctx.f31.f64 = ctx.f27.f64;
loc_822345A0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// fmuls f23,f31,f31
	ctx.f23.f64 = double(float(ctx.f31.f64 * ctx.f31.f64));
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// lfs f0,-3520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3520);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// fmuls f10,f31,f0
	ctx.f10.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fsubs f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fadds f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// stfs f6,140(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fsubs f5,f11,f10
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x82234604;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822347d4
	if (!ctx.cr6.gt) goto loc_822347D4;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lwz r22,8692(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8692);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lwz r26,8684(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8684);
	// lis r6,128
	ctx.r6.s64 = 8388608;
	// lwz r16,8676(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8676);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lfs f24,-8772(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8772);
	ctx.f24.f64 = double(temp.f32);
	// lfs f26,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f26.f64 = double(temp.f32);
	// addi r20,r1,176
	ctx.r20.s64 = ctx.r1.s64 + 176;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// ori r25,r6,8337
	ctx.r25.u64 = ctx.r6.u64 | 8337;
	// addi r18,r11,29032
	ctx.r18.s64 = ctx.r11.s64 + 29032;
	// addi r24,r10,25224
	ctx.r24.s64 = ctx.r10.s64 + 25224;
	// addi r21,r9,-13224
	ctx.r21.s64 = ctx.r9.s64 + -13224;
loc_82234650:
	// lwz r11,0(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + 0);
	// lwz r10,12(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 12);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// subfic r9,r10,2048
	ctx.xer.ca = ctx.r10.u32 <= 2048;
	ctx.r9.s64 = 2048 - ctx.r10.s64;
	// add r31,r11,r21
	ctx.r31.u64 = ctx.r11.u64 + ctx.r21.u64;
	// cmpwi cr6,r9,50
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 50, ctx.xer);
	// bge cr6,0x8223467c
	if (!ctx.cr6.lt) goto loc_8223467C;
	// mr r4,r18
	ctx.r4.u64 = ctx.r18.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8229a470
	ctx.lr = 0x82234678;
	sub_8229A470(ctx, base);
	// b 0x822347c8
	goto loc_822347C8;
loc_8223467C:
	// cmplw cr6,r31,r16
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r16.u32, ctx.xer);
	// beq cr6,0x822347c8
	if (ctx.cr6.eq) goto loc_822347C8;
	// lbz r11,341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 341);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822347c8
	if (ctx.cr6.eq) goto loc_822347C8;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822346a8
	if (ctx.cr6.eq) goto loc_822346A8;
	// lwz r11,2904(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 2904);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822347c8
	if (!ctx.cr6.eq) goto loc_822347C8;
loc_822346A8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82233f30
	ctx.lr = 0x822346B4;
	sub_82233F30(ctx, base);
	// fcmpu cr6,f1,f23
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f23.f64);
	// bge cr6,0x822347c8
	if (!ctx.cr6.lt) goto loc_822347C8;
	// fsqrts f0,f1
	ctx.f0.f64 = double(float(sqrt(ctx.f1.f64)));
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// stb r28,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r28.u8);
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fdivs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 / ctx.f31.f64));
	// fsubs f12,f28,f30
	ctx.f12.f64 = double(float(ctx.f28.f64 - ctx.f30.f64));
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// fmr f2,f25
	ctx.f2.f64 = ctx.f25.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fsubs f11,f27,f13
	ctx.f11.f64 = double(float(ctx.f27.f64 - ctx.f13.f64));
	// fmadds f29,f11,f12,f30
	ctx.f29.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f30.f64));
	// bl 0x82233910
	ctx.lr = 0x82234700;
	sub_82233910(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822347c8
	if (ctx.cr6.eq) goto loc_822347C8;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82234728
	if (ctx.cr6.eq) goto loc_82234728;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227def0
	ctx.lr = 0x8223471C;
	sub_8227DEF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82234728
	if (ctx.cr6.eq) goto loc_82234728;
	// li r15,1
	ctx.r15.s64 = 1;
loc_82234728:
	// fctiwz f0,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f29.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f29.f64));
	// stfd f0,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.f0.u64);
	// lwz r8,172(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// lfs f13,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// fsubs f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// li r9,5
	ctx.r9.s64 = 5;
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// addi r6,r1,152
	ctx.r6.s64 = ctx.r1.s64 + 152;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// fsubs f6,f10,f9
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// fsubs f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f6,152(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f5,156(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stw r28,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r28.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// fadds f4,f11,f24
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f24.f64));
	// stfs f4,160(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// bl 0x82232ef8
	ctx.lr = 0x82234798;
	sub_82232EF8(ctx, base);
	// lwz r11,336(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822347c8
	if (ctx.cr6.eq) goto loc_822347C8;
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x8230f7b8
	ctx.lr = 0x822347C8;
	sub_8230F7B8(ctx, base);
loc_822347C8:
	// addic. r17,r17,-1
	ctx.xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r17.s32, 0, ctx.xer);
	// addi r20,r20,4
	ctx.r20.s64 = ctx.r20.s64 + 4;
	// bne 0x82234650
	if (!ctx.cr0.eq) goto loc_82234650;
loc_822347D4:
	// lwz r11,8700(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8700);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822347fc
	if (ctx.cr6.eq) goto loc_822347FC;
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f2,f25
	ctx.f2.f64 = ctx.f25.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821dd360
	ctx.lr = 0x822347FC;
	sub_821DD360(ctx, base);
loc_822347FC:
	// mr r3,r15
	ctx.r3.u64 = ctx.r15.u64;
	// addi r1,r1,8592
	ctx.r1.s64 = ctx.r1.s64 + 8592;
	// addi r12,r1,-144
	ctx.r12.s64 = ctx.r1.s64 + -144;
	// bl 0x825a8ae0
	ctx.lr = 0x8223480C;
	__restfpr_23(ctx, base);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234810"))) PPC_WEAK_FUNC(sub_82234810);
PPC_FUNC_IMPL(__imp__sub_82234810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x82234818;
	__savegprlr_16(ctx, base);
	// addi r12,r1,-136
	ctx.r12.s64 = ctx.r1.s64 + -136;
	// bl 0x825a8a90
	ctx.lr = 0x82234820;
	__savefpr_22(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8592(r1)
	ea = -8592 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f3
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f3.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r18,0
	ctx.r18.s64 = 0;
	// fmr f25,f1
	ctx.f25.f64 = ctx.f1.f64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f29,f2
	ctx.f29.f64 = ctx.f2.f64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// fmr f24,f4
	ctx.f24.f64 = ctx.f4.f64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lfs f27,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f27.f64 = double(temp.f32);
	// mr r20,r10
	ctx.r20.u64 = ctx.r10.u64;
	// mr r16,r18
	ctx.r16.u64 = ctx.r18.u64;
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// bge cr6,0x82234868
	if (!ctx.cr6.lt) goto loc_82234868;
	// fmr f31,f27
	ctx.f31.f64 = ctx.f27.f64;
loc_82234868:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f11,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// fmuls f23,f31,f31
	ctx.f23.f64 = double(float(ctx.f31.f64 * ctx.f31.f64));
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// lfs f0,-3520(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3520);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// fmuls f10,f31,f0
	ctx.f10.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fsubs f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fadds f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfs f8,152(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f7,124(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// stfs f6,156(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fsubs f5,f11,f10
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f4,160(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x822348CC;
	sub_82297630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82234af0
	if (!ctx.cr6.gt) goto loc_82234AF0;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lwz r22,8676(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 8676);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,128
	ctx.r6.s64 = 8388608;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lfs f22,-8772(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8772);
	ctx.f22.f64 = double(temp.f32);
	// lfs f26,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f26.f64 = double(temp.f32);
	// addi r23,r1,176
	ctx.r23.s64 = ctx.r1.s64 + 176;
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// ori r27,r6,8337
	ctx.r27.u64 = ctx.r6.u64 | 8337;
	// lis r25,-32161
	ctx.r25.s64 = -2107703296;
	// addi r26,r11,-4856
	ctx.r26.s64 = ctx.r11.s64 + -4856;
	// addi r19,r10,25224
	ctx.r19.s64 = ctx.r10.s64 + 25224;
	// addi r24,r9,-13224
	ctx.r24.s64 = ctx.r9.s64 + -13224;
loc_82234914:
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r31,r11,r24
	ctx.r31.u64 = ctx.r11.u64 + ctx.r24.u64;
	// cmplw cr6,r31,r22
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r22.u32, ctx.xer);
	// beq cr6,0x82234ae4
	if (ctx.cr6.eq) goto loc_82234AE4;
	// lbz r11,341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 341);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234ae4
	if (ctx.cr6.eq) goto loc_82234AE4;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223494c
	if (ctx.cr6.eq) goto loc_8223494C;
	// lwz r11,2904(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 2904);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82234ae4
	if (!ctx.cr6.eq) goto loc_82234AE4;
loc_8223494C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82233f30
	ctx.lr = 0x82234958;
	sub_82233F30(ctx, base);
	// fcmpu cr6,f1,f23
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f23.f64);
	// bge cr6,0x82234ae4
	if (!ctx.cr6.lt) goto loc_82234AE4;
	// fsqrts f0,f1
	ctx.f0.f64 = double(float(sqrt(ctx.f1.f64)));
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// stb r18,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r18.u8);
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fdivs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 / ctx.f31.f64));
	// fsubs f12,f25,f29
	ctx.f12.f64 = double(float(ctx.f25.f64 - ctx.f29.f64));
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// fmr f2,f24
	ctx.f2.f64 = ctx.f24.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fsubs f30,f27,f13
	ctx.f30.f64 = double(float(ctx.f27.f64 - ctx.f13.f64));
	// fmadds f28,f12,f30,f29
	ctx.f28.f64 = double(float(ctx.f12.f64 * ctx.f30.f64 + ctx.f29.f64));
	// bl 0x82233910
	ctx.lr = 0x822349A4;
	sub_82233910(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82234ae4
	if (ctx.cr6.eq) goto loc_82234AE4;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x822349cc
	if (ctx.cr6.eq) goto loc_822349CC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227def0
	ctx.lr = 0x822349C0;
	sub_8227DEF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822349cc
	if (ctx.cr6.eq) goto loc_822349CC;
	// li r16,1
	ctx.r16.s64 = 1;
loc_822349CC:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f6,140(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fadds f5,f12,f22
	ctx.f5.f64 = double(float(ctx.f12.f64 + ctx.f22.f64));
	// stfs f5,144(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// beq cr6,0x82234a54
	if (ctx.cr6.eq) goto loc_82234A54;
	// bl 0x82138008
	ctx.lr = 0x82234A10;
	sub_82138008(ctx, base);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82234A18;
	sub_822B7FD8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,448(r26)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r26.u32 + 448);
	// bl 0x82275a88
	ctx.lr = 0x82234A28;
	sub_82275A88(ctx, base);
	// lwz r11,-29128(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -29128);
	// fctiwz f0,f28
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f28.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f28.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// li r7,30
	ctx.r7.s64 = 30;
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mullw r6,r10,r11
	ctx.r6.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// bl 0x82232c98
	ctx.lr = 0x82234A50;
	sub_82232C98(ctx, base);
	// b 0x82234ae4
	goto loc_82234AE4;
loc_82234A54:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234ae4
	if (ctx.cr6.eq) goto loc_82234AE4;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// bl 0x8234bb68
	ctx.lr = 0x82234A68;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82234ae4
	if (ctx.cr6.eq) goto loc_82234AE4;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f8,108(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x82234AAC;
	sub_822DBBB8(ctx, base);
	// lfs f5,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f1,f1,f5
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// bl 0x82124ff8
	ctx.lr = 0x82234AB8;
	sub_82124FF8(ctx, base);
	// fctiwz f4,f1
	ctx.fpscr.disableFlushMode();
	ctx.f4.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// li r9,13
	ctx.r9.s64 = 13;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfd f4,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f4.u64);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// lwz r3,324(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8234c378
	ctx.lr = 0x82234AE4;
	sub_8234C378(ctx, base);
loc_82234AE4:
	// addic. r17,r17,-1
	ctx.xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r17.s32, 0, ctx.xer);
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// bne 0x82234914
	if (!ctx.cr0.eq) goto loc_82234914;
loc_82234AF0:
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// addi r1,r1,8592
	ctx.r1.s64 = ctx.r1.s64 + 8592;
	// addi r12,r1,-136
	ctx.r12.s64 = ctx.r1.s64 + -136;
	// bl 0x825a8adc
	ctx.lr = 0x82234B00;
	__restfpr_22(ctx, base);
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234B04"))) PPC_WEAK_FUNC(sub_82234B04);
PPC_FUNC_IMPL(__imp__sub_82234B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82234B08"))) PPC_WEAK_FUNC(sub_82234B08);
PPC_FUNC_IMPL(__imp__sub_82234B08) {
	PPC_FUNC_PROLOGUE();
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x821b4ab0
	sub_821B4AB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234B14"))) PPC_WEAK_FUNC(sub_82234B14);
PPC_FUNC_IMPL(__imp__sub_82234B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82234B18"))) PPC_WEAK_FUNC(sub_82234B18);
PPC_FUNC_IMPL(__imp__sub_82234B18) {
	PPC_FUNC_PROLOGUE();
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x821b4ab0
	sub_821B4AB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234B20"))) PPC_WEAK_FUNC(sub_82234B20);
PPC_FUNC_IMPL(__imp__sub_82234B20) {
	PPC_FUNC_PROLOGUE();
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x821b4c28
	sub_821B4C28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234B28"))) PPC_WEAK_FUNC(sub_82234B28);
PPC_FUNC_IMPL(__imp__sub_82234B28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82234B30;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x82234B38;
	__savefpr_26(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// bl 0x822db9e8
	ctx.lr = 0x82234B5C;
	sub_822DB9E8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dc120
	ctx.lr = 0x82234B68;
	sub_822DC120(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f0,f13
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f11,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f12,f11
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f9,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// addi r31,r1,136
	ctx.r31.s64 = ctx.r1.s64 + 136;
	// fmuls f6,f10,f9
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f27,-9044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9044);
	ctx.f27.f64 = double(temp.f32);
	// fmsubs f30,f12,f10,f8
	ctx.f30.f64 = double(float(ctx.f12.f64 * ctx.f10.f64 - ctx.f8.f64));
	// fmsubs f29,f13,f9,f7
	ctx.f29.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 - ctx.f7.f64));
	// fmsubs f28,f0,f11,f6
	ctx.f28.f64 = double(float(ctx.f0.f64 * ctx.f11.f64 - ctx.f6.f64));
loc_82234BA8:
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f26,f12,f27
	ctx.f26.f64 = double(float(ctx.f12.f64 * ctx.f27.f64));
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x825a91a0
	ctx.lr = 0x82234BC8;
	sub_825A91A0(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// fmuls f26,f11,f31
	ctx.f26.f64 = double(float(ctx.f11.f64 * ctx.f31.f64));
	// bl 0x825a9280
	ctx.lr = 0x82234BD8;
	sub_825A9280(ctx, base);
	// lfs f9,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// frsp f10,f1
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fmadds f7,f30,f26,f9
	ctx.f7.f64 = double(float(ctx.f30.f64 * ctx.f26.f64 + ctx.f9.f64));
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f29,f26,f8
	ctx.f5.f64 = double(float(ctx.f29.f64 * ctx.f26.f64 + ctx.f8.f64));
	// lfs f3,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f4,f28,f26,f6
	ctx.f4.f64 = double(float(ctx.f28.f64 * ctx.f26.f64 + ctx.f6.f64));
	// stfs f7,-8(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stfs f5,-4(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// stfs f4,0(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// cmplwi cr6,r30,16
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 16, ctx.xer);
	// lfs f1,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f10,f31
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f31.f64));
	// fmr f2,f7
	ctx.f2.f64 = ctx.f7.f64;
	// fmadds f12,f3,f13,f2
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f13.f64 + ctx.f2.f64));
	// stfs f12,-8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// lfs f11,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f1,f13,f11
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + ctx.f11.f64));
	// stfs f10,-4(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lfs f9,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f0,f13,f9
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f9.f64));
	// stfs f8,0(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// blt cr6,0x82234ba8
	if (ctx.cr6.lt) goto loc_82234BA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r1,128
	ctx.r30.s64 = ctx.r1.s64 + 128;
loc_82234C4C:
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// clrlwi r10,r31,28
	ctx.r10.u64 = ctx.r31.u32 & 0xF;
	// rlwinm r11,r31,1,27,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1E;
	// li r8,1
	ctx.r8.s64 = 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// add r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b4ab0
	ctx.lr = 0x82234C80;
	sub_821B4AB0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// cmplwi cr6,r31,16
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 16, ctx.xer);
	// blt cr6,0x82234c4c
	if (ctx.cr6.lt) goto loc_82234C4C;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x82234C9C;
	__restfpr_26(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234CA0"))) PPC_WEAK_FUNC(sub_82234CA0);
PPC_FUNC_IMPL(__imp__sub_82234CA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82234CA8;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x82234CB0;
	__savefpr_26(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f2
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f2.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f29,f1
	ctx.f29.f64 = ctx.f1.f64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// lfs f0,14928(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 14928);
	ctx.f0.f64 = double(temp.f32);
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// fsubs f13,f3,f31
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f31.f64));
	// fmuls f30,f13,f0
	ctx.f30.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f30,f13
	ctx.cr6.compare(ctx.f30.f64, ctx.f13.f64);
	// bge cr6,0x82234d00
	if (!ctx.cr6.lt) goto loc_82234D00;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,2420(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f31,f31,f13
	ctx.f31.f64 = double(float(ctx.f31.f64 - ctx.f13.f64));
	// fsubs f13,f3,f31
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f31.f64));
	// fmuls f30,f13,f0
	ctx.f30.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_82234D00:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r1,100
	ctx.r31.s64 = ctx.r1.s64 + 100;
	// lfs f28,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f28.f64 = double(temp.f32);
loc_82234D10:
	// clrldi r11,r30,32
	ctx.r11.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmadds f11,f12,f30,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f30.f64 + ctx.f31.f64));
	// fmuls f27,f11,f28
	ctx.f27.f64 = double(float(ctx.f11.f64 * ctx.f28.f64));
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x825a91a0
	ctx.lr = 0x82234D34;
	sub_825A91A0(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x825a9280
	ctx.lr = 0x82234D40;
	sub_825A9280(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lfs f9,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lfs f7,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f26,f29,f8
	ctx.f6.f64 = double(float(ctx.f26.f64 * ctx.f29.f64 + ctx.f8.f64));
	// stfs f6,0(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// cmplwi cr6,r30,16
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 16, ctx.xer);
	// stfs f7,4(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// fmadds f5,f10,f29,f9
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 + ctx.f9.f64));
	// stfs f5,-4(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// addi r31,r31,12
	ctx.r31.s64 = ctx.r31.s64 + 12;
	// blt cr6,0x82234d10
	if (ctx.cr6.lt) goto loc_82234D10;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r31,15
	ctx.r31.s64 = 15;
loc_82234D7C:
	// addi r30,r3,12
	ctx.r30.s64 = ctx.r3.s64 + 12;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x821b4ab0
	ctx.lr = 0x82234D98;
	sub_821B4AB0(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bne 0x82234d7c
	if (!ctx.cr0.eq) goto loc_82234D7C;
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x82234DB0;
	__restfpr_26(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234DB4"))) PPC_WEAK_FUNC(sub_82234DB4);
PPC_FUNC_IMPL(__imp__sub_82234DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82234DB8"))) PPC_WEAK_FUNC(sub_82234DB8);
PPC_FUNC_IMPL(__imp__sub_82234DB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82234DC0;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa8
	ctx.lr = 0x82234DC8;
	__savefpr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// bl 0x82234ca0
	ctx.lr = 0x82234DEC;
	sub_82234CA0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f29,84(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r29,r1,80
	ctx.r29.s64 = ctx.r1.s64 + 80;
	// li r30,2
	ctx.r30.s64 = 2;
	// lfs f30,6436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f30.f64 = double(temp.f32);
loc_82234E04:
	// lfs f13,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f12,92(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f0,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f29,f0,f30
	ctx.f29.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825a91a0
	ctx.lr = 0x82234E2C;
	sub_825A91A0(ctx, base);
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x825a9280
	ctx.lr = 0x82234E38;
	sub_825A9280(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lfs f9,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f28,f31,f9
	ctx.f7.f64 = double(float(ctx.f28.f64 * ctx.f31.f64 + ctx.f9.f64));
	// lfs f6,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// fmadds f5,f10,f31,f8
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f8.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x82234E78;
	sub_821B4AB0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82234e04
	if (!ctx.cr0.eq) goto loc_82234E04;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af4
	ctx.lr = 0x82234E90;
	__restfpr_28(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82234E94"))) PPC_WEAK_FUNC(sub_82234E94);
PPC_FUNC_IMPL(__imp__sub_82234E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82234E98"))) PPC_WEAK_FUNC(sub_82234E98);
PPC_FUNC_IMPL(__imp__sub_82234E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82234EA0;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f31,f2
	ctx.f31.f64 = ctx.f2.f64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f11,f13,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fsubs f30,f1,f10
	ctx.f30.f64 = double(float(ctx.f1.f64 - ctx.f10.f64));
	// bl 0x822db9a0
	ctx.lr = 0x82234EF0;
	sub_822DB9A0(ctx, base);
	// fdivs f9,f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f30.f64 / ctx.f1.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f7,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lfs f6,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// fmuls f30,f31,f0
	ctx.f30.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// fmadds f0,f13,f9,f8
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f8.f64));
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmadds f11,f12,f9,f7
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f7.f64));
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fneg f5,f9
	ctx.f5.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fadds f10,f30,f6
	ctx.f10.f64 = double(float(ctx.f30.f64 + ctx.f6.f64));
	// stfs f10,144(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f4,f5,f13,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f13.f64 + ctx.f0.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmadds f3,f5,f12,f11
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f12.f64 + ctx.f11.f64));
	// stfs f3,92(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x82234F60;
	sub_821B4AB0(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// fneg f11,f1
	ctx.f11.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lfs f13,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lfs f0,-9108(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9108);
	ctx.f0.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// fmadds f7,f30,f11,f12
	ctx.f7.f64 = double(float(ctx.f30.f64 * ctx.f11.f64 + ctx.f12.f64));
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmadds f6,f2,f11,f12
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f11.f64 + ctx.f12.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f9,f30,f0,f13
	ctx.f9.f64 = double(float(ctx.f30.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f9,108(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmadds f8,f2,f0,f13
	ctx.f8.f64 = double(float(ctx.f2.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f8,92(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x82234FC8;
	sub_821B4AB0(ctx, base);
	// lfs f5,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// fadds f3,f5,f31
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f31.f64));
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// fadds f2,f4,f31
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f31.f64));
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x82234FFC;
	sub_821B4AB0(ctx, base);
	// lfs f1,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lfs f12,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x821b4ab0
	ctx.lr = 0x82235034;
	sub_821B4AB0(ctx, base);
	// lfs f11,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f31.f64));
	// lfs f8,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f8.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// stfs f8,124(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x821b4ab0
	ctx.lr = 0x8223506C;
	sub_821B4AB0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223507C"))) PPC_WEAK_FUNC(sub_8223507C);
PPC_FUNC_IMPL(__imp__sub_8223507C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82235080"))) PPC_WEAK_FUNC(sub_82235080);
PPC_FUNC_IMPL(__imp__sub_82235080) {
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
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822350b4
	if (ctx.cr6.eq) goto loc_822350B4;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x822350f4
	goto loc_822350F4;
loc_822350B4:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,25224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	// lfs f11,300(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfs f8,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f0,f8
	ctx.f6.f64 = double(float(ctx.f0.f64 - ctx.f8.f64));
	// fsubs f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// stfs f6,80(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f4,f12,f9
	ctx.f4.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_822350F4:
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82234b28
	ctx.lr = 0x82235104;
	sub_82234B28(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82235114"))) PPC_WEAK_FUNC(sub_82235114);
PPC_FUNC_IMPL(__imp__sub_82235114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82235118"))) PPC_WEAK_FUNC(sub_82235118);
PPC_FUNC_IMPL(__imp__sub_82235118) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// extsb r7,r11
	ctx.r7.s64 = r11.s8;
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	f0.f64 = double(temp.f32);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f10,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f9,0(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r11,r6
	r11.s64 = ctx.r6.s8;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f5,4(r4)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f4,-16(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f1,8(r4)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lbz r7,3(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// extsb r5,r7
	ctx.r5.s64 = ctx.r7.s8;
	// std r5,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r5.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f9,12(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822351c4
	if (!cr6.eq) goto loc_822351C4;
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822352cc
	if (cr6.eq) goto loc_822352CC;
loc_822351C4:
	// lbz r9,1(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// mullw r10,r11,r11
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r11.s32);
	// extsb r7,r9
	ctx.r7.s64 = ctx.r9.s8;
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// mullw r9,r7,r7
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r7.s32);
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// extsb r6,r8
	ctx.r6.s64 = ctx.r8.s8;
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// srawi r3,r11,31
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r3.s64 = r11.s32 >> 31;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// srawi r9,r6,31
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r6.s32 >> 31;
	// xor r8,r11,r3
	ctx.r8.u64 = r11.u64 ^ ctx.r3.u64;
	// fsqrts f0,f13
	f0.f64 = double(float(sqrt(ctx.f13.f64)));
	// xor r7,r6,r9
	ctx.r7.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// subf r11,r3,r8
	r11.s64 = ctx.r8.s64 - ctx.r3.s64;
	// subf r10,r9,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// ble cr6,0x82235218
	if (!cr6.gt) goto loc_82235218;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82235218:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82235250
	if (cr6.eq) goto loc_82235250;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f9,f11
	ctx.f9.f64 = double(ctx.f11.s64);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fdivs f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 / f0.f64));
	// fmuls f6,f13,f7
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// stfs f6,0(r4)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fmuls f5,f12,f7
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// stfs f5,4(r4)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
loc_82235250:
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lwz r11,-30016(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -30016);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x82235270
	if (!cr6.lt) goto loc_82235270;
	// stfs f10,4(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
loc_82235270:
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lwz r11,-29872(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29872);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822352cc
	if (cr6.eq) goto loc_822352CC;
	// lfs f12,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fabs f0,f12
	f0.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fabs f13,f11
	ctx.f13.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x822352b8
	if (!cr6.gt) goto loc_822352B8;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f11,4(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// b 0x822352cc
	goto loc_822352CC;
loc_822352B8:
	// fsubs f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fmuls f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f9,0(r4)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_822352CC:
	// lis r11,-32053
	r11.s64 = -2100625408;
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lwz r11,-29288(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29288);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bge cr6,0x822352ec
	if (!cr6.lt) goto loc_822352EC;
	// stfs f10,8(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_822352EC:
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgelr cr6
	if (!cr6.lt) return;
	// stfs f10,12(r4)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82235308"))) PPC_WEAK_FUNC(sub_82235308);
PPC_FUNC_IMPL(__imp__sub_82235308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82235310;
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82235338
	if (!cr6.eq) goto loc_82235338;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822354b8
	if (cr6.eq) goto loc_822354B8;
loc_82235338:
	// lis r11,-32048
	r11.s64 = -2100297728;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r30,r11,25224
	r30.s64 = r11.s64 + 25224;
	// lfs f30,3816(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3816);
	f30.f64 = double(temp.f32);
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// ble cr6,0x82235450
	if (!cr6.gt) goto loc_82235450;
	// extsw r11,r10
	r11.s64 = ctx.r10.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f12,f30
	cr6.compare(ctx.f12.f64, f30.f64);
	// bge cr6,0x8223537c
	if (!cr6.lt) goto loc_8223537C;
	// li r11,50
	r11.s64 = 50;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_8223537C:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x8227b818
	ctx.lr = 0x82235388;
	sub_8227B818(ctx, base);
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r29,r1,88
	r29.s64 = ctx.r1.s64 + 88;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r30,r31,12
	r30.s64 = r31.s64 + 12;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r28,3
	r28.s64 = 3;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
loc_822353AC:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x822353c8
	if (cr6.eq) goto loc_822353C8;
	// fmr f2,f0
	ctx.f2.f64 = f0.f64;
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x8227b7c8
	ctx.lr = 0x822353C4;
	sub_8227B7C8(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
loc_822353C8:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x822353ac
	if (!cr0.eq) goto loc_822353AC;
	// extsw r11,r27
	r11.s64 = r27.s32;
	// lfs f0,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f11,24(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// lfs f10,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r31,24
	r11.s64 = r31.s64 + 24;
	// lfs f9,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// fcfid f7,f12
	ctx.f7.f64 = double(ctx.f12.s64);
	// lfs f0,-8820(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8820);
	f0.f64 = double(temp.f32);
	// fmr f2,f11
	ctx.f2.f64 = ctx.f11.f64;
	// stfs f8,28(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f6,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// stfs f4,32(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// fdivs f1,f0,f3
	ctx.f1.f64 = double(float(f0.f64 / ctx.f3.f64));
	// fmuls f0,f2,f1
	f0.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// lfs f13,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// stfs f12,28(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f11,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f1
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// stfs f10,32(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
loc_82235450:
	// lfs f0,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f0.f64 = double(temp.f32);
	// addi r11,r31,36
	r11.s64 = r31.s64 + 36;
	// lfs f13,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r31,48
	r30.s64 = r31.s64 + 48;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f12,36(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// lfs f11,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// li r29,3
	r29.s64 = 3;
	// lfs f10,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f9,40(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f8,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// stfs f6,44(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// lis r31,-32053
	r31.s64 = -2100625408;
loc_82235490:
	// lwz r11,-29572(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -29572);
	// lfs f2,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + -12);
	ctx.f1.f64 = double(temp.f32);
	// fmr f4,f30
	ctx.f4.f64 = f30.f64;
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// bl 0x822db320
	ctx.lr = 0x822354A8;
	sub_822DB320(ctx, base);
	// stfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82235490
	if (!cr0.eq) goto loc_82235490;
loc_822354B8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_822354C8"))) PPC_WEAK_FUNC(sub_822354C8);
PPC_FUNC_IMPL(__imp__sub_822354C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f16{};
	PPCRegister f17{};
	PPCRegister f18{};
	PPCRegister f19{};
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x822354D0;
	// addi r12,r1,-96
	r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8a78
	ctx.lr = 0x822354D8;
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r21,328(r3)
	r21.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// addi r30,r21,244
	r30.s64 = r21.s64 + 244;
	// lhz r3,1780(r21)
	ctx.r3.u64 = PPC_LOAD_U16(r21.u32 + 1780);
	// bl 0x82266e18
	ctx.lr = 0x822354F8;
	sub_82266E18(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,2056(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r21.u32 + 2056);
	f0.f64 = double(temp.f32);
	// lis r22,-32051
	r22.s64 = -2100494336;
	// lis r25,-32051
	r25.s64 = -2100494336;
	// lis r24,-32254
	r24.s64 = -2113798144;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8223553c
	if (!cr6.gt) goto loc_8223553C;
	// lfs f0,2064(r21)
	temp.u32 = PPC_LOAD_U32(r21.u32 + 2064);
	f0.f64 = double(temp.f32);
	// lfs f13,2068(r21)
	temp.u32 = PPC_LOAD_U32(r21.u32 + 2068);
	ctx.f13.f64 = double(temp.f32);
	// fmr f22,f0
	f22.f64 = f0.f64;
	// fmr f21,f0
	f21.f64 = f0.f64;
	// fmr f16,f13
	f16.f64 = ctx.f13.f64;
	// fmr f17,f13
	f17.f64 = ctx.f13.f64;
	// fmr f30,f0
	f30.f64 = f0.f64;
	// fmr f18,f13
	f18.f64 = ctx.f13.f64;
	// b 0x82235588
	goto loc_82235588;
loc_8223553C:
	// lwz r11,-29828(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + -29828);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lwz r10,-29980(r22)
	ctx.r10.u64 = PPC_LOAD_U32(r22.u32 + -29980);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lfs f0,29120(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r24.u32 + 29120);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,-29388(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -29388);
	// lfs f12,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lwz r10,-29088(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -29088);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f30,f11,f0
	f30.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f10,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f18,f10,f0
	f18.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmr f22,f13
	f22.f64 = ctx.f13.f64;
	// fmr f16,f12
	f16.f64 = ctx.f12.f64;
	// fmr f21,f13
	f21.f64 = ctx.f13.f64;
	// fmr f17,f12
	f17.f64 = ctx.f12.f64;
loc_82235588:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// stfs f17,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f17.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f21,116(r1)
	temp.f32 = float(f21.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f16,136(r1)
	temp.f32 = float(f16.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f22,112(r1)
	temp.f32 = float(f22.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f18,144(r1)
	temp.f32 = float(f18.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f30,120(r1)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x82235118
	ctx.lr = 0x822355AC;
	sub_82235118(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// lfs f25,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f25.f64 = double(temp.f32);
loc_822355B8:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x822355e0
	if (cr6.eq) goto loc_822355E0;
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// addi r9,r1,288
	ctx.r9.s64 = ctx.r1.s64 + 288;
	// lfsx f13,r11,r10
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 / f0.f64));
	// stfsx f12,r11,r9
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// b 0x822355e8
	goto loc_822355E8;
loc_822355E0:
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// stfsx f25,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, temp.u32);
loc_822355E8:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// blt cr6,0x822355b8
	if (cr6.lt) goto loc_822355B8;
	// lfs f0,264(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 264);
	f0.f64 = double(temp.f32);
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// lfs f20,256(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	f20.f64 = double(temp.f32);
	// fmuls f13,f0,f30
	ctx.f13.f64 = double(float(f0.f64 * f30.f64));
	// lfs f19,260(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	f19.f64 = double(temp.f32);
	// fmuls f12,f22,f20
	ctx.f12.f64 = double(float(f22.f64 * f20.f64));
	// fmuls f11,f21,f19
	ctx.f11.f64 = double(float(f21.f64 * f19.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f31,180(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f10,36(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,176(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lfs f9,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,184(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x82235640;
	sub_822DF3A0(ctx, base);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f8,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lfs f7,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f6,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f6,f0,f8
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64 + ctx.f8.f64));
	// lfs f3,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f5,f0,f7
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f7.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822db9e8
	ctx.lr = 0x8223567C;
	sub_822DB9E8(ctx, base);
	// lfs f0,248(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	f0.f64 = double(temp.f32);
	// lfs f13,112(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32053
	r11.s64 = -2100625408;
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f13,244(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,108(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32047
	ctx.r10.s64 = -2100232192;
	// lfs f12,240(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f12.f64 = double(temp.f32);
	// fmr f7,f10
	ctx.f7.f64 = ctx.f10.f64;
	// lfs f9,104(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// fmr f23,f1
	f23.f64 = ctx.f1.f64;
	// fmr f8,f9
	ctx.f8.f64 = ctx.f9.f64;
	// lwz r11,-29124(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29124);
	// lfs f6,112(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// addi r28,r30,104
	r28.s64 = r30.s64 + 104;
	// lwz r10,-25656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -25656);
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// li r31,0
	r31.s64 = 0;
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmadds f4,f10,f13,f11
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 + ctx.f11.f64));
	// stfs f31,156(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f3,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f5,112(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f24,3816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3816);
	f24.f64 = double(temp.f32);
	// lfs f29,6896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6896);
	f29.f64 = double(temp.f32);
	// fmadds f30,f9,f12,f4
	f30.f64 = double(float(ctx.f9.f64 * ctx.f12.f64 + ctx.f4.f64));
	// fneg f2,f30
	ctx.f2.u64 = f30.u64 ^ 0x8000000000000000;
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f1,160(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmuls f11,f13,f30
	ctx.f11.f64 = double(float(ctx.f13.f64 * f30.f64));
	// stfs f11,164(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fmuls f10,f0,f30
	ctx.f10.f64 = double(float(f0.f64 * f30.f64));
	// stfs f10,168(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmadds f9,f2,f12,f8
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64 + ctx.f8.f64));
	// stfs f9,208(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmadds f8,f13,f2,f7
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f2.f64 + ctx.f7.f64));
	// stfs f8,212(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fmadds f7,f0,f2,f6
	ctx.f7.f64 = double(float(f0.f64 * ctx.f2.f64 + ctx.f6.f64));
	// stfs f7,216(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
loc_8223572C:
	// addi r11,r1,288
	r11.s64 = ctx.r1.s64 + 288;
	// fmr f4,f24
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = f24.f64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// lfsx f26,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	f26.f64 = double(temp.f32);
	// lfsx f0,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fmuls f28,f0,f26
	f28.f64 = double(float(f0.f64 * f26.f64));
	// lfsx f27,r31,r9
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	f27.f64 = double(temp.f32);
	// fmr f2,f27
	ctx.f2.f64 = f27.f64;
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// bl 0x822db320
	ctx.lr = 0x8223575C;
	sub_822DB320(ctx, base);
	// fsubs f13,f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 - f27.f64));
	// addi r29,r1,152
	r29.s64 = ctx.r1.s64 + 152;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// fcmpu cr6,f23,f30
	cr6.compare(f23.f64, f30.f64);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// fmr f4,f24
	ctx.f4.f64 = f24.f64;
	// lfsx f1,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f27,f13,f29
	f27.f64 = double(float(ctx.f13.f64 * f29.f64));
	// stfsx f27,r31,r29
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + r29.u32, temp.u32);
	// ble cr6,0x822357ac
	if (!cr6.gt) goto loc_822357AC;
	// lfsx f28,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	f28.f64 = double(temp.f32);
	// fmr f3,f26
	ctx.f3.f64 = f26.f64;
	// addi r27,r1,128
	r27.s64 = ctx.r1.s64 + 128;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// bl 0x822db320
	ctx.lr = 0x82235798;
	sub_822DB320(ctx, base);
	// fsubs f0,f1,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 - f28.f64));
	// lfsx f13,r31,r27
	temp.u32 = PPC_LOAD_U32(r31.u32 + r27.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f0,f29,f13
	ctx.f12.f64 = double(float(f0.f64 * f29.f64 + ctx.f13.f64));
	// stfsx f12,r31,r27
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + r27.u32, temp.u32);
	// b 0x822357c8
	goto loc_822357C8;
loc_822357AC:
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f28.f64;
	// lfsx f28,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	f28.f64 = double(temp.f32);
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// bl 0x822db320
	ctx.lr = 0x822357BC;
	sub_822DB320(ctx, base);
	// fsubs f0,f1,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 - f28.f64));
	// fmadds f13,f0,f29,f27
	ctx.f13.f64 = double(float(f0.f64 * f29.f64 + f27.f64));
	// stfsx f13,r31,r29
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + r29.u32, temp.u32);
loc_822357C8:
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// lfsx f0,r31,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// addi r10,r1,136
	ctx.r10.s64 = ctx.r1.s64 + 136;
	// lfsx f13,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfsx f11,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fsubs f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsubs f7,f12,f11
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fsubs f6,f10,f0
	ctx.f6.f64 = double(float(ctx.f10.f64 - f0.f64));
	// fsubs f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsel f4,f9,f11,f0
	ctx.f4.f64 = ctx.f9.f64 >= 0.0 ? ctx.f11.f64 : f0.f64;
	// fsubs f3,f10,f13
	ctx.f3.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsel f2,f8,f11,f13
	ctx.f2.f64 = ctx.f8.f64 >= 0.0 ? ctx.f11.f64 : ctx.f13.f64;
	// fsel f1,f7,f11,f12
	ctx.f1.f64 = ctx.f7.f64 >= 0.0 ? ctx.f11.f64 : ctx.f12.f64;
	// fsel f0,f6,f10,f4
	f0.f64 = ctx.f6.f64 >= 0.0 ? ctx.f10.f64 : ctx.f4.f64;
	// stfsx f0,r31,r29
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + r29.u32, temp.u32);
	// fsel f13,f3,f10,f2
	ctx.f13.f64 = ctx.f3.f64 >= 0.0 ? ctx.f10.f64 : ctx.f2.f64;
	// stfsx f13,r31,r11
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + r11.u32, temp.u32);
	// fsel f12,f5,f10,f1
	ctx.f12.f64 = ctx.f5.f64 >= 0.0 ? ctx.f10.f64 : ctx.f1.f64;
	// stfsx f12,r31,r26
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + r26.u32, temp.u32);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, ctx.xer);
	// blt cr6,0x8223572c
	if (cr6.lt) goto loc_8223572C;
	// lfs f2,112(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 112);
	ctx.f2.f64 = double(temp.f32);
	// fmr f4,f24
	ctx.f4.f64 = f24.f64;
	// lfs f3,296(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822db320
	ctx.lr = 0x82235840;
	sub_822DB320(ctx, base);
	// lfs f0,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 112);
	f0.f64 = double(temp.f32);
	// fneg f13,f18
	ctx.f13.u64 = f18.u64 ^ 0x8000000000000000;
	// fsubs f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 - f0.f64));
	// lis r31,-32051
	r31.s64 = -2100494336;
	// lis r11,-32053
	r11.s64 = -2100625408;
	// lfs f11,268(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	ctx.f11.f64 = double(temp.f32);
	// lis r29,-32053
	r29.s64 = -2100625408;
	// fmr f4,f24
	ctx.f4.f64 = f24.f64;
	// lwz r9,-29988(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + -29988);
	// lwz r10,-29136(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -29136);
	// lwz r11,-29432(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -29432);
	// fmuls f10,f12,f29
	ctx.f10.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fsubs f9,f10,f18
	ctx.f9.f64 = double(float(ctx.f10.f64 - f18.f64));
	// fsubs f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsel f7,f9,f18,f10
	ctx.f7.f64 = ctx.f9.f64 >= 0.0 ? f18.f64 : ctx.f10.f64;
	// fsel f6,f8,f13,f7
	ctx.f6.f64 = ctx.f8.f64 >= 0.0 ? ctx.f13.f64 : ctx.f7.f64;
	// stfs f6,8(r26)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r26.u32 + 8, temp.u32);
	// lfs f5,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f19
	ctx.f2.f64 = double(float(ctx.f3.f64 * f19.f64));
	// fmuls f1,f2,f20
	ctx.f1.f64 = double(float(ctx.f2.f64 * f20.f64));
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f5
	f0.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// lfs f2,120(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 120);
	ctx.f2.f64 = double(temp.f32);
	// fdivs f3,f13,f5
	ctx.f3.f64 = double(float(ctx.f13.f64 / ctx.f5.f64));
	// fmsubs f12,f5,f11,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f11.f64 - ctx.f1.f64));
	// fsubs f11,f12,f5
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(f0.f64 - ctx.f12.f64));
	// fsel f9,f11,f5,f12
	ctx.f9.f64 = ctx.f11.f64 >= 0.0 ? ctx.f5.f64 : ctx.f12.f64;
	// fsel f1,f10,f0,f9
	ctx.f1.f64 = ctx.f10.f64 >= 0.0 ? f0.f64 : ctx.f9.f64;
	// bl 0x822db320
	ctx.lr = 0x822358BC;
	sub_822DB320(ctx, base);
	// lfs f8,120(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// lwz r11,-29432(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + -29432);
	// fsubs f7,f1,f8
	ctx.f7.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// lfs f0,29120(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 29120);
	f0.f64 = double(temp.f32);
	// lwz r10,-29828(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + -29828);
	// fcmpu cr6,f22,f31
	cr6.compare(f22.f64, f31.f64);
	// fmuls f6,f7,f29
	ctx.f6.f64 = double(float(ctx.f7.f64 * f29.f64));
	// stfs f6,4(r23)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r23.u32 + 4, temp.u32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fneg f4,f5
	ctx.f4.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// fsubs f3,f6,f5
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fsubs f2,f4,f6
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// fsel f1,f3,f5,f6
	ctx.f1.f64 = ctx.f3.f64 >= 0.0 ? ctx.f5.f64 : ctx.f6.f64;
	// fsel f13,f2,f4,f1
	ctx.f13.f64 = ctx.f2.f64 >= 0.0 ? ctx.f4.f64 : ctx.f1.f64;
	// stfs f13,4(r23)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r23.u32 + 4, temp.u32);
	// bgt cr6,0x82235904
	if (cr6.gt) goto loc_82235904;
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f22,f13,f0
	f22.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82235904:
	// lwz r11,-29980(r22)
	r11.u64 = PPC_LOAD_U32(r22.u32 + -29980);
	// fcmpu cr6,f16,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f16.f64, f31.f64);
	// bgt cr6,0x82235918
	if (cr6.gt) goto loc_82235918;
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f16,f13,f0
	f16.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82235918:
	// fcmpu cr6,f21,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f21.f64, f31.f64);
	// bgt cr6,0x82235928
	if (cr6.gt) goto loc_82235928;
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f21,f13,f0
	f21.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82235928:
	// fcmpu cr6,f17,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f17.f64, f31.f64);
	// bgt cr6,0x82235938
	if (cr6.gt) goto loc_82235938;
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f17,f13,f0
	f17.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_82235938:
	// stfs f31,192(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// addi r6,r1,328
	ctx.r6.s64 = ctx.r1.s64 + 328;
	// lfs f0,28(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 28);
	f0.f64 = double(temp.f32);
	// addi r5,r1,316
	ctx.r5.s64 = ctx.r1.s64 + 316;
	// stfs f0,196(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// stfs f31,200(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822df3a0
	ctx.lr = 0x8223595C;
	sub_822DF3A0(ctx, base);
	// fdivs f13,f25,f16
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f25.f64 / f16.f64));
	// fdivs f0,f25,f22
	f0.f64 = double(float(f25.f64 / f22.f64));
	// lfs f12,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32048
	r11.s64 = -2100297728;
	// stfs f31,340(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// fdivs f9,f25,f17
	ctx.f9.f64 = double(float(f25.f64 / f17.f64));
	// stfs f31,344(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// stfs f31,348(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lfs f1,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lfs f8,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f8.f64 = double(temp.f32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lfs f7,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f7.f64 = double(temp.f32);
	// fdivs f10,f25,f21
	ctx.f10.f64 = double(float(f25.f64 / f21.f64));
	// fmuls f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f5,f13,f11
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f11,f0,f1
	ctx.f11.f64 = double(float(f0.f64 * ctx.f1.f64));
	// lfs f30,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	f30.f64 = double(temp.f32);
	// fmuls f4,f9,f8
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// fmuls f3,f9,f7
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lwz r11,25008(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 25008);
	// lfs f8,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lwz r10,-13268(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13268);
	// fmuls f7,f10,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lwz r9,-30080(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30080);
	// lwz r8,-29344(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + -29344);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f13,f12,f2
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f9,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f13,f11,f9,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f9.f64 + ctx.f13.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f2,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f13,f6,f2,f13
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f2.f64 + ctx.f13.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f1,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f13,f5,f1,f13
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f1.f64 + ctx.f13.f64));
	// fsubs f12,f13,f25
	ctx.f12.f64 = double(float(ctx.f13.f64 - f25.f64));
	// fsubs f11,f30,f13
	ctx.f11.f64 = double(float(f30.f64 - ctx.f13.f64));
	// fsel f9,f12,f25,f13
	ctx.f9.f64 = ctx.f12.f64 >= 0.0 ? f25.f64 : ctx.f13.f64;
	// fsel f8,f11,f30,f9
	ctx.f8.f64 = ctx.f11.f64 >= 0.0 ? f30.f64 : ctx.f9.f64;
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,108(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 108);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f2,f5,f10
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f13,f2,f6
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f1,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f13,f7,f1,f13
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f1.f64 + ctx.f13.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f13,f4,f12,f13
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f13.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f11,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f12,f3,f11,f13
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f11.f64 + ctx.f13.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// ble cr6,0x82235ab4
	if (!cr6.gt) goto loc_82235AB4;
	// lfs f11,120(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// fabs f10,f11
	ctx.f10.u64 = ctx.f11.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// ble cr6,0x82235ab4
	if (!cr6.gt) goto loc_82235AB4;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lwz r11,25220(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 25220);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82235a8c
	if (!cr6.lt) goto loc_82235A8C;
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// b 0x82235a90
	goto loc_82235A90;
loc_82235A8C:
	// fmr f0,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = f25.f64;
loc_82235A90:
	// lwz r11,-29988(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -29988);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lfs f13,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,-13228(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13228);
	// fdivs f10,f30,f13
	ctx.f10.f64 = double(float(f30.f64 / ctx.f13.f64));
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fmadds f12,f7,f0,f12
	ctx.f12.f64 = double(float(ctx.f7.f64 * f0.f64 + ctx.f12.f64));
loc_82235AB4:
	// fsubs f0,f12,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 - f25.f64));
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f13,f30,f12
	ctx.f13.f64 = double(float(f30.f64 - ctx.f12.f64));
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fsel f12,f0,f25,f12
	ctx.f12.f64 = f0.f64 >= 0.0 ? f25.f64 : ctx.f12.f64;
	// fsel f11,f13,f30,f12
	ctx.f11.f64 = ctx.f13.f64 >= 0.0 ? f30.f64 : ctx.f12.f64;
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x822dbb38
	ctx.lr = 0x82235ADC;
	sub_822DBB38(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lfs f8,412(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 412);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,272(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f7.f64 = double(temp.f32);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fsubs f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// lfs f3,416(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 416);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,276(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	ctx.f2.f64 = double(temp.f32);
	// addi r11,r30,424
	r11.s64 = r30.s64 + 424;
	// fsubs f1,f2,f3
	ctx.f1.f64 = double(float(ctx.f2.f64 - ctx.f3.f64));
	// lfs f4,424(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 424);
	ctx.f4.f64 = double(temp.f32);
	// fmr f13,f4
	ctx.f13.f64 = ctx.f4.f64;
	// lfs f12,428(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 428);
	ctx.f12.f64 = double(temp.f32);
	// fmr f11,f4
	ctx.f11.f64 = ctx.f4.f64;
	// lfs f0,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	f0.f64 = double(temp.f32);
	// addi r3,r30,412
	ctx.r3.s64 = r30.s64 + 412;
	// li r8,2
	ctx.r8.s64 = 2;
	// lwz r10,25140(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 25140);
	// lwz r9,-29556(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -29556);
	// lfs f10,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f9,f25,f10
	ctx.f9.f64 = double(float(f25.f64 / ctx.f10.f64));
	// lfs f6,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmr f10,f12
	ctx.f10.f64 = ctx.f12.f64;
	// fmuls f8,f6,f9
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f7,f9,f30
	ctx.f7.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f6,f5,f8
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f5,f1,f8
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmadds f4,f4,f7,f6
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fmadds f3,f12,f7,f5
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fmadds f2,f4,f24,f13
	ctx.f2.f64 = double(float(ctx.f4.f64 * f24.f64 + ctx.f13.f64));
	// stfs f2,424(r30)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r30.u32 + 424, temp.u32);
	// lfs f1,428(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 428);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f13,f3,f24,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 * f24.f64 + ctx.f1.f64));
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// stfs f13,428(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 428, temp.u32);
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// lfs f6,412(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 412);
	ctx.f6.f64 = double(temp.f32);
	// fadds f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fadds f7,f12,f10
	ctx.f7.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmadds f3,f5,f24,f6
	ctx.f3.f64 = double(float(ctx.f5.f64 * f24.f64 + ctx.f6.f64));
	// stfs f3,412(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r30.u32 + 412, temp.u32);
	// lfs f2,416(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 416);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f4,f24,f2
	ctx.f1.f64 = double(float(ctx.f4.f64 * f24.f64 + ctx.f2.f64));
	// stfs f1,416(r30)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 416, temp.u32);
loc_82235B94:
	// lfs f0,-12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f25
	cr6.compare(f0.f64, f25.f64);
	// ble cr6,0x82235bb4
	if (!cr6.gt) goto loc_82235BB4;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f25,-12(r11)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r11.u32 + -12, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82235bd0
	if (!cr6.gt) goto loc_82235BD0;
	// b 0x82235bcc
	goto loc_82235BCC;
loc_82235BB4:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x82235bd0
	if (!cr6.lt) goto loc_82235BD0;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f30,-12(r11)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r11.u32 + -12, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x82235bd0
	if (!cr6.lt) goto loc_82235BD0;
loc_82235BCC:
	// stfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
loc_82235BD0:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x82235b94
	if (!cr0.eq) goto loc_82235B94;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// bl 0x822dd078
	ctx.lr = 0x82235BE8;
	sub_822DD078(ctx, base);
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// lfs f11,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,-30140(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -30140);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f12,0(r23)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r23.u32 + 0, temp.u32);
	// lwz r9,-29880(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -29880);
	// lwz r11,-30008(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30008);
	// lfs f10,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f9,8(r23)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r23.u32 + 8, temp.u32);
	// lfs f8,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f6
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmadds f0,f7,f7,f5
	f0.f64 = double(float(ctx.f7.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fmuls f4,f8,f8
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// bge cr6,0x82235c78
	if (!cr6.lt) goto loc_82235C78;
	// fmr f13,f8
	ctx.f13.f64 = ctx.f8.f64;
	// addi r3,r21,1824
	ctx.r3.s64 = r21.s64 + 1824;
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fdivs f31,f12,f13
	f31.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// bl 0x82235308
	ctx.lr = 0x82235C58;
	sub_82235308(ctx, base);
	// lfs f11,1872(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r21.u32 + 1872);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f31,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64 + ctx.f10.f64));
	// lfs f8,8(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// stfs f9,0(r23)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r23.u32 + 0, temp.u32);
	// lfs f7,1880(r21)
	temp.u32 = PPC_LOAD_U32(r21.u32 + 1880);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f7,f31,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 * f31.f64 + ctx.f8.f64));
	// stfs f6,8(r23)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r23.u32 + 8, temp.u32);
loc_82235C78:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// addi r12,r1,-96
	r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8ac4
	ctx.lr = 0x82235C84;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_82235C88"))) PPC_WEAK_FUNC(sub_82235C88);
PPC_FUNC_IMPL(__imp__sub_82235C88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// addi r31,r11,244
	r31.s64 = r11.s64 + 244;
	// lhz r3,1780(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 1780);
	// bl 0x82266e18
	ctx.lr = 0x82235CAC;
	sub_82266E18(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r6,r1,136
	ctx.r6.s64 = ctx.r1.s64 + 136;
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x82235CD8;
	sub_822DF3A0(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f31,148(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f31,156(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lwz r11,-30140(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30140);
	// lfs f12,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x82235d04
	if (cr6.gt) goto loc_82235D04;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82235D04:
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lwz r11,-29880(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29880);
	// lfs f13,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// bgt cr6,0x82235d1c
	if (cr6.gt) goto loc_82235D1C;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
loc_82235D1C:
	// lfs f12,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r31,412
	ctx.r5.s64 = r31.s64 + 412;
	// lfs f11,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// fdivs f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 / f0.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dbb38
	ctx.lr = 0x82235D48;
	sub_822DBB38(ctx, base);
	// stfs f31,424(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 424, temp.u32);
	// stfs f31,428(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 428, temp.u32);
	// stfs f31,432(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 432, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82235D6C"))) PPC_WEAK_FUNC(sub_82235D6C);
PPC_FUNC_IMPL(__imp__sub_82235D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82235D70"))) PPC_WEAK_FUNC(sub_82235D70);
PPC_FUNC_IMPL(__imp__sub_82235D70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82235D78;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8a80
	ctx.lr = 0x82235D80;
	__savefpr_18(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r31,r11,244
	ctx.r31.s64 = ctx.r11.s64 + 244;
	// addi r30,r31,92
	ctx.r30.s64 = ctx.r31.s64 + 92;
	// lfs f27,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f27.f64 = double(temp.f32);
	// lfs f0,336(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bne cr6,0x82235dc0
	if (!ctx.cr6.eq) goto loc_82235DC0;
	// lfs f0,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bne cr6,0x82235dc0
	if (!ctx.cr6.eq) goto loc_82235DC0;
	// lfs f0,100(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// beq cr6,0x82235f64
	if (ctx.cr6.eq) goto loc_82235F64;
loc_82235DC0:
	// lis r28,-32053
	ctx.r28.s64 = -2100625408;
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f25,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f25.f64 = double(temp.f32);
	// lfs f24,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f24.f64 = double(temp.f32);
	// fmr f26,f13
	ctx.f26.f64 = ctx.f13.f64;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-29424(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -29424);
	// addi r10,r31,92
	ctx.r10.s64 = ctx.r31.s64 + 92;
	// lfs f28,6896(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 6896);
	ctx.f28.f64 = double(temp.f32);
	// lfs f0,3816(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3816);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f28
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f28.f64));
	// fmuls f10,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f11
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfs f8,4(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// fmr f5,f10
	ctx.f5.f64 = ctx.f10.f64;
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f11
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// stfs f6,8(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// fmr f3,f8
	ctx.f3.f64 = ctx.f8.f64;
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f6
	ctx.f1.f64 = ctx.f6.f64;
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmr f23,f4
	ctx.f23.f64 = ctx.f4.f64;
	// lfs f20,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f20.f64 = double(temp.f32);
	// fmadds f29,f1,f0,f13
	ctx.f29.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// lfs f19,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f19.f64 = double(temp.f32);
	// fmadds f30,f3,f0,f2
	ctx.f30.f64 = double(float(ctx.f3.f64 * ctx.f0.f64 + ctx.f2.f64));
	// lfs f18,100(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f18.f64 = double(temp.f32);
	// fmr f22,f2
	ctx.f22.f64 = ctx.f2.f64;
	// fmadds f31,f5,f0,f4
	ctx.f31.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f4.f64));
	// fmr f21,f13
	ctx.f21.f64 = ctx.f13.f64;
	// bl 0x8226a780
	ctx.lr = 0x82235E58;
	sub_8226A780(ctx, base);
	// lfs f6,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lfs f5,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// stfs f23,0(r31)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f22,4(r31)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f21,8(r31)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f20,92(r31)
	temp.f32 = float(ctx.f20.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f19,96(r31)
	temp.f32 = float(ctx.f19.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f18,100(r31)
	temp.f32 = float(ctx.f18.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stfs f26,0(r30)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f25,4(r30)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f24,8(r30)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// beq cr6,0x82235f64
	if (ctx.cr6.eq) goto loc_82235F64;
	// fsubs f0,f30,f5
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f5.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f13,f29,f4
	ctx.f13.f64 = double(float(ctx.f29.f64 - ctx.f4.f64));
	// fsubs f12,f31,f6
	ctx.f12.f64 = double(float(ctx.f31.f64 - ctx.f6.f64));
	// lfs f7,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f11,f12,f12,f10
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fcmpu cr6,f11,f7
	ctx.cr6.compare(ctx.f11.f64, ctx.f7.f64);
	// blt cr6,0x82235f64
	if (ctx.cr6.lt) goto loc_82235F64;
	// lfs f9,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f8,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f2,f8,f0,f3
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f3.f64));
	// fmadds f1,f10,f12,f2
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f2.f64));
	// fdivs f11,f1,f11
	ctx.f11.f64 = double(float(ctx.f1.f64 / ctx.f11.f64));
	// fcmpu cr6,f11,f27
	ctx.cr6.compare(ctx.f11.f64, ctx.f27.f64);
	// ble cr6,0x82235ef8
	if (!ctx.cr6.gt) goto loc_82235EF8;
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fmadds f10,f12,f11,f10
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f10.f64));
	// stfs f10,0(r29)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fmadds f8,f0,f11,f8
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f11.f64 + ctx.f8.f64));
	// stfs f8,4(r29)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// fmadds f3,f13,f11,f9
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f11.f64 + ctx.f9.f64));
	// stfs f3,8(r29)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
loc_82235EF8:
	// lwz r11,-29424(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -29424);
	// lfs f13,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f5,f13
	ctx.f10.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 - ctx.f11.f64));
	// fsubs f12,f6,f0
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f0.f64));
	// lfs f8,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fdivs f4,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 / ctx.f5.f64));
	// lfs f3,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f12,f4
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f12,f10,f4
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f11,f9,f4
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fsubs f10,f13,f8
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f9,f12,f6
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f8,f11,f3
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f3.f64));
	// fmadds f7,f10,f28,f2
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f28.f64 + ctx.f2.f64));
	// stfs f7,0(r29)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fmadds f6,f9,f28,f1
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f28.f64 + ctx.f1.f64));
	// stfs f6,4(r29)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// fmadds f5,f8,f28,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f28.f64 + ctx.f0.f64));
	// stfs f5,8(r29)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
loc_82235F64:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8acc
	ctx.lr = 0x82235F70;
	__restfpr_18(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82235F74"))) PPC_WEAK_FUNC(sub_82235F74);
PPC_FUNC_IMPL(__imp__sub_82235F74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82235F78"))) PPC_WEAK_FUNC(sub_82235F78);
PPC_FUNC_IMPL(__imp__sub_82235F78) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// addi r4,r11,244
	ctx.r4.s64 = ctx.r11.s64 + 244;
	// lwz r11,-29424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29424);
	// lfs f13,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82236064
	if (ctx.cr6.eq) goto loc_82236064;
	// lfs f12,92(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// addi r31,r4,92
	ctx.r31.s64 = ctx.r4.s64 + 92;
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bne cr6,0x82235fdc
	if (!ctx.cr6.eq) goto loc_82235FDC;
	// lfs f12,96(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bne cr6,0x82235fdc
	if (!ctx.cr6.eq) goto loc_82235FDC;
	// lfs f12,100(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// beq cr6,0x82236064
	if (ctx.cr6.eq) goto loc_82236064;
loc_82235FDC:
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r4,80
	ctx.r6.s64 = ctx.r4.s64 + 80;
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r4,68
	ctx.r5.s64 = ctx.r4.s64 + 68;
	// fmadds f11,f12,f0,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f10,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f9,f0,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f10.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lwz r9,364(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 364);
	// lfs f6,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f0,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f0.f64 + ctx.f6.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lhz r8,140(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// bl 0x822402c8
	ctx.lr = 0x82236028;
	sub_822402C8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f4,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f4,f0
	ctx.cr6.compare(ctx.f4.f64, ctx.f0.f64);
	// bge cr6,0x82236064
	if (!ctx.cr6.lt) goto loc_82236064;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x822b83d8
	ctx.lr = 0x82236044;
	sub_822B83D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822b83d8
	ctx.lr = 0x8223604C;
	sub_822B83D8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,508(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 508);
	// bl 0x82275a88
	ctx.lr = 0x82236064;
	sub_82275A88(ctx, base);
loc_82236064:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_8223607C"))) PPC_WEAK_FUNC(sub_8223607C);
PPC_FUNC_IMPL(__imp__sub_8223607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236080"))) PPC_WEAK_FUNC(sub_82236080);
PPC_FUNC_IMPL(__imp__sub_82236080) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82236088;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa0
	ctx.lr = 0x82236090;
	__savefpr_26(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// lwz r28,328(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
	// addi r30,r28,244
	ctx.r30.s64 = ctx.r28.s64 + 244;
	// stb r31,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r31.u8);
	// lhz r3,1780(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 1780);
	// bl 0x82266e18
	ctx.lr = 0x822360C4;
	sub_82266E18(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,308(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 308);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// lfs f30,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// lfs f26,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f26.f64 = double(temp.f32);
	// beq cr6,0x822362ac
	if (ctx.cr6.eq) goto loc_822362AC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// lis r8,0
	ctx.r8.s64 = 0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// ori r9,r8,35780
	ctx.r9.u64 = ctx.r8.u64 | 35780;
	// lwz r11,316(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// lwz r7,188(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// oris r6,r7,4
	ctx.r6.u64 = ctx.r7.u64 | 262144;
	// stw r6,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r6.u32);
	// lwz r5,316(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// stfsx f30,r5,r9
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r5.u32 + ctx.r9.u32, temp.u32);
	// lwz r11,316(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// lwz r4,188(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// rlwinm r8,r4,0,12,12
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x822362ac
	if (!ctx.cr6.eq) goto loc_822362AC;
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r7,r8,0,20,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xC00;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x822362ac
	if (!ctx.cr6.eq) goto loc_822362AC;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r4,r7,35556
	ctx.r4.u64 = ctx.r7.u64 | 35556;
	// ori r5,r8,35536
	ctx.r5.u64 = ctx.r8.u64 | 35536;
	// ori r7,r6,35558
	ctx.r7.u64 = ctx.r6.u64 | 35558;
	// lbzx r6,r11,r4
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r4.u32);
	// lwzx r8,r11,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// lbzx r5,r11,r7
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// rlwinm r4,r8,0,20,20
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// stb r6,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// stb r5,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r5.u8);
	// beq cr6,0x822361d0
	if (ctx.cr6.eq) goto loc_822361D0;
	// lwz r8,188(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,0
	ctx.r6.s64 = 0;
	// rlwinm r5,r8,0,14,12
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF;
	// ori r4,r7,35792
	ctx.r4.u64 = ctx.r7.u64 | 35792;
	// stw r5,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r5.u32);
	// ori r11,r6,35800
	ctx.r11.u64 = ctx.r6.u64 | 35800;
	// lwz r8,316(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// stfsx f26,r8,r9
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, temp.u32);
	// lwz r7,316(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 316);
	// lfs f0,212(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// lis r6,0
	ctx.r6.s64 = 0;
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfsx f13,r7,r4
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r4,r6,35788
	ctx.r4.u64 = ctx.r6.u64 | 35788;
	// lfs f12,208(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	ctx.f12.f64 = double(temp.f32);
	// ori r10,r5,35796
	ctx.r10.u64 = ctx.r5.u64 | 35796;
	// stfsx f12,r7,r11
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r11.u32, temp.u32);
	// lfs f11,216(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfsx f10,r7,r4
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// lfs f9,220(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 220);
	ctx.f9.f64 = double(temp.f32);
	// stfsx f9,r7,r10
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r10.u32, temp.u32);
	// b 0x822362ac
	goto loc_822362AC;
loc_822361D0:
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lwz r10,-29956(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -29956);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// blt cr6,0x82236268
	if (ctx.cr6.lt) goto loc_82236268;
	// beq cr6,0x8223622c
	if (ctx.cr6.eq) goto loc_8223622C;
	// cmplwi cr6,r10,3
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// bge cr6,0x82236288
	if (!ctx.cr6.lt) goto loc_82236288;
	// lis r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r8,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// ori r7,r10,35561
	ctx.r7.u64 = ctx.r10.u64 | 35561;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lbzx r6,r11,r7
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// stb r6,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r6.u8);
	// beq cr6,0x82236214
	if (ctx.cr6.eq) goto loc_82236214;
	// li r27,127
	ctx.r27.s64 = 127;
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
loc_82236214:
	// rlwinm r11,r8,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82236288
	if (ctx.cr6.eq) goto loc_82236288;
	// addi r11,r27,-127
	ctx.r11.s64 = ctx.r27.s64 + -127;
	// extsb r27,r11
	ctx.r27.s64 = ctx.r11.s8;
	// b 0x82236284
	goto loc_82236284;
loc_8223622C:
	// lis r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r8,0,16,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x8000;
	// ori r7,r10,35560
	ctx.r7.u64 = ctx.r10.u64 | 35560;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lbzx r27,r11,r7
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
	// beq cr6,0x82236250
	if (ctx.cr6.eq) goto loc_82236250;
	// li r31,127
	ctx.r31.s64 = 127;
	// stb r31,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r31.u8);
loc_82236250:
	// rlwinm r11,r8,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82236288
	if (ctx.cr6.eq) goto loc_82236288;
	// addi r11,r31,-127
	ctx.r11.s64 = ctx.r31.s64 + -127;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// b 0x82236288
	goto loc_82236288;
loc_82236268:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r10,35561
	ctx.r8.u64 = ctx.r10.u64 | 35561;
	// ori r7,r9,35560
	ctx.r7.u64 = ctx.r9.u64 | 35560;
	// lbzx r6,r11,r8
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// lbzx r27,r11,r7
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// stb r6,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r6.u8);
loc_82236284:
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
loc_82236288:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lwz r11,-29444(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29444);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822362ac
	if (ctx.cr6.eq) goto loc_822362AC;
	// extsb r11,r27
	ctx.r11.s64 = ctx.r27.s8;
	// neg r10,r11
	ctx.r10.s64 = -ctx.r11.s64;
	// extsb r27,r10
	ctx.r27.s64 = ctx.r10.s8;
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
loc_822362AC:
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// addi r5,r1,184
	ctx.r5.s64 = ctx.r1.s64 + 184;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822354c8
	ctx.lr = 0x822362C0;
	sub_822354C8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,120(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f9,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// lfs f31,3816(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3816);
	ctx.f31.f64 = double(temp.f32);
	// fmadds f10,f11,f31,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f31.f64 + ctx.f12.f64));
	// stfs f10,120(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 120, temp.u32);
	// lfs f0,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f8,f10,f31,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f9.f64));
	// fmuls f29,f8,f0
	ctx.f29.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fadds f1,f29,f13
	ctx.f1.f64 = double(float(ctx.f29.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822362FC;
	sub_825A88A8(ctx, base);
	// frsp f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f6,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f6.f64 = double(temp.f32);
	// addi r6,r1,232
	ctx.r6.s64 = ctx.r1.s64 + 232;
	// lfs f5,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f5.f64 = double(temp.f32);
	// addi r5,r1,220
	ctx.r5.s64 = ctx.r1.s64 + 220;
	// stfs f6,24(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stfs f5,32(r30)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + 32, temp.u32);
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f4,f29,f7
	ctx.f4.f64 = double(float(ctx.f29.f64 - ctx.f7.f64));
	// fmuls f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f0.f64));
	// stfs f3,28(r30)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// stfs f30,152(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f2,28(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,156(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f30,160(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x82236348;
	sub_822DF3A0(ctx, base);
	// stfs f30,244(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f30,248(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// stfs f30,252(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// bl 0x822dbb38
	ctx.lr = 0x82236364;
	sub_822DBB38(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lwz r11,-29160(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -29160);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82236384
	if (ctx.cr6.eq) goto loc_82236384;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82235d70
	ctx.lr = 0x82236384;
	sub_82235D70(ctx, base);
loc_82236384:
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// addi r31,r30,92
	ctx.r31.s64 = ctx.r30.s64 + 92;
	// lfs f13,92(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f0,f31,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f13.f64));
	// stfs f12,92(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 92, temp.u32);
	// lfs f11,96(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f10,f31,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f31.f64 + ctx.f11.f64));
	// stfs f9,96(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 96, temp.u32);
	// fmr f5,f12
	ctx.f5.f64 = ctx.f12.f64;
	// lfs f8,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f5,f30
	ctx.cr6.compare(ctx.f5.f64, ctx.f30.f64);
	// lfs f7,100(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f31,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f31.f64 + ctx.f7.f64));
	// stfs f6,100(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + 100, temp.u32);
	// bne cr6,0x822363dc
	if (!ctx.cr6.eq) goto loc_822363DC;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bne cr6,0x822363dc
	if (!ctx.cr6.eq) goto loc_822363DC;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// beq cr6,0x8223649c
	if (ctx.cr6.eq) goto loc_8223649C;
loc_822363DC:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,108(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lfs f28,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f29.f64 = double(temp.f32);
	// lfs f27,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f27.f64 = double(temp.f32);
	// bl 0x822682e8
	ctx.lr = 0x82236408;
	sub_822682E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8226a780
	ctx.lr = 0x82236414;
	sub_8226A780(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223649c
	if (ctx.cr6.eq) goto loc_8223649C;
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f13,f0,f31,f28
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f28.f64));
	// fmadds f0,f11,f31,f29
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f31.f64 + ctx.f29.f64));
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f12,f12,f31,f27
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f31.f64 + ctx.f27.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f0.f64));
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f8,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// stfs f7,92(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f6,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f6,f12
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// stfs f5,96(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x8223646C;
	sub_822DB948(ctx, base);
	// fcmpu cr6,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f30.f64);
	// ble cr6,0x8223649c
	if (!ctx.cr6.gt) goto loc_8223649C;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822b83d8
	ctx.lr = 0x8223647C;
	sub_822B83D8(ctx, base);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x822b83d8
	ctx.lr = 0x82236484;
	sub_822B83D8(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r4,506(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 506);
	// bl 0x82275a88
	ctx.lr = 0x8223649C;
	sub_82275A88(ctx, base);
loc_8223649C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82235f78
	ctx.lr = 0x822364A4;
	sub_82235F78(ctx, base);
	// addi r5,r30,104
	ctx.r5.s64 = ctx.r30.s64 + 104;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822dd078
	ctx.lr = 0x822364B4;
	sub_822DD078(ctx, base);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// extsb r11,r27
	ctx.r11.s64 = ctx.r27.s8;
	// lfs f2,2112(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 2112);
	ctx.f2.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f29,-9052(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9052);
	ctx.f29.f64 = double(temp.f32);
	// fmadds f10,f12,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmadds f9,f11,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fsqrts f8,f9
	ctx.f8.f64 = double(float(sqrt(ctx.f9.f64)));
	// stfs f8,1944(r28)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r28.u32 + 1944, temp.u32);
	// bgt cr6,0x82236508
	if (ctx.cr6.gt) goto loc_82236508;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822db320
	ctx.lr = 0x822364FC;
	sub_822DB320(ctx, base);
	// stfs f1,2112(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 2112, temp.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// b 0x82236518
	goto loc_82236518;
loc_82236508:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822db320
	ctx.lr = 0x82236510;
	sub_822DB320(ctx, base);
	// stfs f1,2112(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 2112, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
loc_82236518:
	// lfs f2,2116(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 2116);
	ctx.f2.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// bl 0x822db320
	ctx.lr = 0x82236528;
	sub_822DB320(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// stfs f1,2116(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 2116, temp.u32);
	// lwz r11,-29080(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29080);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82236588
	if (ctx.cr6.eq) goto loc_82236588;
	// lfs f0,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f12,76(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f1,80(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lfs f10,76(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,88(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f2,f9,f10
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// bl 0x82266a98
	ctx.lr = 0x82236588;
	sub_82266A98(ctx, base);
loc_82236588:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aec
	ctx.lr = 0x82236594;
	__restfpr_26(ctx, base);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236598"))) PPC_WEAK_FUNC(sub_82236598);
PPC_FUNC_IMPL(__imp__sub_82236598) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// li r11,0
	r11.s64 = 0;
	// addi r8,r9,18656
	ctx.r8.s64 = ctx.r9.s64 + 18656;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_822365AC:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x822365d0
	if (cr6.eq) goto loc_822365D0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,128
	ctx.r9.s64 = ctx.r9.s64 + 128;
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, ctx.xer);
	// blt cr6,0x822365ac
	if (cr6.lt) goto loc_822365AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_822365D0:
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// add r3,r10,r8
	ctx.r3.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f13,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stwx r5,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r5.u32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stfs f13,16(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stw r6,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r6.u32);
	// stfs f0,120(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stfs f0,80(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 80, temp.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stfs f0,84(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// stfs f0,112(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, r11.u32);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, r11.u32);
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, r11.u32);
	// stw r11,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, r11.u32);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, r11.u32);
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// stw r11,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, r11.u32);
	// stw r11,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, r11.u32);
	// stw r11,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223666C"))) PPC_WEAK_FUNC(sub_8223666C);
PPC_FUNC_IMPL(__imp__sub_8223666C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236670"))) PPC_WEAK_FUNC(sub_82236670);
PPC_FUNC_IMPL(__imp__sub_82236670) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82236678;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32075
	ctx.r11.s64 = -2102067200;
	// li r30,256
	ctx.r30.s64 = 256;
	// addi r29,r11,18656
	ctx.r29.s64 = ctx.r11.s64 + 18656;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82236690:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822366a8
	if (ctx.cr6.eq) goto loc_822366A8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822759e8
	ctx.lr = 0x822366A4;
	sub_822759E8(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_822366A8:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,128
	ctx.r31.s64 = ctx.r31.s64 + 128;
	// bne 0x82236690
	if (!ctx.cr0.eq) goto loc_82236690;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r5,r5,32768
	ctx.r5.u64 = ctx.r5.u64 | 32768;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x822366C8;
	sub_825A8B10(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822366D0"))) PPC_WEAK_FUNC(sub_822366D0);
PPC_FUNC_IMPL(__imp__sub_822366D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x822366D8;
	__savegprlr_23(ctx, base);
	// stwu r1,-2208(r1)
	ea = -2208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lwz r25,4(r28)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x822bc9b8
	ctx.lr = 0x822366F8;
	sub_822BC9B8(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x82236734
	if (!ctx.cr6.gt) goto loc_82236734;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82236710:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x8223671C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82236798
	if (ctx.cr6.eq) goto loc_82236798;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmpw cr6,r29,r31
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r31.s32, ctx.xer);
	// blt cr6,0x82236710
	if (ctx.cr6.lt) goto loc_82236710;
loc_82236734:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r11,30248
	ctx.r4.s64 = ctx.r11.s64 + 30248;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a9560
	ctx.lr = 0x8223674C;
	sub_825A9560(ctx, base);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x82236788
	if (!ctx.cr6.gt) goto loc_82236788;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r29,r11,-6860
	ctx.r29.s64 = ctx.r11.s64 + -6860;
loc_8223675C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822eba78
	ctx.lr = 0x82236768;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,2048
	ctx.r5.s64 = 2048;
	// bl 0x825aaf58
	ctx.lr = 0x82236778;
	sub_825AAF58(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// stb r23,2127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 2127, ctx.r23.u8);
	// bne 0x8223675c
	if (!ctx.cr0.eq) goto loc_8223675C;
loc_82236788:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b85a0
	ctx.lr = 0x82236790;
	sub_822B85A0(ctx, base);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82236798:
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// lwz r10,16(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lwzx r9,r25,r26
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r26.u32);
	// slw r8,r11,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
	// andc r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 & ~ctx.r8.u64;
	// stwx r7,r25,r26
	PPC_STORE_U32(ctx.r25.u32 + ctx.r26.u32, ctx.r7.u32);
	// rotlwi r6,r7,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r5,16(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// slw r4,r29,r5
	ctx.r4.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r5.u8 & 0x3F));
	// or r3,r4,r6
	ctx.r3.u64 = ctx.r4.u64 | ctx.r6.u64;
	// stwx r3,r25,r26
	PPC_STORE_U32(ctx.r25.u32 + ctx.r26.u32, ctx.r3.u32);
	// addi r1,r1,2208
	ctx.r1.s64 = ctx.r1.s64 + 2208;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822367CC"))) PPC_WEAK_FUNC(sub_822367CC);
PPC_FUNC_IMPL(__imp__sub_822367CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822367D0"))) PPC_WEAK_FUNC(sub_822367D0);
PPC_FUNC_IMPL(__imp__sub_822367D0) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r7,1024
	ctx.r7.s64 = 1024;
	// addi r5,r11,30316
	ctx.r5.s64 = ctx.r11.s64 + 30316;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8224d500
	ctx.lr = 0x82236808;
	sub_8224D500(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82279af0
	ctx.lr = 0x82236810;
	sub_82279AF0(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mulli r9,r30,28
	ctx.r9.s64 = ctx.r30.s64 * 28;
	// addi r11,r10,29576
	ctx.r11.s64 = ctx.r10.s64 + 29576;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwx r3,r7,r31
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, ctx.r3.u32);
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
}

__attribute__((alias("__imp__sub_82236840"))) PPC_WEAK_FUNC(sub_82236840);
PPC_FUNC_IMPL(__imp__sub_82236840) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r30,r10,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822bc378
	ctx.lr = 0x82236874;
	sub_822BC378(ctx, base);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// bne cr6,0x82236888
	if (!ctx.cr6.eq) goto loc_82236888;
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
loc_82236888:
	// stwx r10,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_822368A4"))) PPC_WEAK_FUNC(sub_822368A4);
PPC_FUNC_IMPL(__imp__sub_822368A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822368A8"))) PPC_WEAK_FUNC(sub_822368A8);
PPC_FUNC_IMPL(__imp__sub_822368A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822368c0
	if (ctx.cr6.eq) goto loc_822368C0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
loc_822368C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822368C8"))) PPC_WEAK_FUNC(sub_822368C8);
PPC_FUNC_IMPL(__imp__sub_822368C8) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r30,r10,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822bc378
	ctx.lr = 0x822368FC;
	sub_822BC378(ctx, base);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 2;
	// bne cr6,0x82236910
	if (!ctx.cr6.eq) goto loc_82236910;
	// rlwinm r10,r11,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_82236910:
	// stwx r10,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8223692C"))) PPC_WEAK_FUNC(sub_8223692C);
PPC_FUNC_IMPL(__imp__sub_8223692C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236930"))) PPC_WEAK_FUNC(sub_82236930);
PPC_FUNC_IMPL(__imp__sub_82236930) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82236948
	if (ctx.cr6.eq) goto loc_82236948;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
loc_82236948:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236950"))) PPC_WEAK_FUNC(sub_82236950);
PPC_FUNC_IMPL(__imp__sub_82236950) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r30,r10,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x822bc378
	ctx.lr = 0x82236984;
	sub_822BC378(ctx, base);
	// lwzx r11,r30,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// bne cr6,0x82236998
	if (!ctx.cr6.eq) goto loc_82236998;
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_82236998:
	// stwx r10,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_822369B4"))) PPC_WEAK_FUNC(sub_822369B4);
PPC_FUNC_IMPL(__imp__sub_822369B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822369B8"))) PPC_WEAK_FUNC(sub_822369B8);
PPC_FUNC_IMPL(__imp__sub_822369B8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822369d0
	if (ctx.cr6.eq) goto loc_822369D0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
loc_822369D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822b7f58
	sub_822B7F58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822369D8"))) PPC_WEAK_FUNC(sub_822369D8);
PPC_FUNC_IMPL(__imp__sub_822369D8) {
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
	// bl 0x825a8aa8
	ctx.lr = 0x822369EC;
	__savefpr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82236A00;
	sub_822BCBA0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,-8528(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8528);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f28.f64 = double(temp.f32);
	// fsel f12,f13,f31,f0
	ctx.f12.f64 = ctx.f13.f64 >= 0.0 ? ctx.f31.f64 : ctx.f0.f64;
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fsel f10,f11,f30,f12
	ctx.f10.f64 = ctx.f11.f64 >= 0.0 ? ctx.f30.f64 : ctx.f12.f64;
	// fmadds f1,f10,f29,f28
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 + ctx.f28.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82236A3C;
	sub_825A88A8(ctx, base);
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// frsp f9,f1
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// fsubs f8,f0,f31
	ctx.f8.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// fctiwz f7,f9
	ctx.f7.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// fsel f6,f8,f31,f0
	ctx.f6.f64 = ctx.f8.f64 >= 0.0 ? ctx.f31.f64 : ctx.f0.f64;
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r7,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r7.u8);
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fsel f4,f5,f30,f6
	ctx.f4.f64 = ctx.f5.f64 >= 0.0 ? ctx.f30.f64 : ctx.f6.f64;
	// fmadds f1,f4,f29,f28
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f29.f64 + ctx.f28.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82236A6C;
	sub_825A88A8(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// fsubs f2,f0,f31
	ctx.f2.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// fctiwz f1,f3
	ctx.f1.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f1,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f1.u64);
	// fsel f0,f2,f31,f0
	ctx.f0.f64 = ctx.f2.f64 >= 0.0 ? ctx.f31.f64 : ctx.f0.f64;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r5,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r5.u8);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fsel f12,f13,f30,f0
	ctx.f12.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f0.f64;
	// fmadds f1,f12,f29,f28
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f29.f64 + ctx.f28.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82236A9C;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r3,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r3.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x82236ABC;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82236ACC"))) PPC_WEAK_FUNC(sub_82236ACC);
PPC_FUNC_IMPL(__imp__sub_82236ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236AD0"))) PPC_WEAK_FUNC(sub_82236AD0);
PPC_FUNC_IMPL(__imp__sub_82236AD0) {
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
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r7,32(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lbz r5,33(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// lfs f0,-9116(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9116);
	ctx.f0.f64 = double(temp.f32);
	// lbz r4,34(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// fcfid f9,f12
	ctx.f9.f64 = double(ctx.f12.s64);
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x822b83d8
	ctx.lr = 0x82236B44;
	sub_822B83D8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82236B54"))) PPC_WEAK_FUNC(sub_82236B54);
PPC_FUNC_IMPL(__imp__sub_82236B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236B58"))) PPC_WEAK_FUNC(sub_82236B58);
PPC_FUNC_IMPL(__imp__sub_82236B58) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82236B74;
	sub_822BC6D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// lfs f13,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-8528(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8528);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f11.f64 = double(temp.f32);
	// fsel f9,f10,f0,f1
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? ctx.f0.f64 : ctx.f1.f64;
	// fneg f8,f9
	ctx.f8.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fsel f7,f8,f13,f9
	ctx.f7.f64 = ctx.f8.f64 >= 0.0 ? ctx.f13.f64 : ctx.f9.f64;
	// fmadds f1,f7,f12,f11
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f12.f64 + ctx.f11.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82236BAC;
	sub_825A88A8(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// fctiwz f5,f6
	ctx.f5.s64 = (ctx.f6.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfd f5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f5.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r7,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r7.u8);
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

__attribute__((alias("__imp__sub_82236BD4"))) PPC_WEAK_FUNC(sub_82236BD4);
PPC_FUNC_IMPL(__imp__sub_82236BD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236BD8"))) PPC_WEAK_FUNC(sub_82236BD8);
PPC_FUNC_IMPL(__imp__sub_82236BD8) {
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
	// lbz r9,35(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 35);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-9116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x82236C08;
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

__attribute__((alias("__imp__sub_82236C18"))) PPC_WEAK_FUNC(sub_82236C18);
PPC_FUNC_IMPL(__imp__sub_82236C18) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82236C38;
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
	// bgt cr6,0x82236c64
	if (ctx.cr6.gt) goto loc_82236C64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30332
	ctx.r3.s64 = ctx.r11.s64 + 30332;
	// bl 0x822eba78
	ctx.lr = 0x82236C60;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82236C64;
	sub_822B85A0(ctx, base);
loc_82236C64:
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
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

__attribute__((alias("__imp__sub_82236C80"))) PPC_WEAK_FUNC(sub_82236C80);
PPC_FUNC_IMPL(__imp__sub_82236C80) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r9,-29108
	ctx.r5.s64 = ctx.r9.s64 + -29108;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822366d0
	sub_822366D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236CA0"))) PPC_WEAK_FUNC(sub_82236CA0);
PPC_FUNC_IMPL(__imp__sub_82236CA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r9,-29108
	ctx.r8.s64 = ctx.r9.s64 + -29108;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// sraw r3,r4,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r3.s64 = ctx.r4.s32 >> temp.u32;
	// and r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236CDC"))) PPC_WEAK_FUNC(sub_82236CDC);
PPC_FUNC_IMPL(__imp__sub_82236CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236CE0"))) PPC_WEAK_FUNC(sub_82236CE0);
PPC_FUNC_IMPL(__imp__sub_82236CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r9,-29096
	ctx.r5.s64 = ctx.r9.s64 + -29096;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822366d0
	sub_822366D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236D00"))) PPC_WEAK_FUNC(sub_82236D00);
PPC_FUNC_IMPL(__imp__sub_82236D00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r9,-29096
	ctx.r8.s64 = ctx.r9.s64 + -29096;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// sraw r3,r4,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r3.s64 = ctx.r4.s32 >> temp.u32;
	// and r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236D3C"))) PPC_WEAK_FUNC(sub_82236D3C);
PPC_FUNC_IMPL(__imp__sub_82236D3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236D40"))) PPC_WEAK_FUNC(sub_82236D40);
PPC_FUNC_IMPL(__imp__sub_82236D40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r9,-29084
	ctx.r5.s64 = ctx.r9.s64 + -29084;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822366d0
	sub_822366D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236D60"))) PPC_WEAK_FUNC(sub_82236D60);
PPC_FUNC_IMPL(__imp__sub_82236D60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r9,-29084
	ctx.r8.s64 = ctx.r9.s64 + -29084;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// sraw r3,r4,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r3.s64 = ctx.r4.s32 >> temp.u32;
	// and r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236D9C"))) PPC_WEAK_FUNC(sub_82236D9C);
PPC_FUNC_IMPL(__imp__sub_82236D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236DA0"))) PPC_WEAK_FUNC(sub_82236DA0);
PPC_FUNC_IMPL(__imp__sub_82236DA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r9,-29072
	ctx.r5.s64 = ctx.r9.s64 + -29072;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822366d0
	sub_822366D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236DC0"))) PPC_WEAK_FUNC(sub_82236DC0);
PPC_FUNC_IMPL(__imp__sub_82236DC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r9,-29072
	ctx.r8.s64 = ctx.r9.s64 + -29072;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// sraw r3,r4,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r3.s64 = ctx.r4.s32 >> temp.u32;
	// and r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236DFC"))) PPC_WEAK_FUNC(sub_82236DFC);
PPC_FUNC_IMPL(__imp__sub_82236DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236E00"))) PPC_WEAK_FUNC(sub_82236E00);
PPC_FUNC_IMPL(__imp__sub_82236E00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r9,-29040
	ctx.r5.s64 = ctx.r9.s64 + -29040;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822366d0
	sub_822366D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236E20"))) PPC_WEAK_FUNC(sub_82236E20);
PPC_FUNC_IMPL(__imp__sub_82236E20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r9,-29040
	ctx.r8.s64 = ctx.r9.s64 + -29040;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r6,16(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwzx r4,r7,r3
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// sraw r3,r4,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	ctx.xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r3.s64 = ctx.r4.s32 >> temp.u32;
	// and r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// b 0x822b8230
	sub_822B8230(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236E5C"))) PPC_WEAK_FUNC(sub_82236E5C);
PPC_FUNC_IMPL(__imp__sub_82236E5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236E60"))) PPC_WEAK_FUNC(sub_82236E60);
PPC_FUNC_IMPL(__imp__sub_82236E60) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r3,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0xFFFFFF80;
	// addi r9,r9,18656
	ctx.r9.s64 = ctx.r9.s64 + 18656;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82236e94
	if (ctx.cr6.eq) goto loc_82236E94;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_82236E94:
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82276e78
	sub_82276E78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236EA0"))) PPC_WEAK_FUNC(sub_82236EA0);
PPC_FUNC_IMPL(__imp__sub_82236EA0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mulli r10,r4,28
	ctx.r10.s64 = ctx.r4.s64 * 28;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r3,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0xFFFFFF80;
	// addi r9,r9,18656
	ctx.r9.s64 = ctx.r9.s64 + 18656;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82236ed4
	if (ctx.cr6.eq) goto loc_82236ED4;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	return;
loc_82236ED4:
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x82276d00
	sub_82276D00(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236EE0"))) PPC_WEAK_FUNC(sub_82236EE0);
PPC_FUNC_IMPL(__imp__sub_82236EE0) {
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
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,29576
	ctx.r11.s64 = ctx.r11.s64 + 29576;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82236f3c
	if (ctx.cr6.eq) goto loc_82236F3C;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
loc_82236F10:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x82236f2c
	if (!ctx.cr6.eq) goto loc_82236F2C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x82236F2C;
	sub_822AFAD8(ctx, base);
loc_82236F2C:
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82236f10
	if (!ctx.cr6.eq) goto loc_82236F10;
loc_82236F3C:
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

__attribute__((alias("__imp__sub_82236F54"))) PPC_WEAK_FUNC(sub_82236F54);
PPC_FUNC_IMPL(__imp__sub_82236F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236F58"))) PPC_WEAK_FUNC(sub_82236F58);
PPC_FUNC_IMPL(__imp__sub_82236F58) {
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
	// bl 0x82236598
	ctx.lr = 0x82236F6C;
	sub_82236598(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82236f84
	if (!ctx.cr6.eq) goto loc_82236F84;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30368
	ctx.r3.s64 = ctx.r11.s64 + 30368;
	// bl 0x822b85a0
	ctx.lr = 0x82236F84;
	sub_822B85A0(ctx, base);
loc_82236F84:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82275a58
	ctx.lr = 0x82236F8C;
	sub_82275A58(ctx, base);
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

__attribute__((alias("__imp__sub_82236FA0"))) PPC_WEAK_FUNC(sub_82236FA0);
PPC_FUNC_IMPL(__imp__sub_82236FA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82236FA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r30,r11,29576
	ctx.r30.s64 = ctx.r11.s64 + 29576;
	// lwz r4,29576(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29576);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82236fec
	if (ctx.cr6.eq) goto loc_82236FEC;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r29,28
	ctx.r29.s64 = 28;
loc_82236FC8:
	// divw r11,r31,r29
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r29.s32);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822b46f0
	ctx.lr = 0x82236FD8;
	sub_822B46F0(ctx, base);
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// addi r31,r31,28
	ctx.r31.s64 = ctx.r31.s64 + 28;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82236fc8
	if (!ctx.cr6.eq) goto loc_82236FC8;
loc_82236FEC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82236FF4"))) PPC_WEAK_FUNC(sub_82236FF4);
PPC_FUNC_IMPL(__imp__sub_82236FF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82236FF8"))) PPC_WEAK_FUNC(sub_82236FF8);
PPC_FUNC_IMPL(__imp__sub_82236FF8) {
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
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,1156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1156, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r10,1158(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1158);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237038
	if (!ctx.cr6.eq) goto loc_82237038;
	// lhz r10,1156(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1156);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237048
	goto loc_82237048;
loc_82237038:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237044;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82237048:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// li r7,1024
	ctx.r7.s64 = 1024;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r5,r9,30316
	ctx.r5.s64 = ctx.r9.s64 + 30316;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x8224d500
	ctx.lr = 0x822370B0;
	sub_8224D500(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82279af0
	ctx.lr = 0x822370B8;
	sub_82279AF0(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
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
}

__attribute__((alias("__imp__sub_822370D4"))) PPC_WEAK_FUNC(sub_822370D4);
PPC_FUNC_IMPL(__imp__sub_822370D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822370D8"))) PPC_WEAK_FUNC(sub_822370D8);
PPC_FUNC_IMPL(__imp__sub_822370D8) {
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
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237114
	if (!ctx.cr6.eq) goto loc_82237114;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237124
	goto loc_82237124;
loc_82237114:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237120;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237124:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223713c
	if (!ctx.cr6.eq) goto loc_8223713C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30408
	ctx.r3.s64 = ctx.r11.s64 + 30408;
	// bl 0x822b85a0
	ctx.lr = 0x8223713C;
	sub_822B85A0(ctx, base);
loc_8223713C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,512
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 512, ctx.xer);
	// bge cr6,0x82237170
	if (!ctx.cr6.lt) goto loc_82237170;
	// addi r31,r11,117
	ctx.r31.s64 = ctx.r11.s64 + 117;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
loc_82237158:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c3828
	ctx.lr = 0x82237164;
	sub_822C3828(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,629
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 629, ctx.xer);
	// blt cr6,0x82237158
	if (ctx.cr6.lt) goto loc_82237158;
loc_82237170:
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

__attribute__((alias("__imp__sub_82237188"))) PPC_WEAK_FUNC(sub_82237188);
PPC_FUNC_IMPL(__imp__sub_82237188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82237190;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822371c0
	if (!ctx.cr6.eq) goto loc_822371C0;
	// lhz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822371d0
	goto loc_822371D0;
loc_822371C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x822371CC;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_822371D0:
	// bl 0x822b7f48
	ctx.lr = 0x822371D4;
	sub_822B7F48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// beq cr6,0x822371f4
	if (ctx.cr6.eq) goto loc_822371F4;
	// cmpwi cr6,r29,3
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 3, ctx.xer);
	// beq cr6,0x822371f4
	if (ctx.cr6.eq) goto loc_822371F4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30544
	ctx.r3.s64 = ctx.r11.s64 + 30544;
	// bl 0x822b85a0
	ctx.lr = 0x822371F4;
	sub_822B85A0(ctx, base);
loc_822371F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822371FC;
	sub_822BC9B8(ctx, base);
	// bl 0x82279d08
	ctx.lr = 0x82237200;
	sub_82279D08(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// bne cr6,0x82237218
	if (!ctx.cr6.eq) goto loc_82237218;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// b 0x82237278
	goto loc_82237278;
loc_82237218:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82237220;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x82237248
	if (!ctx.cr6.lt) goto loc_82237248;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,30528
	ctx.r3.s64 = ctx.r11.s64 + 30528;
	// bl 0x822eba78
	ctx.lr = 0x8223723C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82237248;
	sub_822B86D8(ctx, base);
loc_82237248:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82237250;
	sub_822BC378(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bge cr6,0x82237278
	if (!ctx.cr6.lt) goto loc_82237278;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,30512
	ctx.r3.s64 = ctx.r11.s64 + 30512;
	// bl 0x822eba78
	ctx.lr = 0x8223726C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822b86d8
	ctx.lr = 0x82237278;
	sub_822B86D8(ctx, base);
loc_82237278:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stw r27,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r27.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r28,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r28.u32);
	// stw r29,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822372CC"))) PPC_WEAK_FUNC(sub_822372CC);
PPC_FUNC_IMPL(__imp__sub_822372CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822372D0"))) PPC_WEAK_FUNC(sub_822372D0);
PPC_FUNC_IMPL(__imp__sub_822372D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822372D8;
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
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8223730c
	if (!ctx.cr6.eq) goto loc_8223730C;
	// lhz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8223731c
	goto loc_8223731C;
loc_8223730C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237318;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_8223731C:
	// bl 0x822b7f48
	ctx.lr = 0x82237320;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82237338
	if (ctx.cr6.eq) goto loc_82237338;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,26240
	ctx.r3.s64 = ctx.r11.s64 + 26240;
	// bl 0x822eba78
	ctx.lr = 0x82237334;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82237338;
	sub_822B85A0(ctx, base);
loc_82237338:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82237340;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x825aa870
	ctx.lr = 0x82237350;
	sub_825AA870(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bgt cr6,0x822373b0
	if (ctx.cr6.gt) goto loc_822373B0;
	// cmpwi cr6,r28,5
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 5, ctx.xer);
	// beq cr6,0x822373b0
	if (ctx.cr6.eq) goto loc_822373B0;
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r9,30576
	ctx.r3.s64 = ctx.r9.s64 + 30576;
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x822373A4;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822373B0;
	sub_822B86D8(ctx, base);
loc_822373B0:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// add r8,r11,r29
	ctx.r8.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237410"))) PPC_WEAK_FUNC(sub_82237410);
PPC_FUNC_IMPL(__imp__sub_82237410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82237418;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r3.u32);
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// lhz r10,198(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 198);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237454
	if (!ctx.cr6.eq) goto loc_82237454;
	// lhz r10,196(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237464
	goto loc_82237464;
loc_82237454:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237460;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82237464:
	// bl 0x822b7f48
	ctx.lr = 0x82237468;
	sub_822B7F48(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,3
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 3, ctx.xer);
	// beq cr6,0x8223748c
	if (ctx.cr6.eq) goto loc_8223748C;
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// beq cr6,0x8223748c
	if (ctx.cr6.eq) goto loc_8223748C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30544
	ctx.r3.s64 = ctx.r11.s64 + 30544;
	// bl 0x822eba78
	ctx.lr = 0x82237488;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x8223748C;
	sub_822B85A0(ctx, base);
loc_8223748C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82237494;
	sub_822BC6D8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f31,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f1,f1,f31
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f31.f64));
	// bl 0x825aa870
	ctx.lr = 0x822374A4;
	sub_825AA870(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f30,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f30.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r25,84(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bgt cr6,0x82237504
	if (ctx.cr6.gt) goto loc_82237504;
	// cmpwi cr6,r24,9
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 9, ctx.xer);
	// beq cr6,0x82237504
	if (ctx.cr6.eq) goto loc_82237504;
	// extsw r11,r25
	ctx.r11.s64 = ctx.r25.s32;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// addi r3,r10,30576
	ctx.r3.s64 = ctx.r10.s64 + 30576;
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x822374F8;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82237504;
	sub_822B86D8(ctx, base);
loc_82237504:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8223750C;
	sub_822BC6D8(ctx, base);
	// fmuls f1,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f31.f64));
	// bl 0x825aa870
	ctx.lr = 0x82237514;
	sub_825AA870(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r26,84(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// bgt cr6,0x82237564
	if (ctx.cr6.gt) goto loc_82237564;
	// extsw r11,r26
	ctx.r11.s64 = ctx.r26.s32;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r3,r10,30600
	ctx.r3.s64 = ctx.r10.s64 + 30600;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82237558;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b86d8
	ctx.lr = 0x82237564;
	sub_822B86D8(ctx, base);
loc_82237564:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x8223756C;
	sub_822BC9B8(ctx, base);
	// bl 0x82279d08
	ctx.lr = 0x82237570;
	sub_82279D08(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,3
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 3, ctx.xer);
	// bne cr6,0x82237588
	if (!ctx.cr6.eq) goto loc_82237588;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// b 0x822375e8
	goto loc_822375E8;
loc_82237588:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc378
	ctx.lr = 0x82237590;
	sub_822BC378(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x822375b8
	if (!ctx.cr6.lt) goto loc_822375B8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r11,30528
	ctx.r3.s64 = ctx.r11.s64 + 30528;
	// bl 0x822eba78
	ctx.lr = 0x822375AC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822b86d8
	ctx.lr = 0x822375B8;
	sub_822B86D8(ctx, base);
loc_822375B8:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc378
	ctx.lr = 0x822375C0;
	sub_822BC378(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bge cr6,0x822375e8
	if (!ctx.cr6.lt) goto loc_822375E8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,30512
	ctx.r3.s64 = ctx.r11.s64 + 30512;
	// bl 0x822eba78
	ctx.lr = 0x822375DC;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822b86d8
	ctx.lr = 0x822375E8;
	sub_822B86D8(ctx, base);
loc_822375E8:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// stw r24,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r24.u32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r26,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r26.u32);
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// stw r27,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r27.u32);
	// stw r28,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r28.u32);
	// stw r29,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// add r8,r11,r25
	ctx.r8.u64 = ctx.r11.u64 + ctx.r25.u64;
	// stfs f0,112(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237650"))) PPC_WEAK_FUNC(sub_82237650);
PPC_FUNC_IMPL(__imp__sub_82237650) {
	PPC_FUNC_PROLOGUE();
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x822372d0
	sub_822372D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237658"))) PPC_WEAK_FUNC(sub_82237658);
PPC_FUNC_IMPL(__imp__sub_82237658) {
	PPC_FUNC_PROLOGUE();
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x822372d0
	sub_822372D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237660"))) PPC_WEAK_FUNC(sub_82237660);
PPC_FUNC_IMPL(__imp__sub_82237660) {
	PPC_FUNC_PROLOGUE();
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x822372d0
	sub_822372D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237668"))) PPC_WEAK_FUNC(sub_82237668);
PPC_FUNC_IMPL(__imp__sub_82237668) {
	PPC_FUNC_PROLOGUE();
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x822372d0
	sub_822372D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237670"))) PPC_WEAK_FUNC(sub_82237670);
PPC_FUNC_IMPL(__imp__sub_82237670) {
	PPC_FUNC_PROLOGUE();
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82237410
	sub_82237410(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237678"))) PPC_WEAK_FUNC(sub_82237678);
PPC_FUNC_IMPL(__imp__sub_82237678) {
	PPC_FUNC_PROLOGUE();
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82237410
	sub_82237410(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237680"))) PPC_WEAK_FUNC(sub_82237680);
PPC_FUNC_IMPL(__imp__sub_82237680) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x822376c0
	if (!ctx.cr6.eq) goto loc_822376C0;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x822376d0
	goto loc_822376D0;
loc_822376C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x822376CC;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_822376D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822376D8;
	sub_822BC6D8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r10,2
	ctx.r10.s64 = 2;
	// stfs f1,112(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8223773C"))) PPC_WEAK_FUNC(sub_8223773C);
PPC_FUNC_IMPL(__imp__sub_8223773C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237740"))) PPC_WEAK_FUNC(sub_82237740);
PPC_FUNC_IMPL(__imp__sub_82237740) {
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
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237778
	if (!ctx.cr6.eq) goto loc_82237778;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237788
	goto loc_82237788;
loc_82237778:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237784;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237788:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82237790;
	sub_822BC378(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// li r10,10
	ctx.r10.s64 = 10;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,112(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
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

__attribute__((alias("__imp__sub_822377C4"))) PPC_WEAK_FUNC(sub_822377C4);
PPC_FUNC_IMPL(__imp__sub_822377C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822377C8"))) PPC_WEAK_FUNC(sub_822377C8);
PPC_FUNC_IMPL(__imp__sub_822377C8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237808
	if (!ctx.cr6.eq) goto loc_82237808;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237818
	goto loc_82237818;
loc_82237808:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237814;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237818:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82237820;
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
	// bgt cr6,0x8223784c
	if (ctx.cr6.gt) goto loc_8223784C;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30648
	ctx.r3.s64 = ctx.r11.s64 + 30648;
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82237848;
	sub_822EBA78(ctx, base);
	// b 0x82237874
	goto loc_82237874;
loc_8223784C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82237880
	if (!ctx.cr6.gt) goto loc_82237880;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30628
	ctx.r3.s64 = ctx.r11.s64 + 30628;
	// bl 0x822eba78
	ctx.lr = 0x82237874;
	sub_822EBA78(ctx, base);
loc_82237874:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82237880;
	sub_822B86D8(ctx, base);
loc_82237880:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r5,r31,36
	ctx.r5.s64 = ctx.r31.s64 + 36;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,56(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// bl 0x8214cf30
	ctx.lr = 0x82237898;
	sub_8214CF30(ctx, base);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f31,f0,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822378B8;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// li r8,44
	ctx.r8.s64 = 44;
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.f13.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822378E4"))) PPC_WEAK_FUNC(sub_822378E4);
PPC_FUNC_IMPL(__imp__sub_822378E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822378E8"))) PPC_WEAK_FUNC(sub_822378E8);
PPC_FUNC_IMPL(__imp__sub_822378E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822378F0;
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
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237920
	if (!ctx.cr6.eq) goto loc_82237920;
	// lhz r10,148(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237930
	goto loc_82237930;
loc_82237920:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x8223792C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237930:
	// bl 0x822b7f48
	ctx.lr = 0x82237934;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// beq cr6,0x82237948
	if (ctx.cr6.eq) goto loc_82237948;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30708
	ctx.r3.s64 = ctx.r11.s64 + 30708;
	// bl 0x822b85a0
	ctx.lr = 0x82237948;
	sub_822B85A0(ctx, base);
loc_82237948:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82237950;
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
	// bgt cr6,0x8223797c
	if (ctx.cr6.gt) goto loc_8223797C;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30688
	ctx.r3.s64 = ctx.r11.s64 + 30688;
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82237978;
	sub_822EBA78(ctx, base);
	// b 0x822379a4
	goto loc_822379A4;
loc_8223797C:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x822379b0
	if (!ctx.cr6.gt) goto loc_822379B0;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30668
	ctx.r3.s64 = ctx.r11.s64 + 30668;
	// bl 0x822eba78
	ctx.lr = 0x822379A4;
	sub_822EBA78(ctx, base);
loc_822379A4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x822379B0;
	sub_822B86D8(ctx, base);
loc_822379B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822379B8;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822379C4;
	sub_822BC378(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lfs f13,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f31,f0,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// bl 0x825a88a8
	ctx.lr = 0x822379F0;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r7,52(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// li r6,76
	ctx.r6.s64 = 76;
	// lwz r5,56(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r29,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r29.u32);
	// stw r7,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r7.u32);
	// stw r5,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r5.u32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f13,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.f13.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82237A24"))) PPC_WEAK_FUNC(sub_82237A24);
PPC_FUNC_IMPL(__imp__sub_82237A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237A28"))) PPC_WEAK_FUNC(sub_82237A28);
PPC_FUNC_IMPL(__imp__sub_82237A28) {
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
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237a64
	if (!ctx.cr6.eq) goto loc_82237A64;
	// lhz r10,132(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237a74
	goto loc_82237A74;
loc_82237A64:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237A70;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237A74:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82237A7C;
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
	// bgt cr6,0x82237aa8
	if (ctx.cr6.gt) goto loc_82237AA8;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30792
	ctx.r3.s64 = ctx.r11.s64 + 30792;
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x82237AA4;
	sub_822EBA78(ctx, base);
	// b 0x82237ad0
	goto loc_82237AD0;
loc_82237AA8:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82237adc
	if (!ctx.cr6.gt) goto loc_82237ADC;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30772
	ctx.r3.s64 = ctx.r11.s64 + 30772;
	// bl 0x822eba78
	ctx.lr = 0x82237AD0;
	sub_822EBA78(ctx, base);
loc_82237AD0:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b86d8
	ctx.lr = 0x82237ADC;
	sub_822B86D8(ctx, base);
loc_82237ADC:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,56(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lfs f13,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f31,f0,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// bl 0x825a88a8
	ctx.lr = 0x82237B04;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r6,100
	ctx.r6.s64 = 100;
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,80(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r7,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r7.u32);
	// stw r5,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r5.u32);
	// fctiwz f11,f0
	ctx.f11.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.f11.u32);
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

__attribute__((alias("__imp__sub_82237B4C"))) PPC_WEAK_FUNC(sub_82237B4C);
PPC_FUNC_IMPL(__imp__sub_82237B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237B50"))) PPC_WEAK_FUNC(sub_82237B50);
PPC_FUNC_IMPL(__imp__sub_82237B50) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237b8c
	if (!ctx.cr6.eq) goto loc_82237B8C;
	// lhz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237b9c
	goto loc_82237B9C;
loc_82237B8C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237B98;
	sub_822B8740(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82237B9C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r31,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r31.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r31,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r31.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r31,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r31.u32);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r7,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r7.u32);
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stw r31,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r31.u32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stw r31,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r31.u32);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stw r31,124(r11)
	PPC_STORE_U32(ctx.r11.u32 + 124, ctx.r31.u32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stw r31,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r31.u32);
	// stfs f0,120(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 120, temp.u32);
	// stw r31,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r31.u32);
	// stfs f0,80(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 80, temp.u32);
	// stw r31,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r31.u32);
	// stfs f0,84(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 84, temp.u32);
	// stw r31,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r31.u32);
	// stfs f0,112(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 112, temp.u32);
	// stw r31,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r31.u32);
	// stw r31,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r31.u32);
	// stw r31,68(r11)
	PPC_STORE_U32(ctx.r11.u32 + 68, ctx.r31.u32);
	// stw r31,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r31.u32);
	// stw r31,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r31.u32);
	// stw r31,104(r11)
	PPC_STORE_U32(ctx.r11.u32 + 104, ctx.r31.u32);
	// stw r31,108(r11)
	PPC_STORE_U32(ctx.r11.u32 + 108, ctx.r31.u32);
	// stw r31,116(r11)
	PPC_STORE_U32(ctx.r11.u32 + 116, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82237C40"))) PPC_WEAK_FUNC(sub_82237C40);
PPC_FUNC_IMPL(__imp__sub_82237C40) {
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
	// cmplwi cr6,r10,1
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x82237c78
	if (!ctx.cr6.eq) goto loc_82237C78;
	// lhz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// lis r9,-32075
	ctx.r9.s64 = -2102067200;
	// addi r11,r9,18656
	ctx.r11.s64 = ctx.r9.s64 + 18656;
	// rotlwi r10,r10,7
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 7);
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82237c88
	goto loc_82237C88;
loc_82237C78:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,30384
	ctx.r3.s64 = ctx.r11.s64 + 30384;
	// bl 0x822b8740
	ctx.lr = 0x82237C84;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82237C88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822759e8
	ctx.lr = 0x82237C90;
	sub_822759E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82237CAC"))) PPC_WEAK_FUNC(sub_82237CAC);
PPC_FUNC_IMPL(__imp__sub_82237CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237CB0"))) PPC_WEAK_FUNC(sub_82237CB0);
PPC_FUNC_IMPL(__imp__sub_82237CB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r4,0(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,30056
	ctx.r5.s64 = r11.s64 + 30056;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_82237CCC:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82237CD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x82237cf8
	if (cr6.eq) goto loc_82237CF8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82237cd4
	if (cr6.eq) goto loc_82237CD4;
loc_82237CF8:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82237d20
	if (cr6.eq) goto loc_82237D20;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,192
	cr6.compare<uint32_t>(ctx.r6.u32, 192, ctx.xer);
	// blt cr6,0x82237ccc
	if (cr6.lt) goto loc_82237CCC;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82237D20:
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

__attribute__((alias("__imp__sub_82237D44"))) PPC_WEAK_FUNC(sub_82237D44);
PPC_FUNC_IMPL(__imp__sub_82237D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237D48"))) PPC_WEAK_FUNC(sub_82237D48);
PPC_FUNC_IMPL(__imp__sub_82237D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82237D50;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,2760
	r31.s64 = ctx.r3.s64 + 2760;
	// lis r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,32768
	ctx.r5.u64 = ctx.r5.u64 | 32768;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x82237D6C;
	sub_825A8B10(ctx, base);
	// lis r11,-32075
	r11.s64 = -2102067200;
	// li r29,64
	r29.s64 = 64;
	// addi r11,r11,18656
	r11.s64 = r11.s64 + 18656;
	// addi r30,r11,256
	r30.s64 = r11.s64 + 256;
loc_82237D7C:
	// lwz r11,-256(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -256);
	// addi r4,r30,-256
	ctx.r4.s64 = r30.s64 + -256;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82237d9c
	if (cr6.eq) goto loc_82237D9C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// bl 0x825a8c70
	ctx.lr = 0x82237D9C;
	sub_825A8C70(ctx, base);
loc_82237D9C:
	// lwz r11,-128(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -128);
	// addi r4,r30,-128
	ctx.r4.s64 = r30.s64 + -128;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82237dbc
	if (cr6.eq) goto loc_82237DBC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// bl 0x825a8c70
	ctx.lr = 0x82237DBC;
	sub_825A8C70(ctx, base);
loc_82237DBC:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82237ddc
	if (cr6.eq) goto loc_82237DDC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// bl 0x825a8c70
	ctx.lr = 0x82237DDC;
	sub_825A8C70(ctx, base);
loc_82237DDC:
	// lwz r11,128(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// addi r4,r30,128
	ctx.r4.s64 = r30.s64 + 128;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82237dfc
	if (cr6.eq) goto loc_82237DFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// bl 0x825a8c70
	ctx.lr = 0x82237DFC;
	sub_825A8C70(ctx, base);
loc_82237DFC:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// addi r30,r30,512
	r30.s64 = r30.s64 + 512;
	// bne 0x82237d7c
	if (!cr0.eq) goto loc_82237D7C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82237E10"))) PPC_WEAK_FUNC(sub_82237E10);
PPC_FUNC_IMPL(__imp__sub_82237E10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82237E18;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821618a8
	ctx.lr = 0x82237E2C;
	sub_821618A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82161890
	ctx.lr = 0x82237E38;
	sub_82161890(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82237ef4
	if (cr6.eq) goto loc_82237EF4;
	// bl 0x82160a70
	ctx.lr = 0x82237E48;
	sub_82160A70(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x82237ef4
	if (!cr6.lt) goto loc_82237EF4;
	// addi r11,r28,224
	r11.s64 = r28.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r27,r30,r31
	r27.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// bl 0x82160a18
	ctx.lr = 0x82237E64;
	sub_82160A18(ctx, base);
	// addi r10,r29,96
	ctx.r10.s64 = r29.s64 + 96;
	// lwz r8,672(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r27,r8
	r11.s64 = ctx.r8.s64 - r27.s64;
	// lwzx r10,r9,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + r31.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82237e84
	if (!cr6.gt) goto loc_82237E84;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82237E84:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82237ea0
	if (cr6.eq) goto loc_82237EA0;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - r11.s64;
	// stwx r10,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, ctx.r10.u32);
	// lwzx r10,r30,r31
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stwx r9,r30,r31
	PPC_STORE_U32(r30.u32 + r31.u32, ctx.r9.u32);
loc_82237EA0:
	// lwz r11,616(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82237ef4
	if (cr6.eq) goto loc_82237EF4;
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82237ef4
	if (cr6.eq) goto loc_82237EF4;
	// lwzx r10,r30,r31
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82237ef4
	if (!cr6.gt) goto loc_82237EF4;
	// addi r10,r28,352
	ctx.r10.s64 = r28.s64 + 352;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82237ED4:
	// lwzx r8,r10,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// slw r7,r9,r11
	ctx.r7.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// or r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 | ctx.r8.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r6,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r6.u32);
	// lwzx r5,r30,r31
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + r31.u32);
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, ctx.xer);
	// blt cr6,0x82237ed4
	if (cr6.lt) goto loc_82237ED4;
loc_82237EF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82237EFC"))) PPC_WEAK_FUNC(sub_82237EFC);
PPC_FUNC_IMPL(__imp__sub_82237EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82237F00"))) PPC_WEAK_FUNC(sub_82237F00);
PPC_FUNC_IMPL(__imp__sub_82237F00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82237F08;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// clrlwi r10,r30,27
	ctx.r10.u64 = ctx.r30.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r3.u32);
	// li r22,0
	ctx.r22.s64 = 0;
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82237f64
	if (!ctx.cr6.eq) goto loc_82237F64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82162d50
	ctx.lr = 0x82237F58;
	sub_82162D50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822380a0
	if (ctx.cr6.eq) goto loc_822380A0;
loc_82237F64:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618a8
	ctx.lr = 0x82237F6C;
	sub_821618A8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161890
	ctx.lr = 0x82237F78;
	sub_82161890(ctx, base);
	// addi r11,r29,96
	ctx.r11.s64 = ctx.r29.s64 + 96;
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// addi r9,r3,224
	ctx.r9.s64 = ctx.r3.s64 + 224;
	// rlwinm r29,r11,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r27,r9,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r24,r10,r29
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwzx r23,r27,r10
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// add r8,r24,r28
	ctx.r8.u64 = ctx.r24.u64 + ctx.r28.u64;
	// stwx r8,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r8.u32);
	// bl 0x821618c0
	ctx.lr = 0x82237FA4;
	sub_821618C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82237fbc
	if (ctx.cr6.eq) goto loc_82237FBC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x8227e6d8
	ctx.lr = 0x82237FB8;
	sub_8227E6D8(ctx, base);
	// li r26,1
	ctx.r26.s64 = 1;
loc_82237FBC:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x82237fcc
	if (!ctx.cr6.eq) goto loc_82237FCC;
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82237fd8
	if (ctx.cr6.eq) goto loc_82237FD8;
loc_82237FCC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82237e10
	ctx.lr = 0x82237FD8;
	sub_82237E10(ctx, base);
loc_82237FD8:
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82237fe8
	if (ctx.cr6.eq) goto loc_82237FE8;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
loc_82237FE8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x82237FF0;
	sub_82160A18(ctx, base);
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82238004
	if (ctx.cr6.eq) goto loc_82238004;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stwx r22,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r22.u32);
	// b 0x8223801c
	goto loc_8223801C;
loc_82238004:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,668(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 668);
	// lwzx r9,r10,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x8223801c
	if (!ctx.cr6.gt) goto loc_8223801C;
	// stwx r11,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r11.u32);
loc_8223801C:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r11,672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// lwzx r9,r10,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x82238034
	if (!ctx.cr6.gt) goto loc_82238034;
	// stwx r11,r10,r27
	PPC_STORE_U32(ctx.r10.u32 + ctx.r27.u32, ctx.r11.u32);
loc_82238034:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223803C;
	sub_82160A18(ctx, base);
	// lwz r11,684(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 684);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x822380d0
	if (ctx.cr6.lt) goto loc_822380D0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// bl 0x82163e98
	ctx.lr = 0x82238054;
	sub_82163E98(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bge cr6,0x822380d0
	if (!ctx.cr6.lt) goto loc_822380D0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618c0
	ctx.lr = 0x82238068;
	sub_821618C0(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822380ac
	if (ctx.cr6.eq) goto loc_822380AC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stwx r10,r11,r27
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r10.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwzx r8,r9,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r27.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x822380d0
	if (ctx.cr6.gt) goto loc_822380D0;
	// li r5,1
	ctx.r5.s64 = 1;
	// rotlwi r3,r9,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82163cb0
	ctx.lr = 0x822380A0;
	sub_82163CB0(ctx, base);
loc_822380A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_822380AC:
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
	// lwz r9,316(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwzx r8,r9,r29
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bge cr6,0x822380d0
	if (!ctx.cr6.lt) goto loc_822380D0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stwx r22,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r22.u32);
loc_822380D0:
	// lwz r10,316(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// lwzx r11,r10,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// lwzx r10,r10,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// subf r8,r23,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r23.s64;
	// subf r3,r24,r8
	ctx.r3.s64 = ctx.r8.s64 - ctx.r24.s64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822380F0"))) PPC_WEAK_FUNC(sub_822380F0);
PPC_FUNC_IMPL(__imp__sub_822380F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822380F8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// bl 0x82160a70
	ctx.lr = 0x82238108;
	sub_82160A70(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// li r31,1
	r31.s64 = 1;
	// li r30,2
	r30.s64 = 2;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// ble cr6,0x822381cc
	if (!cr6.gt) goto loc_822381CC;
	// addi r28,r1,80
	r28.s64 = ctx.r1.s64 + 80;
loc_82238124:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223812C;
	sub_82160A18(ctx, base);
	// srawi r11,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	r11.s64 = r31.s32 >> 5;
	// addi r11,r11,480
	r11.s64 = r11.s64 + 480;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r27
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// and r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 & r30.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82238168
	if (cr6.eq) goto loc_82238168;
	// lwz r11,188(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, ctx.xer);
	// bne cr6,0x82238168
	if (!cr6.eq) goto loc_82238168;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r31,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r31.u32);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, ctx.xer);
	// bge cr6,0x82238178
	if (!cr6.lt) goto loc_82238178;
loc_82238168:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// rotlwi r30,r30,1
	r30.u64 = __builtin_rotateleft32(r30.u32, 1);
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, ctx.xer);
	// blt cr6,0x82238124
	if (cr6.lt) goto loc_82238124;
loc_82238178:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// beq cr6,0x822381cc
	if (cr6.eq) goto loc_822381CC;
	// li r10,0
	ctx.r10.s64 = 0;
	// ble cr6,0x822381ac
	if (!cr6.gt) goto loc_822381AC;
	// lwz r9,240(r27)
	ctx.r9.u64 = PPC_LOAD_U32(r27.u32 + 240);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
loc_82238190:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x822381b8
	if (cr6.eq) goto loc_822381B8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, r29.s32, ctx.xer);
	// blt cr6,0x82238190
	if (cr6.lt) goto loc_82238190;
loc_822381AC:
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	return;
loc_822381B8:
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	return;
loc_822381CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_822381D8"))) PPC_WEAK_FUNC(sub_822381D8);
PPC_FUNC_IMPL(__imp__sub_822381D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x822381E0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82160a70
	ctx.lr = 0x822381F0;
	sub_82160A70(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x822381FC;
	sub_82160A18(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r28,1
	r28.s64 = 1;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, ctx.xer);
	// mr r31,r28
	r31.u64 = r28.u64;
	// lwz r25,656(r26)
	r25.u64 = PPC_LOAD_U32(r26.u32 + 656);
	// ble cr6,0x822382e0
	if (!cr6.gt) goto loc_822382E0;
loc_82238214:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223821C;
	sub_82160A18(ctx, base);
	// srawi r11,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	r11.s64 = r31.s32 >> 5;
	// clrlwi r10,r31,27
	ctx.r10.u64 = r31.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = r11.s64 + 480;
	// slw r8,r28,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r29
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + r29.u32);
	// and r5,r8,r6
	ctx.r5.u64 = ctx.r8.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822382d4
	if (cr6.eq) goto loc_822382D4;
	// lwz r11,656(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 656);
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, ctx.xer);
	// bne cr6,0x822382d4
	if (!cr6.eq) goto loc_822382D4;
	// lwz r11,1256(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1256);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x822382d4
	if (!cr6.eq) goto loc_822382D4;
	// lwz r11,1256(r26)
	r11.u64 = PPC_LOAD_U32(r26.u32 + 1256);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822382d4
	if (cr6.eq) goto loc_822382D4;
	// lwz r11,188(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// mr r30,r31
	r30.u64 = r31.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// bne cr6,0x82238280
	if (!cr6.eq) goto loc_82238280;
	// lwz r30,1304(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238280;
	sub_82160A18(ctx, base);
loc_82238280:
	// srawi r11,r30,5
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x1F) != 0);
	r11.s64 = r30.s32 >> 5;
	// clrlwi r10,r30,27
	ctx.r10.u64 = r30.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = r11.s64 + 480;
	// slw r8,r28,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r29
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + r29.u32);
	// and r5,r8,r6
	ctx.r5.u64 = ctx.r8.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822382d4
	if (cr6.eq) goto loc_822382D4;
	// lwz r11,188(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x822382c0
	if (cr6.eq) goto loc_822382C0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x822382c0
	if (cr6.eq) goto loc_822382C0;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// bne cr6,0x822382d4
	if (!cr6.eq) goto loc_822382D4;
loc_822382C0:
	// lwz r11,172(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, ctx.xer);
	// beq cr6,0x822382d4
	if (cr6.eq) goto loc_822382D4;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x822382ec
	if (!cr6.eq) goto loc_822382EC;
loc_822382D4:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(r31.s32, r27.s32, ctx.xer);
	// blt cr6,0x82238214
	if (cr6.lt) goto loc_82238214;
loc_822382E0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
loc_822382EC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_822382F8"))) PPC_WEAK_FUNC(sub_822382F8);
PPC_FUNC_IMPL(__imp__sub_822382F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x82238300;
	__savegprlr_17(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r18,1
	ctx.r18.s64 = 1;
	// addi r31,r3,412
	ctx.r31.s64 = ctx.r3.s64 + 412;
	// li r17,2
	ctx.r17.s64 = 2;
	// li r24,664
	ctx.r24.s64 = 664;
	// li r23,0
	ctx.r23.s64 = 0;
	// lis r19,-32052
	ctx.r19.s64 = -2100559872;
	// lis r20,-32047
	ctx.r20.s64 = -2100232192;
	// addi r22,r9,30848
	ctx.r22.s64 = ctx.r9.s64 + 30848;
	// addi r25,r10,-13224
	ctx.r25.s64 = ctx.r10.s64 + -13224;
	// addi r21,r11,30812
	ctx.r21.s64 = ctx.r11.s64 + 30812;
loc_8223833C:
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82238424
	if (!ctx.cr6.gt) goto loc_82238424;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238350;
	sub_82160A18(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,-4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// bl 0x82237f00
	ctx.lr = 0x82238374;
	sub_82237F00(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82238420
	if (ctx.cr6.eq) goto loc_82238420;
	// lwz r11,-25652(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + -25652);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822383c0
	if (ctx.cr6.eq) goto loc_822383C0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618c0
	ctx.lr = 0x82238398;
	sub_821618C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lwz r4,4(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bne cr6,0x822383ac
	if (!ctx.cr6.eq) goto loc_822383AC;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
loc_822383AC:
	// bl 0x822eba78
	ctx.lr = 0x822383B0;
	sub_822EBA78(ctx, base);
	// subf r11,r25,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r25.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// divw r3,r11,r24
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// bl 0x822c1f50
	ctx.lr = 0x822383C0;
	sub_822C1F50(ctx, base);
loc_822383C0:
	// cmpw cr6,r28,r27
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x82238424
	if (ctx.cr6.eq) goto loc_82238424;
	// lwz r11,-4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// stw r11,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x82238400
	if (!ctx.cr6.lt) goto loc_82238400;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r23,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r23.u32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x82238404
	if (!ctx.cr6.lt) goto loc_82238404;
	// stw r23,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r23.u32);
	// b 0x82238424
	goto loc_82238424;
loc_82238400:
	// bgt cr6,0x82238410
	if (ctx.cr6.gt) goto loc_82238410;
loc_82238404:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82238424
	if (!ctx.cr6.gt) goto loc_82238424;
loc_82238410:
	// lwz r11,31360(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 31360);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82238424
	if (ctx.cr6.eq) goto loc_82238424;
loc_82238420:
	// mr r18,r23
	ctx.r18.u64 = ctx.r23.u64;
loc_82238424:
	// addic. r17,r17,-1
	ctx.xer.ca = ctx.r17.u32 > 0;
	ctx.r17.s64 = ctx.r17.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r17.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x8223833c
	if (!ctx.cr0.eq) goto loc_8223833C;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223843C"))) PPC_WEAK_FUNC(sub_8223843C);
PPC_FUNC_IMPL(__imp__sub_8223843C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82238440"))) PPC_WEAK_FUNC(sub_82238440);
PPC_FUNC_IMPL(__imp__sub_82238440) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r10,r11,-16232
	ctx.r10.s64 = ctx.r11.s64 + -16232;
	// subf r9,r10,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r10.s64;
	// srawi r3,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r9.s32 >> 2;
	// bl 0x82160a18
	ctx.lr = 0x82238468;
	sub_82160A18(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r5,r7,30876
	ctx.r5.s64 = ctx.r7.s64 + 30876;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x822eb970
	ctx.lr = 0x82238484;
	sub_822EB970(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b718
	ctx.lr = 0x82238490;
	sub_8227B718(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822384A4"))) PPC_WEAK_FUNC(sub_822384A4);
PPC_FUNC_IMPL(__imp__sub_822384A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822384A8"))) PPC_WEAK_FUNC(sub_822384A8);
PPC_FUNC_IMPL(__imp__sub_822384A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x822384B0;
	__savegprlr_22(ctx, base);
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f30.u64);
	// stfd f31,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// addi r10,r11,-16232
	ctx.r10.s64 = ctx.r11.s64 + -16232;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// subf r9,r10,r3
	ctx.r9.s64 = ctx.r3.s64 - ctx.r10.s64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// srawi r26,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r26.s64 = ctx.r9.s32 >> 2;
	// bl 0x8227aff0
	ctx.lr = 0x822384DC;
	sub_8227AFF0(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r25,r11,25224
	ctx.r25.s64 = ctx.r11.s64 + 25224;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lfs f30,-9168(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// addi r30,r25,2660
	ctx.r30.s64 = ctx.r25.s64 + 2660;
	// addi r28,r11,-13224
	ctx.r28.s64 = ctx.r11.s64 + -13224;
loc_82238508:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82238560
	if (ctx.cr6.eq) goto loc_82238560;
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// addi r3,r28,284
	ctx.r3.s64 = ctx.r28.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x82238520;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// ble cr6,0x82238530
	if (!ctx.cr6.gt) goto loc_82238530;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r27,r29
	ctx.r27.u64 = ctx.r29.u64;
loc_82238530:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r25,2788
	ctx.r11.s64 = ctx.r25.s64 + 2788;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82238508
	if (ctx.cr6.lt) goto loc_82238508;
	// rlwinm r28,r27,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r25,2660
	ctx.r30.s64 = ctx.r25.s64 + 2660;
	// lwzx r3,r28,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r30.u32);
	// bl 0x8227c8f0
	ctx.lr = 0x82238554;
	sub_8227C8F0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// stwx r11,r28,r30
	PPC_STORE_U32(ctx.r28.u32 + ctx.r30.u32, ctx.r11.u32);
loc_82238560:
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r25,2660
	ctx.r10.s64 = ctx.r25.s64 + 2660;
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stwx r31,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// sth r26,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r26.u16);
	// bl 0x82160a18
	ctx.lr = 0x82238580;
	sub_82160A18(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r5,r6,30876
	ctx.r5.s64 = ctx.r6.s64 + 30876;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// bl 0x822eb970
	ctx.lr = 0x8223859C;
	sub_822EB970(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r31,346
	ctx.r3.s64 = ctx.r31.s64 + 346;
	// bl 0x8227b718
	ctx.lr = 0x822385A8;
	sub_8227B718(ctx, base);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,16508
	ctx.r4.s64 = 1081868288;
	// stw r26,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r26.u32);
	// stfs f30,232(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// ori r11,r4,264
	ctx.r11.u64 = ctx.r4.u64 | 264;
	// stfs f30,236(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f30,240(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f0,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f0,248(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x82160a18
	ctx.lr = 0x822385E0;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,604(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 604);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82238600
	if (ctx.cr6.eq) goto loc_82238600;
	// bl 0x8253f548
	ctx.lr = 0x822385F4;
	sub_8253F548(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a4f0
	ctx.lr = 0x82238600;
	sub_8227A4F0(ctx, base);
loc_82238600:
	// addi r30,r29,1316
	ctx.r30.s64 = ctx.r29.s64 + 1316;
	// li r28,16
	ctx.r28.s64 = 16;
loc_82238608:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82238654
	if (ctx.cr6.eq) goto loc_82238654;
	// lwz r3,64(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x822aee38
	ctx.lr = 0x8223861C;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82238638
	if (!ctx.cr6.eq) goto loc_82238638;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,64(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x822af4b8
	ctx.lr = 0x82238634;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_82238638:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x82238654;
	sub_8227D0B8(ctx, base);
loc_82238654:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82238608
	if (!ctx.cr0.eq) goto loc_82238608;
	// lwz r11,612(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822386f0
	if (ctx.cr6.eq) goto loc_822386F0;
	// lwz r11,616(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 616);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822386f0
	if (ctx.cr6.eq) goto loc_822386F0;
	// lwz r10,672(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822386f0
	if (!ctx.cr6.gt) goto loc_822386F0;
loc_82238688:
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// lwz r5,616(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 616);
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x822386A0;
	sub_822EB970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aee38
	ctx.lr = 0x822386A8;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822386c4
	if (!ctx.cr6.eq) goto loc_822386C4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af4b8
	ctx.lr = 0x822386C0;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_822386C4:
	// lwz r10,612(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x822386E0;
	sub_8227D0B8(ctx, base);
	// lwz r9,672(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82238688
	if (ctx.cr6.lt) goto loc_82238688;
loc_822386F0:
	// lwz r11,612(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82238734
	if (ctx.cr6.eq) goto loc_82238734;
	// lwz r3,620(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 620);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82238734
	if (ctx.cr6.eq) goto loc_82238734;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82238734
	if (ctx.cr6.eq) goto loc_82238734;
	// bl 0x822aee38
	ctx.lr = 0x82238718;
	sub_822AEE38(ctx, base);
	// lwz r11,612(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x82238734;
	sub_8227D0B8(ctx, base);
loc_82238734:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c938
	ctx.lr = 0x8223873C;
	sub_8227C938(ctx, base);
	// li r11,22
	ctx.r11.s64 = 22;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// stb r11,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x82238750;
	sub_8227B668(ctx, base);
	// lhz r3,140(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x82238758;
	sub_8229CA80(ctx, base);
	// bl 0x822ed7c0
	ctx.lr = 0x8223875C;
	sub_822ED7C0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822387a8
	if (ctx.cr6.eq) goto loc_822387A8;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r22,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r22.u32);
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,36(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f13,4(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f12,8(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f11,0(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,60(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lfs f10,4(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// lfs f9,8(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,68(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// b 0x822387b0
	goto loc_822387B0;
loc_822387A8:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_822387B0:
	// lfs f0,0(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r10,2112
	ctx.r10.s64 = 2112;
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,4(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,76(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 76, temp.u32);
	// lfs f12,8(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,80(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lwz r11,56(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 56);
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x822c5498
	ctx.lr = 0x822387E0;
	sub_822C5498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822387F4"))) PPC_WEAK_FUNC(sub_822387F4);
PPC_FUNC_IMPL(__imp__sub_822387F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822387F8"))) PPC_WEAK_FUNC(sub_822387F8);
PPC_FUNC_IMPL(__imp__sub_822387F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82238800;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// lfs f0,300(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f0,f1
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f1.f64));
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq cr6,0x82238844
	if (ctx.cr6.eq) goto loc_82238844;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x822388a8
	goto loc_822388A8;
loc_82238844:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822df3a0
	ctx.lr = 0x82238858;
	sub_822DF3A0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,5808(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5808);
	ctx.f0.f64 = double(temp.f32);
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
	// bl 0x8227b8a8
	ctx.lr = 0x82238888;
	sub_8227B8A8(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f7,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,-8820(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8820);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f6,f1,f0,f7
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f7.f64));
	// lfs f0,3168(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3168);
	ctx.f0.f64 = double(temp.f32);
	// fadds f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f0.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_822388A8:
	// lfs f0,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,240(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	ctx.f13.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f10.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f9,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmadds f8,f12,f0,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f8,120(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x822384a8
	ctx.lr = 0x822388EC;
	sub_822384A8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822388F4"))) PPC_WEAK_FUNC(sub_822388F4);
PPC_FUNC_IMPL(__imp__sub_822388F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822388F8"))) PPC_WEAK_FUNC(sub_822388F8);
PPC_FUNC_IMPL(__imp__sub_822388F8) {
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
	// bl 0x82160a18
	ctx.lr = 0x82238910;
	sub_82160A18(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,31148
	ctx.r4.s64 = r11.s64 + 31148;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822eb6d0
	ctx.lr = 0x82238924;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82238934
	if (!cr6.eq) goto loc_82238934;
loc_8223892C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82238afc
	goto loc_82238AFC;
loc_82238934:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31128
	ctx.r4.s64 = r11.s64 + 31128;
	// bl 0x822eb6d0
	ctx.lr = 0x82238944;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31108
	ctx.r4.s64 = r11.s64 + 31108;
	// bl 0x822eb6d0
	ctx.lr = 0x8223895C;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31084
	ctx.r4.s64 = r11.s64 + 31084;
	// bl 0x822eb6d0
	ctx.lr = 0x82238974;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31064
	ctx.r4.s64 = r11.s64 + 31064;
	// bl 0x822eb6d0
	ctx.lr = 0x8223898C;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r11,31040
	r30.s64 = r11.s64 + 31040;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822eb6d0
	ctx.lr = 0x822389A8;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x822eb6d0
	ctx.lr = 0x822389BC;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31028
	ctx.r4.s64 = r11.s64 + 31028;
	// bl 0x822eb6d0
	ctx.lr = 0x822389D4;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31012
	ctx.r4.s64 = r11.s64 + 31012;
	// bl 0x822eb6d0
	ctx.lr = 0x822389EC;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,31000
	ctx.r4.s64 = r11.s64 + 31000;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A04;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30984
	ctx.r4.s64 = r11.s64 + 30984;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A1C;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30972
	ctx.r4.s64 = r11.s64 + 30972;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A34;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30960
	ctx.r4.s64 = r11.s64 + 30960;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A4C;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30948
	ctx.r4.s64 = r11.s64 + 30948;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A64;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30936
	ctx.r4.s64 = r11.s64 + 30936;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A7C;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30924
	ctx.r4.s64 = r11.s64 + 30924;
	// bl 0x822eb6d0
	ctx.lr = 0x82238A94;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30916
	ctx.r4.s64 = r11.s64 + 30916;
	// bl 0x822eb6d0
	ctx.lr = 0x82238AAC;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30908
	ctx.r4.s64 = r11.s64 + 30908;
	// bl 0x822eb6d0
	ctx.lr = 0x82238AC4;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30900
	ctx.r4.s64 = r11.s64 + 30900;
	// bl 0x822eb6d0
	ctx.lr = 0x82238ADC;
	sub_822EB6D0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223892c
	if (cr6.eq) goto loc_8223892C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r4,r11,30888
	ctx.r4.s64 = r11.s64 + 30888;
	// bl 0x822eb6d0
	ctx.lr = 0x82238AF4;
	sub_822EB6D0(ctx, base);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r10,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82238AFC:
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

__attribute__((alias("__imp__sub_82238B14"))) PPC_WEAK_FUNC(sub_82238B14);
PPC_FUNC_IMPL(__imp__sub_82238B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82238B18"))) PPC_WEAK_FUNC(sub_82238B18);
PPC_FUNC_IMPL(__imp__sub_82238B18) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82238B20;
	// stfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f29.u64);
	// stfd f30,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r26,0
	r26.s64 = 0;
	// lfs f29,-8480(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8480);
	f29.f64 = double(temp.f32);
	// li r25,0
	r25.s64 = 0;
	// lfs f31,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f31.f64 = double(temp.f32);
	// addi r28,r3,412
	r28.s64 = ctx.r3.s64 + 412;
	// lfs f30,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f30.f64 = double(temp.f32);
loc_82238B58:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// ble cr6,0x82238c58
	if (!cr6.gt) goto loc_82238C58;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238B68;
	sub_82160A18(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r11,684(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 684);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82238b80
	if (cr6.eq) goto loc_82238B80;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// bne cr6,0x82238c68
	if (!cr6.eq) goto loc_82238C68;
loc_82238B80:
	// lwz r11,1448(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 1448);
	// lwz r31,1444(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 1444);
	// mr r30,r11
	r30.u64 = r11.u64;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(r11.s32, r31.s32, ctx.xer);
	// bge cr6,0x82238b9c
	if (!cr6.lt) goto loc_82238B9C;
	// mr r30,r31
	r30.u64 = r31.u64;
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82238B9C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x82238c80
	if (!cr6.eq) goto loc_82238C80;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x82238c98
	if (!cr6.eq) goto loc_82238C98;
	// bl 0x8227b860
	ctx.lr = 0x82238BB0;
	sub_8227B860(ctx, base);
	// lwz r11,672(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 672);
	// fadds f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f30.f64));
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f9,f10,f31
	ctx.f9.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fadds f1,f9,f31
	ctx.f1.f64 = double(float(ctx.f9.f64 + f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82238BE0;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f7.u64);
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// bl 0x8227b860
	ctx.lr = 0x82238BF8;
	sub_8227B860(ctx, base);
	// extsw r9,r31
	ctx.r9.s64 = r31.s32;
	// fmadds f6,f1,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64 * f31.f64 + f29.f64));
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f5,96(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fmuls f2,f6,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fadds f1,f2,f31
	ctx.f1.f64 = double(float(ctx.f2.f64 + f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82238C1C;
	sub_825A88A8(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// fctiwz f0,f1
	f0.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r11,92(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
loc_82238C2C:
	// subf r31,r11,r31
	r31.s64 = r31.s64 - r11.s64;
loc_82238C30:
	// stw r27,4(r28)
	PPC_STORE_U32(r28.u32 + 4, r27.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r31,-4(r28)
	PPC_STORE_U32(r28.u32 + -4, r31.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(r28.u32 + 0, r11.u32);
	// bl 0x82160a18
	ctx.lr = 0x82238C44;
	sub_82160A18(ctx, base);
	// lwz r11,-4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -4);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lwz r27,1304(r3)
	r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// add r26,r11,r10
	r26.u64 = r11.u64 + ctx.r10.u64;
loc_82238C58:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r28,r28,16
	r28.s64 = r28.s64 + 16;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(r25.s32, 2, ctx.xer);
	// blt cr6,0x82238b58
	if (cr6.lt) goto loc_82238B58;
loc_82238C68:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
loc_82238C80:
	// bge cr6,0x82238c90
	if (!cr6.lt) goto loc_82238C90;
	// li r31,0
	r31.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82238c30
	goto loc_82238C30;
loc_82238C90:
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(r30.s32, r31.s32, ctx.xer);
	// beq cr6,0x82238cb0
	if (cr6.eq) goto loc_82238CB0;
loc_82238C98:
	// bl 0x8227b7a0
	ctx.lr = 0x82238C9C;
	sub_8227B7A0(ctx, base);
	// subf r11,r31,r30
	r11.s64 = r30.s64 - r31.s64;
	// divw r10,r3,r11
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, r11.s32);
	// mullw r9,r10,r11
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// subf r11,r9,r3
	r11.s64 = ctx.r3.s64 - ctx.r9.s64;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_82238CB0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bgt cr6,0x82238cc4
	if (cr6.gt) goto loc_82238CC4;
	// li r31,0
	r31.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82238c30
	goto loc_82238C30;
loc_82238CC4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822388f8
	ctx.lr = 0x82238CCC;
	sub_822388F8(ctx, base);
	// lwz r11,672(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 672);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82238c30
	if (!cr6.eq) goto loc_82238C30;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82238cf8
	if (cr6.eq) goto loc_82238CF8;
	// bl 0x8227b7a0
	ctx.lr = 0x82238CE4;
	sub_8227B7A0(ctx, base);
	// lwz r11,672(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 672);
	// divw r10,r3,r11
	ctx.r10.s32 = PPCDivide(ctx.r3.s32, r11.s32);
	// mullw r9,r10,r11
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// subf r11,r9,r3
	r11.s64 = ctx.r3.s64 - ctx.r9.s64;
	// b 0x82238cfc
	goto loc_82238CFC;
loc_82238CF8:
	// li r11,0
	r11.s64 = 0;
loc_82238CFC:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(r11.s32, r31.s32, ctx.xer);
	// blt cr6,0x82238c2c
	if (cr6.lt) goto loc_82238C2C;
	// mr r11,r31
	r11.u64 = r31.u64;
	// li r31,0
	r31.s64 = 0;
	// b 0x82238c30
	goto loc_82238C30;
}

__attribute__((alias("__imp__sub_82238D10"))) PPC_WEAK_FUNC(sub_82238D10);
PPC_FUNC_IMPL(__imp__sub_82238D10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82238D18;
	__savegprlr_23(ctx, base);
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238D38;
	sub_82160A18(ctx, base);
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82238d90
	if (!ctx.cr6.eq) goto loc_82238D90;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238D4C;
	sub_82160A18(ctx, base);
	// lwz r11,1304(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82238d8c
	if (!ctx.cr6.eq) goto loc_82238D8C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82160a18
	ctx.lr = 0x82238D60;
	sub_82160A18(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r10,31160
	ctx.r4.s64 = ctx.r10.s64 + 31160;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x8229a378
	ctx.lr = 0x82238D78;
	sub_8229A378(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82238D8C:
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
loc_82238D90:
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r11,-16232
	ctx.r11.s64 = ctx.r11.s64 + -16232;
	// rlwinm r10,r25,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f1,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822387f8
	ctx.lr = 0x82238DB8;
	sub_822387F8(ctx, base);
	// lwz r8,316(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82238e6c
	if (ctx.cr6.eq) goto loc_82238E6C;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r31,r28,412
	ctx.r31.s64 = ctx.r28.s64 + 412;
	// li r24,2
	ctx.r24.s64 = 2;
loc_82238DD8:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x82238e4c
	if (!ctx.cr6.gt) goto loc_82238E4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821618a8
	ctx.lr = 0x82238DE8;
	sub_821618A8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161890
	ctx.lr = 0x82238DF4;
	sub_82161890(ctx, base);
	// addi r11,r26,96
	ctx.r11.s64 = ctx.r26.s64 + 96;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// addi r8,r3,224
	ctx.r8.s64 = ctx.r3.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,316(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r6,r10,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r6,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r6.u32);
	// lwz r5,316(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// lwzx r4,r7,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// stw r4,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r4.u32);
	// lwz r11,316(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbz r10,1968(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1968);
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// bl 0x82160a18
	ctx.lr = 0x82238E38;
	sub_82160A18(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,-4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lwz r30,1304(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1304);
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82238E4C:
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r31,r31,16
	ctx.r31.s64 = ctx.r31.s64 + 16;
	// bne 0x82238dd8
	if (!ctx.cr0.eq) goto loc_82238DD8;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,316(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x82163cb0
	ctx.lr = 0x82238E68;
	sub_82163CB0(ctx, base);
	// b 0x82238e7c
	goto loc_82238E7C;
loc_82238E6C:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82238b18
	ctx.lr = 0x82238E78;
	sub_82238B18(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82238E7C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r11,25164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25164);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82238eb4
	if (!ctx.cr6.eq) goto loc_82238EB4;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x82238ec8
	if (!ctx.cr6.eq) goto loc_82238EC8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82238EA0;
	sub_8227C8F0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82238EB4:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// bne cr6,0x82238ec8
	if (!ctx.cr6.eq) goto loc_82238EC8;
	// lwz r11,256(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 256);
	// rlwinm r10,r11,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r10,256(r28)
	PPC_STORE_U32(ctx.r28.u32 + 256, ctx.r10.u32);
loc_82238EC8:
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8223907c
	if (ctx.cr6.eq) goto loc_8223907C;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227abd0
	ctx.lr = 0x82238EE0;
	sub_8227ABD0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// beq cr6,0x82238ff0
	if (ctx.cr6.eq) goto loc_82238FF0;
	// lfs f0,240(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 240);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,252(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,232(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 232);
	ctx.f11.f64 = double(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f10,244(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 244);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,236(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 236);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// lfs f7,248(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 248);
	ctx.f7.f64 = double(temp.f32);
	// fadds f5,f9,f7
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// lfs f6,292(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,284(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 284);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,288(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 288);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f12,f0
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f1,f8,f0
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f0,f5,f0
	ctx.f0.f64 = double(float(ctx.f5.f64 * ctx.f0.f64));
	// fadds f13,f6,f2
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f12,f1,f4
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f11,f3,f0
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f0.f64));
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r9,364(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 364);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82238f5c
	if (!ctx.cr6.eq) goto loc_82238F5C;
	// li r9,1169
	ctx.r9.s64 = 1169;
loc_82238F5C:
	// addi r7,r1,196
	ctx.r7.s64 = ctx.r1.s64 + 196;
	// lhz r8,140(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 140);
	// addi r6,r28,244
	ctx.r6.s64 = ctx.r28.s64 + 244;
	// addi r5,r28,232
	ctx.r5.s64 = ctx.r28.s64 + 232;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822402c8
	ctx.lr = 0x82238F78;
	sub_822402C8(ctx, base);
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,196(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r28,24
	ctx.r11.s64 = ctx.r28.s64 + 24;
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,200(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f10.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f9,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f9.f64 = double(temp.f32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// fmadds f8,f11,f0,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f8,24(r28)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r28.u32 + 24, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmadds f6,f7,f0,f13
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f6,28(r28)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r28.u32 + 28, temp.u32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f5,f9,f13
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fmadds f4,f5,f0,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f4,32(r28)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r28.u32 + 32, temp.u32);
	// fmr f3,f8
	ctx.f3.f64 = ctx.f8.f64;
	// stfs f3,284(r28)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r28.u32 + 284, temp.u32);
	// lfs f2,28(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,288(r28)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r28.u32 + 288, temp.u32);
	// lfs f1,32(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,292(r28)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r28.u32 + 292, temp.u32);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// stw r11,16(r28)
	PPC_STORE_U32(ctx.r28.u32 + 16, ctx.r11.u32);
	// bl 0x822de060
	ctx.lr = 0x82238FE8;
	sub_822DE060(ctx, base);
	// lfs f13,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82239004
	goto loc_82239004;
loc_82238FF0:
	// lfs f0,296(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 296);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,300(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 300);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,304(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 304);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
loc_82239004:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r4,r29,296
	ctx.r4.s64 = ctx.r29.s64 + 296;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f0,-9140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9140);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8227b6c0
	ctx.lr = 0x82239020;
	sub_8227B6C0(ctx, base);
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// li r11,8
	ctx.r11.s64 = 8;
	// cmpwi cr6,r10,8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 8, ctx.xer);
	// beq cr6,0x82239034
	if (ctx.cr6.eq) goto loc_82239034;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82239034:
	// stw r11,48(r28)
	PPC_STORE_U32(ctx.r28.u32 + 48, ctx.r11.u32);
	// bl 0x8227b8a8
	ctx.lr = 0x8223903C;
	sub_8227B8A8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11060(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f1,f0
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x8227b8a8
	ctx.lr = 0x8223904C;
	sub_8227B8A8(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f0,19992(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19992);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f30,f1,f0
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// bl 0x8227b8a8
	ctx.lr = 0x8223905C;
	sub_8227B8A8(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lfs f0,-8820(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8820);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,52(r28)
	PPC_STORE_U32(ctx.r28.u32 + 52, ctx.r11.u32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stfs f30,76(r28)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r28.u32 + 76, temp.u32);
	// stfs f31,80(r28)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 80, temp.u32);
	// stfs f0,72(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 72, temp.u32);
loc_8223907C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82239090"))) PPC_WEAK_FUNC(sub_82239090);
PPC_FUNC_IMPL(__imp__sub_82239090) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82239098;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,24
	ctx.r10.s64 = 24;
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x822390cc
	if (ctx.cr6.eq) goto loc_822390CC;
	// addi r4,r31,284
	ctx.r4.s64 = ctx.r31.s64 + 284;
	// bl 0x8227b668
	ctx.lr = 0x822390C8;
	sub_8227B668(ctx, base);
	// b 0x8223933c
	goto loc_8223933C;
loc_822390CC:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r29,364(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f0,156(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f31,168(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f31,172(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f31,176(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// bne cr6,0x82239104
	if (!ctx.cr6.eq) goto loc_82239104;
	// li r29,1169
	ctx.r29.s64 = 1169;
loc_82239104:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lfs f0,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// fmr f11,f0
	ctx.f11.f64 = ctx.f0.f64;
	// lfs f12,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lfs f30,9792(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9792);
	ctx.f30.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// fsubs f8,f0,f30
	ctx.f8.f64 = double(float(ctx.f0.f64 - ctx.f30.f64));
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,152
	ctx.r5.s64 = ctx.r1.s64 + 152;
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// bl 0x822402c8
	ctx.lr = 0x82239164;
	sub_822402C8(ctx, base);
	// lbz r9,265(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 265);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822391d0
	if (ctx.cr6.eq) goto loc_822391D0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmr f8,f11
	ctx.f8.f64 = ctx.f11.f64;
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f10,f12,f30
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f30.f64));
	// lfs f7,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f7.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f0,-8760(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8760);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// fsubs f6,f13,f0
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r5,r1,152
	ctx.r5.s64 = ctx.r1.s64 + 152;
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lhz r8,140(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 140);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x822391D0;
	sub_822402C8(ctx, base);
loc_822391D0:
	// lbz r10,265(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 265);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82239220
	if (ctx.cr6.eq) goto loc_82239220;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8223a7a8
	ctx.lr = 0x822391E4;
	sub_8223A7A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r3,346(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x822391F0;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,31260
	ctx.r4.s64 = ctx.r11.s64 + 31260;
	// li r3,15
	ctx.r3.s64 = 15;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x8229a258
	ctx.lr = 0x82239208;
	sub_8229A258(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82239210;
	sub_8227C8F0(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82239220:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82293140
	ctx.lr = 0x82239228;
	sub_82293140(ctx, base);
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// sth r3,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r3.u16);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,200
	ctx.r4.s64 = ctx.r1.s64 + 200;
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f0,f13
	ctx.f9.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f8,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f10,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsubs f6,f8,f11
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// lfs f0,224(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f5,f9,f0,f13
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f5,200(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fmadds f4,f7,f0,f12
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f4,204(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fmadds f3,f6,f0,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f3,208(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// bl 0x8227b668
	ctx.lr = 0x82239278;
	sub_8227B668(ctx, base);
	// lfs f2,224(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f2.f64 = double(temp.f32);
	// fcmpu cr6,f2,f31
	ctx.cr6.compare(ctx.f2.f64, ctx.f31.f64);
	// bge cr6,0x8223933c
	if (!ctx.cr6.lt) goto loc_8223933C;
	// lfs f0,228(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f0.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f13,232(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f13.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f12,236(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x822392B0;
	sub_822DF3A0(ctx, base);
	// lfs f0,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f9.f64));
	// lfs f10,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f13,f11
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmsubs f11,f12,f11,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 - ctx.f8.f64));
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmsubs f10,f0,f10,f7
	ctx.f10.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 - ctx.f7.f64));
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmsubs f9,f13,f9,f6
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 - ctx.f6.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f3,f9,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmsubs f2,f9,f13,f5
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 - ctx.f5.f64));
	// stfs f2,116(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f1,f11,f12,f4
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 - ctx.f4.f64));
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmsubs f0,f10,f0,f3
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 - ctx.f3.f64));
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x8223931C;
	sub_822DE060(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,192(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,-9140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9140);
	ctx.f0.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,192(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// bl 0x8227b6c0
	ctx.lr = 0x8223933C;
	sub_8227B6C0(ctx, base);
loc_8223933C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82239344;
	sub_822C5498(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82239354"))) PPC_WEAK_FUNC(sub_82239354);
PPC_FUNC_IMPL(__imp__sub_82239354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239358"))) PPC_WEAK_FUNC(sub_82239358);
PPC_FUNC_IMPL(__imp__sub_82239358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-32074
	r31.s64 = -2102001664;
	// li r5,512
	ctx.r5.s64 = 512;
	// addi r3,r31,-14096
	ctx.r3.s64 = r31.s64 + -14096;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8223937C;
	sub_825A8B10(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r11,-14096(r31)
	PPC_STORE_U32(r31.u32 + -14096, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82239398"))) PPC_WEAK_FUNC(sub_82239398);
PPC_FUNC_IMPL(__imp__sub_82239398) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// addi r5,r11,-14096
	ctx.r5.s64 = ctx.r11.s64 + -14096;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,2928(r9)
	PPC_STORE_U32(ctx.r9.u32 + 2928, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
loc_822393D4:
	// lwz r4,0(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x822393e4
	if (ctx.cr6.eq) goto loc_822393E4;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_822393E4:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rotlwi r9,r9,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// cmpwi cr6,r8,4
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 4, ctx.xer);
	// bne cr6,0x82239420
	if (!ctx.cr6.eq) goto loc_82239420;
	// cmpwi cr6,r10,10
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 10, ctx.xer);
	// li r9,48
	ctx.r9.s64 = 48;
	// blt cr6,0x82239404
	if (ctx.cr6.lt) goto loc_82239404;
	// li r9,87
	ctx.r9.s64 = 87;
loc_82239404:
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82239420:
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r4,r5,512
	ctx.r4.s64 = ctx.r5.s64 + 512;
	// cmpw cr6,r6,r4
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x822393d4
	if (ctx.cr6.lt) goto loc_822393D4;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82239458
	if (ctx.cr6.eq) goto loc_82239458;
	// cmpwi cr6,r10,10
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 10, ctx.xer);
	// li r11,48
	ctx.r11.s64 = 48;
	// blt cr6,0x82239448
	if (ctx.cr6.lt) goto loc_82239448;
	// li r11,87
	ctx.r11.s64 = 87;
loc_82239448:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82239458:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1735
	ctx.r3.s64 = 1735;
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// bl 0x822c3828
	ctx.lr = 0x82239470;
	sub_822C3828(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82239480"))) PPC_WEAK_FUNC(sub_82239480);
PPC_FUNC_IMPL(__imp__sub_82239480) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82239488;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,-14096
	ctx.r7.s64 = ctx.r10.s64 + -14096;
	// addi r6,r9,25224
	ctx.r6.s64 = ctx.r9.s64 + 25224;
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r11.u32);
	// stw r11,2928(r6)
	PPC_STORE_U32(ctx.r6.u32 + 2928, ctx.r11.u32);
	// bl 0x82160a18
	ctx.lr = 0x822394B0;
	sub_82160A18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r30,r11,31392
	ctx.r30.s64 = ctx.r11.s64 + 31392;
	// addi r29,r10,31304
	ctx.r29.s64 = ctx.r10.s64 + 31304;
	// lwz r4,2192(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2192);
	// lbz r5,0(r4)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822394fc
	if (ctx.cr6.eq) goto loc_822394FC;
	// addi r3,r31,2200
	ctx.r3.s64 = ctx.r31.s64 + 2200;
	// bl 0x82254450
	ctx.lr = 0x822394DC;
	sub_82254450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822394fc
	if (!ctx.cr6.eq) goto loc_822394FC;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1590
	ctx.r4.s64 = 1590;
	// bl 0x8229a700
	ctx.lr = 0x822394FC;
	sub_8229A700(ctx, base);
loc_822394FC:
	// lwz r4,2196(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2196);
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82239534
	if (ctx.cr6.eq) goto loc_82239534;
	// addi r3,r31,2204
	ctx.r3.s64 = ctx.r31.s64 + 2204;
	// bl 0x82254450
	ctx.lr = 0x82239514;
	sub_82254450(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82239534
	if (!ctx.cr6.eq) goto loc_82239534;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r7,32
	ctx.r7.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1595
	ctx.r4.s64 = 1595;
	// bl 0x8229a700
	ctx.lr = 0x82239534;
	sub_8229A700(ctx, base);
loc_82239534:
	// lwz r3,604(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 604);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223956c
	if (ctx.cr6.eq) goto loc_8223956C;
	// bl 0x8253f548
	ctx.lr = 0x82239544;
	sub_8253F548(ctx, base);
	// bl 0x82279e10
	ctx.lr = 0x82239548;
	sub_82279E10(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,604(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 604);
	// bl 0x822fd990
	ctx.lr = 0x82239554;
	sub_822FD990(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223956c
	if (ctx.cr6.eq) goto loc_8223956C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r11,6084
	ctx.r4.s64 = ctx.r11.s64 + 6084;
	// bl 0x8227a548
	ctx.lr = 0x8223956C;
	sub_8227A548(ctx, base);
loc_8223956C:
	// lwz r3,1524(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1524);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82239580
	if (ctx.cr6.eq) goto loc_82239580;
	// bl 0x8253f548
	ctx.lr = 0x8223957C;
	sub_8253F548(ctx, base);
	// bl 0x82279e10
	ctx.lr = 0x82239580;
	sub_82279E10(ctx, base);
loc_82239580:
	// addi r30,r31,1316
	ctx.r30.s64 = ctx.r31.s64 + 1316;
	// li r29,16
	ctx.r29.s64 = 16;
loc_82239588:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223959c
	if (ctx.cr6.eq) goto loc_8223959C;
	// bl 0x8253f548
	ctx.lr = 0x82239598;
	sub_8253F548(ctx, base);
	// bl 0x82279e10
	ctx.lr = 0x8223959C;
	sub_82279E10(ctx, base);
loc_8223959C:
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82239588
	if (!ctx.cr0.eq) goto loc_82239588;
	// lwz r3,612(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 612);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822395bc
	if (ctx.cr6.eq) goto loc_822395BC;
	// bl 0x8253f548
	ctx.lr = 0x822395B8;
	sub_8253F548(ctx, base);
	// bl 0x82279e10
	ctx.lr = 0x822395BC;
	sub_82279E10(ctx, base);
loc_822395BC:
	// lwz r3,2332(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822395d8
	if (ctx.cr6.eq) goto loc_822395D8;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822395d8
	if (ctx.cr6.eq) goto loc_822395D8;
	// bl 0x8227a348
	ctx.lr = 0x822395D8;
	sub_8227A348(ctx, base);
loc_822395D8:
	// lwz r3,2336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2336);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822395f4
	if (ctx.cr6.eq) goto loc_822395F4;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822395f4
	if (ctx.cr6.eq) goto loc_822395F4;
	// bl 0x8227a348
	ctx.lr = 0x822395F4;
	sub_8227A348(ctx, base);
loc_822395F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822395FC"))) PPC_WEAK_FUNC(sub_822395FC);
PPC_FUNC_IMPL(__imp__sub_822395FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239600"))) PPC_WEAK_FUNC(sub_82239600);
PPC_FUNC_IMPL(__imp__sub_82239600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32074
	r11.s64 = -2102001664;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-14096
	ctx.r9.s64 = r11.s64 + -14096;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82239614"))) PPC_WEAK_FUNC(sub_82239614);
PPC_FUNC_IMPL(__imp__sub_82239614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239618"))) PPC_WEAK_FUNC(sub_82239618);
PPC_FUNC_IMPL(__imp__sub_82239618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82239620;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,-16232
	ctx.r10.s64 = ctx.r11.s64 + -16232;
	// subf r9,r10,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r10.s64;
	// srawi r3,r9,2
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r9.s32 >> 2;
	// stw r3,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r3.u32);
	// bl 0x82160a18
	ctx.lr = 0x82239640;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,604(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 604);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82239660
	if (ctx.cr6.eq) goto loc_82239660;
	// bl 0x8253f548
	ctx.lr = 0x82239654;
	sub_8253F548(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227a4f0
	ctx.lr = 0x82239660;
	sub_8227A4F0(ctx, base);
loc_82239660:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,16508
	ctx.r9.s64 = 1081868288;
	// li r8,3
	ctx.r8.s64 = 3;
	// ori r7,r9,264
	ctx.r7.u64 = ctx.r9.u64 | 264;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,232(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f0,236(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f0,240(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f0,248(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lwz r4,416(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 416);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// stw r7,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r7.u32);
	// stb r8,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r8.u8);
	// sth r6,152(r31)
	PPC_STORE_U16(ctx.r31.u32 + 152, ctx.r6.u16);
	// bl 0x82238b18
	ctx.lr = 0x822396B0;
	sub_82238B18(ctx, base);
	// addi r30,r29,1316
	ctx.r30.s64 = ctx.r29.s64 + 1316;
	// li r28,16
	ctx.r28.s64 = 16;
loc_822396B8:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82239704
	if (ctx.cr6.eq) goto loc_82239704;
	// lwz r3,64(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x822aee38
	ctx.lr = 0x822396CC;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822396e8
	if (!ctx.cr6.eq) goto loc_822396E8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,64(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x822af4b8
	ctx.lr = 0x822396E4;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_822396E8:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x82239704;
	sub_8227D0B8(ctx, base);
loc_82239704:
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x822396b8
	if (!ctx.cr0.eq) goto loc_822396B8;
	// lwz r11,612(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822397a0
	if (ctx.cr6.eq) goto loc_822397A0;
	// lwz r11,616(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 616);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822397a0
	if (ctx.cr6.eq) goto loc_822397A0;
	// lwz r10,672(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x822397a0
	if (!ctx.cr6.gt) goto loc_822397A0;
loc_82239738:
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// lwz r5,616(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 616);
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x82239750;
	sub_822EB970(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822aee38
	ctx.lr = 0x82239758;
	sub_822AEE38(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82239774
	if (!ctx.cr6.eq) goto loc_82239774;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af4b8
	ctx.lr = 0x82239770;
	sub_822AF4B8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
loc_82239774:
	// lwz r10,612(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 612);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8227d0b8
	ctx.lr = 0x82239790;
	sub_8227D0B8(ctx, base);
	// lwz r9,672(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82239738
	if (ctx.cr6.lt) goto loc_82239738;
loc_822397A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c938
	ctx.lr = 0x822397A8;
	sub_8227C938(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r11,360(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// ori r10,r11,2048
	ctx.r10.u64 = ctx.r11.u64 | 2048;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// lbz r9,76(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 76);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822397f0
	if (ctx.cr6.eq) goto loc_822397F0;
	// addi r4,r31,296
	ctx.r4.s64 = ctx.r31.s64 + 296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x822397D4;
	sub_8227B6C0(ctx, base);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// li r10,23
	ctx.r10.s64 = 23;
	// addi r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 + 100;
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// stw r9,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r9.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822397F0:
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// li r10,24
	ctx.r10.s64 = 24;
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// stb r10,345(r31)
	PPC_STORE_U8(ctx.r31.u32 + 345, ctx.r10.u8);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82239824
	if (!ctx.cr6.eq) goto loc_82239824;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	ctx.f13.f64 = double(temp.f32);
	// li r10,2047
	ctx.r10.s64 = 2047;
	// sth r10,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r10.u16);
	// lfs f0,-9140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9140);
	ctx.f0.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,304(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
loc_82239824:
	// addi r4,r31,296
	ctx.r4.s64 = ctx.r31.s64 + 296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82239830;
	sub_8227B6C0(ctx, base);
	// addi r4,r31,284
	ctx.r4.s64 = ctx.r31.s64 + 284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x8223983C;
	sub_8227B668(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82239844;
	sub_822C5498(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223984C"))) PPC_WEAK_FUNC(sub_8223984C);
PPC_FUNC_IMPL(__imp__sub_8223984C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239850"))) PPC_WEAK_FUNC(sub_82239850);
PPC_FUNC_IMPL(__imp__sub_82239850) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f12,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r3,r31,296
	ctx.r3.s64 = r31.s64 + 296;
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x822df3a0
	ctx.lr = 0x82239890;
	sub_822DF3A0(ctx, base);
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// lfs f13,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f10,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f13,f11
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmsubs f11,f12,f11,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 - ctx.f8.f64));
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmsubs f10,f0,f10,f7
	ctx.f10.f64 = double(float(f0.f64 * ctx.f10.f64 - ctx.f7.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmsubs f9,f13,f9,f6
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 - ctx.f6.f64));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f3,f9,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmsubs f2,f9,f13,f5
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 - ctx.f5.f64));
	// stfs f2,100(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmsubs f1,f11,f12,f4
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 - ctx.f4.f64));
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmsubs f0,f10,f0,f3
	f0.f64 = double(float(ctx.f10.f64 * f0.f64 - ctx.f3.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x822de060
	ctx.lr = 0x822398FC;
	sub_822DE060(ctx, base);
	// lhz r11,152(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8223991c
	if (cr6.eq) goto loc_8223991C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-9140(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9140);
	f0.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_8223991C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82239928;
	sub_8227B6C0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223993C"))) PPC_WEAK_FUNC(sub_8223993C);
PPC_FUNC_IMPL(__imp__sub_8223993C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239940"))) PPC_WEAK_FUNC(sub_82239940);
PPC_FUNC_IMPL(__imp__sub_82239940) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82239948;
	__savegprlr_25(ctx, base);
	// stfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f29.u64);
	// stfd f30,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r25,r31,12
	ctx.r25.s64 = ctx.r31.s64 + 12;
	// addi r26,r11,25224
	ctx.r26.s64 = ctx.r11.s64 + 25224;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lfs f29,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f29.f64 = double(temp.f32);
	// cmpwi cr6,r9,9
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 9, ctx.xer);
	// beq cr6,0x82239a0c
	if (ctx.cr6.eq) goto loc_82239A0C;
	// lhz r10,144(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 144);
	// cmplwi cr6,r10,2047
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 2047, ctx.xer);
	// beq cr6,0x822399a0
	if (ctx.cr6.eq) goto loc_822399A0;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82239a0c
	if (ctx.cr6.eq) goto loc_82239A0C;
loc_822399A0:
	// cmpwi cr6,r9,5
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 5, ctx.xer);
	// beq cr6,0x82239a04
	if (ctx.cr6.eq) goto loc_82239A04;
	// cmpwi cr6,r9,8
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8, ctx.xer);
	// beq cr6,0x82239da4
	if (ctx.cr6.eq) goto loc_82239DA4;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,17
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 17, ctx.xer);
	// beq cr6,0x822399cc
	if (ctx.cr6.eq) goto loc_822399CC;
	// lwz r11,356(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 356);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82239a0c
	if (!ctx.cr6.eq) goto loc_82239A0C;
loc_822399CC:
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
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
	// stfs f29,36(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f29,40(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f29,44(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// b 0x82239a0c
	goto loc_82239A0C;
loc_82239A04:
	// cmpwi cr6,r9,8
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 8, ctx.xer);
	// beq cr6,0x82239da4
	if (ctx.cr6.eq) goto loc_82239DA4;
loc_82239A0C:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82239d9c
	if (ctx.cr6.eq) goto loc_82239D9C;
	// lwz r10,524(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 524);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82239d9c
	if (!ctx.cr6.eq) goto loc_82239D9C;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// bne cr6,0x82239ab0
	if (!ctx.cr6.eq) goto loc_82239AB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223f560
	ctx.lr = 0x82239A34;
	sub_8223F560(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c1e08
	ctx.lr = 0x82239A3C;
	sub_822C1E08(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// mulli r10,r3,492
	ctx.r10.s64 = ctx.r3.s64 * 492;
	// addi r11,r11,16256
	ctx.r11.s64 = ctx.r11.s64 + 16256;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,40(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq cr6,0x82239a78
	if (ctx.cr6.eq) goto loc_82239A78;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82322368
	ctx.lr = 0x82239A78;
	sub_82322368(ctx, base);
loc_82239A78:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x82239A84;
	sub_8227B668(ctx, base);
	// li r11,2047
	ctx.r11.s64 = 2047;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r11.u16);
	// bl 0x822c5498
	ctx.lr = 0x82239A94;
	sub_822C5498(ctx, base);
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r10,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r10.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82239AB0:
	// lwz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r4,r11,50
	ctx.r4.s64 = ctx.r11.s64 + 50;
	// bl 0x8214b5c8
	ctx.lr = 0x82239AC4;
	sub_8214B5C8(ctx, base);
	// lwz r11,364(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 364);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// bne cr6,0x82239ad8
	if (!ctx.cr6.eq) goto loc_82239AD8;
	// li r27,1169
	ctx.r27.s64 = 1169;
loc_82239AD8:
	// addi r30,r31,284
	ctx.r30.s64 = ctx.r31.s64 + 284;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822db668
	ctx.lr = 0x82239AE8;
	sub_822DB668(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,11552(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11552);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82239b0c
	if (!ctx.cr6.lt) goto loc_82239B0C;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82239B0C:
	// addi r29,r31,244
	ctx.r29.s64 = ctx.r31.s64 + 244;
	// lwz r8,308(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// addi r28,r31,232
	ctx.r28.s64 = ctx.r31.s64 + 232;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822402c8
	ctx.lr = 0x82239B34;
	sub_822402C8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f11,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f11,f31
	ctx.cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f30,-9204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9204);
	ctx.f30.f64 = double(temp.f32);
	// bge cr6,0x82239ce8
	if (!ctx.cr6.lt) goto loc_82239CE8;
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lbz r10,153(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 153);
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f7,f0,f10
	ctx.f7.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f6,f13,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f5,f12,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// fmadds f10,f7,f11,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f11.f64 + ctx.f10.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f9,f6,f11,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f11.f64 + ctx.f9.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f8,f5,f11,f8
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f11.f64 + ctx.f8.f64));
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bne cr6,0x82239c54
	if (!ctx.cr6.eq) goto loc_82239C54;
	// fcmpu cr6,f11,f30
	ctx.cr6.compare(ctx.f11.f64, ctx.f30.f64);
	// bge cr6,0x82239c54
	if (!ctx.cr6.lt) goto loc_82239C54;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f11,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f11,f7
	ctx.cr6.compare(ctx.f11.f64, ctx.f7.f64);
	// bge cr6,0x82239c54
	if (!ctx.cr6.lt) goto loc_82239C54;
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// fsubs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f13,f7
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// lfs f10,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// fsubs f4,f0,f5
	ctx.f4.f64 = double(float(ctx.f0.f64 - ctx.f5.f64));
	// lfs f9,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f9.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r8,308(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmuls f3,f8,f11
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// fmadds f2,f10,f6,f3
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f6.f64 + ctx.f3.f64));
	// fmadds f1,f9,f4,f2
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64 + ctx.f2.f64));
	// fsubs f8,f31,f1
	ctx.f8.f64 = double(float(ctx.f31.f64 - ctx.f1.f64));
	// fmadds f7,f9,f8,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64 + ctx.f0.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f6,f10,f8,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f8.f64 + ctx.f13.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f5,f8,f11,f12
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f12.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822402c8
	ctx.lr = 0x82239C14;
	sub_822402C8(ctx, base);
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f4,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f4,f13
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f13.f64));
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f9,f3,f12
	ctx.f9.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// fsubs f8,f1,f11
	ctx.f8.f64 = double(float(ctx.f1.f64 - ctx.f11.f64));
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f10,f2,f0,f13
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmadds f9,f9,f0,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f0.f64 + ctx.f12.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f8,f8,f0,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_82239C54:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r9,50
	ctx.r9.s64 = 50;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r11,r31,36
	ctx.r11.s64 = ctx.r31.s64 + 36;
	// lfs f0,6896(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 6896);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,56(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 56);
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// lfs f13,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,28(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,32(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f7,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f10,f7
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fmr f1,f6
	ctx.f1.f64 = ctx.f6.f64;
	// stfs f6,36(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f5,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// stfs f4,40(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// lfs f3,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f8,f3
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f3.f64));
	// stfs f2,44(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f12,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f11,40(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f7,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f0.f64));
	// stfs f6,44(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f9,4(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f8,8(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// b 0x82239cf4
	goto loc_82239CF4;
loc_82239CE8:
	// stfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_82239CF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82239CFC;
	sub_822C5498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223f560
	ctx.lr = 0x82239D04;
	sub_8223F560(ctx, base);
	// lbz r11,228(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82239da4
	if (ctx.cr6.eq) goto loc_82239DA4;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x82239da4
	if (!ctx.cr6.lt) goto loc_82239DA4;
	// lfs f0,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	ctx.cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// bgt cr6,0x82239d44
	if (ctx.cr6.gt) goto loc_82239D44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x82239D30;
	sub_8227C8F0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82239D44:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,17
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 17, ctx.xer);
	// bne cr6,0x82239d60
	if (!ctx.cr6.eq) goto loc_82239D60;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821fc0e8
	ctx.lr = 0x82239D5C;
	sub_821FC0E8(ctx, base);
	// b 0x82239d68
	goto loc_82239D68;
loc_82239D60:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82239850
	ctx.lr = 0x82239D68;
	sub_82239850(ctx, base);
loc_82239D68:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b668
	ctx.lr = 0x82239D74;
	sub_8227B668(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82293140
	ctx.lr = 0x82239D7C;
	sub_82293140(ctx, base);
	// sth r3,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r3.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82239D88;
	sub_822C5498(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82239D9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223f560
	ctx.lr = 0x82239DA4;
	sub_8223F560(ctx, base);
loc_82239DA4:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f30,-80(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82239DB8"))) PPC_WEAK_FUNC(sub_82239DB8);
PPC_FUNC_IMPL(__imp__sub_82239DB8) {
	PPC_FUNC_PROLOGUE();
	// b 0x82239940
	sub_82239940(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82239DBC"))) PPC_WEAK_FUNC(sub_82239DBC);
PPC_FUNC_IMPL(__imp__sub_82239DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82239DC0"))) PPC_WEAK_FUNC(sub_82239DC0);
PPC_FUNC_IMPL(__imp__sub_82239DC0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82239DC8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lwz r30,316(r26)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r26.u32 + 316);
	// bl 0x82160a18
	ctx.lr = 0x82239DE8;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82239e08
	if (ctx.cr6.eq) goto loc_82239E08;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82239e08
	if (ctx.cr6.eq) goto loc_82239E08;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x82239f0c
	if (!ctx.cr6.eq) goto loc_82239F0C;
loc_82239E08:
	// lwz r11,172(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82239f0c
	if (ctx.cr6.eq) goto loc_82239F0C;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x82239f0c
	if (ctx.cr6.eq) goto loc_82239F0C;
	// lwz r11,240(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82239e50
	if (ctx.cr6.eq) goto loc_82239E50;
	// srawi r10,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r7,r9,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r6,r8,r30
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82239f4c
	if (ctx.cr6.eq) goto loc_82239F4C;
loc_82239E50:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82162d50
	ctx.lr = 0x82239E5C;
	sub_82162D50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82239f10
	if (!ctx.cr6.eq) goto loc_82239F10;
	// lwz r4,188(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// bl 0x82162d00
	ctx.lr = 0x82239E74;
	sub_82162D00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82239f0c
	if (ctx.cr6.eq) goto loc_82239F0C;
loc_82239E80:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822381d8
	ctx.lr = 0x82239E8C;
	sub_822381D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82239ea8
	if (!ctx.cr6.eq) goto loc_82239EA8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,188(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// bl 0x822380f0
	ctx.lr = 0x82239EA0;
	sub_822380F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82239f24
	if (ctx.cr6.eq) goto loc_82239F24;
loc_82239EA8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82238d10
	ctx.lr = 0x82239EB8;
	sub_82238D10(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82239ef0
	if (ctx.cr6.eq) goto loc_82239EF0;
	// lwz r11,356(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 356);
	// addi r4,r27,284
	ctx.r4.s64 = ctx.r27.s64 + 284;
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// lhz r10,144(r27)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + 144);
	// sth r10,144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 144, ctx.r10.u16);
	// bl 0x8227b668
	ctx.lr = 0x82239EDC;
	sub_8227B668(ctx, base);
	// addi r4,r27,296
	ctx.r4.s64 = ctx.r27.s64 + 296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82239EE8;
	sub_8227B6C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822c5498
	ctx.lr = 0x82239EF0;
	sub_822C5498(ctx, base);
loc_82239EF0:
	// stw r31,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r31.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,188(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// bl 0x82162d00
	ctx.lr = 0x82239F00;
	sub_82162D00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82239e80
	if (!ctx.cr6.eq) goto loc_82239E80;
loc_82239F0C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82239F10:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8227e6d8
	ctx.lr = 0x82239F18;
	sub_8227E6D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82239F24:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,31432
	ctx.r3.s64 = ctx.r11.s64 + 31432;
	// bl 0x822eba78
	ctx.lr = 0x82239F30;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r26
	ctx.r7.s64 = ctx.r26.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x82239F4C;
	sub_822C1F50(ctx, base);
loc_82239F4C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82239F58"))) PPC_WEAK_FUNC(sub_82239F58);
PPC_FUNC_IMPL(__imp__sub_82239F58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82239F60;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r23,0
	ctx.r23.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// stw r23,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r23.u32);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8223a094
	if (!ctx.cr6.eq) goto loc_8223A094;
	// lhz r31,152(r26)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r26.u32 + 152);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x82239F98;
	sub_82160A18(ctx, base);
	// srawi r11,r31,5
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 5;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r9,r31,27
	ctx.r9.u64 = ctx.r31.u32 & 0x1F;
	// addi r8,r11,480
	ctx.r8.s64 = ctx.r11.s64 + 480;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r5,r7,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r4,r6,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// and r11,r5,r4
	ctx.r11.u64 = ctx.r5.u64 & ctx.r4.u64;
	// addi r4,r3,31496
	ctx.r4.s64 = ctx.r3.s64 + 31496;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r3,0(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r29,r9,1
	ctx.r29.u64 = ctx.r9.u64 ^ 1;
	// bl 0x822eb6d0
	ctx.lr = 0x82239FDC;
	sub_822EB6D0(ctx, base);
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// li r22,664
	ctx.r22.s64 = 664;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r25,r11,-13224
	ctx.r25.s64 = ctx.r11.s64 + -13224;
	// bne cr6,0x8223a010
	if (!ctx.cr6.eq) goto loc_8223A010;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,316(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// bl 0x82162d50
	ctx.lr = 0x82239FFC;
	sub_82162D50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a094
	if (ctx.cr6.eq) goto loc_8223A094;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x8223a06c
	goto loc_8223A06C;
loc_8223A010:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x8223a06c
	if (!ctx.cr6.eq) goto loc_8223A06C;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82239dc0
	ctx.lr = 0x8223A02C;
	sub_82239DC0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223a094
	if (ctx.cr6.eq) goto loc_8223A094;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x8223a068
	if (!ctx.cr6.eq) goto loc_8223A068;
	// lwz r11,188(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 188);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8223a068
	if (ctx.cr6.eq) goto loc_8223A068;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lwz r11,-29004(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29004);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223a068
	if (ctx.cr6.eq) goto loc_8223A068;
	// subf r11,r25,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r25.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// divw r3,r11,r22
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r22.s32);
	// bl 0x8227e5d8
	ctx.lr = 0x8223A068;
	sub_8227E5D8(ctx, base);
loc_8223A068:
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8223A06C:
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// beq cr6,0x8223a11c
	if (ctx.cr6.eq) goto loc_8223A11C;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8223a0a0
	if (ctx.cr6.eq) goto loc_8223A0A0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822382f8
	ctx.lr = 0x8223A08C;
	sub_822382F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223a11c
	if (!ctx.cr6.eq) goto loc_8223A11C;
loc_8223A094:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_8223A0A0:
	// addi r29,r26,412
	ctx.r29.s64 = ctx.r26.s64 + 412;
	// li r27,2
	ctx.r27.s64 = 2;
loc_8223A0A8:
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// ble cr6,0x8223a10c
	if (!ctx.cr6.gt) goto loc_8223A10C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223A0BC;
	sub_82160A18(ctx, base);
	// lwz r28,0(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x8223a0e0
	if (ctx.cr6.lt) goto loc_8223A0E0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161890
	ctx.lr = 0x8223A0D0;
	sub_82161890(ctx, base);
	// addi r11,r3,224
	ctx.r11.s64 = ctx.r3.s64 + 224;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r28.u32);
loc_8223A0E0:
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// lwz r5,-4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r6,r10,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x82237f00
	ctx.lr = 0x8223A0FC;
	sub_82237F00(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// lwz r8,8(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// add r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 + ctx.r11.u64;
	// stb r8,1968(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1968, ctx.r8.u8);
loc_8223A10C:
	// addic. r27,r27,-1
	ctx.xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// bne 0x8223a0a8
	if (!ctx.cr0.eq) goto loc_8223A0A8;
	// b 0x8223a124
	goto loc_8223A124;
loc_8223A11C:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r11.u32);
loc_8223A124:
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8223a138
	if (ctx.cr6.eq) goto loc_8223A138;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822758e0
	ctx.lr = 0x8223A134;
	sub_822758E0(ctx, base);
	// b 0x8223a13c
	goto loc_8223A13C;
loc_8223A138:
	// bl 0x822b80d8
	ctx.lr = 0x8223A13C;
	sub_822B80D8(ctx, base);
loc_8223A13C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822758e0
	ctx.lr = 0x8223A144;
	sub_822758E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lhz r4,330(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 330);
	// bl 0x82275a88
	ctx.lr = 0x8223A15C;
	sub_82275A88(ctx, base);
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a198
	if (ctx.cr6.eq) goto loc_8223A198;
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x8223a17c
	if (ctx.cr6.eq) goto loc_8223A17C;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x822758e0
	ctx.lr = 0x8223A178;
	sub_822758E0(ctx, base);
	// b 0x8223a180
	goto loc_8223A180;
loc_8223A17C:
	// bl 0x822b80d8
	ctx.lr = 0x8223A180;
	sub_822B80D8(ctx, base);
loc_8223A180:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822758e0
	ctx.lr = 0x8223A188;
	sub_822758E0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r4,634(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 634);
	// bl 0x82275a88
	ctx.lr = 0x8223A198;
	sub_82275A88(ctx, base);
loc_8223A198:
	// lwz r11,188(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 188);
	// li r4,4
	ctx.r4.s64 = 4;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,31472
	ctx.r3.s64 = ctx.r11.s64 + 31472;
	// beq cr6,0x8223a1b4
	if (ctx.cr6.eq) goto loc_8223A1B4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_8223A1B4:
	// bl 0x822eba78
	ctx.lr = 0x8223A1B8;
	sub_822EBA78(ctx, base);
	// subf r10,r25,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r25.s64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// divw r3,r10,r22
	ctx.r3.s32 = PPCDivide(ctx.r10.s32, ctx.r22.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8223A1C8;
	sub_822C1F50(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223A1D4"))) PPC_WEAK_FUNC(sub_8223A1D4);
PPC_FUNC_IMPL(__imp__sub_8223A1D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223A1D8"))) PPC_WEAK_FUNC(sub_8223A1D8);
PPC_FUNC_IMPL(__imp__sub_8223A1D8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223A1E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lbz r11,342(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 342);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a340
	if (ctx.cr6.eq) goto loc_8223A340;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
	// lwz r4,316(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8223a340
	if (ctx.cr6.eq) goto loc_8223A340;
	// lwz r11,380(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 380);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// blt cr6,0x8223a340
	if (ctx.cr6.lt) goto loc_8223A340;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223a340
	if (!ctx.cr6.eq) goto loc_8223A340;
	// lhz r29,152(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x8214b4c8
	ctx.lr = 0x8223A240;
	sub_8214B4C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223a2e8
	if (!ctx.cr6.eq) goto loc_8223A2E8;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x8223a340
	if (!ctx.cr6.eq) goto loc_8223A340;
	// srawi r11,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 5;
	// lwz r10,316(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// clrlwi r9,r29,27
	ctx.r9.u64 = ctx.r29.u32 & 0x1F;
	// addi r8,r11,480
	ctx.r8.s64 = ctx.r11.s64 + 480;
	// li r7,1
	ctx.r7.s64 = 1;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r5,r7,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r4,r6,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// and r3,r5,r4
	ctx.r3.u64 = ctx.r5.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223a2b8
	if (ctx.cr6.eq) goto loc_8223A2B8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82160a18
	ctx.lr = 0x8223A284;
	sub_82160A18(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r11,31508
	ctx.r3.s64 = ctx.r11.s64 + 31508;
	// bl 0x822eba78
	ctx.lr = 0x8223A294;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8223A2B0;
	sub_822C1F50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8223A2B8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,31432
	ctx.r3.s64 = ctx.r11.s64 + 31432;
	// bl 0x822eba78
	ctx.lr = 0x8223A2C4;
	sub_822EBA78(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// li r9,664
	ctx.r9.s64 = 664;
	// addi r8,r10,-13224
	ctx.r8.s64 = ctx.r10.s64 + -13224;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// subf r7,r8,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r8.s64;
	// divw r3,r7,r9
	ctx.r3.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// bl 0x822c1f50
	ctx.lr = 0x8223A2E0;
	sub_822C1F50(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8223A2E8:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82239f58
	ctx.lr = 0x8223A2FC;
	sub_82239F58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223a340
	if (ctx.cr6.eq) goto loc_8223A340;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lhz r5,152(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 152);
	// bl 0x8227b350
	ctx.lr = 0x8223A314;
	sub_8227B350(ctx, base);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// bne cr6,0x8223a338
	if (!ctx.cr6.eq) goto loc_8223A338;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,82(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 82);
	// bl 0x82275a88
	ctx.lr = 0x8223A338;
	sub_82275A88(ctx, base);
loc_8223A338:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x8223A340;
	sub_8227C8F0(ctx, base);
loc_8223A340:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223A348"))) PPC_WEAK_FUNC(sub_8223A348);
PPC_FUNC_IMPL(__imp__sub_8223A348) {
	PPC_FUNC_PROLOGUE();
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8223a370
	if (ctx.cr6.eq) goto loc_8223A370;
	// lwz r11,316(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 316);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a370
	if (ctx.cr6.eq) goto loc_8223A370;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35836
	ctx.r9.u64 = ctx.r10.u64 | 35836;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
loc_8223A370:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,342(r3)
	PPC_STORE_U8(ctx.r3.u32 + 342, ctx.r11.u8);
	// b 0x8223a1d8
	sub_8223A1D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223A37C"))) PPC_WEAK_FUNC(sub_8223A37C);
PPC_FUNC_IMPL(__imp__sub_8223A37C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223A380"))) PPC_WEAK_FUNC(sub_8223A380);
PPC_FUNC_IMPL(__imp__sub_8223A380) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82290b20
	ctx.lr = 0x8223A390;
	sub_82290B20(ctx, base);
	// lis r11,-32074
	r11.s64 = -2102001664;
	// addi r10,r11,-13576
	ctx.r10.s64 = r11.s64 + -13576;
	// stw r3,-13576(r11)
	PPC_STORE_U32(r11.u32 + -13576, ctx.r3.u32);
	// stw r3,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223A3B0"))) PPC_WEAK_FUNC(sub_8223A3B0);
PPC_FUNC_IMPL(__imp__sub_8223A3B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8223A3B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8223A3C8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8223a3c8
	if (!ctx.cr6.eq) goto loc_8223A3C8;
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// rotlwi r30,r10,0
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r9,2048
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2048, ctx.xer);
	// ble cr6,0x8223a414
	if (!ctx.cr6.gt) goto loc_8223A414;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,31592
	ctx.r6.s64 = ctx.r11.s64 + 31592;
	// addi r3,r10,31548
	ctx.r3.s64 = ctx.r10.s64 + 31548;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,85
	ctx.r4.s64 = 85;
	// bl 0x8229a700
	ctx.lr = 0x8223A414;
	sub_8229A700(ctx, base);
loc_8223A414:
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 1;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// addi r29,r11,524
	ctx.r29.s64 = ctx.r11.s64 + 524;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8223A430;
	sub_825A8C70(ctx, base);
	// lwz r11,520(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 520);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223A44C"))) PPC_WEAK_FUNC(sub_8223A44C);
PPC_FUNC_IMPL(__imp__sub_8223A44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223A450"))) PPC_WEAK_FUNC(sub_8223A450);
PPC_FUNC_IMPL(__imp__sub_8223A450) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8223A458;
	__savegprlr_26(ctx, base);
	// stwu r1,-2192(r1)
	ea = -2192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r30,r10,-13576
	ctx.r30.s64 = ctx.r10.s64 + -13576;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// addi r3,r30,-4
	ctx.r3.s64 = ctx.r30.s64 + -4;
	// stw r11,520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 520, ctx.r11.u32);
	// bl 0x822eafd8
	ctx.lr = 0x8223A480;
	sub_822EAFD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x8223A490;
	sub_822EB4F8(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a514
	if (ctx.cr6.eq) goto loc_8223A514;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r29,r11,31548
	ctx.r29.s64 = ctx.r11.s64 + 31548;
	// cmplwi cr6,r10,123
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 123, ctx.xer);
	// beq cr6,0x8223a4d0
	if (ctx.cr6.eq) goto loc_8223A4D0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,31760
	ctx.r6.s64 = ctx.r11.s64 + 31760;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,123
	ctx.r4.s64 = 123;
	// bl 0x8229a700
	ctx.lr = 0x8223A4D0;
	sub_8229A700(ctx, base);
loc_8223A4D0:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r27,r10,31724
	ctx.r27.s64 = ctx.r10.s64 + 31724;
	// addi r26,r9,31676
	ctx.r26.s64 = ctx.r9.s64 + 31676;
	// addi r28,r11,31628
	ctx.r28.s64 = ctx.r11.s64 + 31628;
loc_8223A4E8:
	// addi r3,r30,-4
	ctx.r3.s64 = ctx.r30.s64 + -4;
	// bl 0x822eafd8
	ctx.lr = 0x8223A4F0;
	sub_822EAFD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x822eb4f8
	ctx.lr = 0x8223A500;
	sub_822EB4F8(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a520
	if (ctx.cr6.eq) goto loc_8223A520;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x8223a534
	goto loc_8223A534;
loc_8223A514:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,2192
	ctx.r1.s64 = ctx.r1.s64 + 2192;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8223A520:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,130
	ctx.r4.s64 = 130;
	// bl 0x8229a700
	ctx.lr = 0x8223A534;
	sub_8229A700(ctx, base);
loc_8223A534:
	// lbz r11,1104(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 1104);
	// cmplwi cr6,r11,125
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x8223a608
	if (ctx.cr6.eq) goto loc_8223A608;
	// addi r3,r30,-4
	ctx.r3.s64 = ctx.r30.s64 + -4;
	// bl 0x822eafd8
	ctx.lr = 0x8223A548;
	sub_822EAFD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x8223A558;
	sub_822EB4F8(ctx, base);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223a56c
	if (ctx.cr6.eq) goto loc_8223A56C;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x8223a580
	goto loc_8223A580;
loc_8223A56C:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,138
	ctx.r4.s64 = 138;
	// bl 0x8229a700
	ctx.lr = 0x8223A580;
	sub_8229A700(ctx, base);
loc_8223A580:
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,125
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 125, ctx.xer);
	// bne cr6,0x8223a5a0
	if (!ctx.cr6.eq) goto loc_8223A5A0;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,142
	ctx.r4.s64 = 142;
	// bl 0x8229a700
	ctx.lr = 0x8223A5A0;
	sub_8229A700(ctx, base);
loc_8223A5A0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,64
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 64, ctx.xer);
	// bne cr6,0x8223a5c0
	if (!ctx.cr6.eq) goto loc_8223A5C0;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,145
	ctx.r4.s64 = 145;
	// bl 0x8229a700
	ctx.lr = 0x8223A5C0;
	sub_8229A700(ctx, base);
loc_8223A5C0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x8223a3b0
	ctx.lr = 0x8223A5CC;
	sub_8223A3B0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r3,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223a3b0
	ctx.lr = 0x8223A5E8;
	sub_8223A3B0(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r9,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r3,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r3.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// b 0x8223a4e8
	goto loc_8223A4E8;
loc_8223A608:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r1,r1,2192
	ctx.r1.s64 = ctx.r1.s64 + 2192;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223A61C"))) PPC_WEAK_FUNC(sub_8223A61C);
PPC_FUNC_IMPL(__imp__sub_8223A61C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223A620"))) PPC_WEAK_FUNC(sub_8223A620);
PPC_FUNC_IMPL(__imp__sub_8223A620) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8223A628;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8223a678
	if (!cr6.gt) goto loc_8223A678;
	// addi r30,r29,8
	r30.s64 = r29.s64 + 8;
loc_8223A650:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x8223A65C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8223a688
	if (cr6.eq) goto loc_8223A688;
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x8223a650
	if (cr6.lt) goto loc_8223A650;
loc_8223A678:
	// stw r26,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r26.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_8223A688:
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// li r3,1
	ctx.r3.s64 = 1;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// stw r10,0(r27)
	PPC_STORE_U32(r27.u32 + 0, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8223A6A4"))) PPC_WEAK_FUNC(sub_8223A6A4);
PPC_FUNC_IMPL(__imp__sub_8223A6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223A6A8"))) PPC_WEAK_FUNC(sub_8223A6A8);
PPC_FUNC_IMPL(__imp__sub_8223A6A8) {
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
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -12288);
	// ld r12,-16384(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16384);
	// stwu r1,-16496(r1)
	ea = -16496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8223A6D4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8223a6d4
	if (!ctx.cr6.eq) goto loc_8223A6D4;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r31,16384
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 16384, ctx.xer);
	// ble cr6,0x8223a720
	if (!ctx.cr6.gt) goto loc_8223A720;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,31808
	ctx.r6.s64 = ctx.r11.s64 + 31808;
	// addi r3,r10,31548
	ctx.r3.s64 = ctx.r10.s64 + 31548;
	// li r8,16384
	ctx.r8.s64 = 16384;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,193
	ctx.r4.s64 = 193;
	// bl 0x8229a700
	ctx.lr = 0x8223A720;
	sub_8229A700(ctx, base);
loc_8223A720:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8223a784
	if (ctx.cr6.eq) goto loc_8223A784;
	// li r7,10
	ctx.r7.s64 = 10;
	// li r8,92
	ctx.r8.s64 = 92;
loc_8223A738:
	// lbzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r9,92
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 92, ctx.xer);
	// bne cr6,0x8223a770
	if (!ctx.cr6.eq) goto loc_8223A770;
	// addi r6,r31,-1
	ctx.r6.s64 = ctx.r31.s64 + -1;
	// cmplw cr6,r11,r6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, ctx.xer);
	// bge cr6,0x8223a770
	if (!ctx.cr6.lt) goto loc_8223A770;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r9,110
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 110, ctx.xer);
	// bne cr6,0x8223a768
	if (!ctx.cr6.eq) goto loc_8223A768;
	// stb r7,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r7.u8);
	// b 0x8223a774
	goto loc_8223A774;
loc_8223A768:
	// stb r8,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r8.u8);
	// b 0x8223a774
	goto loc_8223A774;
loc_8223A770:
	// stb r9,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
loc_8223A774:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r31
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// blt cr6,0x8223a738
	if (ctx.cr6.lt) goto loc_8223A738;
loc_8223A784:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822af3b0
	ctx.lr = 0x8223A790;
	sub_822AF3B0(ctx, base);
	// addi r1,r1,16496
	ctx.r1.s64 = ctx.r1.s64 + 16496;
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

__attribute__((alias("__imp__sub_8223A7A8"))) PPC_WEAK_FUNC(sub_8223A7A8);
PPC_FUNC_IMPL(__imp__sub_8223A7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r6,-32074
	ctx.r6.s64 = -2102001664;
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r5,-32074
	ctx.r5.s64 = -2102001664;
	// lfs f12,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r10,r5,-13568
	ctx.r10.s64 = ctx.r5.s64 + -13568;
	// fctiwz f11,f0
	ctx.f11.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// addi r5,r4,31840
	ctx.r5.s64 = ctx.r4.s64 + 31840;
	// fctiwz f10,f13
	ctx.f10.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// lwz r11,-13312(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -13312);
	// fctiwz f9,f12
	ctx.f9.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// li r4,32
	ctx.r4.s64 = 32;
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// stfd f10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// stfd f9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f9.u64);
	// clrlwi r11,r3,29
	r11.u64 = ctx.r3.u32 & 0x7;
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r7,92(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,-13312(r6)
	PPC_STORE_U32(ctx.r6.u32 + -13312, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,100(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x822eb970
	ctx.lr = 0x8223A820;
	sub_822EB970(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223A838"))) PPC_WEAK_FUNC(sub_8223A838);
PPC_FUNC_IMPL(__imp__sub_8223A838) {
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
	// bl 0x825a8a8c
	ctx.lr = 0x8223A84C;
	__savefpr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r11,-24356
	ctx.r6.s64 = ctx.r11.s64 + -24356;
	// addi r4,r10,7932
	ctx.r4.s64 = ctx.r10.s64 + 7932;
	// addi r3,r9,-24368
	ctx.r3.s64 = ctx.r9.s64 + -24368;
	// li r5,70
	ctx.r5.s64 = 70;
	// bl 0x822e4300
	ctx.lr = 0x8223A870;
	sub_822E4300(ctx, base);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r3,r5,-24380
	ctx.r3.s64 = ctx.r5.s64 + -24380;
	// addi r6,r8,-24400
	ctx.r6.s64 = ctx.r8.s64 + -24400;
	// addi r4,r7,-24412
	ctx.r4.s64 = ctx.r7.s64 + -24412;
	// li r5,66
	ctx.r5.s64 = 66;
	// bl 0x822e4300
	ctx.lr = 0x8223A890;
	sub_822E4300(ctx, base);
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-24436
	ctx.r6.s64 = ctx.r4.s64 + -24436;
	// addi r4,r3,14192
	ctx.r4.s64 = ctx.r3.s64 + 14192;
	// addi r3,r11,-24448
	ctx.r3.s64 = ctx.r11.s64 + -24448;
	// li r5,70
	ctx.r5.s64 = 70;
	// bl 0x822e4300
	ctx.lr = 0x8223A8B0;
	sub_822E4300(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r10,-24472
	ctx.r6.s64 = ctx.r10.s64 + -24472;
	// addi r4,r9,-24484
	ctx.r4.s64 = ctx.r9.s64 + -24484;
	// addi r3,r8,-24496
	ctx.r3.s64 = ctx.r8.s64 + -24496;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// bl 0x822e4300
	ctx.lr = 0x8223A8D0;
	sub_822E4300(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lfs f30,3260(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 3260);
	ctx.f30.f64 = double(temp.f32);
	// addi r8,r4,-24568
	ctx.r8.s64 = ctx.r4.s64 + -24568;
	// lfs f31,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r3,r3,-3036
	ctx.r3.s64 = ctx.r3.s64 + -3036;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f1,12876(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12876);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223A908;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r10,-24596
	ctx.r6.s64 = ctx.r10.s64 + -24596;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// stw r3,-30464(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30464, ctx.r3.u32);
	// addi r3,r9,-24612
	ctx.r3.s64 = ctx.r9.s64 + -24612;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223A92C;
	sub_822E4140(ctx, base);
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-24636
	ctx.r6.s64 = ctx.r7.s64 + -24636;
	// stw r3,-22576(r8)
	PPC_STORE_U32(ctx.r8.u32 + -22576, ctx.r3.u32);
	// addi r3,r5,-24620
	ctx.r3.s64 = ctx.r5.s64 + -24620;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// bl 0x822e4140
	ctx.lr = 0x8223A950;
	sub_822E4140(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r8,r11,-24668
	ctx.r8.s64 = ctx.r11.s64 + -24668;
	// li r7,64
	ctx.r7.s64 = 64;
	// stw r3,-30488(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30488, ctx.r3.u32);
	// addi r3,r10,-10804
	ctx.r3.s64 = ctx.r10.s64 + -10804;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223A97C;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r8,r8,-24692
	ctx.r8.s64 = ctx.r8.s64 + -24692;
	// stw r3,-29836(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29836, ctx.r3.u32);
	// addi r3,r7,-24712
	ctx.r3.s64 = ctx.r7.s64 + -24712;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,2000
	ctx.r6.s64 = 2000;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,100
	ctx.r4.s64 = 100;
	// bl 0x822e4188
	ctx.lr = 0x8223A9A8;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-24776
	ctx.r6.s64 = ctx.r4.s64 + -24776;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29096(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29096, ctx.r3.u32);
	// li r5,4096
	ctx.r5.s64 = 4096;
	// addi r3,r11,-24804
	ctx.r3.s64 = ctx.r11.s64 + -24804;
	// bl 0x822e4140
	ctx.lr = 0x8223A9CC;
	sub_822E4140(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// stw r3,25164(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25164, ctx.r3.u32);
	// addi r8,r6,-24888
	ctx.r8.s64 = ctx.r6.s64 + -24888;
	// lfs f28,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r5,-24916
	ctx.r3.s64 = ctx.r5.s64 + -24916;
	// lfs f29,-9124(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9124);
	ctx.f29.f64 = double(temp.f32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223AA08;
	sub_822E41D0(ctx, base);
	// lis r4,-32074
	ctx.r4.s64 = -2102001664;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-25016
	ctx.r8.s64 = ctx.r11.s64 + -25016;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// stw r3,-13260(r4)
	PPC_STORE_U32(ctx.r4.u32 + -13260, ctx.r3.u32);
	// addi r3,r10,-25052
	ctx.r3.s64 = ctx.r10.s64 + -25052;
	// bl 0x822e41d0
	ctx.lr = 0x8223AA34;
	sub_822E41D0(ctx, base);
	// lis r9,-32047
	ctx.r9.s64 = -2100232192;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r8,r8,-25184
	ctx.r8.s64 = ctx.r8.s64 + -25184;
	// stw r3,-25636(r9)
	PPC_STORE_U32(ctx.r9.u32 + -25636, ctx.r3.u32);
	// addi r3,r7,-25084
	ctx.r3.s64 = ctx.r7.s64 + -25084;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223AA60;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r3,-29920(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29920, ctx.r3.u32);
	// addi r8,r11,-25248
	ctx.r8.s64 = ctx.r11.s64 + -25248;
	// addi r3,r10,-25272
	ctx.r3.s64 = ctx.r10.s64 + -25272;
	// lfs f3,-24408(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24408);
	ctx.f3.f64 = double(temp.f32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// lfs f1,16724(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16724);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223AA94;
	sub_822E41D0(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,-29152(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29152, ctx.r3.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// addi r8,r8,-25408
	ctx.r8.s64 = ctx.r8.s64 + -25408;
	// lfs f3,3168(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3168);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r4,-25304
	ctx.r3.s64 = ctx.r4.s64 + -25304;
	// lfs f1,4716(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4716);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223AAC8;
	sub_822E41D0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r3,25000(r11)
	PPC_STORE_U32(ctx.r11.u32 + 25000, ctx.r3.u32);
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lfs f27,-9184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	ctx.f27.f64 = double(temp.f32);
	// addi r3,r7,-25440
	ctx.r3.s64 = ctx.r7.s64 + -25440;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r8,r9,-25520
	ctx.r8.s64 = ctx.r9.s64 + -25520;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223AAFC;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-25616
	ctx.r8.s64 = ctx.r4.s64 + -25616;
	// stw r3,-29224(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29224, ctx.r3.u32);
	// addi r3,r11,-25644
	ctx.r3.s64 = ctx.r11.s64 + -25644;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// lfs f1,5396(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 5396);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223AB2C;
	sub_822E41D0(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// stw r3,25128(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25128, ctx.r3.u32);
	// addi r8,r8,-25768
	ctx.r8.s64 = ctx.r8.s64 + -25768;
	// lfs f22,-6992(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -6992);
	ctx.f22.f64 = double(temp.f32);
	// addi r3,r6,-25668
	ctx.r3.s64 = ctx.r6.s64 + -25668;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223AB60;
	sub_822E41D0(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-25796
	ctx.r8.s64 = ctx.r4.s64 + -25796;
	// li r7,4098
	ctx.r7.s64 = 4098;
	// stw r3,-30020(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30020, ctx.r3.u32);
	// addi r3,r11,-25804
	ctx.r3.s64 = ctx.r11.s64 + -25804;
	// li r6,512
	ctx.r6.s64 = 512;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,210
	ctx.r4.s64 = 210;
	// bl 0x822e4188
	ctx.lr = 0x8223AB8C;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,-29928(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29928, ctx.r3.u32);
	// addi r3,r7,-25816
	ctx.r3.s64 = ctx.r7.s64 + -25816;
	// lfs f24,21236(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 21236);
	ctx.f24.f64 = double(temp.f32);
	// addi r8,r8,-25856
	ctx.r8.s64 = ctx.r8.s64 + -25856;
	// li r7,2
	ctx.r7.s64 = 2;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223ABC0;
	sub_822E41D0(ctx, base);
	// lis r6,-32074
	ctx.r6.s64 = -2102001664;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r8,r4,-25884
	ctx.r8.s64 = ctx.r4.s64 + -25884;
	// stw r3,-13240(r6)
	PPC_STORE_U32(ctx.r6.u32 + -13240, ctx.r3.u32);
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lfs f26,29460(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 29460);
	ctx.f26.f64 = double(temp.f32);
	// addi r3,r3,-25896
	ctx.r3.s64 = ctx.r3.s64 + -25896;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223ABF4;
	sub_822E41D0(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r8,r9,-25936
	ctx.r8.s64 = ctx.r9.s64 + -25936;
	// stw r3,-29260(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29260, ctx.r3.u32);
	// addi r3,r7,-25956
	ctx.r3.s64 = ctx.r7.s64 + -25956;
	// lfs f1,-25900(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -25900);
	ctx.f1.f64 = double(temp.f32);
	// li r7,2
	ctx.r7.s64 = 2;
	// bl 0x822e41d0
	ctx.lr = 0x8223AC24;
	sub_822E41D0(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-25992
	ctx.r6.s64 = ctx.r4.s64 + -25992;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-30112(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30112, ctx.r3.u32);
	// addi r3,r11,-26012
	ctx.r3.s64 = ctx.r11.s64 + -26012;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x822e4140
	ctx.lr = 0x8223AC48;
	sub_822E4140(ctx, base);
	// lis r10,-32052
	ctx.r10.s64 = -2100559872;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-26024
	ctx.r6.s64 = ctx.r9.s64 + -26024;
	// li r5,130
	ctx.r5.s64 = 130;
	// stw r3,31360(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31360, ctx.r3.u32);
	// addi r3,r8,-26032
	ctx.r3.s64 = ctx.r8.s64 + -26032;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223AC6C;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,-26064
	ctx.r6.s64 = ctx.r6.s64 + -26064;
	// stw r3,-29392(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29392, ctx.r3.u32);
	// addi r3,r5,-26044
	ctx.r3.s64 = ctx.r5.s64 + -26044;
	// li r5,162
	ctx.r5.s64 = 162;
	// bl 0x822e4140
	ctx.lr = 0x8223AC90;
	sub_822E4140(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-26096
	ctx.r8.s64 = ctx.r11.s64 + -26096;
	// li r7,3
	ctx.r7.s64 = 3;
	// stw r3,-30048(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30048, ctx.r3.u32);
	// addi r3,r10,-26112
	ctx.r3.s64 = ctx.r10.s64 + -26112;
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x822e4188
	ctx.lr = 0x8223ACBC;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r6,r8,-26140
	ctx.r6.s64 = ctx.r8.s64 + -26140;
	// li r5,130
	ctx.r5.s64 = 130;
	// stw r3,-29100(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29100, ctx.r3.u32);
	// addi r3,r7,-26152
	ctx.r3.s64 = ctx.r7.s64 + -26152;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223ACE0;
	sub_822E4140(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r7,130
	ctx.r7.s64 = 130;
	// stw r3,-29412(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29412, ctx.r3.u32);
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lfs f3,-8932(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8932);
	ctx.f3.f64 = double(temp.f32);
	// addi r8,r3,-26264
	ctx.r8.s64 = ctx.r3.s64 + -26264;
	// lfs f1,-26156(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -26156);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r11,-26172
	ctx.r3.s64 = ctx.r11.s64 + -26172;
	// bl 0x822e41d0
	ctx.lr = 0x8223AD14;
	sub_822E41D0(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,25192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25192, ctx.r3.u32);
	// addi r3,r7,-26300
	ctx.r3.s64 = ctx.r7.s64 + -26300;
	// addi r8,r8,-26432
	ctx.r8.s64 = ctx.r8.s64 + -26432;
	// lfs f1,-8996(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8996);
	ctx.f1.f64 = double(temp.f32);
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223AD44;
	sub_822E41D0(ctx, base);
	// lis r6,-32047
	ctx.r6.s64 = -2100232192;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r3,-25660(r6)
	PPC_STORE_U32(ctx.r6.u32 + -25660, ctx.r3.u32);
	// lfs f29,-9956(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9956);
	ctx.f29.f64 = double(temp.f32);
	// addi r8,r11,-26504
	ctx.r8.s64 = ctx.r11.s64 + -26504;
	// lfs f26,5808(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 5808);
	ctx.f26.f64 = double(temp.f32);
	// addi r3,r10,-26532
	ctx.r3.s64 = ctx.r10.s64 + -26532;
	// li r7,130
	ctx.r7.s64 = 130;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223AD80;
	sub_822E41D0(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r8,r8,-26720
	ctx.r8.s64 = ctx.r8.s64 + -26720;
	// stw r3,-30044(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30044, ctx.r3.u32);
	// addi r3,r7,-26552
	ctx.r3.s64 = ctx.r7.s64 + -26552;
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223ADAC;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r3,-29472(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29472, ctx.r3.u32);
	// addi r8,r11,-26808
	ctx.r8.s64 = ctx.r11.s64 + -26808;
	// lfs f21,4824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4824);
	ctx.f21.f64 = double(temp.f32);
	// addi r3,r10,-26832
	ctx.r3.s64 = ctx.r10.s64 + -26832;
	// li r7,130
	ctx.r7.s64 = 130;
	// lfs f1,-8760(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8760);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f21
	ctx.f3.f64 = ctx.f21.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223ADE4;
	sub_822E41D0(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r8,32767
	ctx.r8.s64 = 2147418112;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// ori r31,r8,65535
	ctx.r31.u64 = ctx.r8.u64 | 65535;
	// stw r3,-29888(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29888, ctx.r3.u32);
	// addi r8,r7,-26936
	ctx.r8.s64 = ctx.r7.s64 + -26936;
	// addi r3,r6,-26956
	ctx.r3.s64 = ctx.r6.s64 + -26956;
	// li r7,130
	ctx.r7.s64 = 130;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1500
	ctx.r4.s64 = 1500;
	// bl 0x822e4188
	ctx.lr = 0x8223AE18;
	sub_822E4188(ctx, base);
	// lis r5,-32047
	ctx.r5.s64 = -2100232192;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-27048
	ctx.r8.s64 = ctx.r4.s64 + -27048;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r3,-25644(r5)
	PPC_STORE_U32(ctx.r5.u32 + -25644, ctx.r3.u32);
	// addi r3,r11,-27076
	ctx.r3.s64 = ctx.r11.s64 + -27076;
	// li r7,130
	ctx.r7.s64 = 130;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10000
	ctx.r4.s64 = 10000;
	// bl 0x822e4188
	ctx.lr = 0x8223AE44;
	sub_822E4188(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r3,r9,-27096
	ctx.r3.s64 = ctx.r9.s64 + -27096;
	// stw r11,-13248(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13248, ctx.r11.u32);
	// addi r6,r8,-27148
	ctx.r6.s64 = ctx.r8.s64 + -27148;
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223AE6C;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r6,-27224
	ctx.r6.s64 = ctx.r6.s64 + -27224;
	// stw r3,-29604(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29604, ctx.r3.u32);
	// addi r3,r5,-27172
	ctx.r3.s64 = ctx.r5.s64 + -27172;
	// li r5,130
	ctx.r5.s64 = 130;
	// bl 0x822e4140
	ctx.lr = 0x8223AE90;
	sub_822E4140(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r3,-29372(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29372, ctx.r3.u32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-27268
	ctx.r8.s64 = ctx.r10.s64 + -27268;
	// lfs f3,11116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11116);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r9,-27296
	ctx.r3.s64 = ctx.r9.s64 + -27296;
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223AEC0;
	sub_822E41D0(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-27336
	ctx.r8.s64 = ctx.r6.s64 + -27336;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stw r3,-29176(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29176, ctx.r3.u32);
	// addi r3,r5,-27368
	ctx.r3.s64 = ctx.r5.s64 + -27368;
	// li r7,130
	ctx.r7.s64 = 130;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// bl 0x822e4188
	ctx.lr = 0x8223AEEC;
	sub_822E4188(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-27404
	ctx.r8.s64 = ctx.r10.s64 + -27404;
	// stw r3,25016(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25016, ctx.r3.u32);
	// addi r3,r9,-27428
	ctx.r3.s64 = ctx.r9.s64 + -27428;
	// lfs f25,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f25.f64 = double(temp.f32);
	// li r7,2
	ctx.r7.s64 = 2;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223AF20;
	sub_822E41D0(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r8,r8,-27492
	ctx.r8.s64 = ctx.r8.s64 + -27492;
	// stw r3,-29484(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29484, ctx.r3.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r3,r6,-27448
	ctx.r3.s64 = ctx.r6.s64 + -27448;
	// bl 0x822e41d0
	ctx.lr = 0x8223AF4C;
	sub_822E41D0(ctx, base);
	// lis r5,-32074
	ctx.r5.s64 = -2102001664;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-27536
	ctx.r8.s64 = ctx.r11.s64 + -27536;
	// stw r3,-13296(r5)
	PPC_STORE_U32(ctx.r5.u32 + -13296, ctx.r3.u32);
	// addi r3,r10,-27560
	ctx.r3.s64 = ctx.r10.s64 + -27560;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,11552(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 11552);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223AF7C;
	sub_822E41D0(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-27604
	ctx.r8.s64 = ctx.r6.s64 + -27604;
	// stw r3,25148(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25148, ctx.r3.u32);
	// addi r3,r5,-27624
	ctx.r3.s64 = ctx.r5.s64 + -27624;
	// lfs f1,16628(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 16628);
	ctx.f1.f64 = double(temp.f32);
	// li r7,2
	ctx.r7.s64 = 2;
	// bl 0x822e41d0
	ctx.lr = 0x8223AFAC;
	sub_822E41D0(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-27676
	ctx.r8.s64 = ctx.r11.s64 + -27676;
	// li r7,130
	ctx.r7.s64 = 130;
	// stw r3,25176(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25176, ctx.r3.u32);
	// addi r3,r10,-27700
	ctx.r3.s64 = ctx.r10.s64 + -27700;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,500
	ctx.r4.s64 = 500;
	// bl 0x822e4188
	ctx.lr = 0x8223AFD8;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r3,-29196(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29196, ctx.r3.u32);
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lfs f24,-9096(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	ctx.f24.f64 = double(temp.f32);
	// addi r8,r6,-27776
	ctx.r8.s64 = ctx.r6.s64 + -27776;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r3,r5,-27800
	ctx.r3.s64 = ctx.r5.s64 + -27800;
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223B00C;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-27864
	ctx.r8.s64 = ctx.r10.s64 + -27864;
	// stw r3,-29504(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29504, ctx.r3.u32);
	// addi r3,r9,-27888
	ctx.r3.s64 = ctx.r9.s64 + -27888;
	// li r7,130
	ctx.r7.s64 = 130;
	// lfs f1,8872(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8872);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B03C;
	sub_822E41D0(ctx, base);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,25116(r7)
	PPC_STORE_U32(ctx.r7.u32 + 25116, ctx.r3.u32);
	// addi r8,r8,-27992
	ctx.r8.s64 = ctx.r8.s64 + -27992;
	// lfs f29,-9052(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9052);
	ctx.f29.f64 = double(temp.f32);
	// li r7,130
	ctx.r7.s64 = 130;
	// addi r3,r5,-27916
	ctx.r3.s64 = ctx.r5.s64 + -27916;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B070;
	sub_822E41D0(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-28064
	ctx.r8.s64 = ctx.r11.s64 + -28064;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// li r7,130
	ctx.r7.s64 = 130;
	// stw r3,-29904(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29904, ctx.r3.u32);
	// addi r3,r10,-28088
	ctx.r3.s64 = ctx.r10.s64 + -28088;
	// bl 0x822e41d0
	ctx.lr = 0x8223B09C;
	sub_822E41D0(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-28160
	ctx.r8.s64 = ctx.r6.s64 + -28160;
	// stw r3,-29156(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29156, ctx.r3.u32);
	// addi r3,r5,-28188
	ctx.r3.s64 = ctx.r5.s64 + -28188;
	// lfs f23,10308(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 10308);
	ctx.f23.f64 = double(temp.f32);
	// li r7,130
	ctx.r7.s64 = 130;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B0D0;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-28256
	ctx.r8.s64 = ctx.r11.s64 + -28256;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// li r7,130
	ctx.r7.s64 = 130;
	// stw r3,-29316(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29316, ctx.r3.u32);
	// addi r3,r10,-28284
	ctx.r3.s64 = ctx.r10.s64 + -28284;
	// bl 0x822e41d0
	ctx.lr = 0x8223B0FC;
	sub_822E41D0(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// addi r8,r8,-28376
	ctx.r8.s64 = ctx.r8.s64 + -28376;
	// stw r3,25184(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25184, ctx.r3.u32);
	// addi r3,r7,-28308
	ctx.r3.s64 = ctx.r7.s64 + -28308;
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223B128;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// stw r3,-29788(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29788, ctx.r3.u32);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// addi r8,r5,-28448
	ctx.r8.s64 = ctx.r5.s64 + -28448;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r3,r4,-28476
	ctx.r3.s64 = ctx.r4.s64 + -28476;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// li r7,130
	ctx.r7.s64 = 130;
	// bl 0x822e41d0
	ctx.lr = 0x8223B154;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-28516
	ctx.r8.s64 = ctx.r10.s64 + -28516;
	// li r7,130
	ctx.r7.s64 = 130;
	// stw r3,-29796(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29796, ctx.r3.u32);
	// addi r3,r9,-28536
	ctx.r3.s64 = ctx.r9.s64 + -28536;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,500
	ctx.r4.s64 = 500;
	// bl 0x822e4188
	ctx.lr = 0x8223B180;
	sub_822E4188(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,-28604
	ctx.r6.s64 = ctx.r7.s64 + -28604;
	// stw r3,-29560(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29560, ctx.r3.u32);
	// addi r3,r5,-28552
	ctx.r3.s64 = ctx.r5.s64 + -28552;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223B1A4;
	sub_822E4140(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-28620
	ctx.r6.s64 = ctx.r11.s64 + -28620;
	// li r5,130
	ctx.r5.s64 = 130;
	// stw r3,-29932(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29932, ctx.r3.u32);
	// addi r3,r10,-28636
	ctx.r3.s64 = ctx.r10.s64 + -28636;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223B1C8;
	sub_822E4140(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// addi r8,r8,-28688
	ctx.r8.s64 = ctx.r8.s64 + -28688;
	// stw r3,-29996(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29996, ctx.r3.u32);
	// addi r3,r7,-28656
	ctx.r3.s64 = ctx.r7.s64 + -28656;
	// li r7,2
	ctx.r7.s64 = 2;
	// bl 0x822e41d0
	ctx.lr = 0x8223B1F4;
	sub_822E41D0(ctx, base);
	// lis r5,-32048
	ctx.r5.s64 = -2100297728;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-28732
	ctx.r6.s64 = ctx.r4.s64 + -28732;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,25104(r5)
	PPC_STORE_U32(ctx.r5.u32 + 25104, ctx.r3.u32);
	// addi r3,r11,-28752
	ctx.r3.s64 = ctx.r11.s64 + -28752;
	// li r5,130
	ctx.r5.s64 = 130;
	// bl 0x822e4140
	ctx.lr = 0x8223B218;
	sub_822E4140(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,25012(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25012, ctx.r3.u32);
	// addi r3,r7,-28772
	ctx.r3.s64 = ctx.r7.s64 + -28772;
	// lfs f29,-23488(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -23488);
	ctx.f29.f64 = double(temp.f32);
	// addi r8,r8,-28856
	ctx.r8.s64 = ctx.r8.s64 + -28856;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B24C;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r8,r5,-28952
	ctx.r8.s64 = ctx.r5.s64 + -28952;
	// stw r3,-29924(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29924, ctx.r3.u32);
	// addi r3,r4,-28972
	ctx.r3.s64 = ctx.r4.s64 + -28972;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223B278;
	sub_822E41D0(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r10,-29012
	ctx.r6.s64 = ctx.r10.s64 + -29012;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-29396(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29396, ctx.r3.u32);
	// addi r3,r9,-29024
	ctx.r3.s64 = ctx.r9.s64 + -29024;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223B29C;
	sub_822E4140(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-29092
	ctx.r6.s64 = ctx.r7.s64 + -29092;
	// stw r3,-29132(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29132, ctx.r3.u32);
	// addi r3,r5,-29044
	ctx.r3.s64 = ctx.r5.s64 + -29044;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223B2C0;
	sub_822E4140(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r8,r11,-29160
	ctx.r8.s64 = ctx.r11.s64 + -29160;
	// stw r3,-29552(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29552, ctx.r3.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// addi r3,r10,-29176
	ctx.r3.s64 = ctx.r10.s64 + -29176;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223B2EC;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r8,r8,-29272
	ctx.r8.s64 = ctx.r8.s64 + -29272;
	// stw r3,-29960(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29960, ctx.r3.u32);
	// addi r3,r7,-29196
	ctx.r3.s64 = ctx.r7.s64 + -29196;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,250
	ctx.r4.s64 = 250;
	// bl 0x822e4188
	ctx.lr = 0x8223B318;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,-29336
	ctx.r8.s64 = ctx.r5.s64 + -29336;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30176(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30176, ctx.r3.u32);
	// addi r3,r4,-29380
	ctx.r3.s64 = ctx.r4.s64 + -29380;
	// bl 0x822e41d0
	ctx.lr = 0x8223B344;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-29436
	ctx.r8.s64 = ctx.r10.s64 + -29436;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// stw r3,-30004(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30004, ctx.r3.u32);
	// addi r3,r9,-29468
	ctx.r3.s64 = ctx.r9.s64 + -29468;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// bl 0x822e4188
	ctx.lr = 0x8223B370;
	sub_822E4188(ctx, base);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r7,-29576
	ctx.r6.s64 = ctx.r7.s64 + -29576;
	// stw r3,-29840(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29840, ctx.r3.u32);
	// addi r3,r5,-29500
	ctx.r3.s64 = ctx.r5.s64 + -29500;
	// li r5,130
	ctx.r5.s64 = 130;
	// bl 0x822e4140
	ctx.lr = 0x8223B394;
	sub_822E4140(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-29656
	ctx.r6.s64 = ctx.r11.s64 + -29656;
	// li r5,130
	ctx.r5.s64 = 130;
	// stw r3,-29284(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29284, ctx.r3.u32);
	// addi r3,r10,-29700
	ctx.r3.s64 = ctx.r10.s64 + -29700;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223B3B8;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f3,f21
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f21.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r9,-29744
	ctx.r8.s64 = ctx.r9.s64 + -29744;
	// stw r3,-29188(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29188, ctx.r3.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// addi r3,r5,-29768
	ctx.r3.s64 = ctx.r5.s64 + -29768;
	// lfs f2,19120(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 19120);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B3E8;
	sub_822E41D0(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r6,r11,-29784
	ctx.r6.s64 = ctx.r11.s64 + -29784;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// stw r3,25212(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25212, ctx.r3.u32);
	// addi r3,r10,28520
	ctx.r3.s64 = ctx.r10.s64 + 28520;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223B40C;
	sub_822E4140(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r7,-29808
	ctx.r3.s64 = ctx.r7.s64 + -29808;
	// addi r8,r8,-29868
	ctx.r8.s64 = ctx.r8.s64 + -29868;
	// lfs f29,-9204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9204);
	ctx.f29.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B438;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-29928
	ctx.r8.s64 = ctx.r4.s64 + -29928;
	// stw r3,-29828(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29828, ctx.r3.u32);
	// addi r3,r11,-29960
	ctx.r3.s64 = ctx.r11.s64 + -29960;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,30020(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 30020);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B468;
	sub_822E41D0(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,-29388(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29388, ctx.r3.u32);
	// addi r3,r7,-29984
	ctx.r3.s64 = ctx.r7.s64 + -29984;
	// addi r8,r8,-30064
	ctx.r8.s64 = ctx.r8.s64 + -30064;
	// lfs f1,10992(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 10992);
	ctx.f1.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B498;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-30144
	ctx.r8.s64 = ctx.r4.s64 + -30144;
	// stw r3,-29980(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29980, ctx.r3.u32);
	// addi r3,r11,-30180
	ctx.r3.s64 = ctx.r11.s64 + -30180;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,4572(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4572);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B4C8;
	sub_822E41D0(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// stw r3,-29088(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29088, ctx.r3.u32);
	// addi r3,r7,-30204
	ctx.r3.s64 = ctx.r7.s64 + -30204;
	// addi r8,r9,-30248
	ctx.r8.s64 = ctx.r9.s64 + -30248;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,2952(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2952);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B4F8;
	sub_822E41D0(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-30300
	ctx.r8.s64 = ctx.r11.s64 + -30300;
	// stw r3,-29988(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29988, ctx.r3.u32);
	// addi r3,r10,-30328
	ctx.r3.s64 = ctx.r10.s64 + -30328;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,-9140(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9140);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B528;
	sub_822E41D0(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-30368
	ctx.r8.s64 = ctx.r6.s64 + -30368;
	// stw r3,-29432(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29432, ctx.r3.u32);
	// addi r3,r5,-30392
	ctx.r3.s64 = ctx.r5.s64 + -30392;
	// lfs f27,23304(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 23304);
	ctx.f27.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B55C;
	sub_822E41D0(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// addi r8,r11,-30432
	ctx.r8.s64 = ctx.r11.s64 + -30432;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30140(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30140, ctx.r3.u32);
	// addi r3,r10,-30456
	ctx.r3.s64 = ctx.r10.s64 + -30456;
	// bl 0x822e41d0
	ctx.lr = 0x8223B588;
	sub_822E41D0(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r8,r8,-30688
	ctx.r8.s64 = ctx.r8.s64 + -30688;
	// stw r3,-29880(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29880, ctx.r3.u32);
	// addi r3,r7,-30484
	ctx.r3.s64 = ctx.r7.s64 + -30484;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B5B4;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r8,r5,-30776
	ctx.r8.s64 = ctx.r5.s64 + -30776;
	// fmr f1,f22
	ctx.f1.f64 = ctx.f22.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29424(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29424, ctx.r3.u32);
	// addi r3,r4,-30816
	ctx.r3.s64 = ctx.r4.s64 + -30816;
	// bl 0x822e41d0
	ctx.lr = 0x8223B5E0;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// stw r3,-30008(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30008, ctx.r3.u32);
	// addi r3,r7,-30848
	ctx.r3.s64 = ctx.r7.s64 + -30848;
	// lfs f27,12564(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12564);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r9,-30952
	ctx.r8.s64 = ctx.r9.s64 + -30952;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B614;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r8,r5,-31056
	ctx.r8.s64 = ctx.r5.s64 + -31056;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29288(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29288, ctx.r3.u32);
	// addi r3,r4,-31088
	ctx.r3.s64 = ctx.r4.s64 + -31088;
	// bl 0x822e41d0
	ctx.lr = 0x8223B640;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r10,-31136
	ctx.r6.s64 = ctx.r10.s64 + -31136;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-30016(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30016, ctx.r3.u32);
	// addi r3,r9,-31164
	ctx.r3.s64 = ctx.r9.s64 + -31164;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223B664;
	sub_822E4140(ctx, base);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// lis r6,-32161
	ctx.r6.s64 = -2107703296;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r4,r6,-28952
	ctx.r4.s64 = ctx.r6.s64 + -28952;
	// stw r3,-29872(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29872, ctx.r3.u32);
	// addi r3,r5,-31200
	ctx.r3.s64 = ctx.r5.s64 + -31200;
	// addi r7,r7,-31244
	ctx.r7.s64 = ctx.r7.s64 + -31244;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8223B690;
	sub_822E4348(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-31320
	ctx.r6.s64 = ctx.r11.s64 + -31320;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-29956(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29956, ctx.r3.u32);
	// addi r3,r10,-31348
	ctx.r3.s64 = ctx.r10.s64 + -31348;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223B6B4;
	sub_822E4140(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// addi r8,r8,-31544
	ctx.r8.s64 = ctx.r8.s64 + -31544;
	// stw r3,-29160(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29160, ctx.r3.u32);
	// addi r3,r7,-31380
	ctx.r3.s64 = ctx.r7.s64 + -31380;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B6E0;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r5,-31680
	ctx.r8.s64 = ctx.r5.s64 + -31680;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29124(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29124, ctx.r3.u32);
	// addi r3,r4,-31716
	ctx.r3.s64 = ctx.r4.s64 + -31716;
	// bl 0x822e41d0
	ctx.lr = 0x8223B70C;
	sub_822E41D0(ctx, base);
	// lis r11,-32047
	ctx.r11.s64 = -2100232192;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r6,r10,-31772
	ctx.r6.s64 = ctx.r10.s64 + -31772;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-25656(r11)
	PPC_STORE_U32(ctx.r11.u32 + -25656, ctx.r3.u32);
	// addi r3,r9,-31800
	ctx.r3.s64 = ctx.r9.s64 + -31800;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223B730;
	sub_822E4140(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// stw r3,-29444(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29444, ctx.r3.u32);
	// addi r8,r6,-31920
	ctx.r8.s64 = ctx.r6.s64 + -31920;
	// lfs f1,-8748(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8748);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r5,-31952
	ctx.r3.s64 = ctx.r5.s64 + -31952;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B760;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-32008
	ctx.r8.s64 = ctx.r10.s64 + -32008;
	// stw r3,-29136(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29136, ctx.r3.u32);
	// addi r3,r9,-32032
	ctx.r3.s64 = ctx.r9.s64 + -32032;
	// lfs f1,25224(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 25224);
	ctx.f1.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B790;
	sub_822E41D0(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// addi r8,r6,-32076
	ctx.r8.s64 = ctx.r6.s64 + -32076;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// stw r3,-29556(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29556, ctx.r3.u32);
	// addi r3,r5,-32112
	ctx.r3.s64 = ctx.r5.s64 + -32112;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B7BC;
	sub_822E41D0(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-32156
	ctx.r8.s64 = ctx.r11.s64 + -32156;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30080(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30080, ctx.r3.u32);
	// addi r3,r10,-32192
	ctx.r3.s64 = ctx.r10.s64 + -32192;
	// bl 0x822e41d0
	ctx.lr = 0x8223B7E8;
	sub_822E41D0(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r8,r8,-32276
	ctx.r8.s64 = ctx.r8.s64 + -32276;
	// stw r3,-29344(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29344, ctx.r3.u32);
	// addi r3,r7,-32224
	ctx.r3.s64 = ctx.r7.s64 + -32224;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B814;
	sub_822E41D0(ctx, base);
	// lis r6,-32048
	ctx.r6.s64 = -2100297728;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// addi r8,r5,-32376
	ctx.r8.s64 = ctx.r5.s64 + -32376;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,25008(r6)
	PPC_STORE_U32(ctx.r6.u32 + 25008, ctx.r3.u32);
	// addi r3,r4,-32412
	ctx.r3.s64 = ctx.r4.s64 + -32412;
	// bl 0x822e41d0
	ctx.lr = 0x8223B840;
	sub_822E41D0(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r11,-32472
	ctx.r8.s64 = ctx.r11.s64 + -32472;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-13268(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13268, ctx.r3.u32);
	// addi r3,r9,-32504
	ctx.r3.s64 = ctx.r9.s64 + -32504;
	// bl 0x822e41d0
	ctx.lr = 0x8223B86C;
	sub_822E41D0(ctx, base);
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r6,-32608
	ctx.r8.s64 = ctx.r6.s64 + -32608;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,-13228(r7)
	PPC_STORE_U32(ctx.r7.u32 + -13228, ctx.r3.u32);
	// addi r3,r5,-32656
	ctx.r3.s64 = ctx.r5.s64 + -32656;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B898;
	sub_822E41D0(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-32704
	ctx.r8.s64 = ctx.r10.s64 + -32704;
	// stw r3,25220(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25220, ctx.r3.u32);
	// addi r3,r9,-32736
	ctx.r3.s64 = ctx.r9.s64 + -32736;
	// lfs f29,6900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6900);
	ctx.f29.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B8CC;
	sub_822E41D0(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r6,r7,32632
	ctx.r6.s64 = ctx.r7.s64 + 32632;
	// stw r3,-29572(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29572, ctx.r3.u32);
	// addi r3,r5,32760
	ctx.r3.s64 = ctx.r5.s64 + 32760;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223B8F0;
	sub_822E4140(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r10,32552
	ctx.r8.s64 = ctx.r10.s64 + 32552;
	// stw r3,25172(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25172, ctx.r3.u32);
	// addi r3,r9,32520
	ctx.r3.s64 = ctx.r9.s64 + 32520;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,5184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5184);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223B920;
	sub_822E41D0(ctx, base);
	// lis r8,-32048
	ctx.r8.s64 = -2100297728;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r31,r7,-24736
	ctx.r31.s64 = ctx.r7.s64 + -24736;
	// stw r3,25140(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25140, ctx.r3.u32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lfs f29,-9176(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9176);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r4,-24776
	ctx.r3.s64 = ctx.r4.s64 + -24776;
	// lfs f28,-24088(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24088);
	ctx.f28.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223B960;
	sub_822E41D0(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r10,-24812
	ctx.r3.s64 = ctx.r10.s64 + -24812;
	// stw r11,25020(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25020, ctx.r11.u32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8223B98C;
	sub_822E41D0(ctx, base);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// stw r3,-30172(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30172, ctx.r3.u32);
	// addi r8,r6,32248
	ctx.r8.s64 = ctx.r6.s64 + 32248;
	// lfs f1,8624(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8624);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r5,32224
	ctx.r3.s64 = ctx.r5.s64 + 32224;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223B9BC;
	sub_822E41D0(ctx, base);
	// lis r4,-32074
	ctx.r4.s64 = -2102001664;
	// stw r3,-13304(r4)
	PPC_STORE_U32(ctx.r4.u32 + -13304, ctx.r3.u32);
	// bl 0x82241430
	ctx.lr = 0x8223B9C8;
	sub_82241430(ctx, base);
	// bl 0x821dc618
	ctx.lr = 0x8223B9CC;
	sub_821DC618(ctx, base);
	// bl 0x821490b8
	ctx.lr = 0x8223B9D0;
	sub_821490B8(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-16
	ctx.r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8ad8
	ctx.lr = 0x8223B9DC;
	__restfpr_21(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223B9EC"))) PPC_WEAK_FUNC(sub_8223B9EC);
PPC_FUNC_IMPL(__imp__sub_8223B9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223B9F0"))) PPC_WEAK_FUNC(sub_8223B9F0);
PPC_FUNC_IMPL(__imp__sub_8223B9F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223B9F8;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8a94
	ctx.lr = 0x8223BA00;
	__savefpr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-13480
	ctx.r6.s64 = ctx.r11.s64 + -13480;
	// addi r3,r10,-7684
	ctx.r3.s64 = ctx.r10.s64 + -7684;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223BA20;
	sub_822E4140(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r6,r8,-13524
	ctx.r6.s64 = ctx.r8.s64 + -13524;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-30068(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30068, ctx.r3.u32);
	// addi r3,r7,-13540
	ctx.r3.s64 = ctx.r7.s64 + -13540;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223BA44;
	sub_822E4140(ctx, base);
	// lis r6,-32048
	ctx.r6.s64 = -2100297728;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-13580
	ctx.r8.s64 = ctx.r5.s64 + -13580;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,25208(r6)
	PPC_STORE_U32(ctx.r6.u32 + 25208, ctx.r3.u32);
	// addi r3,r4,-13596
	ctx.r3.s64 = ctx.r4.s64 + -13596;
	// li r6,6
	ctx.r6.s64 = 6;
	// li r5,-3
	ctx.r5.s64 = -3;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BA70;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r10,-13640
	ctx.r6.s64 = ctx.r10.s64 + -13640;
	// stw r3,-29296(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29296, ctx.r3.u32);
	// addi r4,r9,14192
	ctx.r4.s64 = ctx.r9.s64 + 14192;
	// addi r3,r8,-13660
	ctx.r3.s64 = ctx.r8.s64 + -13660;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4300
	ctx.lr = 0x8223BA98;
	sub_822E4300(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,-13716
	ctx.r6.s64 = ctx.r6.s64 + -13716;
	// stw r3,-29364(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29364, ctx.r3.u32);
	// addi r3,r5,-13676
	ctx.r3.s64 = ctx.r5.s64 + -13676;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223BABC;
	sub_822E4140(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// stw r3,-29080(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29080, ctx.r3.u32);
	// addi r3,r7,-13740
	ctx.r3.s64 = ctx.r7.s64 + -13740;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r8,r9,-13804
	ctx.r8.s64 = ctx.r9.s64 + -13804;
	// lfs f30,3260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3260);
	ctx.f30.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223BAF8;
	sub_822E41D0(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-13840
	ctx.r6.s64 = ctx.r4.s64 + -13840;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-30056(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30056, ctx.r3.u32);
	// addi r3,r11,-13856
	ctx.r3.s64 = ctx.r11.s64 + -13856;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223BB1C;
	sub_822E4140(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r31,r8,-28936
	ctx.r31.s64 = ctx.r8.s64 + -28936;
	// stw r3,-30108(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30108, ctx.r3.u32);
	// addi r3,r6,-13868
	ctx.r3.s64 = ctx.r6.s64 + -13868;
	// addi r7,r9,-13896
	ctx.r7.s64 = ctx.r9.s64 + -13896;
	// addi r4,r31,-60
	ctx.r4.s64 = ctx.r31.s64 + -60;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8223BB4C;
	sub_822E4348(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r7,r4,-13936
	ctx.r7.s64 = ctx.r4.s64 + -13936;
	// addi r4,r31,-32
	ctx.r4.s64 = ctx.r31.s64 + -32;
	// stw r3,-29140(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29140, ctx.r3.u32);
	// addi r3,r11,-13952
	ctx.r3.s64 = ctx.r11.s64 + -13952;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8223BB74;
	sub_822E4348(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32161
	ctx.r8.s64 = -2107703296;
	// addi r7,r9,-14012
	ctx.r7.s64 = ctx.r9.s64 + -14012;
	// stw r3,-29068(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29068, ctx.r3.u32);
	// addi r3,r6,-13972
	ctx.r3.s64 = ctx.r6.s64 + -13972;
	// addi r4,r8,-29944
	ctx.r4.s64 = ctx.r8.s64 + -29944;
	// li r6,128
	ctx.r6.s64 = 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4348
	ctx.lr = 0x8223BBA0;
	sub_822E4348(ctx, base);
	// lis r5,-32074
	ctx.r5.s64 = -2102001664;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-14096
	ctx.r8.s64 = ctx.r11.s64 + -14096;
	// stw r3,-13284(r5)
	PPC_STORE_U32(ctx.r5.u32 + -13284, ctx.r3.u32);
	// addi r3,r10,-14120
	ctx.r3.s64 = ctx.r10.s64 + -14120;
	// lfs f26,11116(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 11116);
	ctx.f26.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223BBD4;
	sub_822E41D0(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// stw r3,-29868(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29868, ctx.r3.u32);
	// addi r8,r5,-14160
	ctx.r8.s64 = ctx.r5.s64 + -14160;
	// lfs f29,-8752(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8752);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r4,-14176
	ctx.r3.s64 = ctx.r4.s64 + -14176;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,25224(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 25224);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223BC0C;
	sub_822E41D0(ctx, base);
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-14204
	ctx.r8.s64 = ctx.r10.s64 + -14204;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-13292(r11)
	PPC_STORE_U32(ctx.r11.u32 + -13292, ctx.r3.u32);
	// addi r3,r9,-14220
	ctx.r3.s64 = ctx.r9.s64 + -14220;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BC38;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// ori r30,r4,65535
	ctx.r30.u64 = ctx.r4.u64 | 65535;
	// stw r3,-29292(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29292, ctx.r3.u32);
	// addi r8,r6,-14256
	ctx.r8.s64 = ctx.r6.s64 + -14256;
	// addi r3,r5,-14276
	ctx.r3.s64 = ctx.r5.s64 + -14276;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x822e4188
	ctx.lr = 0x8223BC6C;
	sub_822E4188(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-14308
	ctx.r8.s64 = ctx.r10.s64 + -14308;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-29876(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29876, ctx.r3.u32);
	// addi r3,r9,-14324
	ctx.r3.s64 = ctx.r9.s64 + -14324;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6000
	ctx.r4.s64 = 6000;
	// bl 0x822e4188
	ctx.lr = 0x8223BC98;
	sub_822E4188(ctx, base);
	// lis r7,-32052
	ctx.r7.s64 = -2100559872;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-14360
	ctx.r8.s64 = ctx.r6.s64 + -14360;
	// li r6,10
	ctx.r6.s64 = 10;
	// stw r3,31372(r7)
	PPC_STORE_U32(ctx.r7.u32 + 31372, ctx.r3.u32);
	// addi r3,r5,-14376
	ctx.r3.s64 = ctx.r5.s64 + -14376;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BCC4;
	sub_822E4188(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-14416
	ctx.r8.s64 = ctx.r11.s64 + -14416;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30000(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30000, ctx.r3.u32);
	// addi r3,r10,-14436
	ctx.r3.s64 = ctx.r10.s64 + -14436;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BCF0;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r8,r8,-14560
	ctx.r8.s64 = ctx.r8.s64 + -14560;
	// stw r3,-29056(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29056, ctx.r3.u32);
	// addi r3,r7,-14456
	ctx.r3.s64 = ctx.r7.s64 + -14456;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BD1C;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-14596
	ctx.r8.s64 = ctx.r5.s64 + -14596;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29900(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29900, ctx.r3.u32);
	// addi r3,r4,-14620
	ctx.r3.s64 = ctx.r4.s64 + -14620;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BD48;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r29,r10,-14684
	ctx.r29.s64 = ctx.r10.s64 + -14684;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29268(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29268, ctx.r3.u32);
	// addi r3,r9,-14704
	ctx.r3.s64 = ctx.r9.s64 + -14704;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BD78;
	sub_822E4188(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29548(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29548, ctx.r3.u32);
	// addi r8,r7,-14776
	ctx.r8.s64 = ctx.r7.s64 + -14776;
	// addi r3,r6,-14796
	ctx.r3.s64 = ctx.r6.s64 + -14796;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223BDA4;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-14848
	ctx.r8.s64 = ctx.r4.s64 + -14848;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29508(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29508, ctx.r3.u32);
	// addi r3,r11,-14868
	ctx.r3.s64 = ctx.r11.s64 + -14868;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BDD0;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r8,r9,-14920
	ctx.r8.s64 = ctx.r9.s64 + -14920;
	// stw r3,-29304(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29304, ctx.r3.u32);
	// addi r3,r7,-14888
	ctx.r3.s64 = ctx.r7.s64 + -14888;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BDFC;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-14952
	ctx.r8.s64 = ctx.r5.s64 + -14952;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30124(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30124, ctx.r3.u32);
	// addi r3,r4,-14972
	ctx.r3.s64 = ctx.r4.s64 + -14972;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BE28;
	sub_822E4188(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-14988
	ctx.r3.s64 = ctx.r9.s64 + -14988;
	// stw r11,-13244(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13244, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BE54;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-15024
	ctx.r8.s64 = ctx.r6.s64 + -15024;
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r3,-29812(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29812, ctx.r3.u32);
	// addi r3,r5,-15044
	ctx.r3.s64 = ctx.r5.s64 + -15044;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BE80;
	sub_822E4188(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-15080
	ctx.r8.s64 = ctx.r11.s64 + -15080;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,25152(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25152, ctx.r3.u32);
	// addi r3,r10,-15100
	ctx.r3.s64 = ctx.r10.s64 + -15100;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BEAC;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r8,r8,-15156
	ctx.r8.s64 = ctx.r8.s64 + -15156;
	// stw r3,-30188(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30188, ctx.r3.u32);
	// addi r3,r7,-15120
	ctx.r3.s64 = ctx.r7.s64 + -15120;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BED8;
	sub_822E4188(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-15192
	ctx.r8.s64 = ctx.r5.s64 + -15192;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29280(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29280, ctx.r3.u32);
	// addi r3,r4,-15208
	ctx.r3.s64 = ctx.r4.s64 + -15208;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BF04;
	sub_822E4188(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-15260
	ctx.r8.s64 = ctx.r10.s64 + -15260;
	// stw r3,-29592(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29592, ctx.r3.u32);
	// addi r3,r9,-15276
	ctx.r3.s64 = ctx.r9.s64 + -15276;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BF30;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-15352
	ctx.r8.s64 = ctx.r6.s64 + -15352;
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r3,-29368(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29368, ctx.r3.u32);
	// addi r3,r5,-15376
	ctx.r3.s64 = ctx.r5.s64 + -15376;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BF5C;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-15456
	ctx.r8.s64 = ctx.r11.s64 + -15456;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29356(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29356, ctx.r3.u32);
	// addi r3,r10,-15484
	ctx.r3.s64 = ctx.r10.s64 + -15484;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223BF88;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r8,r8,-15532
	ctx.r8.s64 = ctx.r8.s64 + -15532;
	// stw r3,-29488(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29488, ctx.r3.u32);
	// addi r3,r7,-15500
	ctx.r3.s64 = ctx.r7.s64 + -15500;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223BFB4;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-15556
	ctx.r8.s64 = ctx.r5.s64 + -15556;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30160(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30160, ctx.r3.u32);
	// addi r3,r4,-15576
	ctx.r3.s64 = ctx.r4.s64 + -15576;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223BFE0;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r29,r10,-15620
	ctx.r29.s64 = ctx.r10.s64 + -15620;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29208(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29208, ctx.r3.u32);
	// addi r3,r9,-15632
	ctx.r3.s64 = ctx.r9.s64 + -15632;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C010;
	sub_822E4188(ctx, base);
	// lis r7,-32074
	ctx.r7.s64 = -2102001664;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-15648
	ctx.r3.s64 = ctx.r6.s64 + -15648;
	// stw r11,-13276(r7)
	PPC_STORE_U32(ctx.r7.u32 + -13276, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C03C;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-15720
	ctx.r8.s64 = ctx.r4.s64 + -15720;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29076(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29076, ctx.r3.u32);
	// addi r3,r11,-15740
	ctx.r3.s64 = ctx.r11.s64 + -15740;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C068;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r8,r9,-15804
	ctx.r8.s64 = ctx.r9.s64 + -15804;
	// stw r3,-30092(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30092, ctx.r3.u32);
	// addi r3,r7,-15760
	ctx.r3.s64 = ctx.r7.s64 + -15760;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C094;
	sub_822E4188(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-15864
	ctx.r8.s64 = ctx.r5.s64 + -15864;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29192(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29192, ctx.r3.u32);
	// addi r3,r4,-15880
	ctx.r3.s64 = ctx.r4.s64 + -15880;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C0C0;
	sub_822E4188(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,-30144(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30144, ctx.r3.u32);
	// addi r3,r7,-15896
	ctx.r3.s64 = ctx.r7.s64 + -15896;
	// lfs f2,9700(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9700);
	ctx.f2.f64 = double(temp.f32);
	// addi r8,r8,-15924
	ctx.r8.s64 = ctx.r8.s64 + -15924;
	// lfs f25,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f25.f64 = double(temp.f32);
	// li r7,16384
	ctx.r7.s64 = 16384;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C0F8;
	sub_822E41D0(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-15964
	ctx.r8.s64 = ctx.r5.s64 + -15964;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// stw r3,-30052(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30052, ctx.r3.u32);
	// addi r3,r4,-15984
	ctx.r3.s64 = ctx.r4.s64 + -15984;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223C124;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r29,r10,-16008
	ctx.r29.s64 = ctx.r10.s64 + -16008;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29416(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29416, ctx.r3.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// addi r3,r9,-16028
	ctx.r3.s64 = ctx.r9.s64 + -16028;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C154;
	sub_822E4188(ctx, base);
	// lis r7,-32052
	ctx.r7.s64 = -2100559872;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-16056
	ctx.r8.s64 = ctx.r6.s64 + -16056;
	// li r6,7
	ctx.r6.s64 = 7;
	// stw r3,31352(r7)
	PPC_STORE_U32(ctx.r7.u32 + 31352, ctx.r3.u32);
	// addi r3,r5,-16072
	ctx.r3.s64 = ctx.r5.s64 + -16072;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C180;
	sub_822E4188(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-16100
	ctx.r8.s64 = ctx.r11.s64 + -16100;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29968(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29968, ctx.r3.u32);
	// addi r3,r10,-16116
	ctx.r3.s64 = ctx.r10.s64 + -16116;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C1AC;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r7,-16132
	ctx.r3.s64 = ctx.r7.s64 + -16132;
	// stw r11,-30152(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30152, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C1D8;
	sub_822E4188(ctx, base);
	// lis r6,-32074
	ctx.r6.s64 = -2102001664;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-16152
	ctx.r8.s64 = ctx.r5.s64 + -16152;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-13264(r6)
	PPC_STORE_U32(ctx.r6.u32 + -13264, ctx.r3.u32);
	// addi r3,r4,-16172
	ctx.r3.s64 = ctx.r4.s64 + -16172;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C204;
	sub_822E4188(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-16192
	ctx.r8.s64 = ctx.r10.s64 + -16192;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,25156(r11)
	PPC_STORE_U32(ctx.r11.u32 + 25156, ctx.r3.u32);
	// addi r3,r9,-16208
	ctx.r3.s64 = ctx.r9.s64 + -16208;
	// li r6,8
	ctx.r6.s64 = 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C230;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-16232
	ctx.r8.s64 = ctx.r6.s64 + -16232;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r3,-29332(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29332, ctx.r3.u32);
	// addi r3,r5,-16248
	ctx.r3.s64 = ctx.r5.s64 + -16248;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C25C;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-16276
	ctx.r8.s64 = ctx.r11.s64 + -16276;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29320(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29320, ctx.r3.u32);
	// addi r3,r10,-16296
	ctx.r3.s64 = ctx.r10.s64 + -16296;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C288;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r7,128
	ctx.r7.s64 = 128;
	// addi r8,r8,-16348
	ctx.r8.s64 = ctx.r8.s64 + -16348;
	// stw r3,-30064(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30064, ctx.r3.u32);
	// addi r3,r4,-16320
	ctx.r3.s64 = ctx.r4.s64 + -16320;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C2B4;
	sub_822E4188(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-16384
	ctx.r8.s64 = ctx.r10.s64 + -16384;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29964(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29964, ctx.r3.u32);
	// addi r3,r9,-16408
	ctx.r3.s64 = ctx.r9.s64 + -16408;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C2E0;
	sub_822E4188(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r29,r7,-16452
	ctx.r29.s64 = ctx.r7.s64 + -16452;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29400(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29400, ctx.r3.u32);
	// addi r3,r6,-16468
	ctx.r3.s64 = ctx.r6.s64 + -16468;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C310;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r4,-16484
	ctx.r3.s64 = ctx.r4.s64 + -16484;
	// stw r11,-30168(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30168, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223C33C;
	sub_822E4188(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r8,r10,-16500
	ctx.r8.s64 = ctx.r10.s64 + -16500;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29972(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29972, ctx.r3.u32);
	// addi r3,r9,-16516
	ctx.r3.s64 = ctx.r9.s64 + -16516;
	// bl 0x822e41d0
	ctx.lr = 0x8223C368;
	sub_822E41D0(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// stw r3,-29312(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29312, ctx.r3.u32);
	// addi r8,r6,-16592
	ctx.r8.s64 = ctx.r6.s64 + -16592;
	// lfs f27,11060(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11060);
	ctx.f27.f64 = double(temp.f32);
	// addi r3,r5,-16612
	ctx.r3.s64 = ctx.r5.s64 + -16612;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C39C;
	sub_822E41D0(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-16696
	ctx.r8.s64 = ctx.r10.s64 + -16696;
	// stw r3,25124(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25124, ctx.r3.u32);
	// addi r3,r9,-16720
	ctx.r3.s64 = ctx.r9.s64 + -16720;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,-8748(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8748);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223C3CC;
	sub_822E41D0(ctx, base);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// stw r3,-30164(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30164, ctx.r3.u32);
	// addi r8,r6,-16756
	ctx.r8.s64 = ctx.r6.s64 + -16756;
	// lfs f28,4824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4824);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r5,-16780
	ctx.r3.s64 = ctx.r5.s64 + -16780;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C400;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r11,-16816
	ctx.r8.s64 = ctx.r11.s64 + -16816;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29564(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29564, ctx.r3.u32);
	// addi r3,r10,-16836
	ctx.r3.s64 = ctx.r10.s64 + -16836;
	// bl 0x822e41d0
	ctx.lr = 0x8223C42C;
	sub_822E41D0(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r8,-16896
	ctx.r8.s64 = ctx.r8.s64 + -16896;
	// stw r3,25216(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25216, ctx.r3.u32);
	// addi r3,r7,-16860
	ctx.r3.s64 = ctx.r7.s64 + -16860;
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223C458;
	sub_822E41D0(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-16960
	ctx.r6.s64 = ctx.r4.s64 + -16960;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-30012(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30012, ctx.r3.u32);
	// addi r3,r11,-16980
	ctx.r3.s64 = ctx.r11.s64 + -16980;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223C47C;
	sub_822E4140(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-17012
	ctx.r6.s64 = ctx.r9.s64 + -17012;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-30116(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30116, ctx.r3.u32);
	// addi r3,r8,-17040
	ctx.r3.s64 = ctx.r8.s64 + -17040;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223C4A0;
	sub_822E4140(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-17128
	ctx.r8.s64 = ctx.r6.s64 + -17128;
	// li r6,100
	ctx.r6.s64 = 100;
	// stw r3,-30096(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30096, ctx.r3.u32);
	// addi r3,r5,-17152
	ctx.r3.s64 = ctx.r5.s64 + -17152;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223C4CC;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-17224
	ctx.r8.s64 = ctx.r11.s64 + -17224;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// stw r3,-29112(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29112, ctx.r3.u32);
	// addi r3,r10,-17248
	ctx.r3.s64 = ctx.r10.s64 + -17248;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223C4F8;
	sub_822E4188(ctx, base);
	// lis r9,-32052
	ctx.r9.s64 = -2100559872;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,1000
	ctx.r6.s64 = 1000;
	// addi r8,r8,-17328
	ctx.r8.s64 = ctx.r8.s64 + -17328;
	// stw r3,31368(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31368, ctx.r3.u32);
	// addi r3,r7,-17272
	ctx.r3.s64 = ctx.r7.s64 + -17272;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x822e4188
	ctx.lr = 0x8223C524;
	sub_822E4188(ctx, base);
	// lis r6,-32074
	ctx.r6.s64 = -2102001664;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r3,-13256(r6)
	PPC_STORE_U32(ctx.r6.u32 + -13256, ctx.r3.u32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lfs f29,-9124(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9124);
	ctx.f29.f64 = double(temp.f32);
	// addi r8,r10,-17432
	ctx.r8.s64 = ctx.r10.s64 + -17432;
	// lfs f24,-9168(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9168);
	ctx.f24.f64 = double(temp.f32);
	// addi r3,r9,-17460
	ctx.r3.s64 = ctx.r9.s64 + -17460;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f1,19992(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19992);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f24
	ctx.f2.f64 = ctx.f24.f64;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C564;
	sub_822E41D0(ctx, base);
	// lis r8,-32074
	ctx.r8.s64 = -2102001664;
	// stw r3,-13232(r8)
	PPC_STORE_U32(ctx.r8.u32 + -13232, ctx.r3.u32);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f24
	ctx.f2.f64 = ctx.f24.f64;
	// addi r8,r6,-17504
	ctx.r8.s64 = ctx.r6.s64 + -17504;
	// addi r3,r5,-17528
	ctx.r3.s64 = ctx.r5.s64 + -17528;
	// lfs f1,-8760(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8760);
	ctx.f1.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8223C594;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r4,-17564
	ctx.r8.s64 = ctx.r4.s64 + -17564;
	// stw r3,-29976(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29976, ctx.r3.u32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// lfs f24,5808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5808);
	ctx.f24.f64 = double(temp.f32);
	// addi r3,r9,-17584
	ctx.r3.s64 = ctx.r9.s64 + -17584;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C5C8;
	sub_822E41D0(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// addi r8,r6,-17636
	ctx.r8.s64 = ctx.r6.s64 + -17636;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,-29536(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29536, ctx.r3.u32);
	// addi r3,r5,-17660
	ctx.r3.s64 = ctx.r5.s64 + -17660;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8223C5F4;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r8,r11,-17700
	ctx.r8.s64 = ctx.r11.s64 + -17700;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29528(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29528, ctx.r3.u32);
	// addi r3,r10,-17716
	ctx.r3.s64 = ctx.r10.s64 + -17716;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C620;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r8,r8,-17776
	ctx.r8.s64 = ctx.r8.s64 + -17776;
	// stw r3,-29480(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29480, ctx.r3.u32);
	// addi r3,r7,-17732
	ctx.r3.s64 = ctx.r7.s64 + -17732;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C64C;
	sub_822E4188(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-17840
	ctx.r8.s64 = ctx.r4.s64 + -17840;
	// stw r3,-29336(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29336, ctx.r3.u32);
	// addi r3,r11,-17860
	ctx.r3.s64 = ctx.r11.s64 + -17860;
	// li r7,128
	ctx.r7.s64 = 128;
	// lfs f1,2760(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2760);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223C67C;
	sub_822E41D0(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r6,64
	ctx.r6.s64 = 64;
	// addi r8,r9,-17908
	ctx.r8.s64 = ctx.r9.s64 + -17908;
	// stw r3,25196(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25196, ctx.r3.u32);
	// addi r3,r7,-17880
	ctx.r3.s64 = ctx.r7.s64 + -17880;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C6A8;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// stw r3,-29844(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29844, ctx.r3.u32);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-17924
	ctx.r8.s64 = ctx.r5.s64 + -17924;
	// addi r3,r4,-17940
	ctx.r3.s64 = ctx.r4.s64 + -17940;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C6D4;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r29,r10,-17992
	ctx.r29.s64 = ctx.r10.s64 + -17992;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29408(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29408, ctx.r3.u32);
	// addi r3,r9,-18012
	ctx.r3.s64 = ctx.r9.s64 + -18012;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C704;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-18036
	ctx.r3.s64 = ctx.r6.s64 + -18036;
	// stw r11,-29440(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29440, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223C730;
	sub_822E4188(ctx, base);
	// lis r5,-32048
	ctx.r5.s64 = -2100297728;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-18104
	ctx.r8.s64 = ctx.r4.s64 + -18104;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,25144(r5)
	PPC_STORE_U32(ctx.r5.u32 + 25144, ctx.r3.u32);
	// addi r3,r11,-18132
	ctx.r3.s64 = ctx.r11.s64 + -18132;
	// li r6,200
	ctx.r6.s64 = 200;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223C75C;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r6,200
	ctx.r6.s64 = 200;
	// addi r8,r9,-18224
	ctx.r8.s64 = ctx.r9.s64 + -18224;
	// stw r3,-30072(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30072, ctx.r3.u32);
	// addi r3,r7,-18156
	ctx.r3.s64 = ctx.r7.s64 + -18156;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,150
	ctx.r4.s64 = 150;
	// bl 0x822e4188
	ctx.lr = 0x8223C788;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// addi r8,r5,-18272
	ctx.r8.s64 = ctx.r5.s64 + -18272;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29860(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29860, ctx.r3.u32);
	// addi r3,r4,-18296
	ctx.r3.s64 = ctx.r4.s64 + -18296;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C7B4;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-18344
	ctx.r8.s64 = ctx.r10.s64 + -18344;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29052(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29052, ctx.r3.u32);
	// addi r3,r9,-18360
	ctx.r3.s64 = ctx.r9.s64 + -18360;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223C7E0;
	sub_822E4188(ctx, base);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// stw r3,-29992(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29992, ctx.r3.u32);
	// addi r8,r8,-18432
	ctx.r8.s64 = ctx.r8.s64 + -18432;
	// addi r3,r6,-18456
	ctx.r3.s64 = ctx.r6.s64 + -18456;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// li r7,128
	ctx.r7.s64 = 128;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C80C;
	sub_822E41D0(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-18488
	ctx.r8.s64 = ctx.r4.s64 + -18488;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29520(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29520, ctx.r3.u32);
	// addi r3,r11,-18512
	ctx.r3.s64 = ctx.r11.s64 + -18512;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223C838;
	sub_822E4188(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-18556
	ctx.r6.s64 = ctx.r9.s64 + -18556;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,25132(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25132, ctx.r3.u32);
	// addi r3,r8,-18576
	ctx.r3.s64 = ctx.r8.s64 + -18576;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223C85C;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r6,r6,-18636
	ctx.r6.s64 = ctx.r6.s64 + -18636;
	// stw r3,-29500(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29500, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-18592
	ctx.r3.s64 = ctx.r11.s64 + -18592;
	// bl 0x822e4140
	ctx.lr = 0x8223C880;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-18696
	ctx.r6.s64 = ctx.r9.s64 + -18696;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-29532(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29532, ctx.r3.u32);
	// addi r3,r8,-18712
	ctx.r3.s64 = ctx.r8.s64 + -18712;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223C8A4;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,-18780
	ctx.r6.s64 = ctx.r6.s64 + -18780;
	// stw r3,-29272(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29272, ctx.r3.u32);
	// addi r3,r5,-18740
	ctx.r3.s64 = ctx.r5.s64 + -18740;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223C8C8;
	sub_822E4140(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r7,r11,-18804
	ctx.r7.s64 = ctx.r11.s64 + -18804;
	// li r6,128
	ctx.r6.s64 = 128;
	// stw r3,-29064(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29064, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r10,-18824
	ctx.r3.s64 = ctx.r10.s64 + -18824;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4348
	ctx.lr = 0x8223C8F0;
	sub_822E4348(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// addi r8,r8,-18888
	ctx.r8.s64 = ctx.r8.s64 + -18888;
	// stw r3,-29908(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29908, ctx.r3.u32);
	// addi r3,r7,-18844
	ctx.r3.s64 = ctx.r7.s64 + -18844;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223C91C;
	sub_822E4188(ctx, base);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r31,r5,-18916
	ctx.r31.s64 = ctx.r5.s64 + -18916;
	// stw r3,-29436(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29436, ctx.r3.u32);
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// lfs f28,-24408(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -24408);
	ctx.f28.f64 = double(temp.f32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r3,-18940
	ctx.r3.s64 = ctx.r3.s64 + -18940;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223C954;
	sub_822E41D0(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// stw r3,-29380(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29380, ctx.r3.u32);
	// addi r3,r9,-18968
	ctx.r3.s64 = ctx.r9.s64 + -18968;
	// lfs f27,15608(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 15608);
	ctx.f27.f64 = double(temp.f32);
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C984;
	sub_822E41D0(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// stw r3,-30136(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30136, ctx.r3.u32);
	// addi r3,r5,-18992
	ctx.r3.s64 = ctx.r5.s64 + -18992;
	// lfs f23,-24344(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -24344);
	ctx.f23.f64 = double(temp.f32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223C9B4;
	sub_822E41D0(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r3,-19012
	ctx.r3.s64 = ctx.r3.s64 + -19012;
	// stw r11,-29804(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29804, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223C9E0;
	sub_822E41D0(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// addi r3,r9,-19032
	ctx.r3.s64 = ctx.r9.s64 + -19032;
	// stw r11,-29452(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29452, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CA0C;
	sub_822E41D0(ctx, base);
	// lis r7,-32052
	ctx.r7.s64 = -2100559872;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r6,-19056
	ctx.r3.s64 = ctx.r6.s64 + -19056;
	// stw r11,31356(r7)
	PPC_STORE_U32(ctx.r7.u32 + 31356, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CA38;
	sub_822E41D0(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r5,-19080
	ctx.r3.s64 = ctx.r5.s64 + -19080;
	// stw r11,-30148(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30148, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CA64;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// stw r3,-29896(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29896, ctx.r3.u32);
	// lfs f28,-9184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9184);
	ctx.f28.f64 = double(temp.f32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r9,-19104
	ctx.r3.s64 = ctx.r9.s64 + -19104;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CA94;
	sub_822E41D0(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// addi r3,r6,-19124
	ctx.r3.s64 = ctx.r6.s64 + -19124;
	// stw r11,-30088(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30088, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CAC0;
	sub_822E41D0(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r4,-19152
	ctx.r3.s64 = ctx.r4.s64 + -19152;
	// stw r11,-29600(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29600, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CAEC;
	sub_822E41D0(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// stw r3,-29420(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29420, ctx.r3.u32);
	// addi r3,r9,-19172
	ctx.r3.s64 = ctx.r9.s64 + -19172;
	// lfs f1,5392(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5392);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223CB18;
	sub_822E41D0(ctx, base);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// addi r3,r6,-19196
	ctx.r3.s64 = ctx.r6.s64 + -19196;
	// stw r11,25004(r7)
	PPC_STORE_U32(ctx.r7.u32 + 25004, ctx.r11.u32);
	// li r7,4226
	ctx.r7.s64 = 4226;
	// bl 0x822e41d0
	ctx.lr = 0x8223CB44;
	sub_822E41D0(ctx, base);
	// lis r5,-32052
	ctx.r5.s64 = -2100559872;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// li r7,4226
	ctx.r7.s64 = 4226;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// stw r3,31380(r5)
	PPC_STORE_U32(ctx.r5.u32 + 31380, ctx.r3.u32);
	// addi r3,r4,-19220
	ctx.r3.s64 = ctx.r4.s64 + -19220;
	// bl 0x822e41d0
	ctx.lr = 0x8223CB6C;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r8,r10,-19248
	ctx.r8.s64 = ctx.r10.s64 + -19248;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29848(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29848, ctx.r3.u32);
	// addi r3,r9,-19264
	ctx.r3.s64 = ctx.r9.s64 + -19264;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CB98;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-19312
	ctx.r8.s64 = ctx.r6.s64 + -19312;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r3,-29220(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29220, ctx.r3.u32);
	// addi r3,r5,-19332
	ctx.r3.s64 = ctx.r5.s64 + -19332;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CBC4;
	sub_822E4188(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-19384
	ctx.r6.s64 = ctx.r11.s64 + -19384;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,25028(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25028, ctx.r3.u32);
	// addi r3,r10,-19408
	ctx.r3.s64 = ctx.r10.s64 + -19408;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CBE8;
	sub_822E4140(ctx, base);
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r6,-19444
	ctx.r8.s64 = ctx.r6.s64 + -19444;
	// stw r3,-13300(r9)
	PPC_STORE_U32(ctx.r9.u32 + -13300, ctx.r3.u32);
	// addi r3,r5,-19468
	ctx.r3.s64 = ctx.r5.s64 + -19468;
	// lfs f2,29460(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 29460);
	ctx.f2.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223CC18;
	sub_822E41D0(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-19484
	ctx.r6.s64 = ctx.r11.s64 + -19484;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-29524(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29524, ctx.r3.u32);
	// addi r3,r10,-19508
	ctx.r3.s64 = ctx.r10.s64 + -19508;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CC3C;
	sub_822E4140(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// addi r8,r8,-19572
	ctx.r8.s64 = ctx.r8.s64 + -19572;
	// stw r3,-29348(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29348, ctx.r3.u32);
	// addi r3,r7,-19528
	ctx.r3.s64 = ctx.r7.s64 + -19528;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CC68;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-19616
	ctx.r6.s64 = ctx.r4.s64 + -19616;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29852(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29852, ctx.r3.u32);
	// addi r3,r11,-19640
	ctx.r3.s64 = ctx.r11.s64 + -19640;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223CC8C;
	sub_822E4140(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// fmr f1,f24
	ctx.f1.f64 = ctx.f24.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// stw r3,-30184(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30184, ctx.r3.u32);
	// addi r3,r7,-19664
	ctx.r3.s64 = ctx.r7.s64 + -19664;
	// addi r8,r8,-19692
	ctx.r8.s64 = ctx.r8.s64 + -19692;
	// lfs f3,6776(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6776);
	ctx.f3.f64 = double(temp.f32);
	// li r7,128
	ctx.r7.s64 = 128;
	// bl 0x822e41d0
	ctx.lr = 0x8223CCBC;
	sub_822E41D0(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-19748
	ctx.r6.s64 = ctx.r4.s64 + -19748;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29276(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29276, ctx.r3.u32);
	// addi r3,r11,-19772
	ctx.r3.s64 = ctx.r11.s64 + -19772;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223CCE0;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-19820
	ctx.r6.s64 = ctx.r9.s64 + -19820;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,-29236(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29236, ctx.r3.u32);
	// addi r3,r8,-19836
	ctx.r3.s64 = ctx.r8.s64 + -19836;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CD04;
	sub_822E4140(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r6,-19912
	ctx.r6.s64 = ctx.r6.s64 + -19912;
	// stw r3,-29252(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29252, ctx.r3.u32);
	// addi r3,r5,-19860
	ctx.r3.s64 = ctx.r5.s64 + -19860;
	// li r5,129
	ctx.r5.s64 = 129;
	// bl 0x822e4140
	ctx.lr = 0x8223CD28;
	sub_822E4140(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-19952
	ctx.r6.s64 = ctx.r11.s64 + -19952;
	// li r5,129
	ctx.r5.s64 = 129;
	// stw r3,25168(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25168, ctx.r3.u32);
	// addi r3,r10,-19972
	ctx.r3.s64 = ctx.r10.s64 + -19972;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CD4C;
	sub_822E4140(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r6,r8,-20024
	ctx.r6.s64 = ctx.r8.s64 + -20024;
	// li r5,129
	ctx.r5.s64 = 129;
	// stw r3,-29596(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29596, ctx.r3.u32);
	// addi r3,r7,-20048
	ctx.r3.s64 = ctx.r7.s64 + -20048;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CD70;
	sub_822E4140(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-20100
	ctx.r6.s64 = ctx.r4.s64 + -20100;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29108(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29108, ctx.r3.u32);
	// addi r3,r11,-20128
	ctx.r3.s64 = ctx.r11.s64 + -20128;
	// li r5,129
	ctx.r5.s64 = 129;
	// bl 0x822e4140
	ctx.lr = 0x8223CD94;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-20172
	ctx.r6.s64 = ctx.r9.s64 + -20172;
	// li r5,129
	ctx.r5.s64 = 129;
	// stw r3,-29204(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29204, ctx.r3.u32);
	// addi r3,r8,-20192
	ctx.r3.s64 = ctx.r8.s64 + -20192;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CDB8;
	sub_822E4140(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r8,r7,-20248
	ctx.r8.s64 = ctx.r7.s64 + -20248;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-30192(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30192, ctx.r3.u32);
	// addi r3,r5,-20272
	ctx.r3.s64 = ctx.r5.s64 + -20272;
	// li r6,64
	ctx.r6.s64 = 64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CDE4;
	sub_822E4188(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-20320
	ctx.r6.s64 = ctx.r11.s64 + -20320;
	// li r5,129
	ctx.r5.s64 = 129;
	// stw r3,-29984(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29984, ctx.r3.u32);
	// addi r3,r10,-20336
	ctx.r3.s64 = ctx.r10.s64 + -20336;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CE08;
	sub_822E4140(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r7,128
	ctx.r7.s64 = 128;
	// addi r8,r8,-20412
	ctx.r8.s64 = ctx.r8.s64 + -20412;
	// stw r3,25180(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25180, ctx.r3.u32);
	// li r6,2047
	ctx.r6.s64 = 2047;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r11,-20352
	ctx.r3.s64 = ctx.r11.s64 + -20352;
	// bl 0x822e4188
	ctx.lr = 0x8223CE34;
	sub_822E4188(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r8,r9,-20448
	ctx.r8.s64 = ctx.r9.s64 + -20448;
	// stw r3,-29404(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29404, ctx.r3.u32);
	// addi r3,r7,-20468
	ctx.r3.s64 = ctx.r7.s64 + -20468;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223CE60;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-20508
	ctx.r6.s64 = ctx.r4.s64 + -20508;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29104(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29104, ctx.r3.u32);
	// addi r3,r11,-20528
	ctx.r3.s64 = ctx.r11.s64 + -20528;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223CE84;
	sub_822E4140(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r31,r9,-20544
	ctx.r31.s64 = ctx.r9.s64 + -20544;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29816, ctx.r3.u32);
	// addi r3,r8,-20576
	ctx.r3.s64 = ctx.r8.s64 + -20576;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223CEB4;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r29,r6,-20592
	ctx.r29.s64 = ctx.r6.s64 + -20592;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,-29300(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29300, ctx.r3.u32);
	// addi r3,r5,-20624
	ctx.r3.s64 = ctx.r5.s64 + -20624;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223CEE4;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r28,r4,-20640
	ctx.r28.s64 = ctx.r4.s64 + -20640;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-29116(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29116, ctx.r3.u32);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r10,-20672
	ctx.r3.s64 = ctx.r10.s64 + -20672;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CF14;
	sub_822E4188(ctx, base);
	// lis r9,-32052
	ctx.r9.s64 = -2100559872;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r7,-20708
	ctx.r3.s64 = ctx.r7.s64 + -20708;
	// stw r11,31364(r9)
	PPC_STORE_U32(ctx.r9.u32 + 31364, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223CF40;
	sub_822E4188(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r5,-20744
	ctx.r3.s64 = ctx.r5.s64 + -20744;
	// stw r11,-29568(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29568, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223CF6C;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r3,-20780
	ctx.r3.s64 = ctx.r3.s64 + -20780;
	// stw r11,-29120(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29120, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223CF98;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-20812
	ctx.r3.s64 = ctx.r9.s64 + -20812;
	// stw r11,-29060(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29060, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223CFC4;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-20844
	ctx.r3.s64 = ctx.r6.s64 + -20844;
	// stw r11,-30060(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30060, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223CFF0;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-20876
	ctx.r3.s64 = ctx.r4.s64 + -20876;
	// stw r11,-29464(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29464, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D01C;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-20908
	ctx.r3.s64 = ctx.r9.s64 + -20908;
	// stw r11,-30156(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30156, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822e4188
	ctx.lr = 0x8223D048;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-20940
	ctx.r3.s64 = ctx.r6.s64 + -20940;
	// stw r11,-29184(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29184, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223D074;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-20968
	ctx.r3.s64 = ctx.r4.s64 + -20968;
	// stw r11,-29456(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29456, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D0A0;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-21000
	ctx.r3.s64 = ctx.r9.s64 + -21000;
	// stw r11,-29944(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29944, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D0CC;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-21032
	ctx.r3.s64 = ctx.r6.s64 + -21032;
	// stw r11,-29212(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29212, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D0F8;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-21064
	ctx.r3.s64 = ctx.r4.s64 + -21064;
	// stw r11,-29264(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29264, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D124;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-21100
	ctx.r3.s64 = ctx.r9.s64 + -21100;
	// stw r11,-29540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29540, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223D150;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-21136
	ctx.r3.s64 = ctx.r6.s64 + -21136;
	// stw r11,-29352(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29352, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x822e4188
	ctx.lr = 0x8223D17C;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-21168
	ctx.r3.s64 = ctx.r4.s64 + -21168;
	// stw r11,-29952(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29952, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D1A8;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-21200
	ctx.r3.s64 = ctx.r9.s64 + -21200;
	// stw r11,-30032(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30032, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x822e4188
	ctx.lr = 0x8223D1D4;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-21232
	ctx.r3.s64 = ctx.r6.s64 + -21232;
	// stw r11,-29248(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29248, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D200;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// stw r11,-29172(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29172, ctx.r11.u32);
	// addi r3,r4,-21260
	ctx.r3.s64 = ctx.r4.s64 + -21260;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D22C;
	sub_822E4188(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-21296
	ctx.r3.s64 = ctx.r9.s64 + -21296;
	// stw r11,-13280(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13280, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223D258;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-21332
	ctx.r3.s64 = ctx.r6.s64 + -21332;
	// stw r11,-29820(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29820, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223D284;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-21368
	ctx.r3.s64 = ctx.r4.s64 + -21368;
	// stw r11,-29244(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29244, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D2B0;
	sub_822E4188(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,25032(r11)
	PPC_STORE_U32(ctx.r11.u32 + 25032, ctx.r3.u32);
	// addi r3,r10,-21396
	ctx.r3.s64 = ctx.r10.s64 + -21396;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,60
	ctx.r4.s64 = 60;
	// bl 0x822e4188
	ctx.lr = 0x8223D2D8;
	sub_822E4188(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r7,-21424
	ctx.r3.s64 = ctx.r7.s64 + -21424;
	// stw r11,-29084(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29084, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,60
	ctx.r4.s64 = 60;
	// bl 0x822e4188
	ctx.lr = 0x8223D304;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r5,-21452
	ctx.r3.s64 = ctx.r5.s64 + -21452;
	// stw r11,-30024(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30024, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822e4188
	ctx.lr = 0x8223D330;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r3,-21484
	ctx.r3.s64 = ctx.r3.s64 + -21484;
	// stw r11,-29216(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29216, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D35C;
	sub_822E4188(ctx, base);
	// lis r10,-32052
	ctx.r10.s64 = -2100559872;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21516
	ctx.r3.s64 = ctx.r9.s64 + -21516;
	// stw r11,31376(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31376, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D388;
	sub_822E4188(ctx, base);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-21544
	ctx.r3.s64 = ctx.r6.s64 + -21544;
	// stw r11,25112(r7)
	PPC_STORE_U32(ctx.r7.u32 + 25112, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D3B4;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,-29232(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29232, ctx.r3.u32);
	// addi r3,r4,-21576
	ctx.r3.s64 = ctx.r4.s64 + -21576;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223D3DC;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21608
	ctx.r3.s64 = ctx.r9.s64 + -21608;
	// stw r11,-29148(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29148, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223D408;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-21636
	ctx.r3.s64 = ctx.r6.s64 + -21636;
	// stw r11,-29576(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29576, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D434;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-21664
	ctx.r3.s64 = ctx.r4.s64 + -21664;
	// stw r11,-29916(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29916, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x822e4188
	ctx.lr = 0x8223D460;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21692
	ctx.r3.s64 = ctx.r9.s64 + -21692;
	// stw r11,-29912(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29912, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x822e4188
	ctx.lr = 0x8223D48C;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// stw r11,-29864(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29864, ctx.r11.u32);
	// addi r3,r6,-21720
	ctx.r3.s64 = ctx.r6.s64 + -21720;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D4B8;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-21752
	ctx.r3.s64 = ctx.r4.s64 + -21752;
	// stw r11,-29948(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29948, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D4E4;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21784
	ctx.r3.s64 = ctx.r9.s64 + -21784;
	// stw r11,-29936(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29936, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D510;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r3,-29824(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29824, ctx.r3.u32);
	// addi r3,r5,-21812
	ctx.r3.s64 = ctx.r5.s64 + -21812;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D538;
	sub_822E4188(ctx, base);
	// lis r4,-32074
	ctx.r4.s64 = -2102001664;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,-13252(r4)
	PPC_STORE_U32(ctx.r4.u32 + -13252, ctx.r3.u32);
	// addi r3,r11,-21840
	ctx.r3.s64 = ctx.r11.s64 + -21840;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D560;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21868
	ctx.r3.s64 = ctx.r9.s64 + -21868;
	// stw r11,-29360(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29360, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D58C;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-21892
	ctx.r3.s64 = ctx.r6.s64 + -21892;
	// stw r11,-29240(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29240, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D5B8;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-21924
	ctx.r3.s64 = ctx.r4.s64 + -21924;
	// stw r11,-29892(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29892, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D5E4;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-21956
	ctx.r3.s64 = ctx.r9.s64 + -21956;
	// stw r11,-29072(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29072, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D610;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-21988
	ctx.r3.s64 = ctx.r6.s64 + -21988;
	// stw r11,-29832(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29832, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D63C;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-22024
	ctx.r3.s64 = ctx.r4.s64 + -22024;
	// stw r11,-30128(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30128, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,40
	ctx.r4.s64 = 40;
	// bl 0x822e4188
	ctx.lr = 0x8223D668;
	sub_822E4188(ctx, base);
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,-13288(r11)
	PPC_STORE_U32(ctx.r11.u32 + -13288, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r10,-22060
	ctx.r3.s64 = ctx.r10.s64 + -22060;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D690;
	sub_822E4188(ctx, base);
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r7,-22092
	ctx.r3.s64 = ctx.r7.s64 + -22092;
	// stw r11,25204(r9)
	PPC_STORE_U32(ctx.r9.u32 + 25204, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822e4188
	ctx.lr = 0x8223D6BC;
	sub_822E4188(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r5,-22120
	ctx.r3.s64 = ctx.r5.s64 + -22120;
	// stw r11,-29460(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29460, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x822e4188
	ctx.lr = 0x8223D6E8;
	sub_822E4188(ctx, base);
	// lis r4,-32051
	ctx.r4.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r3,-22148
	ctx.r3.s64 = ctx.r3.s64 + -22148;
	// stw r11,-30040(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30040, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D714;
	sub_822E4188(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// stw r11,25036(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25036, ctx.r11.u32);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r9,-22176
	ctx.r3.s64 = ctx.r9.s64 + -22176;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D740;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r6,-22208
	ctx.r3.s64 = ctx.r6.s64 + -22208;
	// stw r11,-29384(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29384, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D76C;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r4,-22240
	ctx.r3.s64 = ctx.r4.s64 + -22240;
	// stw r11,-30028(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30028, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x822e4188
	ctx.lr = 0x8223D798;
	sub_822E4188(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r9,-22268
	ctx.r3.s64 = ctx.r9.s64 + -22268;
	// stw r11,25200(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25200, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223D7C4;
	sub_822E4188(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,-30120(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30120, ctx.r3.u32);
	// li r6,300
	ctx.r6.s64 = 300;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r11,-22304
	ctx.r3.s64 = ctx.r11.s64 + -22304;
	// bl 0x822e4188
	ctx.lr = 0x8223D7EC;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-22340
	ctx.r3.s64 = ctx.r9.s64 + -22340;
	// stw r11,-29324(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29324, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x822e4188
	ctx.lr = 0x8223D818;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-22376
	ctx.r3.s64 = ctx.r6.s64 + -22376;
	// stw r11,-30036(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30036, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223D844;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-22412
	ctx.r3.s64 = ctx.r4.s64 + -22412;
	// stw r11,-29608(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29608, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D870;
	sub_822E4188(ctx, base);
	// lis r10,-32047
	ctx.r10.s64 = -2100232192;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r9,-22448
	ctx.r3.s64 = ctx.r9.s64 + -22448;
	// stw r11,-25640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -25640, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x822e4188
	ctx.lr = 0x8223D89C;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r6,-22480
	ctx.r3.s64 = ctx.r6.s64 + -22480;
	// stw r11,-30100(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30100, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x822e4188
	ctx.lr = 0x8223D8C8;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r4,-22516
	ctx.r3.s64 = ctx.r4.s64 + -22516;
	// stw r11,-29256(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29256, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223D8F4;
	sub_822E4188(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// stw r3,-29228(r11)
	PPC_STORE_U32(ctx.r11.u32 + -29228, ctx.r3.u32);
	// addi r3,r10,-22552
	ctx.r3.s64 = ctx.r10.s64 + -22552;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D91C;
	sub_822E4188(ctx, base);
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r3,-30076(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30076, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,-22584
	ctx.r3.s64 = ctx.r11.s64 + -22584;
	// bl 0x822e4188
	ctx.lr = 0x8223D944;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-22620
	ctx.r3.s64 = ctx.r9.s64 + -22620;
	// stw r11,-29448(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29448, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223D970;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-22656
	ctx.r3.s64 = ctx.r6.s64 + -22656;
	// stw r11,-29940(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29940, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223D99C;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// stw r11,-29512(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29512, ctx.r11.u32);
	// addi r3,r4,-22688
	ctx.r3.s64 = ctx.r4.s64 + -22688;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223D9C8;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-22724
	ctx.r3.s64 = ctx.r9.s64 + -22724;
	// stw r11,-29092(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29092, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223D9F4;
	sub_822E4188(ctx, base);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-22760
	ctx.r3.s64 = ctx.r6.s64 + -22760;
	// stw r11,25188(r7)
	PPC_STORE_U32(ctx.r7.u32 + 25188, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223DA20;
	sub_822E4188(ctx, base);
	// lis r4,-32053
	ctx.r4.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r5,-22796
	ctx.r3.s64 = ctx.r5.s64 + -22796;
	// stw r11,-29168(r4)
	PPC_STORE_U32(ctx.r4.u32 + -29168, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223DA4C;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-22836
	ctx.r3.s64 = ctx.r9.s64 + -22836;
	// stw r11,-29180(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29180, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223DA78;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-22876
	ctx.r3.s64 = ctx.r6.s64 + -22876;
	// stw r11,-29800(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29800, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223DAA4;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-22912
	ctx.r3.s64 = ctx.r4.s64 + -22912;
	// stw r11,-29580(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29580, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223DAD0;
	sub_822E4188(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-22948
	ctx.r3.s64 = ctx.r9.s64 + -22948;
	// stw r11,25108(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25108, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223DAFC;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-22984
	ctx.r3.s64 = ctx.r6.s64 + -22984;
	// stw r11,-29476(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29476, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x822e4188
	ctx.lr = 0x8223DB28;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-23016
	ctx.r3.s64 = ctx.r4.s64 + -23016;
	// stw r11,-29308(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29308, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223DB54;
	sub_822E4188(ctx, base);
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-23048
	ctx.r3.s64 = ctx.r9.s64 + -23048;
	// stw r11,25024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 25024, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,60
	ctx.r4.s64 = 60;
	// bl 0x822e4188
	ctx.lr = 0x8223DB80;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-23080
	ctx.r3.s64 = ctx.r6.s64 + -23080;
	// stw r11,-29884(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29884, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,120
	ctx.r4.s64 = 120;
	// bl 0x822e4188
	ctx.lr = 0x8223DBAC;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-23112
	ctx.r3.s64 = ctx.r4.s64 + -23112;
	// stw r11,-29544(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29544, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223DBD8;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-23144
	ctx.r3.s64 = ctx.r9.s64 + -23144;
	// stw r11,-29144(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29144, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223DC04;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-23176
	ctx.r3.s64 = ctx.r6.s64 + -23176;
	// stw r11,-29128(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29128, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x822e4188
	ctx.lr = 0x8223DC30;
	sub_822E4188(ctx, base);
	// lis r5,-32048
	ctx.r5.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-23204
	ctx.r3.s64 = ctx.r4.s64 + -23204;
	// stw r11,25136(r5)
	PPC_STORE_U32(ctx.r5.u32 + 25136, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223DC5C;
	sub_822E4188(ctx, base);
	// lis r10,-32051
	ctx.r10.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-23240
	ctx.r3.s64 = ctx.r9.s64 + -23240;
	// stw r11,-29856(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29856, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223DC88;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-23276
	ctx.r3.s64 = ctx.r6.s64 + -23276;
	// stw r11,-29496(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29496, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223DCB4;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r3,-29584(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29584, ctx.r3.u32);
	// addi r3,r4,-23308
	ctx.r3.s64 = ctx.r4.s64 + -23308;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223DCDC;
	sub_822E4188(ctx, base);
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-23344
	ctx.r3.s64 = ctx.r9.s64 + -23344;
	// stw r11,-13236(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13236, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822e4188
	ctx.lr = 0x8223DD08;
	sub_822E4188(ctx, base);
	// lis r7,-32053
	ctx.r7.s64 = -2100625408;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-23380
	ctx.r3.s64 = ctx.r6.s64 + -23380;
	// stw r11,-29588(r7)
	PPC_STORE_U32(ctx.r7.u32 + -29588, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223DD34;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-23412
	ctx.r3.s64 = ctx.r4.s64 + -23412;
	// stw r11,-30180(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30180, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4188
	ctx.lr = 0x8223DD60;
	sub_822E4188(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r3,r9,-23448
	ctx.r3.s64 = ctx.r9.s64 + -23448;
	// stw r11,-29492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29492, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x8223DD8C;
	sub_822E4188(ctx, base);
	// lis r7,-32051
	ctx.r7.s64 = -2100494336;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// addi r3,r6,-23484
	ctx.r3.s64 = ctx.r6.s64 + -23484;
	// stw r11,-30132(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30132, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,300
	ctx.r6.s64 = 300;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8223DDB8;
	sub_822E4188(ctx, base);
	// lis r5,-32048
	ctx.r5.s64 = -2100297728;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// addi r3,r4,-23520
	ctx.r3.s64 = ctx.r4.s64 + -23520;
	// stw r11,25120(r5)
	PPC_STORE_U32(ctx.r5.u32 + 25120, ctx.r11.u32);
	// li r7,128
	ctx.r7.s64 = 128;
	// li r6,5
	ctx.r6.s64 = 5;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223DDE4;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r8,r11,-23536
	ctx.r8.s64 = ctx.r11.s64 + -23536;
	// stw r3,-29200(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29200, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r6,-23548
	ctx.r3.s64 = ctx.r6.s64 + -23548;
	// lfs f2,31952(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 31952);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8223DE14;
	sub_822E41D0(ctx, base);
	// lis r5,-32047
	ctx.r5.s64 = -2100232192;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r8,r4,-23592
	ctx.r8.s64 = ctx.r4.s64 + -23592;
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r3,-25648(r5)
	PPC_STORE_U32(ctx.r5.u32 + -25648, ctx.r3.u32);
	// addi r3,r11,-23604
	ctx.r3.s64 = ctx.r11.s64 + -23604;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223DE40;
	sub_822E4188(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// li r6,2047
	ctx.r6.s64 = 2047;
	// addi r8,r9,-23676
	ctx.r8.s64 = ctx.r9.s64 + -23676;
	// stw r3,-29468(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29468, ctx.r3.u32);
	// addi r3,r7,-23624
	ctx.r3.s64 = ctx.r7.s64 + -23624;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822e4188
	ctx.lr = 0x8223DE6C;
	sub_822E4188(ctx, base);
	// lis r5,-32053
	ctx.r5.s64 = -2100625408;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-23696
	ctx.r6.s64 = ctx.r4.s64 + -23696;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r3,-29428(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29428, ctx.r3.u32);
	// addi r3,r11,-23716
	ctx.r3.s64 = ctx.r11.s64 + -23716;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x822e4140
	ctx.lr = 0x8223DE90;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r8,r9,-23784
	ctx.r8.s64 = ctx.r9.s64 + -23784;
	// stw r3,-29164(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29164, ctx.r3.u32);
	// addi r3,r7,-23732
	ctx.r3.s64 = ctx.r7.s64 + -23732;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,150
	ctx.r4.s64 = 150;
	// bl 0x822e4188
	ctx.lr = 0x8223DEBC;
	sub_822E4188(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-23804
	ctx.r6.s64 = ctx.r4.s64 + -23804;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-29808(r5)
	PPC_STORE_U32(ctx.r5.u32 + -29808, ctx.r3.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r3,r11,-23820
	ctx.r3.s64 = ctx.r11.s64 + -23820;
	// bl 0x822e4140
	ctx.lr = 0x8223DEE0;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r6,r9,-23884
	ctx.r6.s64 = ctx.r9.s64 + -23884;
	// li r5,128
	ctx.r5.s64 = 128;
	// stw r3,-29376(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29376, ctx.r3.u32);
	// addi r3,r8,-23900
	ctx.r3.s64 = ctx.r8.s64 + -23900;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223DF04;
	sub_822E4140(ctx, base);
	// lis r7,-32047
	ctx.r7.s64 = -2100232192;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r8,r6,-23960
	ctx.r8.s64 = ctx.r6.s64 + -23960;
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r3,-25652(r7)
	PPC_STORE_U32(ctx.r7.u32 + -25652, ctx.r3.u32);
	// addi r3,r5,28864
	ctx.r3.s64 = ctx.r5.s64 + 28864;
	// li r7,128
	ctx.r7.s64 = 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4188
	ctx.lr = 0x8223DF30;
	sub_822E4188(ctx, base);
	// lis r4,-32048
	ctx.r4.s64 = -2100297728;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-23988
	ctx.r6.s64 = ctx.r11.s64 + -23988;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,25160(r4)
	PPC_STORE_U32(ctx.r4.u32 + 25160, ctx.r3.u32);
	// addi r3,r10,-24000
	ctx.r3.s64 = ctx.r10.s64 + -24000;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8223DF54;
	sub_822E4140(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r6,r8,-24032
	ctx.r6.s64 = ctx.r8.s64 + -24032;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,-29328(r9)
	PPC_STORE_U32(ctx.r9.u32 + -29328, ctx.r3.u32);
	// addi r3,r7,-24052
	ctx.r3.s64 = ctx.r7.s64 + -24052;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223DF78;
	sub_822E4140(ctx, base);
	// lis r5,-32051
	ctx.r5.s64 = -2100494336;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r6,r4,-24080
	ctx.r6.s64 = ctx.r4.s64 + -24080;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,-30084(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30084, ctx.r3.u32);
	// addi r3,r11,-24092
	ctx.r3.s64 = ctx.r11.s64 + -24092;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8223DF9C;
	sub_822E4140(ctx, base);
	// lis r10,-32053
	ctx.r10.s64 = -2100625408;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r31,r8,-24160
	ctx.r31.s64 = ctx.r8.s64 + -24160;
	// stw r3,-29340(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29340, ctx.r3.u32);
	// addi r3,r7,-24184
	ctx.r3.s64 = ctx.r7.s64 + -24184;
	// lfs f3,20324(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20324);
	ctx.f3.f64 = double(temp.f32);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223DFD0;
	sub_822E41D0(ctx, base);
	// lis r6,-32053
	ctx.r6.s64 = -2100625408;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32253
	ctx.r4.s64 = -2113732608;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,-29516(r6)
	PPC_STORE_U32(ctx.r6.u32 + -29516, ctx.r3.u32);
	// addi r3,r4,-24208
	ctx.r3.s64 = ctx.r4.s64 + -24208;
	// lfs f3,-24188(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24188);
	ctx.f3.f64 = double(temp.f32);
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8223DFFC;
	sub_822E41D0(ctx, base);
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r10,-24312
	ctx.r8.s64 = ctx.r10.s64 + -24312;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r3,-30104(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30104, ctx.r3.u32);
	// addi r3,r9,-24332
	ctx.r3.s64 = ctx.r9.s64 + -24332;
	// bl 0x822e41d0
	ctx.lr = 0x8223E028;
	sub_822E41D0(ctx, base);
	// lis r8,-32051
	ctx.r8.s64 = -2100494336;
	// stw r3,-29792(r8)
	PPC_STORE_U32(ctx.r8.u32 + -29792, ctx.r3.u32);
	// bl 0x82241778
	ctx.lr = 0x8223E034;
	sub_82241778(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8ae0
	ctx.lr = 0x8223E040;
	__restfpr_23(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E044"))) PPC_WEAK_FUNC(sub_8223E044);
PPC_FUNC_IMPL(__imp__sub_8223E044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E048"))) PPC_WEAK_FUNC(sub_8223E048);
PPC_FUNC_IMPL(__imp__sub_8223E048) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r3,56(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223E058"))) PPC_WEAK_FUNC(sub_8223E058);
PPC_FUNC_IMPL(__imp__sub_8223E058) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223E060;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// addi r28,r10,-13224
	ctx.r28.s64 = ctx.r10.s64 + -13224;
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8223e0b0
	if (!ctx.cr6.gt) goto loc_8223E0B0;
loc_8223E088:
	// lbz r10,228(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 228);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223e0a0
	if (ctx.cr6.eq) goto loc_8223E0A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227c930
	ctx.lr = 0x8223E09C;
	sub_8227C930(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
loc_8223E0A0:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8223e088
	if (ctx.cr6.lt) goto loc_8223E088;
loc_8223E0B0:
	// lis r11,20
	ctx.r11.s64 = 1310720;
	// ori r10,r11,48052
	ctx.r10.u64 = ctx.r11.u64 | 48052;
	// lbzx r9,r28,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8223e0d0
	if (ctx.cr6.eq) goto loc_8223E0D0;
	// addis r11,r28,21
	ctx.r11.s64 = ctx.r28.s64 + 1376256;
	// addi r3,r11,-17712
	ctx.r3.s64 = ctx.r11.s64 + -17712;
	// bl 0x8227c930
	ctx.lr = 0x8223E0D0;
	sub_8227C930(ctx, base);
loc_8223E0D0:
	// bl 0x8227b290
	ctx.lr = 0x8223E0D4;
	sub_8227B290(ctx, base);
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-18312
	ctx.r9.s64 = ctx.r10.s64 + -18312;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// lwz r3,2820(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2820);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e100
	if (ctx.cr6.eq) goto loc_8223E100;
	// bl 0x822f3788
	ctx.lr = 0x8223E100;
	sub_822F3788(ctx, base);
loc_8223E100:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E108"))) PPC_WEAK_FUNC(sub_8223E108);
PPC_FUNC_IMPL(__imp__sub_8223E108) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223E110;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x822ecd80
	ctx.lr = 0x8223E12C;
	sub_822ECD80(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229cd50
	ctx.lr = 0x8223E140;
	sub_8229CD50(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x822ecd98
	ctx.lr = 0x8223E148;
	sub_822ECD98(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E150"))) PPC_WEAK_FUNC(sub_8223E150);
PPC_FUNC_IMPL(__imp__sub_8223E150) {
	PPC_FUNC_PROLOGUE();
	// b 0x8229ca80
	sub_8229CA80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E154"))) PPC_WEAK_FUNC(sub_8223E154);
PPC_FUNC_IMPL(__imp__sub_8223E154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E158"))) PPC_WEAK_FUNC(sub_8223E158);
PPC_FUNC_IMPL(__imp__sub_8223E158) {
	PPC_FUNC_PROLOGUE();
	// b 0x8229cf48
	sub_8229CF48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E15C"))) PPC_WEAK_FUNC(sub_8223E15C);
PPC_FUNC_IMPL(__imp__sub_8223E15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E160"))) PPC_WEAK_FUNC(sub_8223E160);
PPC_FUNC_IMPL(__imp__sub_8223E160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8223E168;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// bl 0x822ed7a8
	ctx.lr = 0x8223E178;
	sub_822ED7A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227a838
	ctx.lr = 0x8223E194;
	sub_8227A838(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82174e88
	ctx.lr = 0x8223E1A0;
	sub_82174E88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822de060
	ctx.lr = 0x8223E1AC;
	sub_822DE060(ctx, base);
	// lfs f0,16(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f13,20(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f12,24(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// bl 0x82227940
	ctx.lr = 0x8223E1C8;
	sub_82227940(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822410f8
	ctx.lr = 0x8223E1D4;
	sub_822410F8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E1DC"))) PPC_WEAK_FUNC(sub_8223E1DC);
PPC_FUNC_IMPL(__imp__sub_8223E1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E1E0"))) PPC_WEAK_FUNC(sub_8223E1E0);
PPC_FUNC_IMPL(__imp__sub_8223E1E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8223E1E8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32045
	r11.s64 = -2100101120;
	// li r31,32
	r31.s64 = 32;
	// addi r28,r11,-18312
	r28.s64 = r11.s64 + -18312;
	// addi r30,r28,2440
	r30.s64 = r28.s64 + 2440;
	// lwz r29,8(r28)
	r29.u64 = PPC_LOAD_U32(r28.u32 + 8);
loc_8223E200:
	// lis r11,-32237
	r11.s64 = -2112684032;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-13352
	ctx.r4.s64 = r11.s64 + -13352;
	// bl 0x822f1450
	ctx.lr = 0x8223E210;
	sub_822F1450(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8223e200
	if (!cr0.eq) goto loc_8223E200;
	// lis r11,-32237
	r11.s64 = -2112684032;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-13352
	ctx.r4.s64 = r11.s64 + -13352;
	// bl 0x822f1450
	ctx.lr = 0x8223E230;
	sub_822F1450(ctx, base);
	// li r30,7
	r30.s64 = 7;
	// stw r3,2820(r28)
	PPC_STORE_U32(r28.u32 + 2820, ctx.r3.u32);
	// addi r31,r28,2572
	r31.s64 = r28.s64 + 2572;
	// li r27,-1
	r27.s64 = -1;
loc_8223E240:
	// lis r11,-32237
	r11.s64 = -2112684032;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-13352
	ctx.r4.s64 = r11.s64 + -13352;
	// bl 0x822f1450
	ctx.lr = 0x8223E250;
	sub_822F1450(ctx, base);
	// stw r3,-4(r31)
	PPC_STORE_U32(r31.u32 + -4, ctx.r3.u32);
	// stw r27,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r27.u32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,36
	r31.s64 = r31.s64 + 36;
	// bne 0x8223e240
	if (!cr0.eq) goto loc_8223E240;
	// li r31,39
	r31.s64 = 39;
	// addi r30,r28,2828
	r30.s64 = r28.s64 + 2828;
loc_8223E26C:
	// lis r11,-32237
	r11.s64 = -2112684032;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,-13352
	ctx.r4.s64 = r11.s64 + -13352;
	// bl 0x822f1450
	ctx.lr = 0x8223E27C;
	sub_822F1450(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8223e26c
	if (!cr0.eq) goto loc_8223E26C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r28,2984
	r11.s64 = r28.s64 + 2984;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8223E29C:
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8223e29c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8223E29C;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// stb r10,2(r11)
	PPC_STORE_U8(r11.u32 + 2, ctx.r10.u8);
	// lis r11,-32053
	r11.s64 = -2100625408;
	// stw r9,3024(r28)
	PPC_STORE_U32(r28.u32 + 3024, ctx.r9.u32);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r30,r11,-29048
	r30.s64 = r11.s64 + -29048;
	// ori r9,r10,57392
	ctx.r9.u64 = ctx.r10.u64 | 57392;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// addi r4,r8,-13352
	ctx.r4.s64 = ctx.r8.s64 + -13352;
	// lwzx r31,r30,r9
	r31.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822f1450
	ctx.lr = 0x8223E2DC;
	sub_822F1450(ctx, base);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// ori r6,r7,60116
	ctx.r6.u64 = ctx.r7.u64 | 60116;
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r5,-13352
	ctx.r4.s64 = ctx.r5.s64 + -13352;
	// stwx r11,r30,r6
	PPC_STORE_U32(r30.u32 + ctx.r6.u32, r11.u32);
	// bl 0x822f1450
	ctx.lr = 0x8223E2FC;
	sub_822F1450(ctx, base);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r11,r4,60120
	r11.u64 = ctx.r4.u64 | 60120;
	// stwx r3,r30,r11
	PPC_STORE_U32(r30.u32 + r11.u32, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8223E310"))) PPC_WEAK_FUNC(sub_8223E310);
PPC_FUNC_IMPL(__imp__sub_8223E310) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223E318;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// li r30,32
	ctx.r30.s64 = 32;
	// addi r29,r11,-18312
	ctx.r29.s64 = ctx.r11.s64 + -18312;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r31,r29,2440
	ctx.r31.s64 = ctx.r29.s64 + 2440;
loc_8223E330:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e348
	if (ctx.cr6.eq) goto loc_8223E348;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E344;
	sub_822F4680(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8223E348:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8223e330
	if (!ctx.cr0.eq) goto loc_8223E330;
	// lwz r3,2820(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2820);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e370
	if (ctx.cr6.eq) goto loc_8223E370;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E368;
	sub_822F4680(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r11,2820(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2820, ctx.r11.u32);
loc_8223E370:
	// li r30,7
	ctx.r30.s64 = 7;
	// addi r31,r29,2568
	ctx.r31.s64 = ctx.r29.s64 + 2568;
loc_8223E378:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e390
	if (ctx.cr6.eq) goto loc_8223E390;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E38C;
	sub_822F4680(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8223E390:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// bne 0x8223e378
	if (!ctx.cr0.eq) goto loc_8223E378;
	// li r30,39
	ctx.r30.s64 = 39;
	// addi r31,r29,2828
	ctx.r31.s64 = ctx.r29.s64 + 2828;
loc_8223E3A4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e3bc
	if (ctx.cr6.eq) goto loc_8223E3BC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E3B8;
	sub_822F4680(ctx, base);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_8223E3BC:
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x8223e3a4
	if (!ctx.cr0.eq) goto loc_8223E3A4;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-29048
	ctx.r31.s64 = ctx.r11.s64 + -29048;
	// ori r9,r10,60116
	ctx.r9.u64 = ctx.r10.u64 | 60116;
	// lwzx r3,r31,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e3fc
	if (ctx.cr6.eq) goto loc_8223E3FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E3EC;
	sub_822F4680(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// ori r9,r10,60116
	ctx.r9.u64 = ctx.r10.u64 | 60116;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
loc_8223E3FC:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,60120
	ctx.r10.u64 = ctx.r11.u64 | 60120;
	// lwzx r3,r31,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223e428
	if (ctx.cr6.eq) goto loc_8223E428;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822f4680
	ctx.lr = 0x8223E418;
	sub_822F4680(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// ori r9,r10,60120
	ctx.r9.u64 = ctx.r10.u64 | 60120;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
loc_8223E428:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E430"))) PPC_WEAK_FUNC(sub_8223E430);
PPC_FUNC_IMPL(__imp__sub_8223E430) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// beq cr6,0x8223e4a4
	if (cr6.eq) goto loc_8223E4A4;
	// bl 0x82227940
	ctx.lr = 0x8223E464;
	sub_82227940(ctx, base);
	// addi r11,r3,284
	r11.s64 = ctx.r3.s64 + 284;
	// lfs f0,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	f0.f64 = double(temp.f32);
	// lfs f13,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,288(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f12
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f12.f64));
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fcmpu cr6,f2,f31
	cr6.compare(ctx.f2.f64, f31.f64);
	// blt cr6,0x8223e4fc
	if (cr6.lt) goto loc_8223E4FC;
loc_8223E4A4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821aed58
	ctx.lr = 0x8223E4AC;
	sub_821AED58(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821aed30
	ctx.lr = 0x8223E4B4;
	sub_821AED30(ctx, base);
	// lfs f0,288(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 288);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,292(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f7,284(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 284);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f7,f6
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// lfs f3,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f9,f12
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmadds f1,f5,f8,f2
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f8.f64 + ctx.f2.f64));
	// fmadds f0,f4,f3,f1
	f0.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// blt cr6,0x8223e500
	if (cr6.lt) goto loc_8223E500;
loc_8223E4FC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8223E500:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223E51C"))) PPC_WEAK_FUNC(sub_8223E51C);
PPC_FUNC_IMPL(__imp__sub_8223E51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E520"))) PPC_WEAK_FUNC(sub_8223E520);
PPC_FUNC_IMPL(__imp__sub_8223E520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8223E528;
	__savegprlr_23(ctx, base);
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-32053
	ctx.r27.s64 = -2100625408;
	// lwz r11,-29100(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -29100);
	// lwz r25,12(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x82308918
	ctx.lr = 0x8223E548;
	sub_82308918(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// li r23,-1
	ctx.r23.s64 = -1;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r24,r10,-18312
	ctx.r24.s64 = ctx.r10.s64 + -18312;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8223e600
	if (!ctx.cr6.gt) goto loc_8223E600;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r29,r24,2572
	ctx.r29.s64 = ctx.r24.s64 + 2572;
	// lfs f29,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,-8820(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8820);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,-8816(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8816);
	ctx.f31.f64 = double(temp.f32);
loc_8223E58C:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x8223e5ec
	if (ctx.cr6.lt) goto loc_8223E5EC;
	// lwz r11,28(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// subf r9,r11,r26
	ctx.r9.s64 = ctx.r26.s64 - ctx.r11.s64;
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fcmpu cr6,f11,f30
	ctx.cr6.compare(ctx.f11.f64, ctx.f30.f64);
	// ble cr6,0x8223e5ec
	if (!ctx.cr6.gt) goto loc_8223E5EC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8223e430
	ctx.lr = 0x8223E5D8;
	sub_8223E430(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223e5ec
	if (!ctx.cr6.eq) goto loc_8223E5EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x8223E5E8;
	sub_8227C8F0(ctx, base);
	// stw r23,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r23.u32);
loc_8223E5EC:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,36
	ctx.r29.s64 = ctx.r29.s64 + 36;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8223e58c
	if (ctx.cr6.lt) goto loc_8223E58C;
loc_8223E600:
	// lwz r10,-29100(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -29100);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r29,12(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8223e66c
	if (ctx.cr6.eq) goto loc_8223E66C;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// bge cr6,0x8223e668
	if (!ctx.cr6.lt) goto loc_8223E668;
	// rlwinm r10,r29,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r24,2572
	ctx.r9.s64 = ctx.r24.s64 + 2572;
	// add r10,r29,r10
	ctx.r10.u64 = ctx.r29.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r9
	ctx.r30.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_8223E634:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x8223e658
	if (ctx.cr6.lt) goto loc_8223E658;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mulli r10,r10,664
	ctx.r10.s64 = ctx.r10.s64 * 664;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8227c8f0
	ctx.lr = 0x8223E650;
	sub_8227C8F0(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// stw r23,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r23.u32);
loc_8223E658:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,36
	ctx.r30.s64 = ctx.r30.s64 + 36;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8223e634
	if (ctx.cr6.lt) goto loc_8223E634;
loc_8223E668:
	// stw r29,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r29.u32);
loc_8223E66C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E680"))) PPC_WEAK_FUNC(sub_8223E680);
PPC_FUNC_IMPL(__imp__sub_8223E680) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2892(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2892);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x8223e6a8
	if (ctx.cr6.eq) goto loc_8223E6A8;
	// bl 0x8223e310
	ctx.lr = 0x8223E6A4;
	sub_8223E310(ctx, base);
	// b 0x8223e6ac
	goto loc_8223E6AC;
loc_8223E6A8:
	// bl 0x822f1440
	ctx.lr = 0x8223E6AC;
	sub_822F1440(ctx, base);
loc_8223E6AC:
	// bl 0x823bc718
	ctx.lr = 0x8223E6B0;
	sub_823BC718(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x8223E6B4;
	sub_823011A8(ctx, base);
	// bl 0x8224cfa8
	ctx.lr = 0x8223E6B8;
	sub_8224CFA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822aa958
	ctx.lr = 0x8223E6C0;
	sub_822AA958(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229bd10
	ctx.lr = 0x8223E6C8;
	sub_8229BD10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822dfb60
	ctx.lr = 0x8223E6D0;
	sub_822DFB60(ctx, base);
	// bl 0x822e05e0
	ctx.lr = 0x8223E6D4;
	sub_822E05E0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223E6E4"))) PPC_WEAK_FUNC(sub_8223E6E4);
PPC_FUNC_IMPL(__imp__sub_8223E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223E6E8"))) PPC_WEAK_FUNC(sub_8223E6E8);
PPC_FUNC_IMPL(__imp__sub_8223E6E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8223E6F0;
	__savegprlr_26(ctx, base);
	// std r7,48(r1)
	PPC_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	PPC_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x8223e74c
	if (!ctx.cr6.gt) goto loc_8223E74C;
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8223E730:
	// addi r11,r30,7
	ctx.r11.s64 = ctx.r30.s64 + 7;
	// rlwinm r11,r11,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r30,r11,8
	ctx.r30.s64 = ctx.r11.s64 + 8;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822b8350
	ctx.lr = 0x8223E744;
	sub_822B8350(ctx, base);
	// addic. r31,r31,-1
	ctx.xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x8223e730
	if (!ctx.cr0.eq) goto loc_8223E730;
loc_8223E74C:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822b7a88
	ctx.lr = 0x8223E760;
	sub_822B7A88(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223E768"))) PPC_WEAK_FUNC(sub_8223E768);
PPC_FUNC_IMPL(__imp__sub_8223E768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x8223E770;
	__savegprlr_22(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// stw r3,740(r1)
	PPC_STORE_U32(ctx.r1.u32 + 740, ctx.r3.u32);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r9,-32043
	ctx.r9.s64 = -2099970048;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// lfs f0,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r9,24112
	ctx.r3.s64 = ctx.r9.s64 + 24112;
	// stfs f0,-28908(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + -28908, temp.u32);
	// stw r31,748(r1)
	PPC_STORE_U32(ctx.r1.u32 + 748, ctx.r31.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r29,780(r1)
	PPC_STORE_U32(ctx.r1.u32 + 780, ctx.r29.u32);
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// bl 0x8227b8f8
	ctx.lr = 0x8223E7B0;
	sub_8227B8F8(ctx, base);
	// bl 0x822eb350
	ctx.lr = 0x8223E7B4;
	sub_822EB350(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r8,-31714
	ctx.r8.s64 = -2078408704;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,14652
	ctx.r5.s64 = 14652;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,19720(r8)
	PPC_STORE_U32(ctx.r8.u32 + 19720, ctx.r11.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8223E7D8;
	sub_825A8B10(ctx, base);
	// li r11,2047
	ctx.r11.s64 = 2047;
	// li r10,2047
	ctx.r10.s64 = 2047;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,2940(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2940, ctx.r11.u32);
	// lis r7,-32048
	ctx.r7.s64 = -2100297728;
	// stw r10,3000(r30)
	PPC_STORE_U32(ctx.r30.u32 + 3000, ctx.r10.u32);
	// stw r9,2916(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2916, ctx.r9.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,24
	ctx.r10.s64 = 24;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// stw r10,14600(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14600, ctx.r10.u32);
	// stb r9,25040(r7)
	PPC_STORE_U8(ctx.r7.u32 + 25040, ctx.r9.u8);
	// bl 0x8223a838
	ctx.lr = 0x8223E810;
	sub_8223A838(ctx, base);
	// bl 0x8223b9f0
	ctx.lr = 0x8223E814;
	sub_8223B9F0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,4096
	ctx.r3.s64 = 4096;
	// bl 0x822e52e0
	ctx.lr = 0x8223E820;
	sub_822E52E0(ctx, base);
	// bl 0x822c0598
	ctx.lr = 0x8223E824;
	sub_822C0598(ctx, base);
	// bl 0x82249548
	ctx.lr = 0x8223E828;
	sub_82249548(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-29836(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + -29836);
	// bl 0x822e49b0
	ctx.lr = 0x8223E838;
	sub_822E49B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8227f018
	ctx.lr = 0x8223E840;
	sub_8227F018(ctx, base);
	// cntlzw r5,r27
	ctx.r5.u64 = ctx.r27.u32 == 0 ? 32 : __builtin_clz(ctx.r27.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// bl 0x82289530
	ctx.lr = 0x8223E850;
	sub_82289530(ctx, base);
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x8223e86c
	if (ctx.cr6.eq) goto loc_8223E86C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8224a780
	ctx.lr = 0x8223E868;
	sub_8224A780(ctx, base);
	// b 0x8223e874
	goto loc_8223E874;
loc_8223E86C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_8223E874:
	// bl 0x82289560
	ctx.lr = 0x8223E878;
	sub_82289560(ctx, base);
	// bl 0x8227e918
	ctx.lr = 0x8223E87C;
	sub_8227E918(ctx, base);
	// bl 0x822857a8
	ctx.lr = 0x8223E880;
	sub_822857A8(ctx, base);
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-29048
	ctx.r31.s64 = ctx.r11.s64 + -29048;
	// ori r9,r10,57424
	ctx.r9.u64 = ctx.r10.u64 | 57424;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r6,r7,57436
	ctx.r6.u64 = ctx.r7.u64 | 57436;
	// lis r8,-32220
	ctx.r8.s64 = -2111569920;
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r11,r8,-7856
	ctx.r11.s64 = ctx.r8.s64 + -7856;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stwx r11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u32);
	// ori r6,r3,57448
	ctx.r6.u64 = ctx.r3.u64 | 57448;
	// ori r7,r5,57432
	ctx.r7.u64 = ctx.r5.u64 | 57432;
	// lis r4,-32216
	ctx.r4.s64 = -2111307776;
	// lis r9,-32220
	ctx.r9.s64 = -2111569920;
	// ori r8,r8,57428
	ctx.r8.u64 = ctx.r8.u64 | 57428;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lis r10,-32212
	ctx.r10.s64 = -2111045632;
	// addi r9,r9,-7928
	ctx.r9.s64 = ctx.r9.s64 + -7928;
	// addi r11,r4,-11400
	ctx.r11.s64 = ctx.r4.s64 + -11400;
	// addi r10,r10,9280
	ctx.r10.s64 = ctx.r10.s64 + 9280;
	// stwx r9,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r9.u32);
	// ori r3,r3,57444
	ctx.r3.u64 = ctx.r3.u64 | 57444;
	// stwx r11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u32);
	// lis r29,1
	ctx.r29.s64 = 65536;
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r5,-32237
	ctx.r5.s64 = -2112684032;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lis r27,1
	ctx.r27.s64 = 65536;
	// ori r7,r29,57460
	ctx.r7.u64 = ctx.r29.u64 | 57460;
	// addi r9,r5,-13352
	ctx.r9.s64 = ctx.r5.s64 + -13352;
	// ori r4,r4,57440
	ctx.r4.u64 = ctx.r4.u64 | 57440;
	// lis r28,-32220
	ctx.r28.s64 = -2111569920;
	// stwx r9,r31,r3
	PPC_STORE_U32(ctx.r31.u32 + ctx.r3.u32, ctx.r9.u32);
	// lis r6,-32220
	ctx.r6.s64 = -2111569920;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r5,r27,57456
	ctx.r5.u64 = ctx.r27.u64 | 57456;
	// lis r29,-32186
	ctx.r29.s64 = -2109341696;
	// addi r10,r6,-7848
	ctx.r10.s64 = ctx.r6.s64 + -7848;
	// addi r11,r28,-7840
	ctx.r11.s64 = ctx.r28.s64 + -7840;
	// ori r8,r8,57452
	ctx.r8.u64 = ctx.r8.u64 | 57452;
	// stwx r10,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r10.u32);
	// lis r3,-32216
	ctx.r3.s64 = -2111307776;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// addi r9,r29,-32592
	ctx.r9.s64 = ctx.r29.s64 + -32592;
	// addi r10,r3,-22048
	ctx.r10.s64 = ctx.r3.s64 + -22048;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// stwx r9,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r9.u32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r4,r7,57472
	ctx.r4.u64 = ctx.r7.u64 | 57472;
	// lis r11,-32220
	ctx.r11.s64 = -2111569920;
	// ori r8,r6,57464
	ctx.r8.u64 = ctx.r6.u64 | 57464;
	// ori r6,r9,57468
	ctx.r6.u64 = ctx.r9.u64 | 57468;
	// addi r11,r11,4712
	ctx.r11.s64 = ctx.r11.s64 + 4712;
	// lis r27,-32212
	ctx.r27.s64 = -2111045632;
	// lis r9,-32212
	ctx.r9.s64 = -2111045632;
	// stwx r11,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
	// addi r10,r27,7520
	ctx.r10.s64 = ctx.r27.s64 + 7520;
	// addi r9,r9,7528
	ctx.r9.s64 = ctx.r9.s64 + 7528;
	// addis r7,r31,2
	ctx.r7.s64 = ctx.r31.s64 + 131072;
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r11,-32216
	ctx.r11.s64 = -2111307776;
	// stwx r9,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r9.u32);
	// lis r10,-32186
	ctx.r10.s64 = -2109341696;
	// lis r6,-32220
	ctx.r6.s64 = -2111569920;
	// lis r29,-32208
	ctx.r29.s64 = -2110783488;
	// lis r28,-32208
	ctx.r28.s64 = -2110783488;
	// lis r8,-32208
	ctx.r8.s64 = -2110783488;
	// li r5,188
	ctx.r5.s64 = 188;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r7,-5396
	ctx.r3.s64 = ctx.r7.s64 + -5396;
	// addi r11,r11,-21808
	ctx.r11.s64 = ctx.r11.s64 + -21808;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r7,r9,57476
	ctx.r7.u64 = ctx.r9.u64 | 57476;
	// lis r27,1
	ctx.r27.s64 = 65536;
	// li r24,0
	ctx.r24.s64 = 0;
	// ori r27,r27,57484
	ctx.r27.u64 = ctx.r27.u64 | 57484;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// addi r11,r10,-13808
	ctx.r11.s64 = ctx.r10.s64 + -13808;
	// ori r9,r9,57480
	ctx.r9.u64 = ctx.r9.u64 | 57480;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// lis r25,1
	ctx.r25.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// stwx r10,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r10.u32);
	// ori r27,r25,57420
	ctx.r27.u64 = ctx.r25.u64 | 57420;
	// ori r7,r7,57488
	ctx.r7.u64 = ctx.r7.u64 | 57488;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// lis r26,1
	ctx.r26.s64 = 65536;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r26,r26,57492
	ctx.r26.u64 = ctx.r26.u64 | 57492;
	// lis r25,1
	ctx.r25.s64 = 65536;
	// stwx r9,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r9.u32);
	// lis r23,1
	ctx.r23.s64 = 65536;
	// stwx r10,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r10.u32);
	// lis r22,1
	ctx.r22.s64 = 65536;
	// addi r11,r6,-6424
	ctx.r11.s64 = ctx.r6.s64 + -6424;
	// ori r6,r25,57496
	ctx.r6.u64 = ctx.r25.u64 | 57496;
	// ori r7,r23,57500
	ctx.r7.u64 = ctx.r23.u64 | 57500;
	// stwx r11,r31,r26
	PPC_STORE_U32(ctx.r31.u32 + ctx.r26.u32, ctx.r11.u32);
	// ori r27,r22,57504
	ctx.r27.u64 = ctx.r22.u64 | 57504;
	// addi r9,r29,4520
	ctx.r9.s64 = ctx.r29.s64 + 4520;
	// addi r11,r28,4520
	ctx.r11.s64 = ctx.r28.s64 + 4520;
	// addi r10,r8,4520
	ctx.r10.s64 = ctx.r8.s64 + 4520;
	// stwx r9,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r9.u32);
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// stwx r10,r31,r27
	PPC_STORE_U32(ctx.r31.u32 + ctx.r27.u32, ctx.r10.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8223EA48;
	sub_825A8B10(ctx, base);
	// bl 0x82298638
	ctx.lr = 0x8223EA4C;
	sub_82298638(ctx, base);
	// lwz r3,740(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 740);
	// bl 0x8227b780
	ctx.lr = 0x8223EA54;
	sub_8227B780(ctx, base);
	// bl 0x823db6b8
	ctx.lr = 0x8223EA58;
	sub_823DB6B8(ctx, base);
	// bl 0x8234b738
	ctx.lr = 0x8223EA5C;
	sub_8234B738(ctx, base);
	// lwz r27,780(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 780);
	// li r11,80
	ctx.r11.s64 = 80;
	// li r10,80
	ctx.r10.s64 = 80;
	// sth r11,3056(r30)
	PPC_STORE_U16(ctx.r30.u32 + 3056, ctx.r11.u16);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// sth r10,3058(r30)
	PPC_STORE_U16(ctx.r30.u32 + 3058, ctx.r10.u16);
	// lwz r6,0(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cntlzw r5,r6
	ctx.r5.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r4,r5,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// addi r29,r11,-13396
	ctx.r29.s64 = ctx.r11.s64 + -13396;
	// xori r11,r4,1
	ctx.r11.u64 = ctx.r4.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2892(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2892, ctx.r11.u32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8223eb0c
	if (!ctx.cr6.eq) goto loc_8223EB0C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82288bb8
	ctx.lr = 0x8223EAA4;
	sub_82288BB8(ctx, base);
	// bl 0x822dfb50
	ctx.lr = 0x8223EAA8;
	sub_822DFB50(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x8224a8f0
	ctx.lr = 0x8223EAB4;
	sub_8224A8F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223eb04
	if (!ctx.cr6.eq) goto loc_8223EB04;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x82288bb8
	ctx.lr = 0x8223EAC8;
	sub_82288BB8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822dfb60
	ctx.lr = 0x8223EAD0;
	sub_822DFB60(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229bd10
	ctx.lr = 0x8223EAD8;
	sub_8229BD10(ctx, base);
	// bl 0x8227e918
	ctx.lr = 0x8223EADC;
	sub_8227E918(ctx, base);
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x8224a8f0
	ctx.lr = 0x8223EAE4;
	sub_8224A8F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223eb04
	if (!ctx.cr6.eq) goto loc_8223EB04;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-13328
	ctx.r6.s64 = ctx.r11.s64 + -13328;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2389
	ctx.r4.s64 = 2389;
	// bl 0x8229a700
	ctx.lr = 0x8223EB04;
	sub_8229A700(ctx, base);
loc_8223EB04:
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x8224a6a8
	ctx.lr = 0x8223EB0C;
	sub_8224A6A8(ctx, base);
loc_8223EB0C:
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r28,r11,-18312
	ctx.r28.s64 = ctx.r11.s64 + -18312;
	// bne cr6,0x8223eb40
	if (!ctx.cr6.eq) goto loc_8223EB40;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,3544
	ctx.r5.s64 = 3544;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8223EB30;
	sub_825A8B10(ctx, base);
	// li r3,380
	ctx.r3.s64 = 380;
	// bl 0x822e04a0
	ctx.lr = 0x8223EB38;
	sub_822E04A0(ctx, base);
	// stw r3,2824(r28)
	PPC_STORE_U32(ctx.r28.u32 + 2824, ctx.r3.u32);
	// b 0x8223eb44
	goto loc_8223EB44;
loc_8223EB40:
	// lwz r3,2824(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2824);
loc_8223EB44:
	// li r5,380
	ctx.r5.s64 = 380;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8223EB50;
	sub_825A8B10(ctx, base);
	// bl 0x82159e70
	ctx.lr = 0x8223EB54;
	sub_82159E70(ctx, base);
	// lwz r25,748(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 748);
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x8223eb68
	if (ctx.cr6.eq) goto loc_8223EB68;
	// bl 0x8226f8c8
	ctx.lr = 0x8223EB64;
	sub_8226F8C8(ctx, base);
	// b 0x8223eb6c
	goto loc_8223EB6C;
loc_8223EB68:
	// bl 0x8226f8b8
	ctx.lr = 0x8223EB6C;
	sub_8226F8B8(ctx, base);
loc_8223EB6C:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lwz r26,0(r13)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r28,16
	ctx.r28.s64 = 16;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r11,-29100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29100);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stwx r31,r28,r26
	PPC_STORE_U32(ctx.r28.u32 + ctx.r26.u32, ctx.r31.u32);
	// stw r11,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r11.u32);
	// bne cr6,0x8223ec40
	if (!ctx.cr6.eq) goto loc_8223EC40;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r5,r5,57392
	ctx.r5.u64 = ctx.r5.u64 | 57392;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8223EBA8;
	sub_825A8B10(ctx, base);
	// lis r8,-32210
	ctx.r8.s64 = -2110914560;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// addi r5,r8,3520
	ctx.r5.s64 = ctx.r8.s64 + 3520;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,57380
	ctx.r9.u64 = ctx.r11.u64 | 57380;
	// ori r7,r10,57384
	ctx.r7.u64 = ctx.r10.u64 | 57384;
	// lis r6,-32216
	ctx.r6.s64 = -2111307776;
	// li r3,128
	ctx.r3.s64 = 128;
	// addi r4,r6,-18928
	ctx.r4.s64 = ctx.r6.s64 + -18928;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r3,r10,-28216
	ctx.r3.s64 = ctx.r10.s64 + -28216;
	// lwzx r8,r28,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r26.u32);
	// stwx r5,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r5.u32);
	// lwzx r6,r28,r26
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r26.u32);
	// stwx r4,r6,r7
	PPC_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r4.u32);
	// bl 0x822e3460
	ctx.lr = 0x8223EBF8;
	sub_822E3460(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// bl 0x8224c378
	ctx.lr = 0x8223EC00;
	sub_8224C378(ctx, base);
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r5,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// bl 0x8224cdc0
	ctx.lr = 0x8223EC14;
	sub_8224CDC0(ctx, base);
	// lwz r4,92(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpw cr6,r3,r4
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x8223ec3c
	if (ctx.cr6.eq) goto loc_8223EC3C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,-13360
	ctx.r6.s64 = ctx.r11.s64 + -13360;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2107
	ctx.r4.s64 = 2107;
	// bl 0x8229a700
	ctx.lr = 0x8223EC3C;
	sub_8229A700(ctx, base);
loc_8223EC3C:
	// bl 0x8223e1e0
	ctx.lr = 0x8223EC40;
	sub_8223E1E0(ctx, base);
loc_8223EC40:
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// lis r5,20
	ctx.r5.s64 = 1310720;
	// addi r31,r11,-13224
	ctx.r31.s64 = ctx.r11.s64 + -13224;
	// ori r5,r5,49152
	ctx.r5.u64 = ctx.r5.u64 | 49152;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8223EC5C;
	sub_825A8B10(ctx, base);
	// lis r10,20
	ctx.r10.s64 = 1310720;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// ori r9,r10,48848
	ctx.r9.u64 = ctx.r10.u64 | 48848;
	// lis r8,20
	ctx.r8.s64 = 1310720;
	// stw r11,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r11.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,-32047
	ctx.r6.s64 = -2100232192;
	// ori r10,r8,48848
	ctx.r10.u64 = ctx.r8.u64 | 48848;
	// ori r29,r7,35904
	ctx.r29.u64 = ctx.r7.u64 | 35904;
	// addi r23,r6,-25632
	ctx.r23.s64 = ctx.r6.s64 + -25632;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
	// stwx r11,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8223ECA4;
	sub_825A8B10(ctx, base);
	// lis r10,-32052
	ctx.r10.s64 = -2100559872;
	// lis r9,-32051
	ctx.r9.s64 = -2100494336;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r10,r10,31384
	ctx.r10.s64 = ctx.r10.s64 + 31384;
	// addi r9,r9,-29784
	ctx.r9.s64 = ctx.r9.s64 + -29784;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r10,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r10.u32);
	// stw r9,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r9.u32);
	// bl 0x8228b6c0
	ctx.lr = 0x8223ECC8;
	sub_8228B6C0(ctx, base);
	// bl 0x821ee9a0
	ctx.lr = 0x8223ECCC;
	sub_821EE9A0(ctx, base);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8223ecf8
	if (!ctx.cr6.gt) goto loc_8223ECF8;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r9,r31,316
	ctx.r9.s64 = ctx.r31.s64 + 316;
loc_8223ECE4:
	// stw r10,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r9,r9,664
	ctx.r9.s64 = ctx.r9.s64 + 664;
	// bne 0x8223ece4
	if (!ctx.cr0.eq) goto loc_8223ECE4;
loc_8223ECF8:
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// stw r9,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r9.u32);
	// li r5,664
	ctx.r5.s64 = 664;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822c2230
	ctx.lr = 0x8223ED24;
	sub_822C2230(ctx, base);
	// bl 0x82232258
	ctx.lr = 0x8223ED28;
	sub_82232258(ctx, base);
	// bl 0x82160730
	ctx.lr = 0x8223ED2C;
	sub_82160730(ctx, base);
	// bl 0x8214f568
	ctx.lr = 0x8223ED30;
	sub_8214F568(ctx, base);
	// bl 0x822e7438
	ctx.lr = 0x8223ED34;
	sub_822E7438(ctx, base);
	// bl 0x8226f948
	ctx.lr = 0x8223ED38;
	sub_8226F948(ctx, base);
	// bl 0x8228c738
	ctx.lr = 0x8223ED3C;
	sub_8228C738(ctx, base);
	// bl 0x821dc670
	ctx.lr = 0x8223ED40;
	sub_821DC670(ctx, base);
	// bl 0x82220e20
	ctx.lr = 0x8223ED44;
	sub_82220E20(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r4,2
	ctx.r4.s64 = 2;
	// li r3,-1
	ctx.r3.s64 = -1;
	// lfs f3,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// fmr f1,f3
	ctx.f1.f64 = ctx.f3.f64;
	// bl 0x822254f8
	ctx.lr = 0x8223ED60;
	sub_822254F8(ctx, base);
	// bl 0x8214db30
	ctx.lr = 0x8223ED64;
	sub_8214DB30(ctx, base);
	// bl 0x8227f548
	ctx.lr = 0x8223ED68;
	sub_8227F548(ctx, base);
	// bl 0x82277038
	ctx.lr = 0x8223ED6C;
	sub_82277038(ctx, base);
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// bne cr6,0x8223ed78
	if (!ctx.cr6.eq) goto loc_8223ED78;
	// bl 0x82282768
	ctx.lr = 0x8223ED78;
	sub_82282768(ctx, base);
loc_8223ED78:
	// bl 0x823828d0
	ctx.lr = 0x8223ED7C;
	sub_823828D0(ctx, base);
	// bl 0x82219f10
	ctx.lr = 0x8223ED80;
	sub_82219F10(ctx, base);
	// bl 0x822e7550
	ctx.lr = 0x8223ED84;
	sub_822E7550(ctx, base);
	// bl 0x8226f9a0
	ctx.lr = 0x8223ED88;
	sub_8226F9A0(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,2928(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2928, ctx.r11.u32);
	// stw r10,2900(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2900, ctx.r10.u32);
	// lfs f0,3260(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3260);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2872(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 2872, temp.u32);
	// stfs f0,2876(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 2876, temp.u32);
	// bl 0x82254888
	ctx.lr = 0x8223EDAC;
	sub_82254888(ctx, base);
	// bl 0x82255928
	ctx.lr = 0x8223EDB0;
	sub_82255928(ctx, base);
	// bl 0x822774e0
	ctx.lr = 0x8223EDB4;
	sub_822774E0(ctx, base);
	// bl 0x82243008
	ctx.lr = 0x8223EDB8;
	sub_82243008(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82128080
	ctx.lr = 0x8223EDC0;
	sub_82128080(ctx, base);
	// lwz r11,2892(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2892);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8223edd4
	if (!ctx.cr6.eq) goto loc_8223EDD4;
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// bl 0x8224a9d0
	ctx.lr = 0x8223EDD4;
	sub_8224A9D0(ctx, base);
loc_8223EDD4:
	// bl 0x822b5fc0
	ctx.lr = 0x8223EDD8;
	sub_822B5FC0(ctx, base);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stwx r24,r28,r26
	PPC_STORE_U32(ctx.r28.u32 + ctx.r26.u32, ctx.r24.u32);
	// stw r11,40(r30)
	PPC_STORE_U32(ctx.r30.u32 + 40, ctx.r11.u32);
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223EDEC"))) PPC_WEAK_FUNC(sub_8223EDEC);
PPC_FUNC_IMPL(__imp__sub_8223EDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223EDF0"))) PPC_WEAK_FUNC(sub_8223EDF0);
PPC_FUNC_IMPL(__imp__sub_8223EDF0) {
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b1880
	ctx.lr = 0x8223EE0C;
	sub_822B1880(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82288fb0
	ctx.lr = 0x8223EE14;
	sub_82288FB0(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8223ee44
	if (!ctx.cr6.eq) goto loc_8223EE44;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x8223ee44
	if (!ctx.cr6.eq) goto loc_8223EE44;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x8223ee70
	if (ctx.cr6.eq) goto loc_8223EE70;
loc_8223EE44:
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r6,r8,-13300
	ctx.r6.s64 = ctx.r8.s64 + -13300;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// addi r3,r7,-13396
	ctx.r3.s64 = ctx.r7.s64 + -13396;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2597
	ctx.r4.s64 = 2597;
	// bl 0x8229a700
	ctx.lr = 0x8223EE70;
	sub_8229A700(ctx, base);
loc_8223EE70:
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

__attribute__((alias("__imp__sub_8223EE84"))) PPC_WEAK_FUNC(sub_8223EE84);
PPC_FUNC_IMPL(__imp__sub_8223EE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223EE88"))) PPC_WEAK_FUNC(sub_8223EE88);
PPC_FUNC_IMPL(__imp__sub_8223EE88) {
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
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-13168
	ctx.r4.s64 = ctx.r11.s64 + -13168;
	// bl 0x8229a2d8
	ctx.lr = 0x8223EEB0;
	sub_8229A2D8(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r10,-13232
	ctx.r4.s64 = ctx.r10.s64 + -13232;
	// bl 0x8229a2d8
	ctx.lr = 0x8223EEC0;
	sub_8229A2D8(ctx, base);
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// lbz r9,228(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 228);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8223eee4
	if (ctx.cr6.eq) goto loc_8223EEE4;
	// lwz r3,316(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8223eee4
	if (ctx.cr6.eq) goto loc_8223EEE4;
	// bl 0x82147998
	ctx.lr = 0x8223EEE4;
	sub_82147998(ctx, base);
loc_8223EEE4:
	// bl 0x823ce9e8
	ctx.lr = 0x8223EEE8;
	sub_823CE9E8(ctx, base);
	// bl 0x823ccb80
	ctx.lr = 0x8223EEEC;
	sub_823CCB80(ctx, base);
	// bl 0x8224ac68
	ctx.lr = 0x8223EEF0;
	sub_8224AC68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223ef0c
	if (!ctx.cr6.eq) goto loc_8223EF0C;
	// bl 0x8223e058
	ctx.lr = 0x8223EEFC;
	sub_8223E058(ctx, base);
	// bl 0x82236670
	ctx.lr = 0x8223EF00;
	sub_82236670(ctx, base);
	// bl 0x82282b38
	ctx.lr = 0x8223EF04;
	sub_82282B38(ctx, base);
	// bl 0x8226fa08
	ctx.lr = 0x8223EF08;
	sub_8226FA08(ctx, base);
	// b 0x8223ef1c
	goto loc_8223EF1C;
loc_8223EF0C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,15
	ctx.r3.s64 = 15;
	// addi r4,r11,-13276
	ctx.r4.s64 = ctx.r11.s64 + -13276;
	// bl 0x8229a258
	ctx.lr = 0x8223EF1C;
	sub_8229A258(ctx, base);
loc_8223EF1C:
	// bl 0x822e7448
	ctx.lr = 0x8223EF20;
	sub_822E7448(ctx, base);
	// bl 0x8221ccb0
	ctx.lr = 0x8223EF24;
	sub_8221CCB0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// addi r3,r31,2944
	ctx.r3.s64 = ctx.r31.s64 + 2944;
	// bl 0x822afad8
	ctx.lr = 0x8223EF38;
	sub_822AFAD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3004
	ctx.r3.s64 = ctx.r31.s64 + 3004;
	// bl 0x822afad8
	ctx.lr = 0x8223EF44;
	sub_822AFAD8(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8223ef5c
	if (ctx.cr6.eq) goto loc_8223EF5C;
	// lwz r11,2804(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2804);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8223ef60
	if (!ctx.cr6.eq) goto loc_8223EF60;
loc_8223EF5C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8223EF60:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7d68
	ctx.lr = 0x8223EF6C;
	sub_822B7D68(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bc400
	ctx.lr = 0x8223EF74;
	sub_821BC400(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223ef98
	if (ctx.cr6.eq) goto loc_8223EF98;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bd5b0
	ctx.lr = 0x8223EF88;
	sub_821BD5B0(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8223ef98
	if (ctx.cr6.eq) goto loc_8223EF98;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821812b8
	ctx.lr = 0x8223EF98;
	sub_821812B8(ctx, base);
loc_8223EF98:
	// bl 0x8234c910
	ctx.lr = 0x8223EF9C;
	sub_8234C910(ctx, base);
	// bl 0x823db708
	ctx.lr = 0x8223EFA0;
	sub_823DB708(ctx, base);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8223efe8
	if (ctx.cr6.eq) goto loc_8223EFE8;
	// lwz r11,2892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2892);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x8223efbc
	if (ctx.cr6.eq) goto loc_8223EFBC;
	// bl 0x8223e310
	ctx.lr = 0x8223EFB8;
	sub_8223E310(ctx, base);
	// b 0x8223efc0
	goto loc_8223EFC0;
loc_8223EFBC:
	// bl 0x822f1440
	ctx.lr = 0x8223EFC0;
	sub_822F1440(ctx, base);
loc_8223EFC0:
	// bl 0x823bc718
	ctx.lr = 0x8223EFC4;
	sub_823BC718(ctx, base);
	// bl 0x823011a8
	ctx.lr = 0x8223EFC8;
	sub_823011A8(ctx, base);
	// bl 0x8224cfa8
	ctx.lr = 0x8223EFCC;
	sub_8224CFA8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822aa958
	ctx.lr = 0x8223EFD4;
	sub_822AA958(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8229bd10
	ctx.lr = 0x8223EFDC;
	sub_8229BD10(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822dfb60
	ctx.lr = 0x8223EFE4;
	sub_822DFB60(ctx, base);
	// bl 0x822e05e0
	ctx.lr = 0x8223EFE8;
	sub_822E05E0(ctx, base);
loc_8223EFE8:
	// bl 0x82315fa0
	ctx.lr = 0x8223EFEC;
	sub_82315FA0(ctx, base);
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

__attribute__((alias("__imp__sub_8223F004"))) PPC_WEAK_FUNC(sub_8223F004);
PPC_FUNC_IMPL(__imp__sub_8223F004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F008"))) PPC_WEAK_FUNC(sub_8223F008);
PPC_FUNC_IMPL(__imp__sub_8223F008) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8223F010;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r4,346
	ctx.r4.s64 = 346;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r5,192(r10)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r10.u32 + 192);
	// bl 0x8227ad98
	ctx.lr = 0x8223F02C;
	sub_8227AD98(ctx, base);
	// lwz r9,380(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8223f138
	if (!ctx.cr6.gt) goto loc_8223F138;
	// lis r29,-32051
	ctx.r29.s64 = -2100494336;
	// lwz r11,-29836(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29836);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8223f138
	if (!ctx.cr6.eq) goto loc_8223F138;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r30,1000
	ctx.r30.s64 = 1000;
	// addi r3,r11,-13116
	ctx.r3.s64 = ctx.r11.s64 + -13116;
	// bl 0x822e3460
	ctx.lr = 0x8223F05C;
	sub_822E3460(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// beq cr6,0x8223f080
	if (ctx.cr6.eq) goto loc_8223F080;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f080
	if (ctx.cr6.eq) goto loc_8223F080;
	// li r30,50
	ctx.r30.s64 = 50;
	// b 0x8223f0b0
	goto loc_8223F0B0;
loc_8223F080:
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// addi r3,r9,-27388
	ctx.r3.s64 = ctx.r9.s64 + -27388;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bl 0x8224aea0
	ctx.lr = 0x8223F0B0;
	sub_8224AEA0(ctx, base);
loc_8223F0B0:
	// lwz r11,2792(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2792);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,2800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// beq cr6,0x8223f0fc
	if (ctx.cr6.eq) goto loc_8223F0FC;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r10,-26448
	ctx.r3.s64 = ctx.r10.s64 + -26448;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,1559
	ctx.r4.s64 = 1559;
	// addi r28,r11,1000
	ctx.r28.s64 = ctx.r11.s64 + 1000;
	// bl 0x822799e8
	ctx.lr = 0x8223F0E0;
	sub_822799E8(ctx, base);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r9,-13136
	ctx.r3.s64 = ctx.r9.s64 + -13136;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x8223F0F8;
	sub_822EBA78(ctx, base);
	// b 0x8223f10c
	goto loc_8223F10C;
loc_8223F0FC:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// add r4,r11,r30
	ctx.r4.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r10,-13152
	ctx.r3.s64 = ctx.r10.s64 + -13152;
	// bl 0x822eba78
	ctx.lr = 0x8223F10C;
	sub_822EBA78(ctx, base);
loc_8223F10C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// bl 0x822c1f50
	ctx.lr = 0x8223F118;
	sub_822C1F50(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// lwz r10,2800(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,-29836(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29836);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r11,2648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2648, ctx.r11.u32);
	// bl 0x822e49b0
	ctx.lr = 0x8223F138;
	sub_822E49B0(ctx, base);
loc_8223F138:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223F140"))) PPC_WEAK_FUNC(sub_8223F140);
PPC_FUNC_IMPL(__imp__sub_8223F140) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32051
	r11.s64 = -2100494336;
	// lwz r11,-29836(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29836);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223F15C"))) PPC_WEAK_FUNC(sub_8223F15C);
PPC_FUNC_IMPL(__imp__sub_8223F15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F160"))) PPC_WEAK_FUNC(sub_8223F160);
PPC_FUNC_IMPL(__imp__sub_8223F160) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r11,25040
	ctx.r3.s64 = r11.s64 + 25040;
	// b 0x822eb4f8
	sub_822EB4F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223F174"))) PPC_WEAK_FUNC(sub_8223F174);
PPC_FUNC_IMPL(__imp__sub_8223F174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F178"))) PPC_WEAK_FUNC(sub_8223F178);
PPC_FUNC_IMPL(__imp__sub_8223F178) {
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r31,r11,25040
	ctx.r31.s64 = ctx.r11.s64 + 25040;
	// lbz r11,25040(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25040);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8223f1a8
	if (!ctx.cr6.eq) goto loc_8223F1A8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r11,-13056
	ctx.r4.s64 = ctx.r11.s64 + -13056;
	// b 0x8223f21c
	goto loc_8223F21C;
loc_8223F1A8:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-13064
	ctx.r4.s64 = ctx.r11.s64 + -13064;
	// bl 0x822eb6c0
	ctx.lr = 0x8223F1B8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223f1e4
	if (!ctx.cr6.eq) goto loc_8223F1E4;
	// lis r11,-31839
	ctx.r11.s64 = -2086600704;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,26220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26220);
	// bl 0x822e49a8
	ctx.lr = 0x8223F1D0;
	sub_822E49A8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r4,r10,-13056
	ctx.r4.s64 = ctx.r10.s64 + -13056;
	// b 0x8223f21c
	goto loc_8223F21C;
loc_8223F1E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-7684
	ctx.r3.s64 = ctx.r11.s64 + -7684;
	// bl 0x822e32a0
	ctx.lr = 0x8223F1F0;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223f20c
	if (ctx.cr6.eq) goto loc_8223F20C;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,-13080
	ctx.r3.s64 = ctx.r11.s64 + -13080;
	// b 0x8223f214
	goto loc_8223F214;
loc_8223F20C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,-13092
	ctx.r3.s64 = ctx.r11.s64 + -13092;
loc_8223F214:
	// bl 0x822eba78
	ctx.lr = 0x8223F218;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8223F21C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x8223F224;
	sub_82298750(ctx, base);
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

__attribute__((alias("__imp__sub_8223F238"))) PPC_WEAK_FUNC(sub_8223F238);
PPC_FUNC_IMPL(__imp__sub_8223F238) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8223F240;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2788(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2788);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223f264
	if (ctx.cr6.eq) goto loc_8223F264;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2788, ctx.r11.u32);
	// bl 0x8223f008
	ctx.lr = 0x8223F264;
	sub_8223F008(ctx, base);
loc_8223F264:
	// bl 0x82566bb8
	ctx.lr = 0x8223F268;
	sub_82566BB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f280
	if (ctx.cr6.eq) goto loc_8223F280;
	// bl 0x82566ba8
	ctx.lr = 0x8223F278;
	sub_82566BA8(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// b 0x8223f284
	goto loc_8223F284;
loc_8223F280:
	// li r8,1
	ctx.r8.s64 = 1;
loc_8223F284:
	// lwz r11,2648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2648);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r27,r10,-13012
	ctx.r27.s64 = ctx.r10.s64 + -13012;
	// addi r28,r9,-27388
	ctx.r28.s64 = ctx.r9.s64 + -27388;
	// beq cr6,0x8223f3d4
	if (ctx.cr6.eq) goto loc_8223F3D4;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8223f3d4
	if (!ctx.cr6.lt) goto loc_8223F3D4;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f3d4
	if (ctx.cr6.eq) goto loc_8223F3D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// stw r11,2648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2648, ctx.r11.u32);
	// addi r29,r10,-13116
	ctx.r29.s64 = ctx.r10.s64 + -13116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822e3460
	ctx.lr = 0x8223F2D0;
	sub_822E3460(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8223f348
	if (ctx.cr6.eq) goto loc_8223F348;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f348
	if (ctx.cr6.eq) goto loc_8223F348;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8224aea0
	ctx.lr = 0x8223F2F8;
	sub_8224AEA0(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r10,-13028
	ctx.r4.s64 = ctx.r10.s64 + -13028;
	// bl 0x822c1f50
	ctx.lr = 0x8223F308;
	sub_822C1F50(ctx, base);
	// lis r9,-32228
	ctx.r9.s64 = -2112094208;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r9,-14800
	ctx.r5.s64 = ctx.r9.s64 + -14800;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82566668
	ctx.lr = 0x8223F31C;
	sub_82566668(ctx, base);
	// li r4,20
	ctx.r4.s64 = 20;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x8223F328;
	sub_822CF7C0(ctx, base);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r4,r8,14192
	ctx.r4.s64 = ctx.r8.s64 + 14192;
	// bl 0x822e4d58
	ctx.lr = 0x8223F338;
	sub_822E4D58(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// addi r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 + 1000;
	// stw r11,2648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2648, ctx.r11.u32);
	// b 0x8223f3d4
	goto loc_8223F3D4;
loc_8223F348:
	// lwz r11,2792(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2792);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223f3ac
	if (ctx.cr6.eq) goto loc_8223F3AC;
	// lbz r11,2808(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2808);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2792, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f390
	if (ctx.cr6.eq) goto loc_8223F390;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r4,r31,2808
	ctx.r4.s64 = ctx.r31.s64 + 2808;
	// addi r3,r11,-13044
	ctx.r3.s64 = ctx.r11.s64 + -13044;
	// bl 0x822eba78
	ctx.lr = 0x8223F378;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x8223F384;
	sub_82298750(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,2808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2808, ctx.r11.u8);
	// b 0x8223f3d4
	goto loc_8223F3D4;
loc_8223F390:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r11,-26432
	ctx.r4.s64 = ctx.r11.s64 + -26432;
	// bl 0x822c1f50
	ctx.lr = 0x8223F3A0;
	sub_822C1F50(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,2808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2808, ctx.r11.u8);
	// b 0x8223f3d4
	goto loc_8223F3D4;
loc_8223F3AC:
	// lwz r11,2796(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2796);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223f3d0
	if (ctx.cr6.eq) goto loc_8223F3D0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r11,2796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2796, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x8223F3CC;
	sub_82298750(ctx, base);
	// b 0x8223f3d4
	goto loc_8223F3D4;
loc_8223F3D0:
	// bl 0x8223f178
	ctx.lr = 0x8223F3D4;
	sub_8223F178(ctx, base);
loc_8223F3D4:
	// lwz r11,2652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2652);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223f41c
	if (ctx.cr6.eq) goto loc_8223F41C;
	// bl 0x82308918
	ctx.lr = 0x8223F3E4;
	sub_82308918(ctx, base);
	// lwz r11,2652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2652);
	// subf. r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge 0x8223f41c
	if (!ctx.cr0.lt) goto loc_8223F41C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f2,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-8756(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8756);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8224ae00
	ctx.lr = 0x8223F408;
	sub_8224AE00(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r11,2652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2652, ctx.r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x8223F41C;
	sub_82298750(ctx, base);
loc_8223F41C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223F424"))) PPC_WEAK_FUNC(sub_8223F424);
PPC_FUNC_IMPL(__imp__sub_8223F424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F428"))) PPC_WEAK_FUNC(sub_8223F428);
PPC_FUNC_IMPL(__imp__sub_8223F428) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-29376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29376);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223f544
	if (ctx.cr6.eq) goto loc_8223F544;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r10,388(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x8223f544
	if (ctx.cr6.gt) goto loc_8223F544;
	// bl 0x82227940
	ctx.lr = 0x8223F470;
	sub_82227940(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,316(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 316);
	// bl 0x82229d08
	ctx.lr = 0x8223F47C;
	sub_82229D08(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,10(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 10);
	// bl 0x8227ac30
	ctx.lr = 0x8223F494;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223f4b4
	if (!ctx.cr6.eq) goto loc_8223F4B4;
	// lfs f0,284(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,288(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,292(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 292);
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
loc_8223F4B4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r6,r11,2404
	ctx.r6.s64 = ctx.r11.s64 + 2404;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822962b8
	ctx.lr = 0x8223F4D8;
	sub_822962B8(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8223f508
	if (!ctx.cr6.eq) goto loc_8223F508;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f4fc
	if (ctx.cr6.eq) goto loc_8223F4FC;
	// lwz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// oris r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 | 2097152;
	// stw r9,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r9.u32);
	// b 0x8223f52c
	goto loc_8223F52C;
loc_8223F4FC:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// oris r10,r11,32
	ctx.r10.u64 = ctx.r11.u64 | 2097152;
	// b 0x8223f528
	goto loc_8223F528;
loc_8223F508:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8223f520
	if (ctx.cr6.eq) goto loc_8223F520;
	// lwz r10,188(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// rlwinm r9,r10,0,11,9
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r9,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r9.u32);
	// b 0x8223f52c
	goto loc_8223F52C;
loc_8223F520:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r11,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
loc_8223F528:
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
loc_8223F52C:
	// lis r11,-32051
	ctx.r11.s64 = -2100494336;
	// lwz r10,56(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// lwz r11,-29808(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29808);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r10,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r10.u32);
loc_8223F544:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_8223F55C"))) PPC_WEAK_FUNC(sub_8223F55C);
PPC_FUNC_IMPL(__imp__sub_8223F55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F560"))) PPC_WEAK_FUNC(sub_8223F560);
PPC_FUNC_IMPL(__imp__sub_8223F560) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,376(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8223f5e4
	if (!ctx.cr6.gt) goto loc_8223F5E4;
	// lis r10,-32048
	ctx.r10.s64 = -2100297728;
	// addi r9,r10,25224
	ctx.r9.s64 = ctx.r10.s64 + 25224;
	// lwz r10,56(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x8223f5e4
	if (ctx.cr6.gt) goto loc_8223F5E4;
	// lbz r11,345(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 345);
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,-28904
	ctx.r8.s64 = ctx.r10.s64 + -28904;
	// mulli r7,r11,44
	ctx.r7.s64 = ctx.r11.s64 * 44;
	// stw r9,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r9.u32);
	// lwzx r30,r7,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x8223f5d8
	if (!ctx.cr6.eq) goto loc_8223F5D8;
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r6,r11,-12992
	ctx.r6.s64 = ctx.r11.s64 + -12992;
	// addi r3,r10,-13396
	ctx.r3.s64 = ctx.r10.s64 + -13396;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2936
	ctx.r4.s64 = 2936;
	// bl 0x8229a700
	ctx.lr = 0x8223F5D8;
	sub_8229A700(ctx, base);
loc_8223F5D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r30
	ctx.ctr.u64 = ctx.r30.u64;
	// bctrl 
	ctx.lr = 0x8223F5E4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8223F5E4:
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

__attribute__((alias("__imp__sub_8223F5FC"))) PPC_WEAK_FUNC(sub_8223F5FC);
PPC_FUNC_IMPL(__imp__sub_8223F5FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F600"))) PPC_WEAK_FUNC(sub_8223F600);
PPC_FUNC_IMPL(__imp__sub_8223F600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8223F608;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32053
	ctx.r29.s64 = -2100625408;
	// lwz r9,-29292(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29292);
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8223f740
	if (ctx.cr6.eq) goto loc_8223F740;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r28,r11,25224
	ctx.r28.s64 = ctx.r11.s64 + 25224;
	// li r27,0
	ctx.r27.s64 = 0;
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stfs f0,124(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// ble cr6,0x8223f740
	if (!ctx.cr6.gt) goto loc_8223F740;
	// lis r10,-32074
	ctx.r10.s64 = -2102001664;
	// addi r10,r10,-13224
	ctx.r10.s64 = ctx.r10.s64 + -13224;
	// addi r31,r10,292
	ctx.r31.s64 = ctx.r10.s64 + 292;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f31,-9052(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9052);
	ctx.f31.f64 = double(temp.f32);
loc_8223F668:
	// lbz r10,-64(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -64);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8223f730
	if (ctx.cr6.eq) goto loc_8223F730;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// blt cr6,0x8223f704
	if (ctx.cr6.lt) goto loc_8223F704;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bgt cr6,0x8223f704
	if (ctx.cr6.gt) goto loc_8223F704;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8223F68C:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f0,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmr f10,f0
	ctx.f10.f64 = ctx.f0.f64;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmr f9,f13
	ctx.f9.f64 = ctx.f13.f64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmr f8,f12
	ctx.f8.f64 = ctx.f12.f64;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfsx f11,r30,r10
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfsx f7,r30,r11
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f7,f31
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f31.f64));
	// fsubs f5,f11,f31
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f31.f64));
	// stfsx f5,r30,r10
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, temp.u32);
	// stfsx f6,r30,r11
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// clrlwi r6,r11,31
	ctx.r6.u64 = ctx.r11.u32 & 0x1;
	// bl 0x82234b08
	ctx.lr = 0x8223F6F4;
	sub_82234B08(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwz r9,-29292(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29292);
	// cmpwi cr6,r30,12
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 12, ctx.xer);
	// blt cr6,0x8223f68c
	if (ctx.cr6.lt) goto loc_8223F68C;
loc_8223F704:
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// lfs f1,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// addi r5,r31,-48
	ctx.r5.s64 = ctx.r31.s64 + -48;
	// addi r4,r31,-60
	ctx.r4.s64 = ctx.r31.s64 + -60;
	// addi r3,r31,-8
	ctx.r3.s64 = ctx.r31.s64 + -8;
	// bl 0x82234b20
	ctx.lr = 0x8223F728;
	sub_82234B20(ctx, base);
	// lwz r9,-29292(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -29292);
	// lwz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
loc_8223F730:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,664
	ctx.r31.s64 = ctx.r31.s64 + 664;
	// cmpw cr6,r27,r11
	ctx.cr6.compare<int32_t>(ctx.r27.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8223f668
	if (ctx.cr6.lt) goto loc_8223F668;
loc_8223F740:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8223F74C"))) PPC_WEAK_FUNC(sub_8223F74C);
PPC_FUNC_IMPL(__imp__sub_8223F74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8223F750"))) PPC_WEAK_FUNC(sub_8223F750);
PPC_FUNC_IMPL(__imp__sub_8223F750) {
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
	// lis r11,-31853
	ctx.r11.s64 = -2087518208;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r4,r4,4464
	ctx.r4.u64 = ctx.r4.u64 | 4464;
	// lwz r3,-5068(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5068);
	// bl 0x822e49b0
	ctx.lr = 0x8223F770;
	sub_822E49B0(ctx, base);
	// lis r10,-31853
	ctx.r10.s64 = -2087518208;
	// li r4,20000
	ctx.r4.s64 = 20000;
	// lwz r3,-5072(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -5072);
	// bl 0x822e49b0
	ctx.lr = 0x8223F780;
	sub_822E49B0(ctx, base);
	// lis r9,-31853
	ctx.r9.s64 = -2087518208;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-5120(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -5120);
	// bl 0x822e49a8
	ctx.lr = 0x8223F790;
	sub_822E49A8(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,23792(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23792);
	// bl 0x822e49a8
	ctx.lr = 0x8223F7A0;
	sub_822E49A8(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,23380(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23380);
	// bl 0x822e49a8
	ctx.lr = 0x8223F7B0;
	sub_822E49A8(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lwz r3,24156(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24156);
	// lfs f1,-8480(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8480);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x8223F7C4;
	sub_822E49B8(ctx, base);
	// lis r4,-32155
	ctx.r4.s64 = -2107310080;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r3,-16344(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + -16344);
	// lfs f1,-10932(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10932);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x8223F7D8;
	sub_822E49B8(ctx, base);
	// lis r10,-32155
	ctx.r10.s64 = -2107310080;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-16680(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16680);
	// bl 0x822e49a8
	ctx.lr = 0x8223F7E8;
	sub_822E49A8(ctx, base);
	// lis r9,-32155
	ctx.r9.s64 = -2107310080;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-16300(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16300);
	// bl 0x822e49a8
	ctx.lr = 0x8223F7F8;
	sub_822E49A8(ctx, base);
	// lis r8,-32053
	ctx.r8.s64 = -2100625408;
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,-29100(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -29100);
	// bl 0x822e49b0
	ctx.lr = 0x8223F808;
	sub_822E49B0(ctx, base);
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lwz r3,23504(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23504);
	// lfs f1,-3068(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x8223F81C;
	sub_822E49B8(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,24144(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24144);
	// bl 0x822e49a8
	ctx.lr = 0x8223F82C;
	sub_822E49A8(ctx, base);
	// lis r4,-31713
	ctx.r4.s64 = -2078343168;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lbz r3,-11936(r4)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r4.u32 + -11936);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// lwz r3,23772(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23772);
	// beq cr6,0x8223f84c
	if (ctx.cr6.eq) goto loc_8223F84C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8223F84C:
	// bl 0x822e49a8
	ctx.lr = 0x8223F850;
	sub_822E49A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8223F860"))) PPC_WEAK_FUNC(sub_8223F860);
PPC_FUNC_IMPL(__imp__sub_8223F860) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8223F868;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,25224
	ctx.r31.s64 = ctx.r11.s64 + 25224;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,2892(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2892);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8223f898
	if (!ctx.cr6.eq) goto loc_8223F898;
	// bl 0x822c40d0
	ctx.lr = 0x8223F88C;
	sub_822C40D0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224bb28
	ctx.lr = 0x8223F898;
	sub_8224BB28(ctx, base);
loc_8223F898:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r11,-12932
	ctx.r4.s64 = ctx.r11.s64 + -12932;
	// bl 0x822c1f50
	ctx.lr = 0x8223F8A8;
	sub_822C1F50(ctx, base);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r10,-12948
	ctx.r4.s64 = ctx.r10.s64 + -12948;
	// bl 0x822c1f50
	ctx.lr = 0x8223F8B8;
	sub_822C1F50(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r9,-26536
	ctx.r4.s64 = ctx.r9.s64 + -26536;
	// bl 0x822c1f50
	ctx.lr = 0x8223F8C8;
	sub_822C1F50(ctx, base);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r8,-12964
	ctx.r4.s64 = ctx.r8.s64 + -12964;
	// bl 0x822c1f50
	ctx.lr = 0x8223F8D8;
	sub_822C1F50(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r4,r7,-26412
	ctx.r4.s64 = ctx.r7.s64 + -26412;
	// bl 0x822c1f50
	ctx.lr = 0x8223F8E8;
	sub_822C1F50(ctx, base);
	// bl 0x823d1a40
	ctx.lr = 0x8223F8EC;
	sub_823D1A40(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822d0710
	ctx.lr = 0x8223F8F4;
	sub_822D0710(ctx, base);
	// lis r6,-32051
	ctx.r6.s64 = -2100494336;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-29836(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + -29836);
	// bl 0x822e49b0
	ctx.lr = 0x8223F904;
	sub_822E49B0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,2892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2892, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

