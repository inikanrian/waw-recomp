#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82210FD8"))) PPC_WEAK_FUNC(sub_82210FD8);
PPC_FUNC_IMPL(__imp__sub_82210FD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82210FE0;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r3.u32);
	// lhz r10,246(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 246);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lhz r24,244(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 244);
	// bne cr6,0x8221101c
	if (!ctx.cr6.eq) goto loc_8221101C;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r10,r24,16
	ctx.r10.u64 = ctx.r24.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r9,r10,664
	ctx.r9.s64 = ctx.r10.s64 * 664;
	// addi r8,r11,320
	ctx.r8.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r9,r8
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8221102c
	if (!ctx.cr6.eq) goto loc_8221102C;
loc_8221101C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211028;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8221102C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r27,0(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,16716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16716);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r30,r8,1
	ctx.r30.u64 = ctx.r8.u64 ^ 1;
	// bl 0x822bcba0
	ctx.lr = 0x8221105C;
	sub_822BCBA0(ctx, base);
	// bl 0x822b7f48
	ctx.lr = 0x82211060;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x822110bc
	if (!ctx.cr6.gt) goto loc_822110BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcf70
	ctx.lr = 0x82211070;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82211098
	if (ctx.cr6.eq) goto loc_82211098;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x822bcba0
	ctx.lr = 0x82211084;
	sub_822BCBA0(ctx, base);
	// addi r23,r1,112
	ctx.r23.s64 = ctx.r1.s64 + 112;
	// bl 0x822b7f48
	ctx.lr = 0x8221108C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822110bc
	if (!ctx.cr6.gt) goto loc_822110BC;
	// li r3,2
	ctx.r3.s64 = 2;
loc_82211098:
	// bl 0x822bc378
	ctx.lr = 0x8221109C;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x822110b4
	if (!ctx.cr6.eq) goto loc_822110B4;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x822110b8
	if (!ctx.cr6.eq) goto loc_822110B8;
loc_822110B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_822110B8:
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
loc_822110BC:
	// addi r28,r27,284
	ctx.r28.s64 = ctx.r27.s64 + 284;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x822db668
	ctx.lr = 0x822110CC;
	sub_822DB668(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r26,r11,25224
	ctx.r26.s64 = ctx.r11.s64 + 25224;
	// addi r25,r10,13176
	ctx.r25.s64 = ctx.r10.s64 + 13176;
	// lwz r8,524(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 524);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x822111d4
	if (!ctx.cr6.eq) goto loc_822111D4;
	// lwz r11,2892(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 2892);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822111e0
	if (!ctx.cr6.eq) goto loc_822111E0;
	// lfs f0,-4(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x822112d4
	if (!ctx.cr6.gt) goto loc_822112D4;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822111c8
	if (!ctx.cr6.eq) goto loc_822111C8;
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
	ctx.lr = 0x8221112C;
	sub_8227AD98(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,324(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// bl 0x8228ae30
	ctx.lr = 0x8221113C;
	sub_8228AE30(ctx, base);
	// clrlwi r29,r24,16
	ctx.r29.u64 = ctx.r24.u32 & 0xFFFF;
	// lhz r5,140(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82219ab0
	ctx.lr = 0x82211154;
	sub_82219AB0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82211184
	if (ctx.cr6.eq) goto loc_82211184;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r5,140(r27)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// li r3,18
	ctx.r3.s64 = 18;
	// addi r4,r11,16376
	ctx.r4.s64 = ctx.r11.s64 + 16376;
	// bl 0x8229a2d8
	ctx.lr = 0x82211170;
	sub_8229A2D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x82211178;
	sub_822B7F58(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_82211184:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lhz r5,140(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82219ab0
	ctx.lr = 0x82211198;
	sub_82219AB0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822111c8
	if (ctx.cr6.eq) goto loc_822111C8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r5,140(r27)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// li r3,18
	ctx.r3.s64 = 18;
	// addi r4,r11,16320
	ctx.r4.s64 = ctx.r11.s64 + 16320;
	// bl 0x8229a2d8
	ctx.lr = 0x822111B4;
	sub_8229A2D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x822111BC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822111C8:
	// lfs f0,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x822111e0
	if (!ctx.cr6.gt) goto loc_822111E0;
loc_822111D4:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// xori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 ^ 2;
	// stw r10,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r10.u32);
loc_822111E0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227b668
	ctx.lr = 0x822111EC;
	sub_8227B668(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,568(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 568, temp.u32);
	// stfs f0,572(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 572, temp.u32);
	// stfs f0,576(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 576, temp.u32);
	// stfs f0,600(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 600, temp.u32);
	// stfs f0,604(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 604, temp.u32);
	// stfs f0,608(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 608, temp.u32);
	// lbz r10,1976(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1976);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8221124c
	if (ctx.cr6.eq) goto loc_8221124C;
	// addi r4,r31,1900
	ctx.r4.s64 = ctx.r31.s64 + 1900;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821efaa8
	ctx.lr = 0x82211224;
	sub_821EFAA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221123c
	if (ctx.cr6.eq) goto loc_8221123C;
	// lfs f0,-4(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8221124c
	if (!ctx.cr6.gt) goto loc_8221124C;
loc_8221123C:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1976(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1976, ctx.r11.u8);
	// bl 0x821f5680
	ctx.lr = 0x8221124C;
	sub_821F5680(ctx, base);
loc_8221124C:
	// cmplwi cr6,r23,0
	ctx.cr6.compare<uint32_t>(ctx.r23.u32, 0, ctx.xer);
	// beq cr6,0x82211280
	if (ctx.cr6.eq) goto loc_82211280;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227b6c0
	ctx.lr = 0x82211260;
	sub_8227B6C0(ctx, base);
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// lfs f2,300(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 300);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,296(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 296);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8220c858
	ctx.lr = 0x82211270;
	sub_8220C858(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,300(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 300);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,296(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 296);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8220c8b0
	ctx.lr = 0x82211280;
	sub_8220C8B0(ctx, base);
loc_82211280:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,524(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822112c0
	if (!ctx.cr6.eq) goto loc_822112C0;
	// lwz r11,2892(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 2892);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822112a8
	if (!ctx.cr6.eq) goto loc_822112A8;
	// lfs f0,-4(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x822112c0
	if (!ctx.cr6.gt) goto loc_822112C0;
loc_822112A8:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8228b240
	ctx.lr = 0x822112B0;
	sub_8228B240(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f0350
	ctx.lr = 0x822112B8;
	sub_821F0350(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8228afe8
	ctx.lr = 0x822112C0;
	sub_8228AFE8(ctx, base);
loc_822112C0:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822b7f58
	ctx.lr = 0x822112C8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_822112D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f0348
	ctx.lr = 0x822112DC;
	sub_821F0348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822111e0
	if (ctx.cr6.eq) goto loc_822111E0;
	// lwz r11,1808(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1808);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822111e0
	if (ctx.cr6.eq) goto loc_822111E0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r5,140(r27)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r27.u32 + 140);
	// li r3,18
	ctx.r3.s64 = 18;
	// addi r4,r11,16264
	ctx.r4.s64 = ctx.r11.s64 + 16264;
	// bl 0x8229a2d8
	ctx.lr = 0x82211308;
	sub_8229A2D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822b7f58
	ctx.lr = 0x82211310;
	sub_822B7F58(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8221131C"))) PPC_WEAK_FUNC(sub_8221131C);
PPC_FUNC_IMPL(__imp__sub_8221131C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211320"))) PPC_WEAK_FUNC(sub_82211320);
PPC_FUNC_IMPL(__imp__sub_82211320) {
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
	// bne cr6,0x82211368
	if (!ctx.cr6.eq) goto loc_82211368;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211368
	if (ctx.cr6.eq) goto loc_82211368;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82211378
	goto loc_82211378;
loc_82211368:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211374;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82211378:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82211380;
	sub_822BC6D8(ctx, base);
	// addi r3,r31,824
	ctx.r3.s64 = ctx.r31.s64 + 824;
	// bl 0x82207ed8
	ctx.lr = 0x82211388;
	sub_82207ED8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f1,f13
	ctx.f1.f64 = double(float(ctx.f13.f64));
	// bl 0x822b7fd8
	ctx.lr = 0x822113A0;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_822113B4"))) PPC_WEAK_FUNC(sub_822113B4);
PPC_FUNC_IMPL(__imp__sub_822113B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822113B8"))) PPC_WEAK_FUNC(sub_822113B8);
PPC_FUNC_IMPL(__imp__sub_822113B8) {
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
	// bne cr6,0x82211400
	if (!ctx.cr6.eq) goto loc_82211400;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211400
	if (ctx.cr6.eq) goto loc_82211400;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82211410
	goto loc_82211410;
loc_82211400:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221140C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82211410:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f0348
	ctx.lr = 0x82211418;
	sub_821F0348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211430
	if (ctx.cr6.eq) goto loc_82211430;
	// addi r3,r31,824
	ctx.r3.s64 = ctx.r31.s64 + 824;
	// bl 0x82206c68
	ctx.lr = 0x8221142C;
	sub_82206C68(ctx, base);
	// b 0x82211434
	goto loc_82211434;
loc_82211430:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82211434:
	// bl 0x822b7f58
	ctx.lr = 0x82211438;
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

__attribute__((alias("__imp__sub_8221144C"))) PPC_WEAK_FUNC(sub_8221144C);
PPC_FUNC_IMPL(__imp__sub_8221144C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211450"))) PPC_WEAK_FUNC(sub_82211450);
PPC_FUNC_IMPL(__imp__sub_82211450) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82211458;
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82211498
	if (!ctx.cr6.eq) goto loc_82211498;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211498
	if (ctx.cr6.eq) goto loc_82211498;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// b 0x822114a8
	goto loc_822114A8;
loc_82211498:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822114A4;
	sub_822B8740(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_822114A8:
	// bl 0x822b7f48
	ctx.lr = 0x822114AC;
	sub_822B7F48(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// bge cr6,0x822114c4
	if (!ctx.cr6.lt) goto loc_822114C4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,16516
	ctx.r3.s64 = ctx.r11.s64 + 16516;
	// bl 0x822b85a0
	ctx.lr = 0x822114C4;
	sub_822B85A0(ctx, base);
loc_822114C4:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// stw r30,520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 520, ctx.r30.u32);
	// ble cr6,0x8221155c
	if (!ctx.cr6.gt) goto loc_8221155C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r28,r11,16472
	ctx.r28.s64 = ctx.r11.s64 + 16472;
	// addi r31,r10,-4856
	ctx.r31.s64 = ctx.r10.s64 + -4856;
loc_822114E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822bc7e0
	ctx.lr = 0x822114E8;
	sub_822BC7E0(ctx, base);
	// lhz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 240);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82211504
	if (!ctx.cr6.eq) goto loc_82211504;
	// lwz r11,520(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 520);
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// stw r10,520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 520, ctx.r10.u32);
	// b 0x82211550
	goto loc_82211550;
loc_82211504:
	// lhz r11,536(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 536);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82211520
	if (!ctx.cr6.eq) goto loc_82211520;
	// lwz r11,520(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 520);
	// ori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 2;
	// stw r10,520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 520, ctx.r10.u32);
	// b 0x82211550
	goto loc_82211550;
loc_82211520:
	// lhz r11,198(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 198);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8221153c
	if (!ctx.cr6.eq) goto loc_8221153C;
	// lwz r11,520(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 520);
	// ori r10,r11,4
	ctx.r10.u64 = ctx.r11.u64 | 4;
	// stw r10,520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 520, ctx.r10.u32);
	// b 0x82211550
	goto loc_82211550;
loc_8221153C:
	// bl 0x822aea28
	ctx.lr = 0x82211540;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822eba78
	ctx.lr = 0x8221154C;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211550;
	sub_822B85A0(ctx, base);
loc_82211550:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r27
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x822114e0
	if (ctx.cr6.lt) goto loc_822114E0;
loc_8221155C:
	// lwz r11,520(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 520);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8221157c
	if (!ctx.cr6.eq) goto loc_8221157C;
	// li r11,7
	ctx.r11.s64 = 7;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stw r11,520(r29)
	PPC_STORE_U32(ctx.r29.u32 + 520, ctx.r11.u32);
	// addi r3,r10,16444
	ctx.r3.s64 = ctx.r10.s64 + 16444;
	// bl 0x822b85a0
	ctx.lr = 0x8221157C;
	sub_822B85A0(ctx, base);
loc_8221157C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82211584"))) PPC_WEAK_FUNC(sub_82211584);
PPC_FUNC_IMPL(__imp__sub_82211584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211588"))) PPC_WEAK_FUNC(sub_82211588);
PPC_FUNC_IMPL(__imp__sub_82211588) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211590;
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
	// bne cr6,0x822115cc
	if (!ctx.cr6.eq) goto loc_822115CC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822115cc
	if (ctx.cr6.eq) goto loc_822115CC;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x822115dc
	goto loc_822115DC;
loc_822115CC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822115D8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822115DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822115E4;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 240);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82211604
	if (!ctx.cr6.eq) goto loc_82211604;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82211644
	goto loc_82211644;
loc_82211604:
	// lhz r10,536(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 536);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82211618
	if (!ctx.cr6.eq) goto loc_82211618;
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x82211644
	goto loc_82211644;
loc_82211618:
	// lhz r11,198(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 198);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8221162c
	if (!ctx.cr6.eq) goto loc_8221162C;
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82211644
	goto loc_82211644;
loc_8221162C:
	// bl 0x822aea28
	ctx.lr = 0x82211630;
	sub_822AEA28(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,16556
	ctx.r3.s64 = ctx.r11.s64 + 16556;
	// bl 0x822eba78
	ctx.lr = 0x82211640;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211644;
	sub_822B85A0(ctx, base);
loc_82211644:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r31,7
	ctx.r31.s64 = 7;
	// bl 0x821f0348
	ctx.lr = 0x82211650;
	sub_821F0348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211668
	if (ctx.cr6.eq) goto loc_82211668;
	// addi r3,r30,824
	ctx.r3.s64 = ctx.r30.s64 + 824;
	// bl 0x82207f90
	ctx.lr = 0x82211664;
	sub_82207F90(ctx, base);
	// b 0x8221169c
	goto loc_8221169C;
loc_82211668:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r4,80(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822116a0
	if (ctx.cr6.eq) goto loc_822116A0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x821efa30
	ctx.lr = 0x82211684;
	sub_821EFA30(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822116a0
	if (ctx.cr6.eq) goto loc_822116A0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,80(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// bl 0x82281490
	ctx.lr = 0x8221169C;
	sub_82281490(ctx, base);
loc_8221169C:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822116A0:
	// lwz r11,520(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 520);
	// and r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 & ctx.r31.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x822116b4
	if (ctx.cr6.eq) goto loc_822116B4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_822116B4:
	// and r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 & ctx.r29.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822116c8
	if (!ctx.cr6.eq) goto loc_822116C8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_822116C8:
	// bl 0x822b7f58
	ctx.lr = 0x822116CC;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822116D4"))) PPC_WEAK_FUNC(sub_822116D4);
PPC_FUNC_IMPL(__imp__sub_822116D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822116D8"))) PPC_WEAK_FUNC(sub_822116D8);
PPC_FUNC_IMPL(__imp__sub_822116D8) {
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
	// bne cr6,0x82211714
	if (!ctx.cr6.eq) goto loc_82211714;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82211724
	if (!ctx.cr6.eq) goto loc_82211724;
loc_82211714:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211720;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82211724:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8221b148
	ctx.lr = 0x8221172C;
	sub_8221B148(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82211730;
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

__attribute__((alias("__imp__sub_82211740"))) PPC_WEAK_FUNC(sub_82211740);
PPC_FUNC_IMPL(__imp__sub_82211740) {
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
	// bne cr6,0x8221177c
	if (!ctx.cr6.eq) goto loc_8221177C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221178c
	if (!ctx.cr6.eq) goto loc_8221178C;
loc_8221177C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211788;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221178C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8221b0f0
	ctx.lr = 0x82211794;
	sub_8221B0F0(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82211798;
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

__attribute__((alias("__imp__sub_822117A8"))) PPC_WEAK_FUNC(sub_822117A8);
PPC_FUNC_IMPL(__imp__sub_822117A8) {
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
	// bne cr6,0x822117e4
	if (!ctx.cr6.eq) goto loc_822117E4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822117f4
	if (!ctx.cr6.eq) goto loc_822117F4;
loc_822117E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822117F0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822117F4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8221b108
	ctx.lr = 0x822117FC;
	sub_8221B108(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82211800;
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

__attribute__((alias("__imp__sub_82211810"))) PPC_WEAK_FUNC(sub_82211810);
PPC_FUNC_IMPL(__imp__sub_82211810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211818;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8221184c
	if (!ctx.cr6.eq) goto loc_8221184C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8221185c
	if (!ctx.cr6.eq) goto loc_8221185C;
loc_8221184C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211858;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8221185C:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82211868;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82211870;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x8221187C;
	sub_821EF2C0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822118f0
	if (ctx.cr6.eq) goto loc_822118F0;
	// lwz r11,3644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822118f0
	if (!ctx.cr6.gt) goto loc_822118F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r31,3672
	ctx.r30.s64 = ctx.r31.s64 + 3672;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// addi r7,r31,3648
	ctx.r7.s64 = ctx.r31.s64 + 3648;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f0,284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f12,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822054e8
	ctx.lr = 0x822118D0;
	sub_822054E8(ctx, base);
	// stw r3,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822118f0
	if (ctx.cr6.eq) goto loc_822118F0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,3632
	ctx.r3.s64 = ctx.r31.s64 + 3632;
	// bl 0x822afad8
	ctx.lr = 0x822118E8;
	sub_822AFAD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b83d8
	ctx.lr = 0x822118F0;
	sub_822B83D8(ctx, base);
loc_822118F0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822118F8"))) PPC_WEAK_FUNC(sub_822118F8);
PPC_FUNC_IMPL(__imp__sub_822118F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211900;
	__savegprlr_29(ctx, base);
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
	// bne cr6,0x82211934
	if (!ctx.cr6.eq) goto loc_82211934;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,180(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82211944
	if (!ctx.cr6.eq) goto loc_82211944;
loc_82211934:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211940;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82211944:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82211950;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82211958;
	sub_822BC7E0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcba0
	ctx.lr = 0x82211968;
	sub_822BCBA0(ctx, base);
	// lwz r11,3644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x822119f0
	if (!ctx.cr6.gt) goto loc_822119F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// addi r30,r31,3672
	ctx.r30.s64 = ctx.r31.s64 + 3672;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r8,r31,3648
	ctx.r8.s64 = ctx.r31.s64 + 3648;
	// lfs f13,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f12,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f11,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,3660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3660, temp.u32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,3664(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3664, temp.u32);
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,3668(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3668, temp.u32);
	// bl 0x822044b8
	ctx.lr = 0x822119D0;
	sub_822044B8(ctx, base);
	// stw r3,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822119f0
	if (ctx.cr6.eq) goto loc_822119F0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r31,3632
	ctx.r3.s64 = ctx.r31.s64 + 3632;
	// bl 0x822afad8
	ctx.lr = 0x822119E8;
	sub_822AFAD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822b83d8
	ctx.lr = 0x822119F0;
	sub_822B83D8(ctx, base);
loc_822119F0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822119F8"))) PPC_WEAK_FUNC(sub_822119F8);
PPC_FUNC_IMPL(__imp__sub_822119F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211A00;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82211a38
	if (!ctx.cr6.eq) goto loc_82211A38;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,180(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82211a48
	if (!ctx.cr6.eq) goto loc_82211A48;
loc_82211A38:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211A44;
	sub_822B8740(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82211A48:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82211bfc
	if (!ctx.cr6.gt) goto loc_82211BFC;
	// lwz r11,3624(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82211a70
	if (!ctx.cr6.eq) goto loc_82211A70;
	// lwz r11,3636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82211bfc
	if (ctx.cr6.eq) goto loc_82211BFC;
loc_82211A70:
	// lwz r11,3640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82211b14
	if (ctx.cr6.eq) goto loc_82211B14;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,-4856
	ctx.r30.s64 = ctx.r11.s64 + -4856;
	// lhz r4,578(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 578);
	// bl 0x8227ac30
	ctx.lr = 0x82211A90;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82211ae4
	if (!ctx.cr6.eq) goto loc_82211AE4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r3,140(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x8229ca80
	ctx.lr = 0x82211AA4;
	sub_8229CA80(ctx, base);
	// bl 0x822ed7d0
	ctx.lr = 0x82211AA8;
	sub_822ED7D0(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r11,578(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 578);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lhz r30,140(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x822aea28
	ctx.lr = 0x82211AC0;
	sub_822AEA28(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r9,16648
	ctx.r3.s64 = ctx.r9.s64 + 16648;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82211AD8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211ADC;
	sub_822B85A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82211AE4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r7,3632(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 3632);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r5,r11,2404
	ctx.r5.s64 = ctx.r11.s64 + 2404;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r6,r31,3660
	ctx.r6.s64 = ctx.r31.s64 + 3660;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822044b8
	ctx.lr = 0x82211B0C;
	sub_822044B8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82211b44
	if (!ctx.cr6.eq) goto loc_82211B44;
loc_82211B14:
	// lfs f0,3648(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3648);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,3652(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3652);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,3656(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3656);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f11,3672(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3672);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f10,3676(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3676);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f9,3680(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3680);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82211B44:
	// lwz r11,3624(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211b94
	if (ctx.cr6.eq) goto loc_82211B94;
	// lwz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// bne cr6,0x82211b94
	if (!ctx.cr6.eq) goto loc_82211B94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82203ef0
	ctx.lr = 0x82211B70;
	sub_82203EF0(ctx, base);
	// lwz r4,3624(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82245bf0
	ctx.lr = 0x82211B7C;
	sub_82245BF0(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,3624(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3624);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82245d38
	ctx.lr = 0x82211B90;
	sub_82245D38(ctx, base);
	// b 0x82211bfc
	goto loc_82211BFC;
loc_82211B94:
	// lwz r11,3628(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82211bc0
	if (!ctx.cr6.eq) goto loc_82211BC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r3,346(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 346);
	// bl 0x822aea28
	ctx.lr = 0x82211BAC;
	sub_822AEA28(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,16600
	ctx.r3.s64 = ctx.r10.s64 + 16600;
	// bl 0x822eba78
	ctx.lr = 0x82211BBC;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211BC0;
	sub_822B85A0(ctx, base);
loc_82211BC0:
	// lwz r3,3628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// bl 0x82160a18
	ctx.lr = 0x82211BC8;
	sub_82160A18(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r6,3628(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3628);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r8,884(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 884);
	// bl 0x82245ef0
	ctx.lr = 0x82211BE8;
	sub_82245EF0(ctx, base);
	// lwz r11,3644(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3644);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82211bfc
	if (!ctx.cr6.gt) goto loc_82211BFC;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,3644(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3644, ctx.r11.u32);
loc_82211BFC:
	// stw r29,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3632
	ctx.r3.s64 = ctx.r31.s64 + 3632;
	// bl 0x822afad8
	ctx.lr = 0x82211C0C;
	sub_822AFAD8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82211C14"))) PPC_WEAK_FUNC(sub_82211C14);
PPC_FUNC_IMPL(__imp__sub_82211C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211C18"))) PPC_WEAK_FUNC(sub_82211C18);
PPC_FUNC_IMPL(__imp__sub_82211C18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211C20;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r11,2(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82211c54
	if (ctx.cr6.eq) goto loc_82211C54;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// lwz r9,-22908(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22908);
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82211c68
	if (ctx.cr6.lt) goto loc_82211C68;
loc_82211C54:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lhz r4,140(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// addi r3,r11,16744
	ctx.r3.s64 = ctx.r11.s64 + 16744;
	// bl 0x822eba78
	ctx.lr = 0x82211C64;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211C68;
	sub_822B85A0(ctx, base);
loc_82211C68:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r3,2(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// bl 0x82160a18
	ctx.lr = 0x82211C74;
	sub_82160A18(ctx, base);
	// lwz r10,1496(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1496);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// frsp f31,f13
	ctx.f31.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bgt cr6,0x82211cac
	if (ctx.cr6.gt) goto loc_82211CAC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,16688
	ctx.r3.s64 = ctx.r11.s64 + 16688;
	// bl 0x822eba78
	ctx.lr = 0x82211CA8;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211CAC;
	sub_822B85A0(ctx, base);
loc_82211CAC:
	// addi r9,r31,3672
	ctx.r9.s64 = ctx.r31.s64 + 3672;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r8,r31,3648
	ctx.r8.s64 = ctx.r31.s64 + 3648;
	// addi r6,r31,3660
	ctx.r6.s64 = ctx.r31.s64 + 3660;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822034f0
	ctx.lr = 0x82211CCC;
	sub_822034F0(ctx, base);
	// stw r3,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82211CDC"))) PPC_WEAK_FUNC(sub_82211CDC);
PPC_FUNC_IMPL(__imp__sub_82211CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211CE0"))) PPC_WEAK_FUNC(sub_82211CE0);
PPC_FUNC_IMPL(__imp__sub_82211CE0) {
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
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82211d24
	if (!ctx.cr6.eq) goto loc_82211D24;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,180(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82211d34
	if (!ctx.cr6.eq) goto loc_82211D34;
loc_82211D24:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211D30;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82211D34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x82211D3C;
	sub_821EF2C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82211dbc
	if (ctx.cr6.eq) goto loc_82211DBC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8228acf8
	ctx.lr = 0x82211D50;
	sub_8228ACF8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228ad18
	ctx.lr = 0x82211D5C;
	sub_8228AD18(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f9,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,3660(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3660, temp.u32);
	// stfs f8,3664(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3664, temp.u32);
	// stfs f6,3668(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3668, temp.u32);
	// bl 0x822bcba0
	ctx.lr = 0x82211D98;
	sub_822BCBA0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// bl 0x82211c18
	ctx.lr = 0x82211DAC;
	sub_82211C18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82211dbc
	if (ctx.cr6.eq) goto loc_82211DBC;
	// addi r3,r31,3672
	ctx.r3.s64 = ctx.r31.s64 + 3672;
	// bl 0x822b83d8
	ctx.lr = 0x82211DBC;
	sub_822B83D8(ctx, base);
loc_82211DBC:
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

__attribute__((alias("__imp__sub_82211DD4"))) PPC_WEAK_FUNC(sub_82211DD4);
PPC_FUNC_IMPL(__imp__sub_82211DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211DD8"))) PPC_WEAK_FUNC(sub_82211DD8);
PPC_FUNC_IMPL(__imp__sub_82211DD8) {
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
	// bne cr6,0x82211e18
	if (!ctx.cr6.eq) goto loc_82211E18;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82211e28
	if (!ctx.cr6.eq) goto loc_82211E28;
loc_82211E18:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211E24;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82211E28:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82211E34;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82211E40;
	sub_822BCBA0(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,3660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3660, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f13,3664(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3664, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r11,284
	ctx.r4.s64 = ctx.r11.s64 + 284;
	// stfs f12,3668(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3668, temp.u32);
	// bl 0x82211c18
	ctx.lr = 0x82211E6C;
	sub_82211C18(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82211e7c
	if (ctx.cr6.eq) goto loc_82211E7C;
	// addi r3,r31,3672
	ctx.r3.s64 = ctx.r31.s64 + 3672;
	// bl 0x822b83d8
	ctx.lr = 0x82211E7C;
	sub_822B83D8(ctx, base);
loc_82211E7C:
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

__attribute__((alias("__imp__sub_82211E90"))) PPC_WEAK_FUNC(sub_82211E90);
PPC_FUNC_IMPL(__imp__sub_82211E90) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82211E98;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82211ed0
	if (!ctx.cr6.eq) goto loc_82211ED0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82211ee0
	if (!ctx.cr6.eq) goto loc_82211EE0;
loc_82211ED0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82211EDC;
	sub_822B8740(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82211EE0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,380(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 380);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82211fb8
	if (!ctx.cr6.gt) goto loc_82211FB8;
	// lwz r11,3636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3636);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82211f14
	if (!ctx.cr6.eq) goto loc_82211F14;
	// stw r29,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3632
	ctx.r3.s64 = ctx.r31.s64 + 3632;
	// bl 0x822afad8
	ctx.lr = 0x82211F0C;
	sub_822AFAD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82211F14:
	// lwz r11,3640(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3640);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82211fb8
	if (ctx.cr6.eq) goto loc_82211FB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82211F28;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ac30
	ctx.lr = 0x82211F3C;
	sub_8227AC30(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82211f74
	if (!ctx.cr6.eq) goto loc_82211F74;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r31,140(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x822aea28
	ctx.lr = 0x82211F54;
	sub_822AEA28(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,16796
	ctx.r3.s64 = ctx.r10.s64 + 16796;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822eba78
	ctx.lr = 0x82211F68;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82211F6C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82211F74:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82211c18
	ctx.lr = 0x82211F84;
	sub_82211C18(ctx, base);
	// stw r3,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r3.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82211fb8
	if (ctx.cr6.eq) goto loc_82211FB8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r31,3672
	ctx.r5.s64 = ctx.r31.s64 + 3672;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r6,2(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// bl 0x82245ef0
	ctx.lr = 0x82211FAC;
	sub_82245EF0(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// oris r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 131072;
	// stw r10,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r10.u32);
loc_82211FB8:
	// stw r29,3636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3636, ctx.r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82211FC4"))) PPC_WEAK_FUNC(sub_82211FC4);
PPC_FUNC_IMPL(__imp__sub_82211FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82211FC8"))) PPC_WEAK_FUNC(sub_82211FC8);
PPC_FUNC_IMPL(__imp__sub_82211FC8) {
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
	// bne cr6,0x82212004
	if (!ctx.cr6.eq) goto loc_82212004;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82212014
	if (!ctx.cr6.eq) goto loc_82212014;
loc_82212004:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212010;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82212014:
	// lwz r10,3624(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 3624);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82212028
	if (ctx.cr6.eq) goto loc_82212028;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82203e28
	ctx.lr = 0x82212028;
	sub_82203E28(ctx, base);
loc_82212028:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82212038"))) PPC_WEAK_FUNC(sub_82212038);
PPC_FUNC_IMPL(__imp__sub_82212038) {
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
	// bne cr6,0x82212084
	if (!ctx.cr6.eq) goto loc_82212084;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212084
	if (ctx.cr6.eq) goto loc_82212084;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82212094
	goto loc_82212094;
loc_82212084:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212090;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82212094:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8221209C;
	sub_82275970(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822120bc
	if (!ctx.cr6.eq) goto loc_822120BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,16832
	ctx.r4.s64 = ctx.r11.s64 + 16832;
	// bl 0x822b86d8
	ctx.lr = 0x822120BC;
	sub_822B86D8(ctx, base);
loc_822120BC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8221dd00
	ctx.lr = 0x822120C8;
	sub_8221DD00(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822120CC;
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
}

__attribute__((alias("__imp__sub_822120E4"))) PPC_WEAK_FUNC(sub_822120E4);
PPC_FUNC_IMPL(__imp__sub_822120E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822120E8"))) PPC_WEAK_FUNC(sub_822120E8);
PPC_FUNC_IMPL(__imp__sub_822120E8) {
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
	// bne cr6,0x82212124
	if (!ctx.cr6.eq) goto loc_82212124;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82212134
	if (!ctx.cr6.eq) goto loc_82212134;
loc_82212124:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212130;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82212134:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8221dd58
	ctx.lr = 0x8221213C;
	sub_8221DD58(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8221214C"))) PPC_WEAK_FUNC(sub_8221214C);
PPC_FUNC_IMPL(__imp__sub_8221214C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212150"))) PPC_WEAK_FUNC(sub_82212150);
PPC_FUNC_IMPL(__imp__sub_82212150) {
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
	// bne cr6,0x8221219c
	if (!ctx.cr6.eq) goto loc_8221219C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221219c
	if (ctx.cr6.eq) goto loc_8221219C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x822121ac
	goto loc_822121AC;
loc_8221219C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822121A8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822121AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822121B4;
	sub_82275970(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 332);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822121d4
	if (!ctx.cr6.eq) goto loc_822121D4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,16832
	ctx.r4.s64 = ctx.r11.s64 + 16832;
	// bl 0x822b86d8
	ctx.lr = 0x822121D4;
	sub_822B86D8(ctx, base);
loc_822121D4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228f4c8
	ctx.lr = 0x822121E0;
	sub_8228F4C8(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822121E4;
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
}

__attribute__((alias("__imp__sub_822121FC"))) PPC_WEAK_FUNC(sub_822121FC);
PPC_FUNC_IMPL(__imp__sub_822121FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212200"))) PPC_WEAK_FUNC(sub_82212200);
PPC_FUNC_IMPL(__imp__sub_82212200) {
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
	// bne cr6,0x82212248
	if (!ctx.cr6.eq) goto loc_82212248;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212248
	if (ctx.cr6.eq) goto loc_82212248;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82212258
	goto loc_82212258;
loc_82212248:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212254;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212258:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82212260;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,576(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 576);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82212290
	if (!ctx.cr6.eq) goto loc_82212290;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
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
loc_82212290:
	// lhz r10,626(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 626);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822122b8
	if (!ctx.cr6.eq) goto loc_822122B8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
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
loc_822122B8:
	// lhz r11,616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 616);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822122e0
	if (!ctx.cr6.eq) goto loc_822122E0;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 540, ctx.r11.u32);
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
loc_822122E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,16856
	ctx.r3.s64 = ctx.r11.s64 + 16856;
	// bl 0x822b85a0
	ctx.lr = 0x822122EC;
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
}

__attribute__((alias("__imp__sub_82212300"))) PPC_WEAK_FUNC(sub_82212300);
PPC_FUNC_IMPL(__imp__sub_82212300) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82212308;
	__savegprlr_28(ctx, base);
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
	// bne cr6,0x82212344
	if (!ctx.cr6.eq) goto loc_82212344;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212344
	if (ctx.cr6.eq) goto loc_82212344;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// b 0x82212354
	goto loc_82212354;
loc_82212344:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212350;
	sub_822B8740(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_82212354:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82212360;
	sub_822BC7E0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82212368;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82212384
	if (!ctx.cr6.gt) goto loc_82212384;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82212378;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
loc_82212384:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r31,r11,-4856
	ctx.r31.s64 = ctx.r11.s64 + -4856;
	// lhz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 184);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x822123ac
	if (ctx.cr6.eq) goto loc_822123AC;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822123ac
	if (ctx.cr6.eq) goto loc_822123AC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821f0350
	ctx.lr = 0x822123AC;
	sub_821F0350(ctx, base);
loc_822123AC:
	// lhz r11,628(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 628);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// bne cr6,0x822123d8
	if (!ctx.cr6.eq) goto loc_822123D8;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r10.u32);
	// lwz r9,360(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// ori r8,r9,4096
	ctx.r8.u64 = ctx.r9.u64 | 4096;
	// stw r8,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_822123D8:
	// lwz r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// rlwinm r9,r10,0,20,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r9,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r9.u32);
	// lhz r8,576(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 576);
	// cmplw cr6,r30,r8
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82212400
	if (!ctx.cr6.eq) goto loc_82212400;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82212400:
	// lhz r11,626(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 626);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8221241c
	if (!ctx.cr6.eq) goto loc_8221241C;
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8221241C:
	// lhz r11,522(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 522);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82212438
	if (!ctx.cr6.eq) goto loc_82212438;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82212438:
	// lhz r11,690(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 690);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82212454
	if (!ctx.cr6.eq) goto loc_82212454;
	// li r11,7
	ctx.r11.s64 = 7;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82212454:
	// lhz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 184);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82212470
	if (!ctx.cr6.eq) goto loc_82212470;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82212470:
	// lhz r11,186(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 186);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8221248c
	if (!ctx.cr6.eq) goto loc_8221248C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,552(r28)
	PPC_STORE_U32(ctx.r28.u32 + 552, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8221248C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,16916
	ctx.r3.s64 = ctx.r11.s64 + 16916;
	// bl 0x822b85a0
	ctx.lr = 0x82212498;
	sub_822B85A0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822124A0"))) PPC_WEAK_FUNC(sub_822124A0);
PPC_FUNC_IMPL(__imp__sub_822124A0) {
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
	// stw r3,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lhz r10,182(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 182);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822124ec
	if (!ctx.cr6.eq) goto loc_822124EC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,180(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822124ec
	if (ctx.cr6.eq) goto loc_822124EC;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x822124fc
	goto loc_822124FC;
loc_822124EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822124F8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822124FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82212504;
	sub_822BC7E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,-4856
	ctx.r11.s64 = ctx.r11.s64 + -4856;
	// lhz r10,554(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 554);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82212544
	if (!ctx.cr6.eq) goto loc_82212544;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// addi r31,r30,304
	ctx.r31.s64 = ctx.r30.s64 + 304;
	// bl 0x822bc6d8
	ctx.lr = 0x8221252C;
	sub_822BC6D8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lfs f1,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8220c858
	ctx.lr = 0x82212540;
	sub_8220C858(ctx, base);
	// b 0x822126c8
	goto loc_822126C8;
loc_82212544:
	// lhz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 556);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82212564
	if (!ctx.cr6.eq) goto loc_82212564;
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f0,320(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,316(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 316, temp.u32);
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// b 0x822126c8
	goto loc_822126C8;
loc_82212564:
	// lhz r10,560(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 560);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822125c0
	if (!ctx.cr6.eq) goto loc_822125C0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x8221257C;
	sub_822BCBA0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x822125a8
	if (!ctx.cr6.eq) goto loc_822125A8;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x822125a8
	if (!ctx.cr6.eq) goto loc_822125A8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17264
	ctx.r3.s64 = ctx.r11.s64 + 17264;
	// bl 0x822b85a0
	ctx.lr = 0x822125A8;
	sub_822B85A0(ctx, base);
loc_822125A8:
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r3,r30,304
	ctx.r3.s64 = ctx.r30.s64 + 304;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8220cce8
	ctx.lr = 0x822125BC;
	sub_8220CCE8(ctx, base);
	// b 0x822126c8
	goto loc_822126C8;
loc_822125C0:
	// lhz r10,562(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 562);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822125d8
	if (!ctx.cr6.eq) goto loc_822125D8;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// b 0x822126c8
	goto loc_822126C8;
loc_822125D8:
	// lhz r10,564(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 564);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822125f0
	if (!ctx.cr6.eq) goto loc_822125F0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// b 0x822126c8
	goto loc_822126C8;
loc_822125F0:
	// lhz r10,566(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 566);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82212608
	if (!ctx.cr6.eq) goto loc_82212608;
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// b 0x822126c8
	goto loc_822126C8;
loc_82212608:
	// lhz r10,568(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 568);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82212620
	if (!ctx.cr6.eq) goto loc_82212620;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r11.u32);
	// b 0x822126c8
	goto loc_822126C8;
loc_82212620:
	// lhz r10,570(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 570);
	// cmplw cr6,r3,r10
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x822126a4
	if (!ctx.cr6.eq) goto loc_822126A4;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82212638;
	sub_822BCBA0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lfs f12,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f7,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r30,304
	ctx.r3.s64 = ctx.r30.s64 + 304;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f9,288(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f6,292(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r10,304(r30)
	PPC_STORE_U32(ctx.r30.u32 + 304, ctx.r10.u32);
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f4,f0,f0
	ctx.f4.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f3,f0,f0,f4
	ctx.f3.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f4.f64));
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f3,f13
	ctx.cr6.compare(ctx.f3.f64, ctx.f13.f64);
	// blt cr6,0x822126c8
	if (ctx.cr6.lt) goto loc_822126C8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8220cce8
	ctx.lr = 0x822126A0;
	sub_8220CCE8(ctx, base);
	// b 0x822126c8
	goto loc_822126C8;
loc_822126A4:
	// lhz r11,558(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 558);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822126bc
	if (!ctx.cr6.eq) goto loc_822126BC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8220d760
	ctx.lr = 0x822126B8;
	sub_8220D760(ctx, base);
	// b 0x822126c8
	goto loc_822126C8;
loc_822126BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,16944
	ctx.r3.s64 = ctx.r11.s64 + 16944;
	// bl 0x822b85a0
	ctx.lr = 0x822126C8;
	sub_822B85A0(ctx, base);
loc_822126C8:
	// bl 0x822b7f48
	ctx.lr = 0x822126CC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822126fc
	if (!ctx.cr6.gt) goto loc_822126FC;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822126DC;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x822126fc
	if (!ctx.cr6.gt) goto loc_822126FC;
	// addi r3,r30,288
	ctx.r3.s64 = ctx.r30.s64 + 288;
	// lfs f1,316(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8220c828
	ctx.lr = 0x822126F0;
	sub_8220C828(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,316(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8220c928
	ctx.lr = 0x822126FC;
	sub_8220C928(ctx, base);
loc_822126FC:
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

__attribute__((alias("__imp__sub_82212714"))) PPC_WEAK_FUNC(sub_82212714);
PPC_FUNC_IMPL(__imp__sub_82212714) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212718"))) PPC_WEAK_FUNC(sub_82212718);
PPC_FUNC_IMPL(__imp__sub_82212718) {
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
	// bne cr6,0x8221275c
	if (!ctx.cr6.eq) goto loc_8221275C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8221276c
	if (!ctx.cr6.eq) goto loc_8221276C;
loc_8221275C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212768;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8221276C:
	// lfs f0,572(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,568(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 568);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r31,568
	ctx.r3.s64 = ctx.r31.s64 + 568;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f11,f12,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fcmpu cr6,f11,f0
	ctx.cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x822127d4
	if (!ctx.cr6.gt) goto loc_822127D4;
	// bl 0x822dbbb8
	ctx.lr = 0x82212794;
	sub_822DBBB8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,300(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// lfs f0,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f12,f0
	ctx.f31.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fadds f1,f31,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x822127BC;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f31,f11
	ctx.f10.f64 = double(float(ctx.f31.f64 - ctx.f11.f64));
	// fmuls f1,f10,f0
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// b 0x82212808
	goto loc_82212808;
loc_822127D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f0348
	ctx.lr = 0x822127DC;
	sub_821F0348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212800
	if (ctx.cr6.eq) goto loc_82212800;
	// addi r3,r31,1744
	ctx.r3.s64 = ctx.r31.s64 + 1744;
	// bl 0x822dbbb8
	ctx.lr = 0x822127F0;
	sub_822DBBB8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f2,300(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82125050
	ctx.lr = 0x822127FC;
	sub_82125050(ctx, base);
	// b 0x82212808
	goto loc_82212808;
loc_82212800:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
loc_82212808:
	// bl 0x822b7fd8
	ctx.lr = 0x8221280C;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82212824"))) PPC_WEAK_FUNC(sub_82212824);
PPC_FUNC_IMPL(__imp__sub_82212824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212828"))) PPC_WEAK_FUNC(sub_82212828);
PPC_FUNC_IMPL(__imp__sub_82212828) {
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
	// bne cr6,0x82212870
	if (!ctx.cr6.eq) goto loc_82212870;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212870
	if (ctx.cr6.eq) goto loc_82212870;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82212880
	goto loc_82212880;
loc_82212870:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221287C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212880:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8220cf38
	ctx.lr = 0x82212888;
	sub_8220CF38(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221289c
	if (ctx.cr6.eq) goto loc_8221289C;
	// addi r3,r31,3464
	ctx.r3.s64 = ctx.r31.s64 + 3464;
	// bl 0x822b83d8
	ctx.lr = 0x8221289C;
	sub_822B83D8(ctx, base);
loc_8221289C:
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

__attribute__((alias("__imp__sub_822128B0"))) PPC_WEAK_FUNC(sub_822128B0);
PPC_FUNC_IMPL(__imp__sub_822128B0) {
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
	// bne cr6,0x822128f0
	if (!ctx.cr6.eq) goto loc_822128F0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82212900
	if (!ctx.cr6.eq) goto loc_82212900;
loc_822128F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822128FC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212900:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ee9f8
	ctx.lr = 0x82212908;
	sub_821EE9F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc458
	ctx.lr = 0x82212914;
	sub_822BC458(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// stb r11,3702(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3702, ctx.r11.u8);
	// sth r10,3700(r31)
	PPC_STORE_U16(ctx.r31.u32 + 3700, ctx.r10.u16);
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

__attribute__((alias("__imp__sub_8221293C"))) PPC_WEAK_FUNC(sub_8221293C);
PPC_FUNC_IMPL(__imp__sub_8221293C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212940"))) PPC_WEAK_FUNC(sub_82212940);
PPC_FUNC_IMPL(__imp__sub_82212940) {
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
	// bne cr6,0x82212988
	if (!ctx.cr6.eq) goto loc_82212988;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82212988
	if (ctx.cr6.eq) goto loc_82212988;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82212998
	goto loc_82212998;
loc_82212988:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212994;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212998:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221dcc0
	ctx.lr = 0x822129A0;
	sub_8221DCC0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822129b4
	if (ctx.cr6.eq) goto loc_822129B4;
	// lwz r3,3696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 3696);
	// bl 0x822758e0
	ctx.lr = 0x822129B4;
	sub_822758E0(ctx, base);
loc_822129B4:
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

__attribute__((alias("__imp__sub_822129C8"))) PPC_WEAK_FUNC(sub_822129C8);
PPC_FUNC_IMPL(__imp__sub_822129C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822129D0;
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
	// bne cr6,0x82212a04
	if (!ctx.cr6.eq) goto loc_82212A04;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82212a14
	if (!ctx.cr6.eq) goto loc_82212A14;
loc_82212A04:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212A10;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212A14:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r30,r11,25224
	ctx.r30.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2896);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82212a38
	if (ctx.cr6.eq) goto loc_82212A38;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17288
	ctx.r3.s64 = ctx.r11.s64 + 17288;
	// bl 0x822b85a0
	ctx.lr = 0x82212A34;
	sub_822B85A0(ctx, base);
	// lwz r11,2896(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2896);
loc_82212A38:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r10,-32045
	ctx.r10.s64 = -2100101120;
	// stw r11,2896(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2896, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r10,-18312
	ctx.r29.s64 = ctx.r10.s64 + -18312;
	// lwz r30,2820(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2820);
	// bl 0x821ee9f8
	ctx.lr = 0x82212A54;
	sub_821EE9F8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822f4020
	ctx.lr = 0x82212A5C;
	sub_822F4020(ctx, base);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lwz r9,548(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 548);
	// addi r4,r31,556
	ctx.r4.s64 = ctx.r31.s64 + 556;
	// li r5,268
	ctx.r5.s64 = 268;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r8,552(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// stw r8,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r8.u32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lbz r7,546(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 546);
	// stb r7,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r7.u8);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// bl 0x825a8c70
	ctx.lr = 0x82212A94;
	sub_825A8C70(ctx, base);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lwz r6,304(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 304);
	// stw r6,284(r11)
	PPC_STORE_U32(ctx.r11.u32 + 284, ctx.r6.u32);
	// lwz r5,308(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 308);
	// stw r5,288(r11)
	PPC_STORE_U32(ctx.r11.u32 + 288, ctx.r5.u32);
	// lwz r4,312(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 312);
	// stw r4,292(r11)
	PPC_STORE_U32(ctx.r11.u32 + 292, ctx.r4.u32);
	// lwz r3,316(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// stw r3,296(r11)
	PPC_STORE_U32(ctx.r11.u32 + 296, ctx.r3.u32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lwz r10,288(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// stw r10,300(r11)
	PPC_STORE_U32(ctx.r11.u32 + 300, ctx.r10.u32);
	// lwz r9,292(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 292);
	// stw r9,304(r11)
	PPC_STORE_U32(ctx.r11.u32 + 304, ctx.r9.u32);
	// lwz r8,296(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 296);
	// stw r8,308(r11)
	PPC_STORE_U32(ctx.r11.u32 + 308, ctx.r8.u32);
	// lwz r7,300(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 300);
	// stw r7,312(r11)
	PPC_STORE_U32(ctx.r11.u32 + 312, ctx.r7.u32);
	// lfs f0,320(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// stfs f0,316(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 316, temp.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// addi r9,r11,320
	ctx.r9.s64 = ctx.r11.s64 + 320;
	// lfs f13,284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,320(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 320, temp.u32);
	// lfs f12,288(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 288);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,324(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 324, temp.u32);
	// lfs f11,292(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 292);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,328(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 328, temp.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lfs f10,296(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 296);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,332(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 332, temp.u32);
	// addi r9,r11,332
	ctx.r9.s64 = ctx.r11.s64 + 332;
	// lfs f9,300(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 300);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,336(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 336, temp.u32);
	// lfs f8,304(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 304);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,340(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 340, temp.u32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lfs f7,252(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f7.f64 = double(temp.f32);
	// addi r10,r11,344
	ctx.r10.s64 = ctx.r11.s64 + 344;
	// stfs f7,344(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 344, temp.u32);
	// lfs f6,256(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,348(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 348, temp.u32);
	// lfs f5,260(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,352(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 352, temp.u32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lfs f4,264(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	ctx.f4.f64 = double(temp.f32);
	// addi r10,r11,356
	ctx.r10.s64 = ctx.r11.s64 + 356;
	// stfs f4,356(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 356, temp.u32);
	// lfs f3,268(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,360(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 360, temp.u32);
	// lfs f2,272(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,364(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 364, temp.u32);
	// lwz r11,2824(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2824);
	// lfs f1,276(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,368(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 368, temp.u32);
	// lfs f0,280(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,368
	ctx.r10.s64 = ctx.r11.s64 + 368;
	// stfs f0,372(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 372, temp.u32);
	// lfs f13,284(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,376(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 376, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82212B98"))) PPC_WEAK_FUNC(sub_82212B98);
PPC_FUNC_IMPL(__imp__sub_82212B98) {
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
	// bne cr6,0x82212bdc
	if (!ctx.cr6.eq) goto loc_82212BDC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82212bec
	if (!ctx.cr6.eq) goto loc_82212BEC;
loc_82212BDC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212BE8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212BEC:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,2896(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2896);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,2896(r10)
	PPC_STORE_U32(ctx.r10.u32 + 2896, ctx.r11.u32);
	// beq 0x82212c10
	if (ctx.cr0.eq) goto loc_82212C10;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17320
	ctx.r3.s64 = ctx.r11.s64 + 17320;
	// bl 0x822b85a0
	ctx.lr = 0x82212C10;
	sub_822B85A0(ctx, base);
loc_82212C10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ee9f8
	ctx.lr = 0x82212C18;
	sub_821EE9F8(ctx, base);
	// lis r11,-32045
	ctx.r11.s64 = -2100101120;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r30,r11,-18312
	ctx.r30.s64 = ctx.r11.s64 + -18312;
	// lwz r3,2820(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2820);
	// bl 0x822f4020
	ctx.lr = 0x82212C2C;
	sub_822F4020(ctx, base);
	// lwz r3,2820(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2820);
	// bl 0x822f3788
	ctx.lr = 0x82212C34;
	sub_822F3788(ctx, base);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// addi r3,r31,556
	ctx.r3.s64 = ctx.r31.s64 + 556;
	// li r5,268
	ctx.r5.s64 = 268;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r10,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r10.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 552, ctx.r9.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// stb r8,546(r31)
	PPC_STORE_U8(ctx.r31.u32 + 546, ctx.r8.u8);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// bl 0x825a8c70
	ctx.lr = 0x82212C6C;
	sub_825A8C70(ctx, base);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r7,284(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// stw r7,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r7.u32);
	// lwz r6,288(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// stw r6,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r6.u32);
	// lwz r5,292(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// stw r5,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r5.u32);
	// lwz r4,296(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 296);
	// stw r4,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r4.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lwz r3,300(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// stw r3,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r3.u32);
	// lwz r9,304(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// stw r9,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r9.u32);
	// lwz r8,308(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// stw r8,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r8.u32);
	// lwz r7,312(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// stw r7,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r7.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f0,316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,320(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 320, temp.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f13,320(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r11,320
	ctx.r9.s64 = ctx.r11.s64 + 320;
	// stfs f13,284(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 284, temp.u32);
	// lfs f12,324(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,288(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 288, temp.u32);
	// lfs f11,328(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 328);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,292(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 292, temp.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f10,332(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r11,332
	ctx.r9.s64 = ctx.r11.s64 + 332;
	// stfs f10,296(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 296, temp.u32);
	// lfs f9,336(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,300(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 300, temp.u32);
	// lfs f8,340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,304(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 304, temp.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f7,344(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	ctx.f7.f64 = double(temp.f32);
	// addi r10,r11,344
	ctx.r10.s64 = ctx.r11.s64 + 344;
	// stfs f7,252(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lfs f6,348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,256(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// lfs f5,352(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,260(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f4,356(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	ctx.f4.f64 = double(temp.f32);
	// addi r10,r11,356
	ctx.r10.s64 = ctx.r11.s64 + 356;
	// stfs f4,264(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// lfs f3,360(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,268(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// lfs f2,364(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 364);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,272(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 272, temp.u32);
	// lwz r11,2824(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2824);
	// lfs f1,368(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	ctx.f1.f64 = double(temp.f32);
	// addi r10,r11,368
	ctx.r10.s64 = ctx.r11.s64 + 368;
	// stfs f1,276(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 276, temp.u32);
	// lfs f0,372(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 372);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,280(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 280, temp.u32);
	// lfs f13,376(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,284(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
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

__attribute__((alias("__imp__sub_82212D80"))) PPC_WEAK_FUNC(sub_82212D80);
PPC_FUNC_IMPL(__imp__sub_82212D80) {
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
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82212dc4
	if (!ctx.cr6.eq) goto loc_82212DC4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82212dd4
	if (!ctx.cr6.eq) goto loc_82212DD4;
loc_82212DC4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212DD0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212DD4:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x82212dec
	if (ctx.cr6.eq) goto loc_82212DEC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17352
	ctx.r3.s64 = ctx.r11.s64 + 17352;
	// bl 0x822b85a0
	ctx.lr = 0x82212DEC;
	sub_822B85A0(ctx, base);
loc_82212DEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82212DFC;
	sub_822BCBA0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bcba0
	ctx.lr = 0x82212E08;
	sub_822BCBA0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,296(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 296, temp.u32);
	// addi r3,r31,288
	ctx.r3.s64 = ctx.r31.s64 + 288;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r30,296
	ctx.r11.s64 = ctx.r30.s64 + 296;
	// stfs f13,300(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 300, temp.u32);
	// fmr f2,f13
	ctx.f2.f64 = ctx.f13.f64;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// stfs f12,304(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 304, temp.u32);
	// bl 0x8220c858
	ctx.lr = 0x82212E34;
	sub_8220C858(ctx, base);
	// lfs f11,284(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// stfs f9,568(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 568, temp.u32);
	// lfs f8,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f7,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// stfs f6,572(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 572, temp.u32);
	// lfs f5,292(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	ctx.f5.f64 = double(temp.f32);
	// li r8,2047
	ctx.r8.s64 = 2047;
	// lfs f4,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f4,f5
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// lfs f0,6896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6896);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,568
	ctx.r11.s64 = ctx.r31.s64 + 568;
	// stfs f3,576(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 576, temp.u32);
	// fmuls f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f0.f64));
	// stfs f1,568(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 568, temp.u32);
	// addi r11,r30,284
	ctx.r11.s64 = ctx.r30.s64 + 284;
	// lfs f13,572(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f12,572(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 572, temp.u32);
	// lfs f11,576(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,576(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 576, temp.u32);
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,600(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 600, temp.u32);
	// stfs f0,604(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 604, temp.u32);
	// stfs f0,608(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 608, temp.u32);
	// lfs f9,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,284(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 284, temp.u32);
	// lfs f8,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,288(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 288, temp.u32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,292(r30)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r30.u32 + 292, temp.u32);
	// sth r8,580(r31)
	PPC_STORE_U16(ctx.r31.u32 + 580, ctx.r8.u16);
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

__attribute__((alias("__imp__sub_82212EE4"))) PPC_WEAK_FUNC(sub_82212EE4);
PPC_FUNC_IMPL(__imp__sub_82212EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212EE8"))) PPC_WEAK_FUNC(sub_82212EE8);
PPC_FUNC_IMPL(__imp__sub_82212EE8) {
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
	// bne cr6,0x82212f28
	if (!ctx.cr6.eq) goto loc_82212F28;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82212f38
	if (!ctx.cr6.eq) goto loc_82212F38;
loc_82212F28:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212F34;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82212F38:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,524(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82212f54
	if (ctx.cr6.eq) goto loc_82212F54;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17444
	ctx.r3.s64 = ctx.r11.s64 + 17444;
	// bl 0x822b85a0
	ctx.lr = 0x82212F54;
	sub_822B85A0(ctx, base);
loc_82212F54:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x82212f6c
	if (!ctx.cr6.eq) goto loc_82212F6C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17404
	ctx.r3.s64 = ctx.r11.s64 + 17404;
	// bl 0x822b85a0
	ctx.lr = 0x82212F6C;
	sub_822B85A0(ctx, base);
loc_82212F6C:
	// lwz r11,552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 552);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82212f7c
	if (!ctx.cr6.eq) goto loc_82212F7C;
	// li r11,4
	ctx.r11.s64 = 4;
loc_82212F7C:
	// stw r11,548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 548, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,546(r31)
	PPC_STORE_U8(ctx.r31.u32 + 546, ctx.r11.u8);
	// bl 0x821f7878
	ctx.lr = 0x82212F90;
	sub_821F7878(ctx, base);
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

__attribute__((alias("__imp__sub_82212FA4"))) PPC_WEAK_FUNC(sub_82212FA4);
PPC_FUNC_IMPL(__imp__sub_82212FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82212FA8"))) PPC_WEAK_FUNC(sub_82212FA8);
PPC_FUNC_IMPL(__imp__sub_82212FA8) {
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
	// bne cr6,0x82212fe4
	if (!ctx.cr6.eq) goto loc_82212FE4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82212ff4
	if (!ctx.cr6.eq) goto loc_82212FF4;
loc_82212FE4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82212FF0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82212FF4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821f0858
	ctx.lr = 0x82212FFC;
	sub_821F0858(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8221300C"))) PPC_WEAK_FUNC(sub_8221300C);
PPC_FUNC_IMPL(__imp__sub_8221300C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213010"))) PPC_WEAK_FUNC(sub_82213010);
PPC_FUNC_IMPL(__imp__sub_82213010) {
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
	// bne cr6,0x8221304c
	if (!ctx.cr6.eq) goto loc_8221304C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221305c
	if (!ctx.cr6.eq) goto loc_8221305C;
loc_8221304C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213058;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221305C:
	// lwz r11,800(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 800);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// bne cr6,0x82213088
	if (!ctx.cr6.eq) goto loc_82213088;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,184(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 184);
	// bl 0x822b8350
	ctx.lr = 0x82213078;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82213088:
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// addi r8,r9,25224
	ctx.r8.s64 = ctx.r9.s64 + 25224;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lwz r6,360(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 360);
	// rlwinm r5,r6,0,21,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x400;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x822130bc
	if (ctx.cr6.eq) goto loc_822130BC;
	// lhz r11,594(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 594);
	// b 0x822130c0
	goto loc_822130C0;
loc_822130BC:
	// lhz r11,688(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 688);
loc_822130C0:
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822b8350
	ctx.lr = 0x822130C8;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822130D8"))) PPC_WEAK_FUNC(sub_822130D8);
PPC_FUNC_IMPL(__imp__sub_822130D8) {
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
	// bne cr6,0x82213118
	if (!ctx.cr6.eq) goto loc_82213118;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213128
	if (!ctx.cr6.eq) goto loc_82213128;
loc_82213118:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213124;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213128:
	// lwz r11,800(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 800);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// bne cr6,0x82213140
	if (!ctx.cr6.eq) goto loc_82213140;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17484
	ctx.r3.s64 = ctx.r11.s64 + 17484;
	// bl 0x822b85a0
	ctx.lr = 0x82213140;
	sub_822B85A0(ctx, base);
loc_82213140:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,812(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 812);
	ctx.f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f12,816(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x822dbbb8
	ctx.lr = 0x8221316C;
	sub_822DBBB8(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x82213170;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82213184"))) PPC_WEAK_FUNC(sub_82213184);
PPC_FUNC_IMPL(__imp__sub_82213184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213188"))) PPC_WEAK_FUNC(sub_82213188);
PPC_FUNC_IMPL(__imp__sub_82213188) {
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
	// bne cr6,0x822131c4
	if (!ctx.cr6.eq) goto loc_822131C4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822131d4
	if (!ctx.cr6.eq) goto loc_822131D4;
loc_822131C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822131D0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822131D4:
	// lhz r11,580(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 580);
	// cmpwi cr6,r11,2047
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2047, ctx.xer);
	// bne cr6,0x82213200
	if (!ctx.cr6.eq) goto loc_82213200;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,184(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 184);
	// bl 0x822b8350
	ctx.lr = 0x822131F0;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82213200:
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// mulli r10,r11,664
	ctx.r10.s64 = ctx.r11.s64 * 664;
	// addi r8,r9,25224
	ctx.r8.s64 = ctx.r9.s64 + 25224;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lwz r6,360(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 360);
	// rlwinm r5,r6,0,21,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x400;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82213234
	if (ctx.cr6.eq) goto loc_82213234;
	// lhz r11,594(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 594);
	// b 0x82213238
	goto loc_82213238;
loc_82213234:
	// lhz r11,688(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 688);
loc_82213238:
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x822b8350
	ctx.lr = 0x82213240;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82213250"))) PPC_WEAK_FUNC(sub_82213250);
PPC_FUNC_IMPL(__imp__sub_82213250) {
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
	// bne cr6,0x8221328c
	if (!ctx.cr6.eq) goto loc_8221328C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221329c
	if (!ctx.cr6.eq) goto loc_8221329C;
loc_8221328C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213298;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221329C:
	// lbz r3,821(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 821);
	// bl 0x822b7f58
	ctx.lr = 0x822132A4;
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

__attribute__((alias("__imp__sub_822132B4"))) PPC_WEAK_FUNC(sub_822132B4);
PPC_FUNC_IMPL(__imp__sub_822132B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822132B8"))) PPC_WEAK_FUNC(sub_822132B8);
PPC_FUNC_IMPL(__imp__sub_822132B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822132C0;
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
	// bne cr6,0x822132f4
	if (!ctx.cr6.eq) goto loc_822132F4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213304
	if (!ctx.cr6.eq) goto loc_82213304;
loc_822132F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213300;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213304:
	// bl 0x822b7f48
	ctx.lr = 0x82213308;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x8221331c
	if (ctx.cr6.eq) goto loc_8221331C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17608
	ctx.r3.s64 = ctx.r11.s64 + 17608;
	// bl 0x822b85a0
	ctx.lr = 0x8221331C;
	sub_822B85A0(ctx, base);
loc_8221331C:
	// addi r3,r31,3730
	ctx.r3.s64 = ctx.r31.s64 + 3730;
	// lhz r4,3728(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 3728);
	// addi r30,r31,3728
	ctx.r30.s64 = ctx.r31.s64 + 3728;
	// bl 0x822afad8
	ctx.lr = 0x8221332C;
	sub_822AFAD8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82213334;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822afad8
	ctx.lr = 0x82213340;
	sub_822AFAD8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc7e0
	ctx.lr = 0x82213348;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,3732
	ctx.r3.s64 = ctx.r31.s64 + 3732;
	// bl 0x822afad8
	ctx.lr = 0x82213354;
	sub_822AFAD8(ctx, base);
	// lhz r3,3730(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 3730);
	// lhz r11,3728(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 3728);
	// cmplw cr6,r11,r3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x82213398
	if (!ctx.cr6.eq) goto loc_82213398;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822aea28
	ctx.lr = 0x82213370;
	sub_822AEA28(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lhz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// bl 0x822aea28
	ctx.lr = 0x8221337C;
	sub_822AEA28(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r10,17504
	ctx.r3.s64 = ctx.r10.s64 + 17504;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x822eba78
	ctx.lr = 0x82213390;
	sub_822EBA78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822b8608
	ctx.lr = 0x82213398;
	sub_822B8608(ctx, base);
loc_82213398:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822133A0"))) PPC_WEAK_FUNC(sub_822133A0);
PPC_FUNC_IMPL(__imp__sub_822133A0) {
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
	// bne cr6,0x822133dc
	if (!ctx.cr6.eq) goto loc_822133DC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x822133e8
	if (!ctx.cr6.eq) goto loc_822133E8;
loc_822133DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822133E8;
	sub_822B8740(ctx, base);
loc_822133E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822133F8"))) PPC_WEAK_FUNC(sub_822133F8);
PPC_FUNC_IMPL(__imp__sub_822133F8) {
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
	// bne cr6,0x8221343c
	if (!ctx.cr6.eq) goto loc_8221343C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8221344c
	if (!ctx.cr6.eq) goto loc_8221344C;
loc_8221343C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213448;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8221344C:
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221a940
	ctx.lr = 0x82213458;
	sub_8221A940(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8221348c
	if (ctx.cr6.eq) goto loc_8221348C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcc90
	ctx.lr = 0x82213468;
	sub_822BCC90(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f91f0
	ctx.lr = 0x82213474;
	sub_821F91F0(ctx, base);
	// stw r30,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r30.u32);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r3,r31,536
	ctx.r3.s64 = ctx.r31.s64 + 536;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,512(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 512);
	// bl 0x822afad8
	ctx.lr = 0x8221348C;
	sub_822AFAD8(ctx, base);
loc_8221348C:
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

__attribute__((alias("__imp__sub_822134A4"))) PPC_WEAK_FUNC(sub_822134A4);
PPC_FUNC_IMPL(__imp__sub_822134A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822134A8"))) PPC_WEAK_FUNC(sub_822134A8);
PPC_FUNC_IMPL(__imp__sub_822134A8) {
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
	// bne cr6,0x822134ec
	if (!ctx.cr6.eq) goto loc_822134EC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822134fc
	if (!ctx.cr6.eq) goto loc_822134FC;
loc_822134EC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822134F8;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822134FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x82213504;
	sub_821EF2C0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221354c
	if (ctx.cr6.eq) goto loc_8221354C;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8228afe8
	ctx.lr = 0x82213514;
	sub_8228AFE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x82213520;
	sub_821EF2C0(ctx, base);
	// bl 0x8228afe8
	ctx.lr = 0x82213524;
	sub_8228AFE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8221354c
	if (ctx.cr6.eq) goto loc_8221354C;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8221354c
	if (ctx.cr6.eq) goto loc_8221354C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82280718
	ctx.lr = 0x82213540;
	sub_82280718(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82213550
	if (!ctx.cr6.eq) goto loc_82213550;
loc_8221354C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82213550:
	// bl 0x822b7f58
	ctx.lr = 0x82213554;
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
}

__attribute__((alias("__imp__sub_8221356C"))) PPC_WEAK_FUNC(sub_8221356C);
PPC_FUNC_IMPL(__imp__sub_8221356C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213570"))) PPC_WEAK_FUNC(sub_82213570);
PPC_FUNC_IMPL(__imp__sub_82213570) {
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
	// bne cr6,0x822135b0
	if (!ctx.cr6.eq) goto loc_822135B0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822135c0
	if (!ctx.cr6.eq) goto loc_822135C0;
loc_822135B0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822135BC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822135C0:
	// addi r3,r31,824
	ctx.r3.s64 = ctx.r31.s64 + 824;
	// bl 0x82206ca8
	ctx.lr = 0x822135C8;
	sub_82206CA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822135f0
	if (ctx.cr6.eq) goto loc_822135F0;
	// lhz r11,1726(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1726);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mulli r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 * 28;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r3,848(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 848);
	// bl 0x8227efb8
	ctx.lr = 0x822135EC;
	sub_8227EFB8(ctx, base);
	// bl 0x82282878
	ctx.lr = 0x822135F0;
	sub_82282878(ctx, base);
loc_822135F0:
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

__attribute__((alias("__imp__sub_82213604"))) PPC_WEAK_FUNC(sub_82213604);
PPC_FUNC_IMPL(__imp__sub_82213604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213608"))) PPC_WEAK_FUNC(sub_82213608);
PPC_FUNC_IMPL(__imp__sub_82213608) {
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
	// bne cr6,0x82213648
	if (!ctx.cr6.eq) goto loc_82213648;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213658
	if (!ctx.cr6.eq) goto loc_82213658;
loc_82213648:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213654;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213658:
	// addi r3,r31,824
	ctx.r3.s64 = ctx.r31.s64 + 824;
	// bl 0x82206ca8
	ctx.lr = 0x82213660;
	sub_82206CA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213688
	if (ctx.cr6.eq) goto loc_82213688;
	// lhz r11,1726(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1726);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// mulli r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 * 28;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r3,820(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 820);
	// bl 0x8227efb8
	ctx.lr = 0x82213684;
	sub_8227EFB8(ctx, base);
	// bl 0x82282878
	ctx.lr = 0x82213688;
	sub_82282878(ctx, base);
loc_82213688:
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

__attribute__((alias("__imp__sub_8221369C"))) PPC_WEAK_FUNC(sub_8221369C);
PPC_FUNC_IMPL(__imp__sub_8221369C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822136A0"))) PPC_WEAK_FUNC(sub_822136A0);
PPC_FUNC_IMPL(__imp__sub_822136A0) {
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
	// lhz r31,196(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 196);
	// bne cr6,0x822136e8
	if (!ctx.cr6.eq) goto loc_822136E8;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// addi r11,r11,-13224
	ctx.r11.s64 = ctx.r11.s64 + -13224;
	// mulli r9,r10,664
	ctx.r9.s64 = ctx.r10.s64 * 664;
	// addi r8,r11,320
	ctx.r8.s64 = ctx.r11.s64 + 320;
	// lwzx r7,r9,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x822136f4
	if (!ctx.cr6.eq) goto loc_822136F4;
loc_822136E8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822136F4;
	sub_822B8740(ctx, base);
loc_822136F4:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82213700;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82213708;
	sub_822BC6D8(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822bc378
	ctx.lr = 0x82213714;
	sub_822BC378(ctx, base);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lfs f4,100(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,-8488(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8488);
	ctx.f2.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f1,1480(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1480);
	ctx.f1.f64 = double(temp.f32);
	// xori r10,r7,1
	ctx.r10.u64 = ctx.r7.u64 ^ 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r11,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r11.u8);
	// clrlwi r3,r31,16
	ctx.r3.u64 = ctx.r31.u32 & 0xFFFF;
	// stb r11,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r11.u8);
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// bl 0x8214c2c8
	ctx.lr = 0x82213764;
	sub_8214C2C8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8221376C;
	sub_822B7F58(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

__attribute__((alias("__imp__sub_82213784"))) PPC_WEAK_FUNC(sub_82213784);
PPC_FUNC_IMPL(__imp__sub_82213784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213788"))) PPC_WEAK_FUNC(sub_82213788);
PPC_FUNC_IMPL(__imp__sub_82213788) {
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
	// bne cr6,0x822137c8
	if (!ctx.cr6.eq) goto loc_822137C8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822137d8
	if (!ctx.cr6.eq) goto loc_822137D8;
loc_822137C8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822137D4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822137D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822137E0;
	sub_822BC378(ctx, base);
	// lwz r11,660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 660);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// rlwinm r10,r11,0,7,5
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// bne cr6,0x822137f4
	if (!ctx.cr6.eq) goto loc_822137F4;
	// oris r10,r11,512
	ctx.r10.u64 = ctx.r11.u64 | 33554432;
loc_822137F4:
	// stw r10,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8221380C"))) PPC_WEAK_FUNC(sub_8221380C);
PPC_FUNC_IMPL(__imp__sub_8221380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213810"))) PPC_WEAK_FUNC(sub_82213810);
PPC_FUNC_IMPL(__imp__sub_82213810) {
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
	// bne cr6,0x82213858
	if (!ctx.cr6.eq) goto loc_82213858;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213858
	if (ctx.cr6.eq) goto loc_82213858;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82213868
	goto loc_82213868;
loc_82213858:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213864;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213868:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8234bb68
	ctx.lr = 0x82213870;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213884
	if (ctx.cr6.eq) goto loc_82213884;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823af470
	ctx.lr = 0x82213884;
	sub_823AF470(ctx, base);
loc_82213884:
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

__attribute__((alias("__imp__sub_82213898"))) PPC_WEAK_FUNC(sub_82213898);
PPC_FUNC_IMPL(__imp__sub_82213898) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822138A0;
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
	// bne cr6,0x822138d4
	if (!ctx.cr6.eq) goto loc_822138D4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r29,r6,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822138e4
	if (!ctx.cr6.eq) goto loc_822138E4;
loc_822138D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822138E0;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_822138E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x822138F0;
	sub_8227EE48(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x822138F8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82213914
	if (!ctx.cr6.gt) goto loc_82213914;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82213908;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82213914
	if (!ctx.cr6.gt) goto loc_82213914;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82213914:
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x8234bb68
	ctx.lr = 0x8221391C;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213940
	if (ctx.cr6.eq) goto loc_82213940;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823af6c8
	ctx.lr = 0x82213938;
	sub_823AF6C8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82213940:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// bl 0x8220f148
	ctx.lr = 0x8221394C;
	sub_8220F148(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82213954"))) PPC_WEAK_FUNC(sub_82213954);
PPC_FUNC_IMPL(__imp__sub_82213954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213958"))) PPC_WEAK_FUNC(sub_82213958);
PPC_FUNC_IMPL(__imp__sub_82213958) {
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
	// bne cr6,0x82213998
	if (!ctx.cr6.eq) goto loc_82213998;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822139a8
	if (!ctx.cr6.eq) goto loc_822139A8;
loc_82213998:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822139A4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822139A8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822139B4;
	sub_822BCBA0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8234bb68
	ctx.lr = 0x822139BC;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x822139e8
	if (ctx.cr6.eq) goto loc_822139E8;
	// bl 0x823af4f8
	ctx.lr = 0x822139D4;
	sub_823AF4F8(ctx, base);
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
loc_822139E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8220f148
	ctx.lr = 0x822139F0;
	sub_8220F148(ctx, base);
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

__attribute__((alias("__imp__sub_82213A04"))) PPC_WEAK_FUNC(sub_82213A04);
PPC_FUNC_IMPL(__imp__sub_82213A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213A08"))) PPC_WEAK_FUNC(sub_82213A08);
PPC_FUNC_IMPL(__imp__sub_82213A08) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82213A10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lhz r10,134(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82213a48
	if (!ctx.cr6.eq) goto loc_82213A48;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213a58
	if (!ctx.cr6.eq) goto loc_82213A58;
loc_82213A48:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213A54;
	sub_822B8740(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82213A58:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82213A60;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8234bb68
	ctx.lr = 0x82213A6C;
	sub_8234BB68(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213a8c
	if (ctx.cr6.eq) goto loc_82213A8C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823af5e0
	ctx.lr = 0x82213A84;
	sub_823AF5E0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82213A8C:
	// bl 0x821f2440
	ctx.lr = 0x82213A90;
	sub_821F2440(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f2440
	ctx.lr = 0x82213A98;
	sub_821F2440(ctx, base);
	// stw r30,1960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1960, ctx.r30.u32);
	// stw r29,1952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1952, ctx.r29.u32);
	// stw r29,1956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1956, ctx.r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82213AAC"))) PPC_WEAK_FUNC(sub_82213AAC);
PPC_FUNC_IMPL(__imp__sub_82213AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213AB0"))) PPC_WEAK_FUNC(sub_82213AB0);
PPC_FUNC_IMPL(__imp__sub_82213AB0) {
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
	// bne cr6,0x82213af4
	if (!ctx.cr6.eq) goto loc_82213AF4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213b04
	if (!ctx.cr6.eq) goto loc_82213B04;
loc_82213AF4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213B00;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213B04:
	// lwz r11,1960(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1960);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213b1c
	if (ctx.cr6.eq) goto loc_82213B1C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17720
	ctx.r3.s64 = ctx.r11.s64 + 17720;
	// bl 0x822b85a0
	ctx.lr = 0x82213B1C;
	sub_822B85A0(ctx, base);
loc_82213B1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82213B24;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r31,1932
	ctx.r4.s64 = ctx.r31.s64 + 1932;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822c20b0
	ctx.lr = 0x82213B38;
	sub_822C20B0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82213b4c
	if (!ctx.cr6.eq) goto loc_82213B4C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17660
	ctx.r3.s64 = ctx.r11.s64 + 17660;
	// bl 0x822b85a0
	ctx.lr = 0x82213B4C;
	sub_822B85A0(ctx, base);
loc_82213B4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f2440
	ctx.lr = 0x82213B54;
	sub_821F2440(ctx, base);
	// stw r30,1956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1956, ctx.r30.u32);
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

__attribute__((alias("__imp__sub_82213B70"))) PPC_WEAK_FUNC(sub_82213B70);
PPC_FUNC_IMPL(__imp__sub_82213B70) {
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
	// bne cr6,0x82213bac
	if (!ctx.cr6.eq) goto loc_82213BAC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82213bbc
	if (!ctx.cr6.eq) goto loc_82213BBC;
loc_82213BAC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213BB8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82213BBC:
	// lwz r3,1956(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1956);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82213bcc
	if (ctx.cr6.eq) goto loc_82213BCC;
	// bl 0x822758e0
	ctx.lr = 0x82213BCC;
	sub_822758E0(ctx, base);
loc_82213BCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82213BDC"))) PPC_WEAK_FUNC(sub_82213BDC);
PPC_FUNC_IMPL(__imp__sub_82213BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213BE0"))) PPC_WEAK_FUNC(sub_82213BE0);
PPC_FUNC_IMPL(__imp__sub_82213BE0) {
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
	// bne cr6,0x82213c30
	if (!ctx.cr6.eq) goto loc_82213C30;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213c30
	if (ctx.cr6.eq) goto loc_82213C30;
	// stw r10,1956(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1956, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82213C30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213C3C;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(0)
	PPC_STORE_U32(0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82213C54"))) PPC_WEAK_FUNC(sub_82213C54);
PPC_FUNC_IMPL(__imp__sub_82213C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213C58"))) PPC_WEAK_FUNC(sub_82213C58);
PPC_FUNC_IMPL(__imp__sub_82213C58) {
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
	// bne cr6,0x82213c98
	if (!ctx.cr6.eq) goto loc_82213C98;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82213ca8
	if (!ctx.cr6.eq) goto loc_82213CA8;
loc_82213C98:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213CA4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213CA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82213CB0;
	sub_82275970(ctx, base);
	// stw r3,1992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1992, ctx.r3.u32);
	// addi r4,r3,244
	ctx.r4.s64 = ctx.r3.s64 + 244;
	// addi r3,r3,232
	ctx.r3.s64 = ctx.r3.s64 + 232;
	// bl 0x822ddcb0
	ctx.lr = 0x82213CC0;
	sub_822DDCB0(ctx, base);
	// stfs f1,1988(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1988, temp.u32);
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

__attribute__((alias("__imp__sub_82213CD8"))) PPC_WEAK_FUNC(sub_82213CD8);
PPC_FUNC_IMPL(__imp__sub_82213CD8) {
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
	// bne cr6,0x82213d14
	if (!ctx.cr6.eq) goto loc_82213D14;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82213d24
	if (!ctx.cr6.eq) goto loc_82213D24;
loc_82213D14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213D20;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82213D24:
	// lwz r3,1992(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1992);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82213d34
	if (ctx.cr6.eq) goto loc_82213D34;
	// bl 0x822758e0
	ctx.lr = 0x82213D34;
	sub_822758E0(ctx, base);
loc_82213D34:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82213D44"))) PPC_WEAK_FUNC(sub_82213D44);
PPC_FUNC_IMPL(__imp__sub_82213D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213D48"))) PPC_WEAK_FUNC(sub_82213D48);
PPC_FUNC_IMPL(__imp__sub_82213D48) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82213d84
	if (!ctx.cr6.eq) goto loc_82213D84;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82213d94
	if (!ctx.cr6.eq) goto loc_82213D94;
loc_82213D84:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213D90;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82213D94:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,1992(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1992, ctx.r9.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1988(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1988, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82213DB8"))) PPC_WEAK_FUNC(sub_82213DB8);
PPC_FUNC_IMPL(__imp__sub_82213DB8) {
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
	// bne cr6,0x82213e00
	if (!ctx.cr6.eq) goto loc_82213E00;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213e00
	if (ctx.cr6.eq) goto loc_82213E00;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82213e10
	goto loc_82213E10;
loc_82213E00:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213E0C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213E10:
	// bl 0x822b7f48
	ctx.lr = 0x82213E14;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x82213e3c
	if (ctx.cr6.eq) goto loc_82213E3C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17772
	ctx.r3.s64 = ctx.r11.s64 + 17772;
	// bl 0x822b85a0
	ctx.lr = 0x82213E28;
	sub_822B85A0(ctx, base);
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
loc_82213E3C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82213E48;
	sub_822BCBA0(ctx, base);
	// addi r4,r31,1900
	ctx.r4.s64 = ctx.r31.s64 + 1900;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821efaa8
	ctx.lr = 0x82213E54;
	sub_821EFAA8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82213E5C;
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

__attribute__((alias("__imp__sub_82213E70"))) PPC_WEAK_FUNC(sub_82213E70);
PPC_FUNC_IMPL(__imp__sub_82213E70) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82213eb4
	if (!ctx.cr6.eq) goto loc_82213EB4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r30,r6,r7
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82213ec4
	if (!ctx.cr6.eq) goto loc_82213EC4;
loc_82213EB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213EC0;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82213EC4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82213ED0;
	sub_822BCBA0(ctx, base);
	// lfs f0,2008(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2008);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r31,r30,2008
	ctx.r31.s64 = ctx.r30.s64 + 2008;
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82213f10
	if (!ctx.cr6.eq) goto loc_82213F10;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82213f10
	if (!ctx.cr6.eq) goto loc_82213F10;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82213f10
	if (!ctx.cr6.eq) goto loc_82213F10;
	// lwz r11,2004(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2004);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82213f28
	if (!ctx.cr6.eq) goto loc_82213F28;
loc_82213F10:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,124(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 124);
	// bl 0x82275a88
	ctx.lr = 0x82213F28;
	sub_82275A88(ctx, base);
loc_82213F28:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,2004(r30)
	PPC_STORE_U32(ctx.r30.u32 + 2004, ctx.r11.u32);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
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

__attribute__((alias("__imp__sub_82213F60"))) PPC_WEAK_FUNC(sub_82213F60);
PPC_FUNC_IMPL(__imp__sub_82213F60) {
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
	// bne cr6,0x82213fa8
	if (!ctx.cr6.eq) goto loc_82213FA8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82213fa8
	if (ctx.cr6.eq) goto loc_82213FA8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82213fb8
	goto loc_82213FB8;
loc_82213FA8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82213FB4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82213FB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x82213FC0;
	sub_8227EE48(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,284
	ctx.r3.s64 = ctx.r11.s64 + 284;
	// bl 0x821efa30
	ctx.lr = 0x82213FD0;
	sub_821EFA30(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82213FD8;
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

__attribute__((alias("__imp__sub_82213FEC"))) PPC_WEAK_FUNC(sub_82213FEC);
PPC_FUNC_IMPL(__imp__sub_82213FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82213FF0"))) PPC_WEAK_FUNC(sub_82213FF0);
PPC_FUNC_IMPL(__imp__sub_82213FF0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82213FF8;
	__savegprlr_29(ctx, base);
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82214030
	if (!ctx.cr6.eq) goto loc_82214030;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82214040
	if (!ctx.cr6.eq) goto loc_82214040;
loc_82214030:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221403C;
	sub_822B8740(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_82214040:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x82214048;
	sub_821EF2C0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214088
	if (ctx.cr6.eq) goto loc_82214088;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ef2c0
	ctx.lr = 0x82214058;
	sub_821EF2C0(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// li r10,120
	ctx.r10.s64 = 120;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lwz r11,24(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// subf r8,r11,r3
	ctx.r8.s64 = ctx.r3.s64 - ctx.r11.s64;
	// divw r11,r8,r10
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r31
	ctx.r6.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r30,2136(r6)
	PPC_STORE_U32(ctx.r6.u32 + 2136, ctx.r30.u32);
	// stw r30,3484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3484, ctx.r30.u32);
loc_82214088:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821ef2b0
	ctx.lr = 0x82214094;
	sub_821EF2B0(ctx, base);
	// lwz r11,56(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822140a4
	if (!ctx.cr6.eq) goto loc_822140A4;
	// stw r30,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r30.u32);
loc_822140A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228b250
	ctx.lr = 0x822140B4;
	sub_8228B250(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822140BC"))) PPC_WEAK_FUNC(sub_822140BC);
PPC_FUNC_IMPL(__imp__sub_822140BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822140C0"))) PPC_WEAK_FUNC(sub_822140C0);
PPC_FUNC_IMPL(__imp__sub_822140C0) {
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
	// bne cr6,0x82214104
	if (!ctx.cr6.eq) goto loc_82214104;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82214114
	if (!ctx.cr6.eq) goto loc_82214114;
loc_82214104:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214110;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214114:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8221411C;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214138
	if (ctx.cr6.eq) goto loc_82214138;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17800
	ctx.r3.s64 = ctx.r11.s64 + 17800;
	// bl 0x822b85a0
	ctx.lr = 0x82214138;
	sub_822B85A0(ctx, base);
loc_82214138:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r30,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r30.u32);
	// bl 0x822b7f48
	ctx.lr = 0x82214144;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82214184
	if (!ctx.cr6.gt) goto loc_82214184;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82214154;
	sub_822BC6D8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fneg f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r11,r11,2416
	ctx.r11.s64 = ctx.r11.s64 + 2416;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f13,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f1,f0
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// fsel f10,f12,f0,f1
	ctx.f10.f64 = ctx.f12.f64 >= 0.0 ? ctx.f0.f64 : ctx.f1.f64;
	// fsel f9,f11,f13,f10
	ctx.f9.f64 = ctx.f11.f64 >= 0.0 ? ctx.f13.f64 : ctx.f10.f64;
	// stfs f9,60(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 60, temp.u32);
	// b 0x82214198
	goto loc_82214198;
loc_82214184:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,2416
	ctx.r11.s64 = ctx.r11.s64 + 2416;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 60, temp.u32);
loc_82214198:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f13,60(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x822141b4
	if (!ctx.cr6.eq) goto loc_822141B4;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8228b250
	ctx.lr = 0x822141B4;
	sub_8228B250(ctx, base);
loc_822141B4:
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

__attribute__((alias("__imp__sub_822141CC"))) PPC_WEAK_FUNC(sub_822141CC);
PPC_FUNC_IMPL(__imp__sub_822141CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822141D0"))) PPC_WEAK_FUNC(sub_822141D0);
PPC_FUNC_IMPL(__imp__sub_822141D0) {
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
	// bne cr6,0x82214214
	if (!ctx.cr6.eq) goto loc_82214214;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82214224
	if (!ctx.cr6.eq) goto loc_82214224;
loc_82214214:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214220;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214224:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,4(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821ef2b0
	ctx.lr = 0x82214230;
	sub_821EF2B0(ctx, base);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8221424c
	if (!ctx.cr6.eq) goto loc_8221424C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8228b250
	ctx.lr = 0x8221424C;
	sub_8228B250(ctx, base);
loc_8221424C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82214270"))) PPC_WEAK_FUNC(sub_82214270);
PPC_FUNC_IMPL(__imp__sub_82214270) {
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
	// bne cr6,0x822142f0
	if (!ctx.cr6.eq) goto loc_822142F0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822142f0
	if (ctx.cr6.eq) goto loc_822142F0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bl 0x822b7f48
	ctx.lr = 0x822142B8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822142cc
	if (ctx.cr6.eq) goto loc_822142CC;
loc_822142C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17864
	ctx.r3.s64 = ctx.r11.s64 + 17864;
	// bl 0x822b85a0
	ctx.lr = 0x822142CC;
	sub_822B85A0(ctx, base);
loc_822142CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822142D4;
	sub_822BC6D8(ctx, base);
	// addi r3,r31,3604
	ctx.r3.s64 = ctx.r31.s64 + 3604;
	// bl 0x8221d660
	ctx.lr = 0x822142DC;
	sub_8221D660(ctx, base);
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
loc_822142F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822142FC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x822142c0
	goto loc_822142C0;
}

__attribute__((alias("__imp__sub_82214304"))) PPC_WEAK_FUNC(sub_82214304);
PPC_FUNC_IMPL(__imp__sub_82214304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214308"))) PPC_WEAK_FUNC(sub_82214308);
PPC_FUNC_IMPL(__imp__sub_82214308) {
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
	// bne cr6,0x82214380
	if (!ctx.cr6.eq) goto loc_82214380;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214380
	if (ctx.cr6.eq) goto loc_82214380;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82214350;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214364
	if (ctx.cr6.eq) goto loc_82214364;
loc_82214358:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,17904
	ctx.r3.s64 = ctx.r11.s64 + 17904;
	// bl 0x822b85a0
	ctx.lr = 0x82214364;
	sub_822B85A0(ctx, base);
loc_82214364:
	// addi r3,r31,3604
	ctx.r3.s64 = ctx.r31.s64 + 3604;
	// bl 0x8221d6c8
	ctx.lr = 0x8221436C;
	sub_8221D6C8(ctx, base);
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
loc_82214380:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221438C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82214358
	goto loc_82214358;
}

__attribute__((alias("__imp__sub_82214394"))) PPC_WEAK_FUNC(sub_82214394);
PPC_FUNC_IMPL(__imp__sub_82214394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214398"))) PPC_WEAK_FUNC(sub_82214398);
PPC_FUNC_IMPL(__imp__sub_82214398) {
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
	// bne cr6,0x822143e4
	if (!ctx.cr6.eq) goto loc_822143E4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822143e4
	if (ctx.cr6.eq) goto loc_822143E4;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x822143f4
	goto loc_822143F4;
loc_822143E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822143F0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822143F4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f31,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82214400;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8221442c
	if (ctx.cr6.eq) goto loc_8221442C;
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// beq cr6,0x82214420
	if (ctx.cr6.eq) goto loc_82214420;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lwz r3,-29460(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29460);
	// bl 0x822b85a0
	ctx.lr = 0x8221441C;
	sub_822B85A0(ctx, base);
	// b 0x82214444
	goto loc_82214444;
loc_82214420:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82214428;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8221442C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82214434;
	sub_822BC378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821f1730
	ctx.lr = 0x82214444;
	sub_821F1730(ctx, base);
loc_82214444:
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

__attribute__((alias("__imp__sub_8221445C"))) PPC_WEAK_FUNC(sub_8221445C);
PPC_FUNC_IMPL(__imp__sub_8221445C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214460"))) PPC_WEAK_FUNC(sub_82214460);
PPC_FUNC_IMPL(__imp__sub_82214460) {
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
	// bne cr6,0x822144a8
	if (!ctx.cr6.eq) goto loc_822144A8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822144a8
	if (ctx.cr6.eq) goto loc_822144A8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x822144b8
	goto loc_822144B8;
loc_822144A8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822144B4;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822144B8:
	// bl 0x822b7f48
	ctx.lr = 0x822144BC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x822144e4
	if (ctx.cr6.eq) goto loc_822144E4;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lwz r3,-29456(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29456);
	// bl 0x822b85a0
	ctx.lr = 0x822144D0;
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
loc_822144E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822144EC;
	sub_822BC378(ctx, base);
	// stw r3,3832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3832, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_82214504"))) PPC_WEAK_FUNC(sub_82214504);
PPC_FUNC_IMPL(__imp__sub_82214504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214508"))) PPC_WEAK_FUNC(sub_82214508);
PPC_FUNC_IMPL(__imp__sub_82214508) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82214544
	if (!ctx.cr6.eq) goto loc_82214544;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214554
	if (!ctx.cr6.eq) goto loc_82214554;
loc_82214544:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214550;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214554:
	// lfs f1,3828(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3828);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x8221455C;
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

__attribute__((alias("__imp__sub_8221456C"))) PPC_WEAK_FUNC(sub_8221456C);
PPC_FUNC_IMPL(__imp__sub_8221456C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214570"))) PPC_WEAK_FUNC(sub_82214570);
PPC_FUNC_IMPL(__imp__sub_82214570) {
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
	// bne cr6,0x822145b0
	if (!ctx.cr6.eq) goto loc_822145B0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822145c0
	if (!ctx.cr6.eq) goto loc_822145C0;
loc_822145B0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822145BC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822145C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822145C8;
	sub_822BC6D8(ctx, base);
	// stfs f1,2092(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2092, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x822145D4;
	sub_822BC6D8(ctx, base);
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lfs f1,2092(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2092);
	ctx.f1.f64 = double(temp.f32);
	// stfs f2,2096(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2096, temp.u32);
	// fcmpu cr6,f2,f1
	ctx.cr6.compare(ctx.f2.f64, ctx.f1.f64);
	// ble cr6,0x82214608
	if (!ctx.cr6.gt) goto loc_82214608;
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18020
	ctx.r3.s64 = ctx.r11.s64 + 18020;
	// bl 0x822eba78
	ctx.lr = 0x82214604;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x82214608;
	sub_822B85A0(ctx, base);
loc_82214608:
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

__attribute__((alias("__imp__sub_8221461C"))) PPC_WEAK_FUNC(sub_8221461C);
PPC_FUNC_IMPL(__imp__sub_8221461C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214620"))) PPC_WEAK_FUNC(sub_82214620);
PPC_FUNC_IMPL(__imp__sub_82214620) {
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
	// bne cr6,0x82214660
	if (!ctx.cr6.eq) goto loc_82214660;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82214670
	if (!ctx.cr6.eq) goto loc_82214670;
loc_82214660:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221466C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214670:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82214678;
	sub_822BC6D8(ctx, base);
	// stfs f1,2100(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2100, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82214684;
	sub_822BC6D8(ctx, base);
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lfs f1,2100(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2100);
	ctx.f1.f64 = double(temp.f32);
	// stfs f2,2104(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2104, temp.u32);
	// fcmpu cr6,f2,f1
	ctx.cr6.compare(ctx.f2.f64, ctx.f1.f64);
	// bge cr6,0x822146b8
	if (!ctx.cr6.lt) goto loc_822146B8;
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18068
	ctx.r3.s64 = ctx.r11.s64 + 18068;
	// bl 0x822eba78
	ctx.lr = 0x822146B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822146B8;
	sub_822B85A0(ctx, base);
loc_822146B8:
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

__attribute__((alias("__imp__sub_822146CC"))) PPC_WEAK_FUNC(sub_822146CC);
PPC_FUNC_IMPL(__imp__sub_822146CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822146D0"))) PPC_WEAK_FUNC(sub_822146D0);
PPC_FUNC_IMPL(__imp__sub_822146D0) {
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
	// bne cr6,0x82214718
	if (!ctx.cr6.eq) goto loc_82214718;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214718
	if (ctx.cr6.eq) goto loc_82214718;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82214728
	goto loc_82214728;
loc_82214718:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214724;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214728:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82214734;
	sub_822BCBA0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x8221473C;
	sub_822BC6D8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821f0118
	ctx.lr = 0x8221474C;
	sub_821F0118(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x8221475c
	if (!ctx.cr6.eq) goto loc_8221475C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8221475C:
	// bl 0x822b7f58
	ctx.lr = 0x82214760;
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

__attribute__((alias("__imp__sub_82214774"))) PPC_WEAK_FUNC(sub_82214774);
PPC_FUNC_IMPL(__imp__sub_82214774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214778"))) PPC_WEAK_FUNC(sub_82214778);
PPC_FUNC_IMPL(__imp__sub_82214778) {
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
	// bne cr6,0x822147c0
	if (!ctx.cr6.eq) goto loc_822147C0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822147c0
	if (ctx.cr6.eq) goto loc_822147C0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x822147d0
	goto loc_822147D0;
loc_822147C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822147CC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822147D0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822147D8;
	sub_82275970(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r10,2404
	ctx.r5.s64 = ctx.r10.s64 + 2404;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821f0118
	ctx.lr = 0x822147F4;
	sub_821F0118(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne cr6,0x82214804
	if (!ctx.cr6.eq) goto loc_82214804;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82214804:
	// bl 0x822b7f58
	ctx.lr = 0x82214808;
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

__attribute__((alias("__imp__sub_8221481C"))) PPC_WEAK_FUNC(sub_8221481C);
PPC_FUNC_IMPL(__imp__sub_8221481C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214820"))) PPC_WEAK_FUNC(sub_82214820);
PPC_FUNC_IMPL(__imp__sub_82214820) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82214828;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82214864
	if (!ctx.cr6.eq) goto loc_82214864;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214864
	if (ctx.cr6.eq) goto loc_82214864;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// b 0x82214874
	goto loc_82214874;
loc_82214864:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214870;
	sub_822B8740(ctx, base);
	// li r26,0
	ctx.r26.s64 = 0;
loc_82214874:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x82214880;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822148f8
	if (ctx.cr6.eq) goto loc_822148F8;
	// lis r10,-32161
	ctx.r10.s64 = -2107703296;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r31,r10,-29952
	ctx.r31.s64 = ctx.r10.s64 + -29952;
	// addi r29,r11,-4856
	ctx.r29.s64 = ctx.r11.s64 + -4856;
loc_8221489C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822148A4;
	sub_822BC7E0(ctx, base);
	// lhz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// cmplw cr6,r3,r11
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82214904
	if (ctx.cr6.eq) goto loc_82214904;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822148B8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r3,r8
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x822148e0
	if (ctx.cr6.eq) goto loc_822148E0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x822148b8
	if (ctx.cr6.lt) goto loc_822148B8;
	// b 0x822148e8
	goto loc_822148E8;
loc_822148E0:
	// slw r11,r28,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r10.u8 & 0x3F));
	// or r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 | ctx.r30.u64;
loc_822148E8:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// bl 0x822b7f48
	ctx.lr = 0x822148F0;
	sub_822B7F48(ctx, base);
	// cmplw cr6,r27,r3
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x8221489c
	if (ctx.cr6.lt) goto loc_8221489C;
loc_822148F8:
	// stw r30,3444(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3444, ctx.r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82214904:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,3444(r26)
	PPC_STORE_U32(ctx.r26.u32 + 3444, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82214914"))) PPC_WEAK_FUNC(sub_82214914);
PPC_FUNC_IMPL(__imp__sub_82214914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214918"))) PPC_WEAK_FUNC(sub_82214918);
PPC_FUNC_IMPL(__imp__sub_82214918) {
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
	// bne cr6,0x82214964
	if (!ctx.cr6.eq) goto loc_82214964;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214964
	if (ctx.cr6.eq) goto loc_82214964;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82214974
	goto loc_82214974;
loc_82214964:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214970;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82214974:
	// li r31,0
	ctx.r31.s64 = 0;
	// bl 0x822b7f48
	ctx.lr = 0x8221497C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214998
	if (ctx.cr6.eq) goto loc_82214998;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8221498C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_82214998:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8234bb80
	ctx.lr = 0x822149A8;
	sub_8234BB80(ctx, base);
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

__attribute__((alias("__imp__sub_822149C0"))) PPC_WEAK_FUNC(sub_822149C0);
PPC_FUNC_IMPL(__imp__sub_822149C0) {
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
	// bne cr6,0x82214a0c
	if (!ctx.cr6.eq) goto loc_82214A0C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214a0c
	if (ctx.cr6.eq) goto loc_82214A0C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82214a1c
	goto loc_82214A1C;
loc_82214A0C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214A18;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82214A1C:
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x822b7f48
	ctx.lr = 0x82214A24;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214a40
	if (ctx.cr6.eq) goto loc_82214A40;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82214A34;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_82214A40:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r10,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x8234bb80
	ctx.lr = 0x82214A58;
	sub_8234BB80(ctx, base);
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

__attribute__((alias("__imp__sub_82214A70"))) PPC_WEAK_FUNC(sub_82214A70);
PPC_FUNC_IMPL(__imp__sub_82214A70) {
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
	// bne cr6,0x82214aac
	if (!ctx.cr6.eq) goto loc_82214AAC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214abc
	if (!ctx.cr6.eq) goto loc_82214ABC;
loc_82214AAC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214AB8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214ABC:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8234bb98
	ctx.lr = 0x82214AC8;
	sub_8234BB98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214AD8"))) PPC_WEAK_FUNC(sub_82214AD8);
PPC_FUNC_IMPL(__imp__sub_82214AD8) {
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
	// bne cr6,0x82214b14
	if (!ctx.cr6.eq) goto loc_82214B14;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214b24
	if (!ctx.cr6.eq) goto loc_82214B24;
loc_82214B14:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214B20;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214B24:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8234bb98
	ctx.lr = 0x82214B30;
	sub_8234BB98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214B40"))) PPC_WEAK_FUNC(sub_82214B40);
PPC_FUNC_IMPL(__imp__sub_82214B40) {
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
	// bne cr6,0x82214b8c
	if (!ctx.cr6.eq) goto loc_82214B8C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214b8c
	if (ctx.cr6.eq) goto loc_82214B8C;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82214b9c
	goto loc_82214B9C;
loc_82214B8C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214B98;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214B9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82214BA4;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82214BB0;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8234be28
	ctx.lr = 0x82214BC0;
	sub_8234BE28(ctx, base);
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

__attribute__((alias("__imp__sub_82214BD8"))) PPC_WEAK_FUNC(sub_82214BD8);
PPC_FUNC_IMPL(__imp__sub_82214BD8) {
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
	// bne cr6,0x82214c20
	if (!ctx.cr6.eq) goto loc_82214C20;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214c20
	if (ctx.cr6.eq) goto loc_82214C20;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82214c30
	goto loc_82214C30;
loc_82214C20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214C2C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214C30:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82214C38;
	sub_822BC7E0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,652
	ctx.r3.s64 = ctx.r11.s64 + 652;
	// bl 0x822afad8
	ctx.lr = 0x82214C48;
	sub_822AFAD8(ctx, base);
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

__attribute__((alias("__imp__sub_82214C5C"))) PPC_WEAK_FUNC(sub_82214C5C);
PPC_FUNC_IMPL(__imp__sub_82214C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214C60"))) PPC_WEAK_FUNC(sub_82214C60);
PPC_FUNC_IMPL(__imp__sub_82214C60) {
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
	// bne cr6,0x82214c9c
	if (!ctx.cr6.eq) goto loc_82214C9C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214cac
	if (!ctx.cr6.eq) goto loc_82214CAC;
loc_82214C9C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214CA8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214CAC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aff00
	ctx.lr = 0x82214CB4;
	sub_823AFF00(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214cc0
	if (ctx.cr6.eq) goto loc_82214CC0;
	// bl 0x82282878
	ctx.lr = 0x82214CC0;
	sub_82282878(ctx, base);
loc_82214CC0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214CD0"))) PPC_WEAK_FUNC(sub_82214CD0);
PPC_FUNC_IMPL(__imp__sub_82214CD0) {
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
	// bne cr6,0x82214d0c
	if (!ctx.cr6.eq) goto loc_82214D0C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214d1c
	if (!ctx.cr6.eq) goto loc_82214D1C;
loc_82214D0C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214D18;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214D1C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aff88
	ctx.lr = 0x82214D24;
	sub_823AFF88(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82214d30
	if (ctx.cr6.eq) goto loc_82214D30;
	// bl 0x82282878
	ctx.lr = 0x82214D30;
	sub_82282878(ctx, base);
loc_82214D30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214D40"))) PPC_WEAK_FUNC(sub_82214D40);
PPC_FUNC_IMPL(__imp__sub_82214D40) {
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
	// bne cr6,0x82214d7c
	if (!ctx.cr6.eq) goto loc_82214D7C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214d8c
	if (!ctx.cr6.eq) goto loc_82214D8C;
loc_82214D7C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214D88;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214D8C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823ac8f8
	ctx.lr = 0x82214D94;
	sub_823AC8F8(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82214D9C;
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

__attribute__((alias("__imp__sub_82214DAC"))) PPC_WEAK_FUNC(sub_82214DAC);
PPC_FUNC_IMPL(__imp__sub_82214DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214DB0"))) PPC_WEAK_FUNC(sub_82214DB0);
PPC_FUNC_IMPL(__imp__sub_82214DB0) {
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
	// bne cr6,0x82214df8
	if (!ctx.cr6.eq) goto loc_82214DF8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214df8
	if (ctx.cr6.eq) goto loc_82214DF8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82214e08
	goto loc_82214E08;
loc_82214DF8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214E04;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214E08:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82214E10;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ac988
	ctx.lr = 0x82214E1C;
	sub_823AC988(ctx, base);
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

__attribute__((alias("__imp__sub_82214E30"))) PPC_WEAK_FUNC(sub_82214E30);
PPC_FUNC_IMPL(__imp__sub_82214E30) {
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
	// bne cr6,0x82214e6c
	if (!ctx.cr6.eq) goto loc_82214E6C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214e7c
	if (!ctx.cr6.eq) goto loc_82214E7C;
loc_82214E6C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214E78;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214E7C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aca18
	ctx.lr = 0x82214E84;
	sub_823ACA18(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214E94"))) PPC_WEAK_FUNC(sub_82214E94);
PPC_FUNC_IMPL(__imp__sub_82214E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214E98"))) PPC_WEAK_FUNC(sub_82214E98);
PPC_FUNC_IMPL(__imp__sub_82214E98) {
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
	// bne cr6,0x82214ed4
	if (!ctx.cr6.eq) goto loc_82214ED4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214ee4
	if (!ctx.cr6.eq) goto loc_82214EE4;
loc_82214ED4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214EE0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214EE4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823acaa0
	ctx.lr = 0x82214EEC;
	sub_823ACAA0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214EFC"))) PPC_WEAK_FUNC(sub_82214EFC);
PPC_FUNC_IMPL(__imp__sub_82214EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214F00"))) PPC_WEAK_FUNC(sub_82214F00);
PPC_FUNC_IMPL(__imp__sub_82214F00) {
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
	// bne cr6,0x82214f3c
	if (!ctx.cr6.eq) goto loc_82214F3C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82214f4c
	if (!ctx.cr6.eq) goto loc_82214F4C;
loc_82214F3C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214F48;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82214F4C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823acb20
	ctx.lr = 0x82214F54;
	sub_823ACB20(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82214F64"))) PPC_WEAK_FUNC(sub_82214F64);
PPC_FUNC_IMPL(__imp__sub_82214F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82214F68"))) PPC_WEAK_FUNC(sub_82214F68);
PPC_FUNC_IMPL(__imp__sub_82214F68) {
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
	// bne cr6,0x82214fb0
	if (!ctx.cr6.eq) goto loc_82214FB0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82214fb0
	if (ctx.cr6.eq) goto loc_82214FB0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82214fc0
	goto loc_82214FC0;
loc_82214FB0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82214FBC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82214FC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82214FC8;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823acba0
	ctx.lr = 0x82214FD4;
	sub_823ACBA0(ctx, base);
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

__attribute__((alias("__imp__sub_82214FE8"))) PPC_WEAK_FUNC(sub_82214FE8);
PPC_FUNC_IMPL(__imp__sub_82214FE8) {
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
	// bne cr6,0x82215024
	if (!ctx.cr6.eq) goto loc_82215024;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82215034
	if (!ctx.cr6.eq) goto loc_82215034;
loc_82215024:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215030;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82215034:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823acc30
	ctx.lr = 0x8221503C;
	sub_823ACC30(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8221504C"))) PPC_WEAK_FUNC(sub_8221504C);
PPC_FUNC_IMPL(__imp__sub_8221504C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215050"))) PPC_WEAK_FUNC(sub_82215050);
PPC_FUNC_IMPL(__imp__sub_82215050) {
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
	// bne cr6,0x8221508c
	if (!ctx.cr6.eq) goto loc_8221508C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221509c
	if (!ctx.cr6.eq) goto loc_8221509C;
loc_8221508C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215098;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221509C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823accb0
	ctx.lr = 0x822150A4;
	sub_823ACCB0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822150B4"))) PPC_WEAK_FUNC(sub_822150B4);
PPC_FUNC_IMPL(__imp__sub_822150B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822150B8"))) PPC_WEAK_FUNC(sub_822150B8);
PPC_FUNC_IMPL(__imp__sub_822150B8) {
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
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
	// bne cr6,0x82215104
	if (!ctx.cr6.eq) goto loc_82215104;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215114
	if (!ctx.cr6.eq) goto loc_82215114;
loc_82215104:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215110;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215114:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8221511C;
	sub_82275970(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// lfs f31,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// beq cr6,0x8221519c
	if (ctx.cr6.eq) goto loc_8221519C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221519c
	if (ctx.cr6.eq) goto loc_8221519C;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8221519c
	if (ctx.cr6.eq) goto loc_8221519C;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221519c
	if (ctx.cr6.eq) goto loc_8221519C;
	// bl 0x822b7f48
	ctx.lr = 0x82215158;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215170
	if (!ctx.cr6.gt) goto loc_82215170;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82215168;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
loc_82215170:
	// bl 0x822b7f48
	ctx.lr = 0x82215174;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82215188
	if (!ctx.cr6.gt) goto loc_82215188;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82215184;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
loc_82215188:
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ae400
	ctx.lr = 0x8221519C;
	sub_823AE400(ctx, base);
loc_8221519C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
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

__attribute__((alias("__imp__sub_822151BC"))) PPC_WEAK_FUNC(sub_822151BC);
PPC_FUNC_IMPL(__imp__sub_822151BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822151C0"))) PPC_WEAK_FUNC(sub_822151C0);
PPC_FUNC_IMPL(__imp__sub_822151C0) {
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
	// bne cr6,0x82215200
	if (!ctx.cr6.eq) goto loc_82215200;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215220
	if (!ctx.cr6.eq) goto loc_82215220;
loc_82215200:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221520C;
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
loc_82215220:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215248
	if (ctx.cr6.eq) goto loc_82215248;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82215234;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823af028
	ctx.lr = 0x82215248;
	sub_823AF028(ctx, base);
loc_82215248:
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

__attribute__((alias("__imp__sub_8221525C"))) PPC_WEAK_FUNC(sub_8221525C);
PPC_FUNC_IMPL(__imp__sub_8221525C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215260"))) PPC_WEAK_FUNC(sub_82215260);
PPC_FUNC_IMPL(__imp__sub_82215260) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822152a4
	if (!ctx.cr6.eq) goto loc_822152A4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822152b4
	if (!ctx.cr6.eq) goto loc_822152B4;
loc_822152A4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822152B0;
	sub_822B8740(ctx, base);
	// b 0x822152c8
	goto loc_822152C8;
loc_822152B4:
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822152c8
	if (ctx.cr6.eq) goto loc_822152C8;
	// bl 0x823af0b0
	ctx.lr = 0x822152C4;
	sub_823AF0B0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822152C8:
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x822152D0;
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

__attribute__((alias("__imp__sub_822152E4"))) PPC_WEAK_FUNC(sub_822152E4);
PPC_FUNC_IMPL(__imp__sub_822152E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822152E8"))) PPC_WEAK_FUNC(sub_822152E8);
PPC_FUNC_IMPL(__imp__sub_822152E8) {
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
	// bne cr6,0x82215328
	if (!ctx.cr6.eq) goto loc_82215328;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215348
	if (!ctx.cr6.eq) goto loc_82215348;
loc_82215328:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215334;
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
loc_82215348:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215370
	if (ctx.cr6.eq) goto loc_82215370;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8221535C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823af140
	ctx.lr = 0x82215370;
	sub_823AF140(ctx, base);
loc_82215370:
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

__attribute__((alias("__imp__sub_82215384"))) PPC_WEAK_FUNC(sub_82215384);
PPC_FUNC_IMPL(__imp__sub_82215384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215388"))) PPC_WEAK_FUNC(sub_82215388);
PPC_FUNC_IMPL(__imp__sub_82215388) {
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
	// bne cr6,0x822153c4
	if (!ctx.cr6.eq) goto loc_822153C4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822153d4
	if (!ctx.cr6.eq) goto loc_822153D4;
loc_822153C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822153D0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822153D4:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r10,14192
	ctx.r3.s64 = ctx.r10.s64 + 14192;
	// beq cr6,0x822153f8
	if (ctx.cr6.eq) goto loc_822153F8;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822153f8
	if (ctx.cr6.eq) goto loc_822153F8;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aece8
	ctx.lr = 0x822153F8;
	sub_823AECE8(ctx, base);
loc_822153F8:
	// bl 0x822b8230
	ctx.lr = 0x822153FC;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8221540C"))) PPC_WEAK_FUNC(sub_8221540C);
PPC_FUNC_IMPL(__imp__sub_8221540C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215410"))) PPC_WEAK_FUNC(sub_82215410);
PPC_FUNC_IMPL(__imp__sub_82215410) {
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
	// bne cr6,0x82215454
	if (!ctx.cr6.eq) goto loc_82215454;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215464
	if (!ctx.cr6.eq) goto loc_82215464;
loc_82215454:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215460;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215464:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82215470;
	sub_82275970(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822154a4
	if (ctx.cr6.eq) goto loc_822154A4;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822154a4
	if (ctx.cr6.eq) goto loc_822154A4;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822154a4
	if (ctx.cr6.eq) goto loc_822154A4;
	// lwz r4,324(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x822154a4
	if (ctx.cr6.eq) goto loc_822154A4;
	// bl 0x823ae248
	ctx.lr = 0x822154A0;
	sub_823AE248(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_822154A4:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x822154AC;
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
}

__attribute__((alias("__imp__sub_822154C4"))) PPC_WEAK_FUNC(sub_822154C4);
PPC_FUNC_IMPL(__imp__sub_822154C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822154C8"))) PPC_WEAK_FUNC(sub_822154C8);
PPC_FUNC_IMPL(__imp__sub_822154C8) {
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
	// bne cr6,0x8221550c
	if (!ctx.cr6.eq) goto loc_8221550C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8221551c
	if (!ctx.cr6.eq) goto loc_8221551C;
loc_8221550C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215518;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8221551C:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82215528;
	sub_82275970(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8221555c
	if (ctx.cr6.eq) goto loc_8221555C;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221555c
	if (ctx.cr6.eq) goto loc_8221555C;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221555c
	if (ctx.cr6.eq) goto loc_8221555C;
	// lwz r4,324(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8221555c
	if (ctx.cr6.eq) goto loc_8221555C;
	// bl 0x823ae328
	ctx.lr = 0x82215558;
	sub_823AE328(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8221555C:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82215564;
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
}

__attribute__((alias("__imp__sub_8221557C"))) PPC_WEAK_FUNC(sub_8221557C);
PPC_FUNC_IMPL(__imp__sub_8221557C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215580"))) PPC_WEAK_FUNC(sub_82215580);
PPC_FUNC_IMPL(__imp__sub_82215580) {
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
	// bne cr6,0x822155c4
	if (!ctx.cr6.eq) goto loc_822155C4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822155d4
	if (!ctx.cr6.eq) goto loc_822155D4;
loc_822155C4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822155D0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822155D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822155DC;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82215628
	if (ctx.cr6.eq) goto loc_82215628;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215628
	if (ctx.cr6.eq) goto loc_82215628;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82215628
	if (ctx.cr6.eq) goto loc_82215628;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215628
	if (ctx.cr6.eq) goto loc_82215628;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82215610;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// xori r5,r10,1
	ctx.r5.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823ae4f8
	ctx.lr = 0x82215628;
	sub_823AE4F8(ctx, base);
loc_82215628:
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

__attribute__((alias("__imp__sub_82215640"))) PPC_WEAK_FUNC(sub_82215640);
PPC_FUNC_IMPL(__imp__sub_82215640) {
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
	// bne cr6,0x82215684
	if (!ctx.cr6.eq) goto loc_82215684;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215694
	if (!ctx.cr6.eq) goto loc_82215694;
loc_82215684:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215690;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215694:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x8221569C;
	sub_82275970(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x822156e8
	if (ctx.cr6.eq) goto loc_822156E8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822156e8
	if (ctx.cr6.eq) goto loc_822156E8;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822156e8
	if (ctx.cr6.eq) goto loc_822156E8;
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822156e8
	if (ctx.cr6.eq) goto loc_822156E8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822156D0;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// xori r5,r10,1
	ctx.r5.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823ae5a8
	ctx.lr = 0x822156E8;
	sub_823AE5A8(ctx, base);
loc_822156E8:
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

__attribute__((alias("__imp__sub_82215700"))) PPC_WEAK_FUNC(sub_82215700);
PPC_FUNC_IMPL(__imp__sub_82215700) {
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
	// bne cr6,0x82215744
	if (!ctx.cr6.eq) goto loc_82215744;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215754
	if (!ctx.cr6.eq) goto loc_82215754;
loc_82215744:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215750;
	sub_822B8740(ctx, base);
	// b 0x8221578c
	goto loc_8221578C;
loc_82215754:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221578c
	if (ctx.cr6.eq) goto loc_8221578C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82215768;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
	// bl 0x822bc9b8
	ctx.lr = 0x8221577C;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x823ae658
	ctx.lr = 0x8221578C;
	sub_823AE658(ctx, base);
loc_8221578C:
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

__attribute__((alias("__imp__sub_822157A4"))) PPC_WEAK_FUNC(sub_822157A4);
PPC_FUNC_IMPL(__imp__sub_822157A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822157A8"))) PPC_WEAK_FUNC(sub_822157A8);
PPC_FUNC_IMPL(__imp__sub_822157A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822157B0;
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
	// bne cr6,0x822157e4
	if (!ctx.cr6.eq) goto loc_822157E4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822157f4
	if (!ctx.cr6.eq) goto loc_822157F4;
loc_822157E4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822157F0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822157F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82215800;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82215860
	if (ctx.cr6.eq) goto loc_82215860;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215860
	if (ctx.cr6.eq) goto loc_82215860;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215860
	if (ctx.cr6.eq) goto loc_82215860;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215860
	if (ctx.cr6.eq) goto loc_82215860;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215838;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x8221584c
	if (!ctx.cr6.gt) goto loc_8221584C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215848;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_8221584C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823aea10
	ctx.lr = 0x8221585C;
	sub_823AEA10(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82215860:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82215868;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215870"))) PPC_WEAK_FUNC(sub_82215870);
PPC_FUNC_IMPL(__imp__sub_82215870) {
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
	// bne cr6,0x822158bc
	if (!ctx.cr6.eq) goto loc_822158BC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822158bc
	if (ctx.cr6.eq) goto loc_822158BC;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x822158cc
	goto loc_822158CC;
loc_822158BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822158C8;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_822158CC:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// beq cr6,0x82215914
	if (ctx.cr6.eq) goto loc_82215914;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215914
	if (ctx.cr6.eq) goto loc_82215914;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x822158F4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215908
	if (!ctx.cr6.gt) goto loc_82215908;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215904;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82215908:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823ae7a8
	ctx.lr = 0x82215914;
	sub_823AE7A8(ctx, base);
loc_82215914:
	// bl 0x822b7fd8
	ctx.lr = 0x82215918;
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

__attribute__((alias("__imp__sub_82215930"))) PPC_WEAK_FUNC(sub_82215930);
PPC_FUNC_IMPL(__imp__sub_82215930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215938;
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
	// bne cr6,0x82215978
	if (!ctx.cr6.eq) goto loc_82215978;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215978
	if (ctx.cr6.eq) goto loc_82215978;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82215988
	goto loc_82215988;
loc_82215978:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215984;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82215988:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82275970
	ctx.lr = 0x82215998;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x822159f8
	if (ctx.cr6.eq) goto loc_822159F8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822159f8
	if (ctx.cr6.eq) goto loc_822159F8;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x822159f8
	if (ctx.cr6.eq) goto loc_822159F8;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822159f8
	if (ctx.cr6.eq) goto loc_822159F8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x822159D0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x822159e4
	if (!ctx.cr6.gt) goto loc_822159E4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x822159E0;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_822159E4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823ae860
	ctx.lr = 0x822159F4;
	sub_823AE860(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822159F8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82215A00;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215A0C"))) PPC_WEAK_FUNC(sub_82215A0C);
PPC_FUNC_IMPL(__imp__sub_82215A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215A10"))) PPC_WEAK_FUNC(sub_82215A10);
PPC_FUNC_IMPL(__imp__sub_82215A10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215A18;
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
	// bne cr6,0x82215a58
	if (!ctx.cr6.eq) goto loc_82215A58;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215a58
	if (ctx.cr6.eq) goto loc_82215A58;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82215a68
	goto loc_82215A68;
loc_82215A58:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215A64;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82215A68:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82275970
	ctx.lr = 0x82215A78;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82215ad8
	if (ctx.cr6.eq) goto loc_82215AD8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215ad8
	if (ctx.cr6.eq) goto loc_82215AD8;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215ad8
	if (ctx.cr6.eq) goto loc_82215AD8;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215ad8
	if (ctx.cr6.eq) goto loc_82215AD8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215AB0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215ac4
	if (!ctx.cr6.gt) goto loc_82215AC4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215AC0;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82215AC4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823ae940
	ctx.lr = 0x82215AD4;
	sub_823AE940(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82215AD8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82215AE0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215AEC"))) PPC_WEAK_FUNC(sub_82215AEC);
PPC_FUNC_IMPL(__imp__sub_82215AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215AF0"))) PPC_WEAK_FUNC(sub_82215AF0);
PPC_FUNC_IMPL(__imp__sub_82215AF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215AF8;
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
	// bne cr6,0x82215b38
	if (!ctx.cr6.eq) goto loc_82215B38;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215b38
	if (ctx.cr6.eq) goto loc_82215B38;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82215b48
	goto loc_82215B48;
loc_82215B38:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215B44;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82215B48:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82275970
	ctx.lr = 0x82215B58;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82215bb8
	if (ctx.cr6.eq) goto loc_82215BB8;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215bb8
	if (ctx.cr6.eq) goto loc_82215BB8;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215bb8
	if (ctx.cr6.eq) goto loc_82215BB8;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215bb8
	if (ctx.cr6.eq) goto loc_82215BB8;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215B90;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215ba4
	if (!ctx.cr6.gt) goto loc_82215BA4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215BA0;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82215BA4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823aeab8
	ctx.lr = 0x82215BB4;
	sub_823AEAB8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82215BB8:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82215BC0;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215BCC"))) PPC_WEAK_FUNC(sub_82215BCC);
PPC_FUNC_IMPL(__imp__sub_82215BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215BD0"))) PPC_WEAK_FUNC(sub_82215BD0);
PPC_FUNC_IMPL(__imp__sub_82215BD0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215BD8;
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
	// bne cr6,0x82215c0c
	if (!ctx.cr6.eq) goto loc_82215C0C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215c1c
	if (!ctx.cr6.eq) goto loc_82215C1C;
loc_82215C0C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215C18;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215C1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82215C28;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82215c88
	if (ctx.cr6.eq) goto loc_82215C88;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215c88
	if (ctx.cr6.eq) goto loc_82215C88;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215c88
	if (ctx.cr6.eq) goto loc_82215C88;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215c88
	if (ctx.cr6.eq) goto loc_82215C88;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215C60;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215c74
	if (!ctx.cr6.gt) goto loc_82215C74;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215C70;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82215C74:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823aeb50
	ctx.lr = 0x82215C84;
	sub_823AEB50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82215C88:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82215C90;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215C98"))) PPC_WEAK_FUNC(sub_82215C98);
PPC_FUNC_IMPL(__imp__sub_82215C98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215CA0;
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
	// bne cr6,0x82215ce0
	if (!ctx.cr6.eq) goto loc_82215CE0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215ce0
	if (ctx.cr6.eq) goto loc_82215CE0;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82215cf0
	goto loc_82215CF0;
loc_82215CE0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215CEC;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82215CF0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82275970
	ctx.lr = 0x82215D00;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82215d60
	if (ctx.cr6.eq) goto loc_82215D60;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215d60
	if (ctx.cr6.eq) goto loc_82215D60;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215d60
	if (ctx.cr6.eq) goto loc_82215D60;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215d60
	if (ctx.cr6.eq) goto loc_82215D60;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215D38;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215d4c
	if (!ctx.cr6.gt) goto loc_82215D4C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215D48;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82215D4C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823aebd8
	ctx.lr = 0x82215D5C;
	sub_823AEBD8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82215D60:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82215D68;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215D74"))) PPC_WEAK_FUNC(sub_82215D74);
PPC_FUNC_IMPL(__imp__sub_82215D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215D78"))) PPC_WEAK_FUNC(sub_82215D78);
PPC_FUNC_IMPL(__imp__sub_82215D78) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215D80;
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
	// bne cr6,0x82215db4
	if (!ctx.cr6.eq) goto loc_82215DB4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215dc4
	if (!ctx.cr6.eq) goto loc_82215DC4;
loc_82215DB4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215DC0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215DC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82215DD0;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82215e30
	if (ctx.cr6.eq) goto loc_82215E30;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215e30
	if (ctx.cr6.eq) goto loc_82215E30;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215e30
	if (ctx.cr6.eq) goto loc_82215E30;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215e30
	if (ctx.cr6.eq) goto loc_82215E30;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r30,r11,14192
	ctx.r30.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215E08;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215e1c
	if (!ctx.cr6.gt) goto loc_82215E1C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215E18;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82215E1C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823aec60
	ctx.lr = 0x82215E2C;
	sub_823AEC60(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82215E30:
	// clrlwi r3,r30,24
	ctx.r3.u64 = ctx.r30.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x82215E38;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215E40"))) PPC_WEAK_FUNC(sub_82215E40);
PPC_FUNC_IMPL(__imp__sub_82215E40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82215E48;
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
	// bne cr6,0x82215e88
	if (!ctx.cr6.eq) goto loc_82215E88;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215e88
	if (ctx.cr6.eq) goto loc_82215E88;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// b 0x82215e98
	goto loc_82215E98;
loc_82215E88:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215E94;
	sub_822B8740(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82215E98:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x82275970
	ctx.lr = 0x82215EA8;
	sub_82275970(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82215f08
	if (ctx.cr6.eq) goto loc_82215F08;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215f08
	if (ctx.cr6.eq) goto loc_82215F08;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82215f08
	if (ctx.cr6.eq) goto loc_82215F08;
	// lwz r11,324(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215f08
	if (ctx.cr6.eq) goto loc_82215F08;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r11,14192
	ctx.r31.s64 = ctx.r11.s64 + 14192;
	// bl 0x822b7f48
	ctx.lr = 0x82215EE0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82215ef4
	if (!ctx.cr6.gt) goto loc_82215EF4;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82215EF0;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82215EF4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,324(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 324);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823aeda8
	ctx.lr = 0x82215F04;
	sub_823AEDA8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82215F08:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82215F10;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82215F1C"))) PPC_WEAK_FUNC(sub_82215F1C);
PPC_FUNC_IMPL(__imp__sub_82215F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82215F20"))) PPC_WEAK_FUNC(sub_82215F20);
PPC_FUNC_IMPL(__imp__sub_82215F20) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82215f5c
	if (!ctx.cr6.eq) goto loc_82215F5C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82215f6c
	if (!ctx.cr6.eq) goto loc_82215F6C;
loc_82215F5C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215F68;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82215F6C:
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f1,-9176(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9176);
	ctx.f1.f64 = double(temp.f32);
	// beq cr6,0x82215f8c
	if (ctx.cr6.eq) goto loc_82215F8C;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82215f8c
	if (ctx.cr6.eq) goto loc_82215F8C;
	// bl 0x823aeee0
	ctx.lr = 0x82215F8C;
	sub_823AEEE0(ctx, base);
loc_82215F8C:
	// bl 0x822b7fd8
	ctx.lr = 0x82215F90;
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

__attribute__((alias("__imp__sub_82215FA0"))) PPC_WEAK_FUNC(sub_82215FA0);
PPC_FUNC_IMPL(__imp__sub_82215FA0) {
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
	// bne cr6,0x82215fe4
	if (!ctx.cr6.eq) goto loc_82215FE4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82215ff4
	if (!ctx.cr6.eq) goto loc_82215FF4;
loc_82215FE4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82215FF0;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82215FF4:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f31,-9176(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9176);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822bc9b8
	ctx.lr = 0x82216004;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82216030
	if (ctx.cr6.eq) goto loc_82216030;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216030
	if (ctx.cr6.eq) goto loc_82216030;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82216030
	if (ctx.cr6.eq) goto loc_82216030;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823aee30
	ctx.lr = 0x8221602C;
	sub_823AEE30(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82216030:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x822b7fd8
	ctx.lr = 0x82216038;
	sub_822B7FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82216050"))) PPC_WEAK_FUNC(sub_82216050);
PPC_FUNC_IMPL(__imp__sub_82216050) {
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
	// bne cr6,0x82216090
	if (!ctx.cr6.eq) goto loc_82216090;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822160b0
	if (!ctx.cr6.eq) goto loc_822160B0;
loc_82216090:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221609C;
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
loc_822160B0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822160d8
	if (ctx.cr6.eq) goto loc_822160D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822160C4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823b03d8
	ctx.lr = 0x822160D8;
	sub_823B03D8(ctx, base);
loc_822160D8:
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

__attribute__((alias("__imp__sub_822160EC"))) PPC_WEAK_FUNC(sub_822160EC);
PPC_FUNC_IMPL(__imp__sub_822160EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822160F0"))) PPC_WEAK_FUNC(sub_822160F0);
PPC_FUNC_IMPL(__imp__sub_822160F0) {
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
	// bne cr6,0x82216130
	if (!ctx.cr6.eq) goto loc_82216130;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216150
	if (!ctx.cr6.eq) goto loc_82216150;
loc_82216130:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221613C;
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
loc_82216150:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216170
	if (ctx.cr6.eq) goto loc_82216170;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82216164;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823af1d0
	ctx.lr = 0x82216170;
	sub_823AF1D0(ctx, base);
loc_82216170:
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

__attribute__((alias("__imp__sub_82216184"))) PPC_WEAK_FUNC(sub_82216184);
PPC_FUNC_IMPL(__imp__sub_82216184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216188"))) PPC_WEAK_FUNC(sub_82216188);
PPC_FUNC_IMPL(__imp__sub_82216188) {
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
	// bne cr6,0x822161c8
	if (!ctx.cr6.eq) goto loc_822161C8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822161e8
	if (!ctx.cr6.eq) goto loc_822161E8;
loc_822161C8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822161D4;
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
loc_822161E8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216208
	if (ctx.cr6.eq) goto loc_82216208;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x822161FC;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823af298
	ctx.lr = 0x82216208;
	sub_823AF298(ctx, base);
loc_82216208:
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

__attribute__((alias("__imp__sub_8221621C"))) PPC_WEAK_FUNC(sub_8221621C);
PPC_FUNC_IMPL(__imp__sub_8221621C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216220"))) PPC_WEAK_FUNC(sub_82216220);
PPC_FUNC_IMPL(__imp__sub_82216220) {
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
	// bne cr6,0x82216260
	if (!ctx.cr6.eq) goto loc_82216260;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216280
	if (!ctx.cr6.eq) goto loc_82216280;
loc_82216260:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221626C;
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
loc_82216280:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822162ac
	if (ctx.cr6.eq) goto loc_822162AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216294;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bgt cr6,0x822162a4
	if (ctx.cr6.gt) goto loc_822162A4;
	// li r4,0
	ctx.r4.s64 = 0;
loc_822162A4:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823af360
	ctx.lr = 0x822162AC;
	sub_823AF360(ctx, base);
loc_822162AC:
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

__attribute__((alias("__imp__sub_822162C0"))) PPC_WEAK_FUNC(sub_822162C0);
PPC_FUNC_IMPL(__imp__sub_822162C0) {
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
	// bne cr6,0x82216300
	if (!ctx.cr6.eq) goto loc_82216300;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216320
	if (!ctx.cr6.eq) goto loc_82216320;
loc_82216300:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221630C;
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
loc_82216320:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221634c
	if (ctx.cr6.eq) goto loc_8221634C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216334;
	sub_822BC378(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// bgt cr6,0x82216344
	if (ctx.cr6.gt) goto loc_82216344;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82216344:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823af3e8
	ctx.lr = 0x8221634C;
	sub_823AF3E8(ctx, base);
loc_8221634C:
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

__attribute__((alias("__imp__sub_82216360"))) PPC_WEAK_FUNC(sub_82216360);
PPC_FUNC_IMPL(__imp__sub_82216360) {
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
	// bne cr6,0x8221639c
	if (!ctx.cr6.eq) goto loc_8221639C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822163ac
	if (!ctx.cr6.eq) goto loc_822163AC;
loc_8221639C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822163A8;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822163AC:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r3,r10,14192
	ctx.r3.s64 = ctx.r10.s64 + 14192;
	// beq cr6,0x822163d0
	if (ctx.cr6.eq) goto loc_822163D0;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822163d0
	if (ctx.cr6.eq) goto loc_822163D0;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823ac3d0
	ctx.lr = 0x822163D0;
	sub_823AC3D0(ctx, base);
loc_822163D0:
	// bl 0x822b8230
	ctx.lr = 0x822163D4;
	sub_822B8230(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822163E4"))) PPC_WEAK_FUNC(sub_822163E4);
PPC_FUNC_IMPL(__imp__sub_822163E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822163E8"))) PPC_WEAK_FUNC(sub_822163E8);
PPC_FUNC_IMPL(__imp__sub_822163E8) {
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
	// bne cr6,0x82216428
	if (!ctx.cr6.eq) goto loc_82216428;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216448
	if (!ctx.cr6.eq) goto loc_82216448;
loc_82216428:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216434;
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
loc_82216448:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216468
	if (ctx.cr6.eq) goto loc_82216468;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8221645C;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823b0180
	ctx.lr = 0x82216468;
	sub_823B0180(ctx, base);
loc_82216468:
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

__attribute__((alias("__imp__sub_8221647C"))) PPC_WEAK_FUNC(sub_8221647C);
PPC_FUNC_IMPL(__imp__sub_8221647C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216480"))) PPC_WEAK_FUNC(sub_82216480);
PPC_FUNC_IMPL(__imp__sub_82216480) {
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
	// bne cr6,0x822164c0
	if (!ctx.cr6.eq) goto loc_822164C0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822164e0
	if (!ctx.cr6.eq) goto loc_822164E0;
loc_822164C0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822164CC;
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
loc_822164E0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216508
	if (ctx.cr6.eq) goto loc_82216508;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822164F4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823ac460
	ctx.lr = 0x82216508;
	sub_823AC460(ctx, base);
loc_82216508:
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

__attribute__((alias("__imp__sub_8221651C"))) PPC_WEAK_FUNC(sub_8221651C);
PPC_FUNC_IMPL(__imp__sub_8221651C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216520"))) PPC_WEAK_FUNC(sub_82216520);
PPC_FUNC_IMPL(__imp__sub_82216520) {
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
	// bne cr6,0x82216560
	if (!ctx.cr6.eq) goto loc_82216560;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216580
	if (!ctx.cr6.eq) goto loc_82216580;
loc_82216560:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221656C;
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
loc_82216580:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221659c
	if (ctx.cr6.eq) goto loc_8221659C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82216594;
	sub_822BC6D8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823af9d8
	ctx.lr = 0x8221659C;
	sub_823AF9D8(ctx, base);
loc_8221659C:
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

__attribute__((alias("__imp__sub_822165B0"))) PPC_WEAK_FUNC(sub_822165B0);
PPC_FUNC_IMPL(__imp__sub_822165B0) {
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
	// bne cr6,0x822165f0
	if (!ctx.cr6.eq) goto loc_822165F0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216610
	if (!ctx.cr6.eq) goto loc_82216610;
loc_822165F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822165FC;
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
loc_82216610:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216638
	if (ctx.cr6.eq) goto loc_82216638;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216624;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823acd60
	ctx.lr = 0x82216638;
	sub_823ACD60(ctx, base);
loc_82216638:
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

__attribute__((alias("__imp__sub_8221664C"))) PPC_WEAK_FUNC(sub_8221664C);
PPC_FUNC_IMPL(__imp__sub_8221664C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216650"))) PPC_WEAK_FUNC(sub_82216650);
PPC_FUNC_IMPL(__imp__sub_82216650) {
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
	// bne cr6,0x82216690
	if (!ctx.cr6.eq) goto loc_82216690;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822166b0
	if (!ctx.cr6.eq) goto loc_822166B0;
loc_82216690:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221669C;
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
loc_822166B0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822166d8
	if (ctx.cr6.eq) goto loc_822166D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822166C4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823acdc0
	ctx.lr = 0x822166D8;
	sub_823ACDC0(ctx, base);
loc_822166D8:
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

__attribute__((alias("__imp__sub_822166EC"))) PPC_WEAK_FUNC(sub_822166EC);
PPC_FUNC_IMPL(__imp__sub_822166EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822166F0"))) PPC_WEAK_FUNC(sub_822166F0);
PPC_FUNC_IMPL(__imp__sub_822166F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822166F8;
	__savegprlr_28(ctx, base);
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
	// bne cr6,0x8221672c
	if (!ctx.cr6.eq) goto loc_8221672C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r28,r6,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82216740
	if (!ctx.cr6.eq) goto loc_82216740;
loc_8221672C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216738;
	sub_822B8740(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82216740:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822167cc
	if (ctx.cr6.eq) goto loc_822167CC;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x822b7f48
	ctx.lr = 0x8221675C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82216778
	if (ctx.cr6.eq) goto loc_82216778;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8221676C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
loc_82216778:
	// bl 0x822b7f48
	ctx.lr = 0x8221677C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82216798
	if (!ctx.cr6.gt) goto loc_82216798;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221678C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82216798:
	// bl 0x822b7f48
	ctx.lr = 0x8221679C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822167b8
	if (!ctx.cr6.gt) goto loc_822167B8;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822167AC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_822167B8:
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x823acfb8
	ctx.lr = 0x822167CC;
	sub_823ACFB8(ctx, base);
loc_822167CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822167D4"))) PPC_WEAK_FUNC(sub_822167D4);
PPC_FUNC_IMPL(__imp__sub_822167D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822167D8"))) PPC_WEAK_FUNC(sub_822167D8);
PPC_FUNC_IMPL(__imp__sub_822167D8) {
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
	// bne cr6,0x82216818
	if (!ctx.cr6.eq) goto loc_82216818;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216838
	if (!ctx.cr6.eq) goto loc_82216838;
loc_82216818:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216824;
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
loc_82216838:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216860
	if (ctx.cr6.eq) goto loc_82216860;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8221684C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823b02c0
	ctx.lr = 0x82216860;
	sub_823B02C0(ctx, base);
loc_82216860:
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

__attribute__((alias("__imp__sub_82216874"))) PPC_WEAK_FUNC(sub_82216874);
PPC_FUNC_IMPL(__imp__sub_82216874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216878"))) PPC_WEAK_FUNC(sub_82216878);
PPC_FUNC_IMPL(__imp__sub_82216878) {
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
	// bne cr6,0x822168b8
	if (!ctx.cr6.eq) goto loc_822168B8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822168d8
	if (!ctx.cr6.eq) goto loc_822168D8;
loc_822168B8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822168C4;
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
loc_822168D8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216900
	if (ctx.cr6.eq) goto loc_82216900;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x822168EC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823ace38
	ctx.lr = 0x82216900;
	sub_823ACE38(ctx, base);
loc_82216900:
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

__attribute__((alias("__imp__sub_82216914"))) PPC_WEAK_FUNC(sub_82216914);
PPC_FUNC_IMPL(__imp__sub_82216914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216918"))) PPC_WEAK_FUNC(sub_82216918);
PPC_FUNC_IMPL(__imp__sub_82216918) {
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
	// bne cr6,0x82216958
	if (!ctx.cr6.eq) goto loc_82216958;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216978
	if (!ctx.cr6.eq) goto loc_82216978;
loc_82216958:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216964;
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
loc_82216978:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822169a0
	if (ctx.cr6.eq) goto loc_822169A0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x8221698C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823ace98
	ctx.lr = 0x822169A0;
	sub_823ACE98(ctx, base);
loc_822169A0:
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

__attribute__((alias("__imp__sub_822169B4"))) PPC_WEAK_FUNC(sub_822169B4);
PPC_FUNC_IMPL(__imp__sub_822169B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822169B8"))) PPC_WEAK_FUNC(sub_822169B8);
PPC_FUNC_IMPL(__imp__sub_822169B8) {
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
	// bne cr6,0x822169f4
	if (!ctx.cr6.eq) goto loc_822169F4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82216a10
	if (!ctx.cr6.eq) goto loc_82216A10;
loc_822169F4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216A00;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82216A10:
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82216a20
	if (ctx.cr6.eq) goto loc_82216A20;
	// bl 0x823b00b8
	ctx.lr = 0x82216A20;
	sub_823B00B8(ctx, base);
loc_82216A20:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82216A30"))) PPC_WEAK_FUNC(sub_82216A30);
PPC_FUNC_IMPL(__imp__sub_82216A30) {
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
	// bne cr6,0x82216a70
	if (!ctx.cr6.eq) goto loc_82216A70;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216a90
	if (!ctx.cr6.eq) goto loc_82216A90;
loc_82216A70:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216A7C;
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
loc_82216A90:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216ab0
	if (ctx.cr6.eq) goto loc_82216AB0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82216AA4;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b0328
	ctx.lr = 0x82216AB0;
	sub_823B0328(ctx, base);
loc_82216AB0:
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

__attribute__((alias("__imp__sub_82216AC4"))) PPC_WEAK_FUNC(sub_82216AC4);
PPC_FUNC_IMPL(__imp__sub_82216AC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216AC8"))) PPC_WEAK_FUNC(sub_82216AC8);
PPC_FUNC_IMPL(__imp__sub_82216AC8) {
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
	// bne cr6,0x82216b04
	if (!ctx.cr6.eq) goto loc_82216B04;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r3,r6,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82216b20
	if (!ctx.cr6.eq) goto loc_82216B20;
loc_82216B04:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216B10;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82216B20:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216b30
	if (ctx.cr6.eq) goto loc_82216B30;
	// bl 0x823b0100
	ctx.lr = 0x82216B30;
	sub_823B0100(ctx, base);
loc_82216B30:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82216B40"))) PPC_WEAK_FUNC(sub_82216B40);
PPC_FUNC_IMPL(__imp__sub_82216B40) {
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
	// bne cr6,0x82216b80
	if (!ctx.cr6.eq) goto loc_82216B80;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216ba0
	if (!ctx.cr6.eq) goto loc_82216BA0;
loc_82216B80:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216B8C;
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
loc_82216BA0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216bc8
	if (ctx.cr6.eq) goto loc_82216BC8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216BB4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823acef8
	ctx.lr = 0x82216BC8;
	sub_823ACEF8(ctx, base);
loc_82216BC8:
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

__attribute__((alias("__imp__sub_82216BDC"))) PPC_WEAK_FUNC(sub_82216BDC);
PPC_FUNC_IMPL(__imp__sub_82216BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216BE0"))) PPC_WEAK_FUNC(sub_82216BE0);
PPC_FUNC_IMPL(__imp__sub_82216BE0) {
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
	// bne cr6,0x82216c20
	if (!ctx.cr6.eq) goto loc_82216C20;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216c40
	if (!ctx.cr6.eq) goto loc_82216C40;
loc_82216C20:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216C2C;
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
loc_82216C40:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216c68
	if (ctx.cr6.eq) goto loc_82216C68;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216C54;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823acf58
	ctx.lr = 0x82216C68;
	sub_823ACF58(ctx, base);
loc_82216C68:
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

__attribute__((alias("__imp__sub_82216C7C"))) PPC_WEAK_FUNC(sub_82216C7C);
PPC_FUNC_IMPL(__imp__sub_82216C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216C80"))) PPC_WEAK_FUNC(sub_82216C80);
PPC_FUNC_IMPL(__imp__sub_82216C80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82216C88;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82216cc8
	if (!ctx.cr6.eq) goto loc_82216CC8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r28,r6,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82216ce8
	if (!ctx.cr6.eq) goto loc_82216CE8;
loc_82216CC8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216CD4;
	sub_822B8740(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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
loc_82216CE8:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216df0
	if (ctx.cr6.eq) goto loc_82216DF0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r31,1
	ctx.r31.s64 = 1;
	// lfs f29,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f29.f64 = double(temp.f32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-8400(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8400);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82216D1C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82216d38
	if (!ctx.cr6.gt) goto loc_82216D38;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82216D2C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
loc_82216D38:
	// bl 0x822b7f48
	ctx.lr = 0x82216D3C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82216d58
	if (!ctx.cr6.gt) goto loc_82216D58;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82216D4C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82216D58:
	// bl 0x822b7f48
	ctx.lr = 0x82216D5C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x82216d70
	if (!ctx.cr6.gt) goto loc_82216D70;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x82216D6C;
	sub_822BC6D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
loc_82216D70:
	// bl 0x822b7f48
	ctx.lr = 0x82216D74;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x82216d88
	if (!ctx.cr6.gt) goto loc_82216D88;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc6d8
	ctx.lr = 0x82216D84;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
loc_82216D88:
	// bl 0x822b7f48
	ctx.lr = 0x82216D8C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,5
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 5, ctx.xer);
	// ble cr6,0x82216da0
	if (!ctx.cr6.gt) goto loc_82216DA0;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x822bc6d8
	ctx.lr = 0x82216D9C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82216DA0:
	// bl 0x822b7f48
	ctx.lr = 0x82216DA4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,6
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 6, ctx.xer);
	// ble cr6,0x82216dc0
	if (!ctx.cr6.gt) goto loc_82216DC0;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x822bc378
	ctx.lr = 0x82216DB4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_82216DC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82216DC8;
	sub_822BC9B8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// bl 0x823ad620
	ctx.lr = 0x82216DEC;
	sub_823AD620(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82216DF0;
	sub_822B7F58(ctx, base);
loc_82216DF0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_82216E04"))) PPC_WEAK_FUNC(sub_82216E04);
PPC_FUNC_IMPL(__imp__sub_82216E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216E08"))) PPC_WEAK_FUNC(sub_82216E08);
PPC_FUNC_IMPL(__imp__sub_82216E08) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82216e50
	if (!ctx.cr6.eq) goto loc_82216E50;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216e60
	if (!ctx.cr6.eq) goto loc_82216E60;
loc_82216E50:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216E5C;
	sub_822B8740(ctx, base);
	// b 0x82216ec4
	goto loc_82216EC4;
loc_82216E60:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216ec4
	if (ctx.cr6.eq) goto loc_82216EC4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82216E7C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82216e98
	if (ctx.cr6.eq) goto loc_82216E98;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82216E8C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82216E98:
	// bl 0x822b7f48
	ctx.lr = 0x82216E9C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82216eb0
	if (!ctx.cr6.gt) goto loc_82216EB0;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82216EAC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82216EB0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ad4b8
	ctx.lr = 0x82216EC0;
	sub_823AD4B8(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82216EC4;
	sub_822B7F58(ctx, base);
loc_82216EC4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82216EE0"))) PPC_WEAK_FUNC(sub_82216EE0);
PPC_FUNC_IMPL(__imp__sub_82216EE0) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82216f28
	if (!ctx.cr6.eq) goto loc_82216F28;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82216f38
	if (!ctx.cr6.eq) goto loc_82216F38;
loc_82216F28:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82216F34;
	sub_822B8740(ctx, base);
	// b 0x82216fa8
	goto loc_82216FA8;
loc_82216F38:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82216fa8
	if (ctx.cr6.eq) goto loc_82216FA8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82216F54;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82216f70
	if (!ctx.cr6.gt) goto loc_82216F70;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82216F64;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82216F70:
	// bl 0x822b7f48
	ctx.lr = 0x82216F74;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82216f88
	if (!ctx.cr6.gt) goto loc_82216F88;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82216F84;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82216F88:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82216F90;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ad568
	ctx.lr = 0x82216FA4;
	sub_823AD568(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82216FA8;
	sub_822B7F58(ctx, base);
loc_82216FA8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82216FC4"))) PPC_WEAK_FUNC(sub_82216FC4);
PPC_FUNC_IMPL(__imp__sub_82216FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82216FC8"))) PPC_WEAK_FUNC(sub_82216FC8);
PPC_FUNC_IMPL(__imp__sub_82216FC8) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217010
	if (!ctx.cr6.eq) goto loc_82217010;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217020
	if (!ctx.cr6.eq) goto loc_82217020;
loc_82217010:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221701C;
	sub_822B8740(ctx, base);
	// b 0x82217090
	goto loc_82217090;
loc_82217020:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217090
	if (ctx.cr6.eq) goto loc_82217090;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8221703C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217058
	if (!ctx.cr6.gt) goto loc_82217058;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221704C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217058:
	// bl 0x822b7f48
	ctx.lr = 0x8221705C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217070
	if (!ctx.cr6.gt) goto loc_82217070;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8221706C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217070:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217078;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ad7d0
	ctx.lr = 0x8221708C;
	sub_823AD7D0(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217090;
	sub_822B7F58(ctx, base);
loc_82217090:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_822170AC"))) PPC_WEAK_FUNC(sub_822170AC);
PPC_FUNC_IMPL(__imp__sub_822170AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822170B0"))) PPC_WEAK_FUNC(sub_822170B0);
PPC_FUNC_IMPL(__imp__sub_822170B0) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822170f8
	if (!ctx.cr6.eq) goto loc_822170F8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217108
	if (!ctx.cr6.eq) goto loc_82217108;
loc_822170F8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217104;
	sub_822B8740(ctx, base);
	// b 0x8221717c
	goto loc_8221717C;
loc_82217108:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221717c
	if (ctx.cr6.eq) goto loc_8221717C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82217124;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217140
	if (!ctx.cr6.gt) goto loc_82217140;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82217134;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217140:
	// bl 0x822b7f48
	ctx.lr = 0x82217144;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217158
	if (!ctx.cr6.gt) goto loc_82217158;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82217154;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217158:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82217164;
	sub_822BCBA0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ad718
	ctx.lr = 0x82217178;
	sub_823AD718(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8221717C;
	sub_822B7F58(ctx, base);
loc_8221717C:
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

__attribute__((alias("__imp__sub_82217198"))) PPC_WEAK_FUNC(sub_82217198);
PPC_FUNC_IMPL(__imp__sub_82217198) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822171A0;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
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
	// bne cr6,0x822171dc
	if (!ctx.cr6.eq) goto loc_822171DC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r29,r6,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822171f8
	if (!ctx.cr6.eq) goto loc_822171F8;
loc_822171DC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822171E8;
	sub_822B8740(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822171F8:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822172b4
	if (ctx.cr6.eq) goto loc_822172B4;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// bl 0x822b7f48
	ctx.lr = 0x8221721C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217238
	if (!ctx.cr6.gt) goto loc_82217238;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221722C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217238:
	// bl 0x822b7f48
	ctx.lr = 0x8221723C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217250
	if (!ctx.cr6.gt) goto loc_82217250;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8221724C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217250:
	// bl 0x822b7f48
	ctx.lr = 0x82217254;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x82217268
	if (!ctx.cr6.gt) goto loc_82217268;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x82217264;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
loc_82217268:
	// bl 0x822b7f48
	ctx.lr = 0x8221726C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x82217288
	if (!ctx.cr6.gt) goto loc_82217288;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc378
	ctx.lr = 0x8221727C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_82217288:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217290;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r7,-1
	ctx.r7.s64 = -1;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x823ad968
	ctx.lr = 0x822172B0;
	sub_823AD968(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822172B4;
	sub_822B7F58(ctx, base);
loc_822172B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822172C4"))) PPC_WEAK_FUNC(sub_822172C4);
PPC_FUNC_IMPL(__imp__sub_822172C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822172C8"))) PPC_WEAK_FUNC(sub_822172C8);
PPC_FUNC_IMPL(__imp__sub_822172C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x822172D0;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8221730c
	if (!ctx.cr6.eq) goto loc_8221730C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r28,r6,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82217328
	if (!ctx.cr6.eq) goto loc_82217328;
loc_8221730C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217318;
	sub_822B8740(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82217328:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822173e8
	if (ctx.cr6.eq) goto loc_822173E8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f30,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// bl 0x822b7f48
	ctx.lr = 0x82217350;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x8221736c
	if (!ctx.cr6.gt) goto loc_8221736C;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82217360;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
loc_8221736C:
	// bl 0x822b7f48
	ctx.lr = 0x82217370;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217384
	if (!ctx.cr6.gt) goto loc_82217384;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82217380;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82217384:
	// bl 0x822b7f48
	ctx.lr = 0x82217388;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x8221739c
	if (!ctx.cr6.gt) goto loc_8221739C;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x82217398;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_8221739C:
	// bl 0x822b7f48
	ctx.lr = 0x822173A0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x822173bc
	if (!ctx.cr6.gt) goto loc_822173BC;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc378
	ctx.lr = 0x822173B0;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_822173BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822173C4;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x823ad968
	ctx.lr = 0x822173E4;
	sub_823AD968(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822173E8;
	sub_822B7F58(ctx, base);
loc_822173E8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822173F8"))) PPC_WEAK_FUNC(sub_822173F8);
PPC_FUNC_IMPL(__imp__sub_822173F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82217400;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8221743c
	if (!ctx.cr6.eq) goto loc_8221743C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r29,r6,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82217458
	if (!ctx.cr6.eq) goto loc_82217458;
loc_8221743C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217448;
	sub_822B8740(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82217458:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217518
	if (ctx.cr6.eq) goto loc_82217518;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// fmr f30,f31
	ctx.f30.f64 = ctx.f31.f64;
	// bl 0x822b7f48
	ctx.lr = 0x8221747C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217498
	if (!ctx.cr6.gt) goto loc_82217498;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221748C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217498:
	// bl 0x822b7f48
	ctx.lr = 0x8221749C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822174b0
	if (!ctx.cr6.gt) goto loc_822174B0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822174AC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822174B0:
	// bl 0x822b7f48
	ctx.lr = 0x822174B4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x822174c8
	if (!ctx.cr6.gt) goto loc_822174C8;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x822174C4;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
loc_822174C8:
	// bl 0x822b7f48
	ctx.lr = 0x822174CC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x822174e8
	if (!ctx.cr6.gt) goto loc_822174E8;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc378
	ctx.lr = 0x822174DC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_822174E8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822174F4;
	sub_822BCBA0(ctx, base);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x823ad888
	ctx.lr = 0x82217514;
	sub_823AD888(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217518;
	sub_822B7F58(ctx, base);
loc_82217518:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82217528"))) PPC_WEAK_FUNC(sub_82217528);
PPC_FUNC_IMPL(__imp__sub_82217528) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82217530;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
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
	// bne cr6,0x8221756c
	if (!ctx.cr6.eq) goto loc_8221756C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,180(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 180);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r28,r6,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x82217588
	if (!ctx.cr6.eq) goto loc_82217588;
loc_8221756C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217578;
	sub_822B8740(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82217588:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221764c
	if (ctx.cr6.eq) goto loc_8221764C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f30,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f30
	ctx.f31.f64 = ctx.f30.f64;
	// bl 0x822b7f48
	ctx.lr = 0x822175B0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x822175cc
	if (!ctx.cr6.gt) goto loc_822175CC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x822175C0;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r29,r10,1
	ctx.r29.u64 = ctx.r10.u64 ^ 1;
loc_822175CC:
	// bl 0x822b7f48
	ctx.lr = 0x822175D0;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822175e4
	if (!ctx.cr6.gt) goto loc_822175E4;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822175E0;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_822175E4:
	// bl 0x822b7f48
	ctx.lr = 0x822175E8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// ble cr6,0x822175fc
	if (!ctx.cr6.gt) goto loc_822175FC;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x822bc6d8
	ctx.lr = 0x822175F8;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822175FC:
	// bl 0x822b7f48
	ctx.lr = 0x82217600;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// ble cr6,0x8221761c
	if (!ctx.cr6.gt) goto loc_8221761C;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x822bc378
	ctx.lr = 0x82217610;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
loc_8221761C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82217628;
	sub_822BCBA0(ctx, base);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ad888
	ctx.lr = 0x82217648;
	sub_823AD888(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x8221764C;
	sub_822B7F58(ctx, base);
loc_8221764C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8221765C"))) PPC_WEAK_FUNC(sub_8221765C);
PPC_FUNC_IMPL(__imp__sub_8221765C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217660"))) PPC_WEAK_FUNC(sub_82217660);
PPC_FUNC_IMPL(__imp__sub_82217660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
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
	// bne cr6,0x822176a8
	if (!ctx.cr6.eq) goto loc_822176A8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x822176b8
	if (!ctx.cr6.eq) goto loc_822176B8;
loc_822176A8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822176B4;
	sub_822B8740(ctx, base);
	// b 0x82217714
	goto loc_82217714;
loc_822176B8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217714
	if (ctx.cr6.eq) goto loc_82217714;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822bc6d8
	ctx.lr = 0x822176D4;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822b7f48
	ctx.lr = 0x822176DC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822176f0
	if (!ctx.cr6.gt) goto loc_822176F0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822176EC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822176F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x822176F8;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x823ada48
	ctx.lr = 0x82217710;
	sub_823ADA48(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217714;
	sub_822B7F58(ctx, base);
loc_82217714:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82217730"))) PPC_WEAK_FUNC(sub_82217730);
PPC_FUNC_IMPL(__imp__sub_82217730) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f30.u64);
	// stfd f31,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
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
	// bne cr6,0x82217778
	if (!ctx.cr6.eq) goto loc_82217778;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217788
	if (!ctx.cr6.eq) goto loc_82217788;
loc_82217778:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217784;
	sub_822B8740(ctx, base);
	// b 0x822177e8
	goto loc_822177E8;
loc_82217788:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822177e8
	if (ctx.cr6.eq) goto loc_822177E8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822bc6d8
	ctx.lr = 0x822177A4;
	sub_822BC6D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822b7f48
	ctx.lr = 0x822177AC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822177c0
	if (!ctx.cr6.gt) goto loc_822177C0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822177BC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822177C0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x822177CC;
	sub_822BCBA0(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x823adae8
	ctx.lr = 0x822177E4;
	sub_823ADAE8(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822177E8;
	sub_822B7F58(ctx, base);
loc_822177E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82217804"))) PPC_WEAK_FUNC(sub_82217804);
PPC_FUNC_IMPL(__imp__sub_82217804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217808"))) PPC_WEAK_FUNC(sub_82217808);
PPC_FUNC_IMPL(__imp__sub_82217808) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217850
	if (!ctx.cr6.eq) goto loc_82217850;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217860
	if (!ctx.cr6.eq) goto loc_82217860;
loc_82217850:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221785C;
	sub_822B8740(ctx, base);
	// b 0x822178cc
	goto loc_822178CC;
loc_82217860:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822178cc
	if (ctx.cr6.eq) goto loc_822178CC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8221787C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217898
	if (!ctx.cr6.gt) goto loc_82217898;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221788C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217898:
	// bl 0x822b7f48
	ctx.lr = 0x8221789C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x822178b0
	if (!ctx.cr6.gt) goto loc_822178B0;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x822178AC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_822178B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x822178B8;
	sub_822BC6D8(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x823adb88
	ctx.lr = 0x822178C8;
	sub_823ADB88(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822178CC;
	sub_822B7F58(ctx, base);
loc_822178CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_822178E8"))) PPC_WEAK_FUNC(sub_822178E8);
PPC_FUNC_IMPL(__imp__sub_822178E8) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217930
	if (!ctx.cr6.eq) goto loc_82217930;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217940
	if (!ctx.cr6.eq) goto loc_82217940;
loc_82217930:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221793C;
	sub_822B8740(ctx, base);
	// b 0x822179b0
	goto loc_822179B0;
loc_82217940:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822179b0
	if (ctx.cr6.eq) goto loc_822179B0;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x8221795C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217978
	if (!ctx.cr6.gt) goto loc_82217978;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x8221796C;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217978:
	// bl 0x822b7f48
	ctx.lr = 0x8221797C;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217990
	if (!ctx.cr6.gt) goto loc_82217990;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x8221798C;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217990:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217998;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823adc48
	ctx.lr = 0x822179AC;
	sub_823ADC48(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822179B0;
	sub_822B7F58(ctx, base);
loc_822179B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_822179CC"))) PPC_WEAK_FUNC(sub_822179CC);
PPC_FUNC_IMPL(__imp__sub_822179CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822179D0"))) PPC_WEAK_FUNC(sub_822179D0);
PPC_FUNC_IMPL(__imp__sub_822179D0) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217a18
	if (!ctx.cr6.eq) goto loc_82217A18;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217a28
	if (!ctx.cr6.eq) goto loc_82217A28;
loc_82217A18:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217A24;
	sub_822B8740(ctx, base);
	// b 0x82217a98
	goto loc_82217A98;
loc_82217A28:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217a98
	if (ctx.cr6.eq) goto loc_82217A98;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82217A44;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217a60
	if (!ctx.cr6.gt) goto loc_82217A60;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82217A54;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217A60:
	// bl 0x822b7f48
	ctx.lr = 0x82217A64;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217a78
	if (!ctx.cr6.gt) goto loc_82217A78;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82217A74;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217A78:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217A80;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823add00
	ctx.lr = 0x82217A94;
	sub_823ADD00(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217A98;
	sub_822B7F58(ctx, base);
loc_82217A98:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82217AB4"))) PPC_WEAK_FUNC(sub_82217AB4);
PPC_FUNC_IMPL(__imp__sub_82217AB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217AB8"))) PPC_WEAK_FUNC(sub_82217AB8);
PPC_FUNC_IMPL(__imp__sub_82217AB8) {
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
	// bne cr6,0x82217afc
	if (!ctx.cr6.eq) goto loc_82217AFC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217b0c
	if (!ctx.cr6.eq) goto loc_82217B0C;
loc_82217AFC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217B08;
	sub_822B8740(ctx, base);
	// b 0x82217b58
	goto loc_82217B58;
loc_82217B0C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217b58
	if (ctx.cr6.eq) goto loc_82217B58;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82217B24;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217b38
	if (!ctx.cr6.gt) goto loc_82217B38;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc6d8
	ctx.lr = 0x82217B34;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217B38:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217B40;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823addb8
	ctx.lr = 0x82217B54;
	sub_823ADDB8(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217B58;
	sub_822B7F58(ctx, base);
loc_82217B58:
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

__attribute__((alias("__imp__sub_82217B70"))) PPC_WEAK_FUNC(sub_82217B70);
PPC_FUNC_IMPL(__imp__sub_82217B70) {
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
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217bb8
	if (!ctx.cr6.eq) goto loc_82217BB8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217bc8
	if (!ctx.cr6.eq) goto loc_82217BC8;
loc_82217BB8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217BC4;
	sub_822B8740(ctx, base);
	// b 0x82217c38
	goto loc_82217C38;
loc_82217BC8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217c38
	if (ctx.cr6.eq) goto loc_82217C38;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82217BE4;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217c00
	if (!ctx.cr6.gt) goto loc_82217C00;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82217BF4;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217C00:
	// bl 0x822b7f48
	ctx.lr = 0x82217C04;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217c18
	if (!ctx.cr6.gt) goto loc_82217C18;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82217C14;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217C18:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82275970
	ctx.lr = 0x82217C20;
	sub_82275970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823adf58
	ctx.lr = 0x82217C34;
	sub_823ADF58(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217C38;
	sub_822B7F58(ctx, base);
loc_82217C38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82217C54"))) PPC_WEAK_FUNC(sub_82217C54);
PPC_FUNC_IMPL(__imp__sub_82217C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217C58"))) PPC_WEAK_FUNC(sub_82217C58);
PPC_FUNC_IMPL(__imp__sub_82217C58) {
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
	// stw r3,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lhz r10,150(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 150);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82217ca0
	if (!ctx.cr6.eq) goto loc_82217CA0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,148(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217cb0
	if (!ctx.cr6.eq) goto loc_82217CB0;
loc_82217CA0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217CAC;
	sub_822B8740(ctx, base);
	// b 0x82217d24
	goto loc_82217D24;
loc_82217CB0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217d24
	if (ctx.cr6.eq) goto loc_82217D24;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r30,1
	ctx.r30.s64 = 1;
	// lfs f31,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822b7f48
	ctx.lr = 0x82217CCC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82217ce8
	if (!ctx.cr6.gt) goto loc_82217CE8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc378
	ctx.lr = 0x82217CDC;
	sub_822BC378(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r30,r10,1
	ctx.r30.u64 = ctx.r10.u64 ^ 1;
loc_82217CE8:
	// bl 0x822b7f48
	ctx.lr = 0x82217CEC;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// ble cr6,0x82217d00
	if (!ctx.cr6.gt) goto loc_82217D00;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82217CFC;
	sub_822BC6D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
loc_82217D00:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bcba0
	ctx.lr = 0x82217D0C;
	sub_822BCBA0(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823ade70
	ctx.lr = 0x82217D20;
	sub_823ADE70(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x82217D24;
	sub_822B7F58(ctx, base);
loc_82217D24:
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

__attribute__((alias("__imp__sub_82217D40"))) PPC_WEAK_FUNC(sub_82217D40);
PPC_FUNC_IMPL(__imp__sub_82217D40) {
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
	// bne cr6,0x82217d84
	if (!ctx.cr6.eq) goto loc_82217D84;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217d94
	if (!ctx.cr6.eq) goto loc_82217D94;
loc_82217D84:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217D90;
	sub_822B8740(ctx, base);
	// b 0x82217dc8
	goto loc_82217DC8;
loc_82217D94:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217dc8
	if (ctx.cr6.eq) goto loc_82217DC8;
	// li r30,-1
	ctx.r30.s64 = -1;
	// bl 0x822b7f48
	ctx.lr = 0x82217DA8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82217dbc
	if (ctx.cr6.eq) goto loc_82217DBC;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc378
	ctx.lr = 0x82217DB8;
	sub_822BC378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82217DBC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823ae040
	ctx.lr = 0x82217DC8;
	sub_823AE040(ctx, base);
loc_82217DC8:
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

__attribute__((alias("__imp__sub_82217DE0"))) PPC_WEAK_FUNC(sub_82217DE0);
PPC_FUNC_IMPL(__imp__sub_82217DE0) {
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
	// bne cr6,0x82217e1c
	if (!ctx.cr6.eq) goto loc_82217E1C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82217e38
	if (!ctx.cr6.eq) goto loc_82217E38;
loc_82217E1C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217E28;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82217E38:
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82217e48
	if (ctx.cr6.eq) goto loc_82217E48;
	// bl 0x823ae0a0
	ctx.lr = 0x82217E48;
	sub_823AE0A0(ctx, base);
loc_82217E48:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82217E58"))) PPC_WEAK_FUNC(sub_82217E58);
PPC_FUNC_IMPL(__imp__sub_82217E58) {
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
	// bne cr6,0x82217e98
	if (!ctx.cr6.eq) goto loc_82217E98;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217eb8
	if (!ctx.cr6.eq) goto loc_82217EB8;
loc_82217E98:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217EA4;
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
loc_82217EB8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217ed8
	if (ctx.cr6.eq) goto loc_82217ED8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82217ECC;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823afd50
	ctx.lr = 0x82217ED8;
	sub_823AFD50(ctx, base);
loc_82217ED8:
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

__attribute__((alias("__imp__sub_82217EEC"))) PPC_WEAK_FUNC(sub_82217EEC);
PPC_FUNC_IMPL(__imp__sub_82217EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217EF0"))) PPC_WEAK_FUNC(sub_82217EF0);
PPC_FUNC_IMPL(__imp__sub_82217EF0) {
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
	// bne cr6,0x82217f30
	if (!ctx.cr6.eq) goto loc_82217F30;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217f50
	if (!ctx.cr6.eq) goto loc_82217F50;
loc_82217F30:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217F3C;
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
loc_82217F50:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82217f70
	if (ctx.cr6.eq) goto loc_82217F70;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82217F64;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823afe28
	ctx.lr = 0x82217F70;
	sub_823AFE28(ctx, base);
loc_82217F70:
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

__attribute__((alias("__imp__sub_82217F84"))) PPC_WEAK_FUNC(sub_82217F84);
PPC_FUNC_IMPL(__imp__sub_82217F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82217F88"))) PPC_WEAK_FUNC(sub_82217F88);
PPC_FUNC_IMPL(__imp__sub_82217F88) {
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
	// bne cr6,0x82217fcc
	if (!ctx.cr6.eq) goto loc_82217FCC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82217fdc
	if (!ctx.cr6.eq) goto loc_82217FDC;
loc_82217FCC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82217FD8;
	sub_822B8740(ctx, base);
	// b 0x82218020
	goto loc_82218020;
loc_82217FDC:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82218020
	if (ctx.cr6.eq) goto loc_82218020;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8227ee48
	ctx.lr = 0x82217FF0;
	sub_8227EE48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x822b7f48
	ctx.lr = 0x82217FF8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// ble cr6,0x82218010
	if (!ctx.cr6.gt) goto loc_82218010;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82218008;
	sub_822BC9B8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82218014
	goto loc_82218014;
loc_82218010:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82218014:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823b01f0
	ctx.lr = 0x82218020;
	sub_823B01F0(ctx, base);
loc_82218020:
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

__attribute__((alias("__imp__sub_82218038"))) PPC_WEAK_FUNC(sub_82218038);
PPC_FUNC_IMPL(__imp__sub_82218038) {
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
	// bne cr6,0x82218074
	if (!ctx.cr6.eq) goto loc_82218074;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r3,r6,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82218090
	if (!ctx.cr6.eq) goto loc_82218090;
loc_82218074:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218080;
	sub_822B8740(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82218090:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822180a0
	if (ctx.cr6.eq) goto loc_822180A0;
	// bl 0x823b0010
	ctx.lr = 0x822180A0;
	sub_823B0010(ctx, base);
loc_822180A0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_822180B0"))) PPC_WEAK_FUNC(sub_822180B0);
PPC_FUNC_IMPL(__imp__sub_822180B0) {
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
	// bne cr6,0x822180f0
	if (!ctx.cr6.eq) goto loc_822180F0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82218110
	if (!ctx.cr6.eq) goto loc_82218110;
loc_822180F0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822180FC;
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
loc_82218110:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8221812c
	if (ctx.cr6.eq) goto loc_8221812C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x82218124;
	sub_822BC6D8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stfs f1,660(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 660, temp.u32);
loc_8221812C:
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

__attribute__((alias("__imp__sub_82218140"))) PPC_WEAK_FUNC(sub_82218140);
PPC_FUNC_IMPL(__imp__sub_82218140) {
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
	// bne cr6,0x8221817c
	if (!ctx.cr6.eq) goto loc_8221817C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221818c
	if (!ctx.cr6.eq) goto loc_8221818C;
loc_8221817C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218188;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221818C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823ae108
	ctx.lr = 0x82218194;
	sub_823AE108(ctx, base);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x822b7f58
	ctx.lr = 0x8221819C;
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

__attribute__((alias("__imp__sub_822181AC"))) PPC_WEAK_FUNC(sub_822181AC);
PPC_FUNC_IMPL(__imp__sub_822181AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822181B0"))) PPC_WEAK_FUNC(sub_822181B0);
PPC_FUNC_IMPL(__imp__sub_822181B0) {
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
	// bne cr6,0x822181f8
	if (!ctx.cr6.eq) goto loc_822181F8;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822181f8
	if (ctx.cr6.eq) goto loc_822181F8;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82218208
	goto loc_82218208;
loc_822181F8:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218204;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82218208:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82218210;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ad0c0
	ctx.lr = 0x8221821C;
	sub_823AD0C0(ctx, base);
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

__attribute__((alias("__imp__sub_82218230"))) PPC_WEAK_FUNC(sub_82218230);
PPC_FUNC_IMPL(__imp__sub_82218230) {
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
	// bne cr6,0x8221826c
	if (!ctx.cr6.eq) goto loc_8221826C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8221827c
	if (!ctx.cr6.eq) goto loc_8221827C;
loc_8221826C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218278;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8221827C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823ad178
	ctx.lr = 0x82218284;
	sub_823AD178(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82218294"))) PPC_WEAK_FUNC(sub_82218294);
PPC_FUNC_IMPL(__imp__sub_82218294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82218298"))) PPC_WEAK_FUNC(sub_82218298);
PPC_FUNC_IMPL(__imp__sub_82218298) {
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
	// bne cr6,0x822182e0
	if (!ctx.cr6.eq) goto loc_822182E0;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822182e0
	if (ctx.cr6.eq) goto loc_822182E0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x822182f0
	goto loc_822182F0;
loc_822182E0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822182EC;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_822182F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x822182F8;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ad228
	ctx.lr = 0x82218304;
	sub_823AD228(ctx, base);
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

__attribute__((alias("__imp__sub_82218318"))) PPC_WEAK_FUNC(sub_82218318);
PPC_FUNC_IMPL(__imp__sub_82218318) {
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
	// bne cr6,0x82218360
	if (!ctx.cr6.eq) goto loc_82218360;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82218360
	if (ctx.cr6.eq) goto loc_82218360;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x82218370
	goto loc_82218370;
loc_82218360:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x8221836C;
	sub_822B8740(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_82218370:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc7e0
	ctx.lr = 0x82218378;
	sub_822BC7E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823ad2e0
	ctx.lr = 0x82218384;
	sub_823AD2E0(ctx, base);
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

__attribute__((alias("__imp__sub_82218398"))) PPC_WEAK_FUNC(sub_82218398);
PPC_FUNC_IMPL(__imp__sub_82218398) {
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
	// bne cr6,0x822183d4
	if (!ctx.cr6.eq) goto loc_822183D4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822183e4
	if (!ctx.cr6.eq) goto loc_822183E4;
loc_822183D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822183E0;
	sub_822B8740(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_822183E4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x823ae198
	ctx.lr = 0x822183EC;
	sub_823AE198(ctx, base);
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x8221845c
	if (ctx.cr6.lt) goto loc_8221845C;
	// beq cr6,0x8221843c
	if (ctx.cr6.eq) goto loc_8221843C;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// blt cr6,0x8221841c
	if (ctx.cr6.lt) goto loc_8221841C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18116
	ctx.r3.s64 = ctx.r11.s64 + 18116;
	// bl 0x822b85a0
	ctx.lr = 0x8221840C;
	sub_822B85A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8221841C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,20(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 20);
	// bl 0x822b8350
	ctx.lr = 0x8221842C;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8221843C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,18(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 18);
	// bl 0x822b8350
	ctx.lr = 0x8221844C;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8221845C:
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r3,16(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// bl 0x822b8350
	ctx.lr = 0x8221846C;
	sub_822B8350(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8221847C"))) PPC_WEAK_FUNC(sub_8221847C);
PPC_FUNC_IMPL(__imp__sub_8221847C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82218480"))) PPC_WEAK_FUNC(sub_82218480);
PPC_FUNC_IMPL(__imp__sub_82218480) {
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lhz r10,118(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822184bc
	if (!ctx.cr6.eq) goto loc_822184BC;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822184e4
	if (!ctx.cr6.eq) goto loc_822184E4;
loc_822184BC:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822184C8;
	sub_822B8740(ctx, base);
loc_822184C8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x822184D4;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_822184E4:
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822184c8
	if (ctx.cr6.eq) goto loc_822184C8;
	// bl 0x823ad420
	ctx.lr = 0x822184F4;
	sub_823AD420(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x822184F8;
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

__attribute__((alias("__imp__sub_82218508"))) PPC_WEAK_FUNC(sub_82218508);
PPC_FUNC_IMPL(__imp__sub_82218508) {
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
	// bne cr6,0x82218548
	if (!ctx.cr6.eq) goto loc_82218548;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,116(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r31,r6,r7
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82218568
	if (!ctx.cr6.eq) goto loc_82218568;
loc_82218548:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218554;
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
loc_82218568:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82218584
	if (ctx.cr6.eq) goto loc_82218584;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc6d8
	ctx.lr = 0x8221857C;
	sub_822BC6D8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x823ad398
	ctx.lr = 0x82218584;
	sub_823AD398(ctx, base);
loc_82218584:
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

__attribute__((alias("__imp__sub_82218598"))) PPC_WEAK_FUNC(sub_82218598);
PPC_FUNC_IMPL(__imp__sub_82218598) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822185A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// lhz r10,166(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822185d4
	if (!ctx.cr6.eq) goto loc_822185D4;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,164(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r29,r6,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x822185e4
	if (!ctx.cr6.eq) goto loc_822185E4;
loc_822185D4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x822185E0;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_822185E4:
	// bl 0x822b7f48
	ctx.lr = 0x822185E8;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x822185fc
	if (!ctx.cr6.lt) goto loc_822185FC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18176
	ctx.r3.s64 = ctx.r11.s64 + 18176;
	// bl 0x822b85a0
	ctx.lr = 0x822185FC;
	sub_822B85A0(ctx, base);
loc_822185FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x82218604;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82218610;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcf70
	ctx.lr = 0x8221861C;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x8221869c
	if (ctx.cr6.eq) goto loc_8221869C;
	// cmpwi cr6,r3,5
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 5, ctx.xer);
	// beq cr6,0x8221867c
	if (ctx.cr6.eq) goto loc_8221867C;
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// beq cr6,0x82218648
	if (ctx.cr6.eq) goto loc_82218648;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18148
	ctx.r3.s64 = ctx.r11.s64 + 18148;
	// bl 0x822b85a0
	ctx.lr = 0x82218640;
	sub_822B85A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82218648:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x82218650;
	sub_822BC378(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// frsp f1,f13
	ctx.f1.f64 = double(float(ctx.f13.f64));
	// bl 0x823afad0
	ctx.lr = 0x82218674;
	sub_823AFAD0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8221867C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82218684;
	sub_822BC6D8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823afad0
	ctx.lr = 0x82218694;
	sub_823AFAD0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8221869C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x822186A4;
	sub_822BC9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82353d38
	ctx.lr = 0x822186B0;
	sub_82353D38(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823afbb0
	ctx.lr = 0x822186C4;
	sub_823AFBB0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_822186CC"))) PPC_WEAK_FUNC(sub_822186CC);
PPC_FUNC_IMPL(__imp__sub_822186CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_822186D0"))) PPC_WEAK_FUNC(sub_822186D0);
PPC_FUNC_IMPL(__imp__sub_822186D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x822186D8;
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
	// bne cr6,0x8221870c
	if (!ctx.cr6.eq) goto loc_8221870C;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lhz r8,132(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// addi r11,r9,-13224
	ctx.r11.s64 = ctx.r9.s64 + -13224;
	// mulli r6,r8,664
	ctx.r6.s64 = ctx.r8.s64 * 664;
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// lwzx r29,r6,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x8221871c
	if (!ctx.cr6.eq) goto loc_8221871C;
loc_8221870C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,15512
	ctx.r3.s64 = ctx.r11.s64 + 15512;
	// bl 0x822b8740
	ctx.lr = 0x82218718;
	sub_822B8740(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8221871C:
	// bl 0x822b7f48
	ctx.lr = 0x82218720;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,2
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bge cr6,0x82218734
	if (!ctx.cr6.lt) goto loc_82218734;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18176
	ctx.r3.s64 = ctx.r11.s64 + 18176;
	// bl 0x822b85a0
	ctx.lr = 0x82218734;
	sub_822B85A0(ctx, base);
loc_82218734:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822bc9b8
	ctx.lr = 0x8221873C;
	sub_822BC9B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x822bc9b8
	ctx.lr = 0x82218748;
	sub_822BC9B8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823afc80
	ctx.lr = 0x8221875C;
	sub_823AFC80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82218794
	if (ctx.cr6.eq) goto loc_82218794;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82218780
	if (!ctx.cr6.eq) goto loc_82218780;
	// lfs f1,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822b7fd8
	ctx.lr = 0x82218778;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82218780:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x822b8230
	ctx.lr = 0x8221878C;
	sub_822B8230(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82218794:
	// bl 0x822b7f48
	ctx.lr = 0x82218798;
	sub_822B7F48(ctx, base);
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x822187b8
	if (!ctx.cr6.lt) goto loc_822187B8;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r11,18240
	ctx.r3.s64 = ctx.r11.s64 + 18240;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x822187B4;
	sub_822EBA78(ctx, base);
	// bl 0x822b85a0
	ctx.lr = 0x822187B8;
	sub_822B85A0(ctx, base);
loc_822187B8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bcf70
	ctx.lr = 0x822187C0;
	sub_822BCF70(ctx, base);
	// cmpwi cr6,r3,2
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x82218814
	if (ctx.cr6.eq) goto loc_82218814;
	// cmpwi cr6,r3,5
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 5, ctx.xer);
	// beq cr6,0x82218800
	if (ctx.cr6.eq) goto loc_82218800;
	// cmpwi cr6,r3,6
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// beq cr6,0x822187ec
	if (ctx.cr6.eq) goto loc_822187EC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,18208
	ctx.r3.s64 = ctx.r11.s64 + 18208;
	// bl 0x822b85a0
	ctx.lr = 0x822187E4;
	sub_822B85A0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_822187EC:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc378
	ctx.lr = 0x822187F4;
	sub_822BC378(ctx, base);
	// bl 0x822b7f58
	ctx.lr = 0x822187F8;
	sub_822B7F58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82218800:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc6d8
	ctx.lr = 0x82218808;
	sub_822BC6D8(ctx, base);
	// bl 0x822b7fd8
	ctx.lr = 0x8221880C;
	sub_822B7FD8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82218814:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822bc9b8
	ctx.lr = 0x8221881C;
	sub_822BC9B8(ctx, base);
	// bl 0x822b8230
	ctx.lr = 0x82218820;
	sub_822B8230(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82218828"))) PPC_WEAK_FUNC(sub_82218828);
PPC_FUNC_IMPL(__imp__sub_82218828) {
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
	// addi r5,r11,13184
	ctx.r5.s64 = r11.s64 + 13184;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
loc_82218844:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_8221884C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// lbz r31,0(r10)
	r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r31,r9
	ctx.r9.s64 = ctx.r9.s64 - r31.s64;
	// beq cr6,0x82218870
	if (cr6.eq) goto loc_82218870;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8221884c
	if (cr6.eq) goto loc_8221884C;
loc_82218870:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82218898
	if (cr6.eq) goto loc_82218898;
	// addi r6,r6,12
	ctx.r6.s64 = ctx.r6.s64 + 12;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplwi cr6,r6,2328
	cr6.compare<uint32_t>(ctx.r6.u32, 2328, ctx.xer);
	// blt cr6,0x82218844
	if (cr6.lt) goto loc_82218844;
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82218898:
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

