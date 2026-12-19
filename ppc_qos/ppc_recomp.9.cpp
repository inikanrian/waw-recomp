#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82161124"))) PPC_WEAK_FUNC(sub_82161124);
PPC_FUNC_IMPL(__imp__sub_82161124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161128"))) PPC_WEAK_FUNC(sub_82161128);
PPC_FUNC_IMPL(__imp__sub_82161128) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82161130;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82161160;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r4,r5,0,30,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x8216117c
	if (ctx.cr6.eq) goto loc_8216117C;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// b 0x82161180
	goto loc_82161180;
loc_8216117C:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
loc_82161180:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r29,r9,r8
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// bl 0x8214fe40
	ctx.lr = 0x82161198;
	sub_8214FE40(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x821611e4
	if (ctx.cr6.eq) goto loc_821611E4;
	// lwz r11,348(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 348);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821611e4
	if (ctx.cr6.eq) goto loc_821611E4;
	// lwz r11,968(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 968);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821611e4
	if (ctx.cr6.eq) goto loc_821611E4;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82161060
	ctx.lr = 0x821611C8;
	sub_82161060(ctx, base);
loc_821611C8:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r10.u32);
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821611E4:
	// lwz r11,1196(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1196);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821611c8
	if (ctx.cr6.eq) goto loc_821611C8;
	// lwz r11,1288(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1288);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82161228
	if (!ctx.cr6.eq) goto loc_82161228;
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r10,7
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 7, ctx.xer);
	// bne cr6,0x82161220
	if (!ctx.cr6.eq) goto loc_82161220;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r7,2120(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2120);
	// subf. r6,r7,r10
	ctx.r6.s64 = ctx.r10.s64 - ctx.r7.s64;
	ctx.cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bgt 0x8216127c
	if (ctx.cr0.gt) goto loc_8216127C;
loc_82161220:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82161264
	if (ctx.cr6.eq) goto loc_82161264;
loc_82161228:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x8216127c
	if (ctx.cr6.eq) goto loc_8216127C;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8216127c
	if (ctx.cr6.eq) goto loc_8216127C;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x8216127c
	if (ctx.cr6.eq) goto loc_8216127C;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x8216127c
	if (ctx.cr6.eq) goto loc_8216127C;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x82161264
	if (!ctx.cr6.eq) goto loc_82161264;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r10,2120(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2120);
	// subf. r7,r10,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r10.s64;
	ctx.cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bgt 0x8216127c
	if (ctx.cr0.gt) goto loc_8216127C;
loc_82161264:
	// lwz r11,1200(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1200);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82161284
	if (!ctx.cr6.eq) goto loc_82161284;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x82161284
	if (!ctx.cr6.eq) goto loc_82161284;
loc_8216127C:
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// b 0x82161298
	goto loc_82161298;
loc_82161284:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161298
	if (ctx.cr6.eq) goto loc_82161298;
	// li r9,1
	ctx.r9.s64 = 1;
loc_82161298:
	// lwz r11,1240(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1240);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821612c0
	if (ctx.cr6.eq) goto loc_821612C0;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821612c0
	if (ctx.cr6.eq) goto loc_821612C0;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x821612c0
	if (!ctx.cr6.eq) goto loc_821612C0;
	// li r9,1
	ctx.r9.s64 = 1;
loc_821612C0:
	// lwz r11,1244(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1244);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821612d0
	if (ctx.cr6.eq) goto loc_821612D0;
	// li r9,1
	ctx.r9.s64 = 1;
loc_821612D0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x821612ec
	if (ctx.cr6.eq) goto loc_821612EC;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_821612EC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82161348
	if (ctx.cr6.eq) goto loc_82161348;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82161348
	if (!ctx.cr6.eq) goto loc_82161348;
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,28068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28068);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82161348
	if (!ctx.cr6.gt) goto loc_82161348;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82161330
	if (!ctx.cr6.eq) goto loc_82161330;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82161330:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82161348
	if (!ctx.cr6.gt) goto loc_82161348;
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x8216134c
	goto loc_8216134C;
loc_82161348:
	// stw r8,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r8.u32);
loc_8216134C:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lfs f12,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x82161370
	if (ctx.cr6.eq) goto loc_82161370;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82161378
	if (!ctx.cr6.eq) goto loc_82161378;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821613d8
	if (!ctx.cr6.eq) goto loc_821613D8;
loc_82161370:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// beq cr6,0x821613d8
	if (ctx.cr6.eq) goto loc_821613D8;
loc_82161378:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// beq cr6,0x821613a4
	if (ctx.cr6.eq) goto loc_821613A4;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f10,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lfs f11,2220(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2220);
	ctx.f11.f64 = double(temp.f32);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fmadds f7,f8,f11,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f0.f64));
	// b 0x821613bc
	goto loc_821613BC;
loc_821613A4:
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfs f11,2224(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2224);
	ctx.f11.f64 = double(temp.f32);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fnmsubs f7,f8,f11,f0
	ctx.f7.f64 = double(float(-(ctx.f8.f64 * ctx.f11.f64 - ctx.f0.f64)));
loc_821613BC:
	// fmr f0,f7
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f7.f64;
	// stfs f7,252(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fneg f10,f0
	ctx.f10.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fsel f9,f11,f13,f0
	ctx.f9.f64 = ctx.f11.f64 >= 0.0 ? ctx.f13.f64 : ctx.f0.f64;
	// fsel f8,f10,f12,f9
	ctx.f8.f64 = ctx.f10.f64 >= 0.0 ? ctx.f12.f64 : ctx.f9.f64;
	// stfs f8,252(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
loc_821613D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821613E0"))) PPC_WEAK_FUNC(sub_821613E0);
PPC_FUNC_IMPL(__imp__sub_821613E0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161414
	if (cr6.eq) goto loc_82161414;
	// lwz r11,236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// b 0x82161418
	goto loc_82161418;
loc_82161414:
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
loc_82161418:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// lwzx r11,r7,r8
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// bne cr6,0x821614b8
	if (!cr6.eq) goto loc_821614B8;
	// lwz r10,968(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 968);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821614b8
	if (cr6.eq) goto loc_821614B8;
	// lwz r11,172(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 172);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x821614b8
	if (cr6.eq) goto loc_821614B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8214fd48
	ctx.lr = 0x8216145C;
	sub_8214FD48(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,-9124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9124);
	f31.f64 = double(temp.f32);
	// fmuls f0,f1,f31
	f0.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r30,84(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8214fdd0
	ctx.lr = 0x8216147C;
	sub_8214FDD0(ctx, base);
	// fmuls f12,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 * f31.f64));
	// lwz r11,2240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bge cr6,0x821614ac
	if (!cr6.lt) goto loc_821614AC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, r11.u32);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, ctx.xer);
	// ble cr6,0x821614ac
	if (!cr6.gt) goto loc_821614AC;
	// stw r30,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, r30.u32);
loc_821614AC:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
loc_821614B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821614D4"))) PPC_WEAK_FUNC(sub_821614D4);
PPC_FUNC_IMPL(__imp__sub_821614D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821614D8"))) PPC_WEAK_FUNC(sub_821614D8);
PPC_FUNC_IMPL(__imp__sub_821614D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821614f4
	if (cr6.eq) goto loc_821614F4;
	// lwz r10,236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 236);
	// b 0x821614f8
	goto loc_821614F8;
loc_821614F4:
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 240);
loc_821614F8:
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r8,16
	ctx.r8.s64 = 16;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r6,-32154
	ctx.r6.s64 = -2107244544;
	// ori r5,r7,57424
	ctx.r5.u64 = ctx.r7.u64 | 57424;
	// addi r4,r6,-24936
	ctx.r4.s64 = ctx.r6.s64 + -24936;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r6,r9,r5
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r5.u32);
	// lwzx r7,r8,r4
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,968(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 968);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,172(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 172);
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,2244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2244);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r8,r10,250
	ctx.r8.s64 = ctx.r10.s64 + 250;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfsx f13,r6,r7
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82161568
	if (!cr6.eq) goto loc_82161568;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2244(r11)
	PPC_STORE_U32(r11.u32 + 2244, ctx.r10.u32);
loc_82161568:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 252);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lis r8,-21846
	ctx.r8.s64 = -1431699456;
	// lwz r10,2244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2244);
	// rlwinm r5,r9,0,4,4
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8000000;
	// ori r8,r8,43691
	ctx.r8.u64 = ctx.r8.u64 | 43691;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x821615e0
	if (cr6.eq) goto loc_821615E0;
	// lwz r9,68(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// rlwinm r5,r9,0,4,4
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8000000;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x821615e0
	if (!cr6.eq) goto loc_821615E0;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r5,2248(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 2248);
	// subf r4,r5,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r5.s64;
	// cmpwi cr6,r4,350
	cr6.compare<int32_t>(ctx.r4.s32, 350, ctx.xer);
	// ble cr6,0x821615e0
	if (!cr6.gt) goto loc_821615E0;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// mulhwu r4,r5,r8
	ctx.r4.u64 = (uint64_t(ctx.r5.u32) * uint64_t(ctx.r8.u32)) >> 32;
	// rlwinm r10,r4,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r5,r9,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r9.s64;
	// stw r5,2244(r11)
	PPC_STORE_U32(r11.u32 + 2244, ctx.r5.u32);
loc_821615E0:
	// lwz r10,2244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2244);
	// addi r10,r10,250
	ctx.r10.s64 = ctx.r10.s64 + 250;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r9,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x8216163c
	if (!cr6.eq) goto loc_8216163C;
loc_821615F8:
	// lwz r10,2244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2244);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// beq cr6,0x8216163c
	if (cr6.eq) goto loc_8216163C;
	// addi r5,r10,1
	ctx.r5.s64 = ctx.r10.s64 + 1;
	// mulhwu r4,r5,r8
	ctx.r4.u64 = (uint64_t(ctx.r5.u32) * uint64_t(ctx.r8.u32)) >> 32;
	// rlwinm r10,r4,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r5,r9,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r9.s64;
	// rotlwi r10,r5,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r5,2244(r11)
	PPC_STORE_U32(r11.u32 + 2244, ctx.r5.u32);
	// addi r4,r10,250
	ctx.r4.s64 = ctx.r10.s64 + 250;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r10,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x821615f8
	if (cr6.eq) goto loc_821615F8;
loc_8216163C:
	// lwz r10,2244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 2244);
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,2248(r11)
	PPC_STORE_U32(r11.u32 + 2248, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161654"))) PPC_WEAK_FUNC(sub_82161654);
PPC_FUNC_IMPL(__imp__sub_82161654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161658"))) PPC_WEAK_FUNC(sub_82161658);
PPC_FUNC_IMPL(__imp__sub_82161658) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82161660;
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r31,0(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161690
	if (cr6.eq) goto loc_82161690;
	// lwz r11,236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// b 0x82161694
	goto loc_82161694;
loc_82161690:
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
loc_82161694:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r30,r9,r8
	r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// bl 0x8214fd48
	ctx.lr = 0x821616AC;
	sub_8214FD48(ctx, base);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,-9124(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9124);
	f31.f64 = double(temp.f32);
	// fmuls f0,f1,f31
	f0.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r29,84(r1)
	r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8214fd98
	ctx.lr = 0x821616CC;
	sub_8214FD98(ctx, base);
	// fmuls f12,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 * f31.f64));
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bgt cr6,0x82161714
	if (cr6.gt) goto loc_82161714;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// rlwinm r8,r10,0,30,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stfs f0,2236(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 2236, temp.u32);
	// stw r9,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, ctx.r9.u32);
	// stw r8,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
loc_82161714:
	// lfs f0,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	f0.f64 = double(temp.f32);
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x82161764
	if (!cr6.eq) goto loc_82161764;
	// lwz r11,968(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 968);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82161764
	if (cr6.eq) goto loc_82161764;
	// lwz r11,172(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 172);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x82161764
	if (cr6.eq) goto loc_82161764;
	// lwz r11,8(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// rlwinm r10,r11,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161764
	if (cr6.eq) goto loc_82161764;
	// lwz r11,2240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82161770
	if (!cr6.eq) goto loc_82161770;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// b 0x8216176c
	goto loc_8216176C;
loc_82161764:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8216176C:
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
loc_82161770:
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r8,r9,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82161794
	if (cr6.eq) goto loc_82161794;
	// lwz r10,40(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 40);
	// lwz r11,2240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, r11.u32);
	// b 0x821617a4
	goto loc_821617A4;
loc_82161794:
	// lwz r11,40(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 40);
	// lwz r10,2240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// subf r6,r11,r10
	ctx.r6.s64 = ctx.r10.s64 - r11.s64;
	// stw r6,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, ctx.r6.u32);
loc_821617A4:
	// lwz r11,2240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge cr6,0x821617b8
	if (!cr6.lt) goto loc_821617B8;
	// li r11,0
	r11.s64 = 0;
	// stw r11,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, r11.u32);
loc_821617B8:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821617dc
	if (cr6.eq) goto loc_821617DC;
	// lwz r11,2240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// ble cr6,0x821617dc
	if (!cr6.gt) goto loc_821617DC;
	// add r11,r7,r29
	r11.u64 = ctx.r7.u64 + r29.u64;
	// rlwinm r10,r9,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,2240(r31)
	PPC_STORE_U32(r31.u32 + 2240, r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
loc_821617DC:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161804
	if (cr6.eq) goto loc_82161804;
	// lis r11,-32155
	r11.s64 = -2107310080;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,-16556(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16556);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// b 0x82161860
	goto loc_82161860;
loc_82161804:
	// add r11,r7,r29
	r11.u64 = ctx.r7.u64 + r29.u64;
	// lwz r10,2240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 2240);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f30,f10,f9
	f30.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// bl 0x8214fe08
	ctx.lr = 0x82161840;
	sub_8214FE08(ctx, base);
	// lis r7,-32155
	ctx.r7.s64 = -2107310080;
	// lis r6,-32155
	ctx.r6.s64 = -2107310080;
	// lwz r11,-30780(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30780);
	// lwz r10,-16456(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + -16456);
	// lfs f8,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f31
	ctx.f7.f64 = double(float(ctx.f8.f64 - f31.f64));
	// lfs f3,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f0,f7,f30,f31
	f0.f64 = double(float(ctx.f7.f64 * f30.f64 + f31.f64));
loc_82161860:
	// fsubs f0,f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - f31.f64));
	// lfs f13,252(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,36(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,2236(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2236);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f0,f13,f31
	ctx.f1.f64 = double(float(f0.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db320
	ctx.lr = 0x82161878;
	sub_822DB320(ctx, base);
	// stfs f1,2236(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 2236, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8216188C"))) PPC_WEAK_FUNC(sub_8216188C);
PPC_FUNC_IMPL(__imp__sub_8216188C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161890"))) PPC_WEAK_FUNC(sub_82161890);
PPC_FUNC_IMPL(__imp__sub_82161890) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-24936
	ctx.r9.s64 = r11.s64 + -24936;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r3,664(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 664);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821618A8"))) PPC_WEAK_FUNC(sub_821618A8);
PPC_FUNC_IMPL(__imp__sub_821618A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-24936
	ctx.r9.s64 = r11.s64 + -24936;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r3,656(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821618C0"))) PPC_WEAK_FUNC(sub_821618C0);
PPC_FUNC_IMPL(__imp__sub_821618C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-24936
	ctx.r9.s64 = r11.s64 + -24936;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r3,1236(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1236);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821618D8"))) PPC_WEAK_FUNC(sub_821618D8);
PPC_FUNC_IMPL(__imp__sub_821618D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-24936
	ctx.r9.s64 = r11.s64 + -24936;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r11,664(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 664);
	// lwz r10,656(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// addi r7,r11,224
	ctx.r7.s64 = r11.s64 + 224;
	// addi r6,r10,96
	ctx.r6.s64 = ctx.r10.s64 + 96;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r5,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r3.u32);
	// lwzx r11,r4,r3
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161910"))) PPC_WEAK_FUNC(sub_82161910);
PPC_FUNC_IMPL(__imp__sub_82161910) {
	PPC_FUNC_PROLOGUE();
	// rlwimi r3,r4,16,0,15
	ctx.r3.u64 = (__builtin_rotateleft32(ctx.r4.u32, 16) & 0xFFFF0000) | (ctx.r3.u64 & 0xFFFFFFFF0000FFFF);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161918"))) PPC_WEAK_FUNC(sub_82161918);
PPC_FUNC_IMPL(__imp__sub_82161918) {
	PPC_FUNC_PROLOGUE();
	// rlwinm r3,r3,16,16,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 16) & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161920"))) PPC_WEAK_FUNC(sub_82161920);
PPC_FUNC_IMPL(__imp__sub_82161920) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161928"))) PPC_WEAK_FUNC(sub_82161928);
PPC_FUNC_IMPL(__imp__sub_82161928) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lwz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lis r11,-32154
	r11.s64 = -2107244544;
	// lwz r4,244(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// addi r11,r11,-24936
	r11.s64 = r11.s64 + -24936;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r4,9
	cr6.compare<int32_t>(ctx.r4.s32, 9, ctx.xer);
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// beq cr6,0x82161960
	if (cr6.eq) goto loc_82161960;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, ctx.xer);
	// bne cr6,0x8216196c
	if (!cr6.eq) goto loc_8216196C;
loc_82161960:
	// lwz r10,1296(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1296);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161a50
	if (cr6.eq) goto loc_82161A50;
loc_8216196C:
	// lwz r10,240(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lwz r9,672(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 672);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// lwz r7,664(r6)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r6.u32 + 664);
	// lwz r11,656(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 656);
	// addi r5,r7,224
	ctx.r5.s64 = ctx.r7.s64 + 224;
	// addi r11,r11,96
	r11.s64 = r11.s64 + 96;
	// rlwinm r31,r5,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r31,r3
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + ctx.r3.u32);
	// lwzx r10,r5,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r3.u32);
	// subf r11,r6,r9
	r11.s64 = ctx.r9.s64 - ctx.r6.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x821619ac
	if (!cr6.gt) goto loc_821619AC;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_821619AC:
	// cmpwi cr6,r4,9
	cr6.compare<int32_t>(ctx.r4.s32, 9, ctx.xer);
	// beq cr6,0x821619cc
	if (cr6.eq) goto loc_821619CC;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, ctx.xer);
	// beq cr6,0x821619cc
	if (cr6.eq) goto loc_821619CC;
	// lwz r10,1292(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1292);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821619e4
	if (cr6.eq) goto loc_821619E4;
	// b 0x821619d0
	goto loc_821619D0;
loc_821619CC:
	// lwz r10,1296(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1296);
loc_821619D0:
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821619e4
	if (!cr6.lt) goto loc_821619E4;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x821619e4
	if (!cr6.gt) goto loc_821619E4;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_821619E4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82161a50
	if (cr6.eq) goto loc_82161A50;
	// lwz r10,616(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 616);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82161a30
	if (cr6.eq) goto loc_82161A30;
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82161a30
	if (cr6.eq) goto loc_82161A30;
	// addi r10,r7,352
	ctx.r10.s64 = ctx.r7.s64 + 352;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r7,r9,r6
	ctx.r7.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r6,r10,r3
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// or r4,r7,r6
	ctx.r4.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r4,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r4.u32);
	// lwz r8,672(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 672);
	// slw r7,r9,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// andc r6,r4,r7
	ctx.r6.u64 = ctx.r4.u64 & ~ctx.r7.u64;
	// stwx r6,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r6.u32);
loc_82161A30:
	// lwzx r10,r5,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r3.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - r11.s64;
	// stwx r9,r5,r3
	PPC_STORE_U32(ctx.r5.u32 + ctx.r3.u32, ctx.r9.u32);
	// lwzx r10,r31,r3
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + ctx.r3.u32);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// stwx r8,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, ctx.r8.u32);
	// bl 0x8214ff48
	ctx.lr = 0x82161A50;
	sub_8214FF48(ctx, base);
loc_82161A50:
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

__attribute__((alias("__imp__sub_82161A64"))) PPC_WEAK_FUNC(sub_82161A64);
PPC_FUNC_IMPL(__imp__sub_82161A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161A68"))) PPC_WEAK_FUNC(sub_82161A68);
PPC_FUNC_IMPL(__imp__sub_82161A68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,240(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r11,664(r7)
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 664);
	// addi r6,r11,224
	ctx.r6.s64 = r11.s64 + 224;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r5,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161A90"))) PPC_WEAK_FUNC(sub_82161A90);
PPC_FUNC_IMPL(__imp__sub_82161A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r8,240(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lis r11,-32154
	r11.s64 = -2107244544;
	// lwz r7,244(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// addi r10,r11,-24936
	ctx.r10.s64 = r11.s64 + -24936;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r7,9
	cr6.compare<int32_t>(ctx.r7.s32, 9, ctx.xer);
	// lwzx r9,r9,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// beq cr6,0x82161b04
	if (cr6.eq) goto loc_82161B04;
	// cmpwi cr6,r7,10
	cr6.compare<int32_t>(ctx.r7.s32, 10, ctx.xer);
	// beq cr6,0x82161b04
	if (cr6.eq) goto loc_82161B04;
	// lwz r11,664(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r11,r11,224
	r11.s64 = r11.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r10,r3
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x82161ae4
	if (!cr6.eq) goto loc_82161AE4;
	// lwz r11,168(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82161ae4
	if (!cr6.eq) goto loc_82161AE4;
	// lwz r11,772(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 772);
	// b 0x82161ae8
	goto loc_82161AE8;
loc_82161AE4:
	// lwz r11,760(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 760);
loc_82161AE8:
	// lwz r10,776(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 776);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161b28
	if (cr6.eq) goto loc_82161B28;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bge cr6,0x82161b28
	if (!cr6.lt) goto loc_82161B28;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// b 0x82161b28
	goto loc_82161B28;
loc_82161B04:
	// lwz r11,784(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 784);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82161b24
	if (cr6.eq) goto loc_82161B24;
	// lwz r10,780(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 780);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82161b28
	if (cr6.lt) goto loc_82161B28;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// b 0x82161b28
	goto loc_82161B28;
loc_82161B24:
	// li r11,0
	r11.s64 = 0;
loc_82161B28:
	// lwz r10,1192(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1192);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161b88
	if (cr6.eq) goto loc_82161B88;
	// srawi r10,r8,5
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 5;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// addi r6,r10,488
	ctx.r6.s64 = ctx.r10.s64 + 488;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r10,r5,r8
	ctx.r10.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r8,r4,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// and r6,r10,r8
	ctx.r6.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82161b88
	if (cr6.eq) goto loc_82161B88;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82161b68
	if (!cr6.eq) goto loc_82161B68;
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
loc_82161B68:
	// lwz r10,740(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 740);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bge cr6,0x82161b78
	if (!cr6.lt) goto loc_82161B78;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82161B78:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82161b90
	if (!cr6.eq) goto loc_82161B90;
	// li r11,1
	r11.s64 = 1;
	// b 0x82161b90
	goto loc_82161B90;
loc_82161B88:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82161b94
	if (cr6.eq) goto loc_82161B94;
loc_82161B90:
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, r11.u32);
loc_82161B94:
	// cmpwi cr6,r7,9
	cr6.compare<int32_t>(ctx.r7.s32, 9, ctx.xer);
	// beq cr6,0x82161ba4
	if (cr6.eq) goto loc_82161BA4;
	// cmpwi cr6,r7,10
	cr6.compare<int32_t>(ctx.r7.s32, 10, ctx.xer);
	// bne cr6,0x82161bac
	if (!cr6.eq) goto loc_82161BAC;
loc_82161BA4:
	// lwz r11,768(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 768);
	// stw r11,76(r3)
	PPC_STORE_U32(ctx.r3.u32 + 76, r11.u32);
loc_82161BAC:
	// cmpwi cr6,r7,7
	cr6.compare<int32_t>(ctx.r7.s32, 7, ctx.xer);
	// beq cr6,0x82161bbc
	if (cr6.eq) goto loc_82161BBC;
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82161BBC:
	// lwz r11,764(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 764);
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161BC8"))) PPC_WEAK_FUNC(sub_82161BC8);
PPC_FUNC_IMPL(__imp__sub_82161BC8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,244(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 244);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// beq cr6,0x82161be0
	if (cr6.eq) goto loc_82161BE0;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_82161BE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161BE8"))) PPC_WEAK_FUNC(sub_82161BE8);
PPC_FUNC_IMPL(__imp__sub_82161BE8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,240(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r9,656(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 656);
	// lwz r10,664(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// addi r7,r9,96
	ctx.r7.s64 = ctx.r9.s64 + 96;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r3
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r3.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82161c6c
	if (cr6.eq) goto loc_82161C6C;
	// addi r9,r10,224
	ctx.r9.s64 = ctx.r10.s64 + 224;
	// lwz r10,672(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 672);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r8,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82161c6c
	if (!cr6.lt) goto loc_82161C6C;
	// lwz r8,1284(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 1284);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x82161c5c
	if (cr6.eq) goto loc_82161C5C;
	// lwz r11,1292(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 1292);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82161c64
	if (cr6.eq) goto loc_82161C64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82161c64
	if (!cr6.lt) goto loc_82161C64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x82161c6c
	if (cr6.lt) goto loc_82161C6C;
loc_82161C5C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82161C64:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82161c5c
	if (cr6.eq) goto loc_82161C5C;
loc_82161C6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82161C74"))) PPC_WEAK_FUNC(sub_82161C74);
PPC_FUNC_IMPL(__imp__sub_82161C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161C78"))) PPC_WEAK_FUNC(sub_82161C78);
PPC_FUNC_IMPL(__imp__sub_82161C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82161C80;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// addi r29,r11,-24936
	r29.s64 = r11.s64 + -24936;
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r29
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// lwz r9,1192(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 1192);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82161dc4
	if (cr6.eq) goto loc_82161DC4;
	// srawi r10,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = r11.s32 >> 5;
	// li r28,1
	r28.s64 = 1;
	// addi r10,r10,488
	ctx.r10.s64 = ctx.r10.s64 + 488;
	// clrlwi r9,r11,27
	ctx.r9.u64 = r11.u32 & 0x1F;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r7,r28,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r6,r8,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + r31.u32);
	// and r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82161dc4
	if (cr6.eq) goto loc_82161DC4;
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// addi r10,r31,1952
	ctx.r10.s64 = r31.s64 + 1952;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r8,r11,27
	ctx.r8.u64 = r11.u32 & 0x1F;
	// li r4,31
	ctx.r4.s64 = 31;
	// slw r7,r28,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// andc r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ~ctx.r7.u64;
	// stwx r5,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r5.u32);
	// bl 0x8214ff48
	ctx.lr = 0x82161CF8;
	sub_8214FF48(ctx, base);
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// beq cr6,0x82161d0c
	if (cr6.eq) goto loc_82161D0C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// bne cr6,0x82161d18
	if (!cr6.eq) goto loc_82161D18;
loc_82161D0C:
	// lwz r10,784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 784);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161dcc
	if (cr6.eq) goto loc_82161DCC;
loc_82161D18:
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161dc4
	if (cr6.eq) goto loc_82161DC4;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// beq cr6,0x82161d88
	if (cr6.eq) goto loc_82161D88;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, ctx.xer);
	// beq cr6,0x82161d88
	if (cr6.eq) goto loc_82161D88;
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// lwz r11,664(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r11,224
	ctx.r8.s64 = r11.s64 + 224;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + r31.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x82161d6c
	if (!cr6.eq) goto loc_82161D6C;
	// lwz r11,168(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82161d6c
	if (!cr6.eq) goto loc_82161D6C;
	// lwz r11,772(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 772);
	// b 0x82161d70
	goto loc_82161D70;
loc_82161D6C:
	// lwz r11,760(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 760);
loc_82161D70:
	// lwz r10,776(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 776);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161d9c
	if (cr6.eq) goto loc_82161D9C;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bge cr6,0x82161d9c
	if (!cr6.lt) goto loc_82161D9C;
	// b 0x82161d98
	goto loc_82161D98;
loc_82161D88:
	// lwz r11,784(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 784);
	// lwz r10,780(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 780);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82161d9c
	if (cr6.lt) goto loc_82161D9C;
loc_82161D98:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82161D9C:
	// lwz r10,740(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 740);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x82161dac
	if (cr6.lt) goto loc_82161DAC;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
loc_82161DAC:
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// blt cr6,0x82161dc4
	if (cr6.lt) goto loc_82161DC4;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82161DC4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82161928
	ctx.lr = 0x82161DCC;
	sub_82161928(ctx, base);
loc_82161DCC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82161DD4"))) PPC_WEAK_FUNC(sub_82161DD4);
PPC_FUNC_IMPL(__imp__sub_82161DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82161DD8"))) PPC_WEAK_FUNC(sub_82161DD8);
PPC_FUNC_IMPL(__imp__sub_82161DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x825a89f0
	ctx.lr = 0x82161DE0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x82161DE8;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r11,-24936
	ctx.r9.s64 = r11.s64 + -24936;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lwz r28,0(r26)
	r28.u64 = PPC_LOAD_U32(r26.u32 + 0);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lfs f12,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// fmr f27,f12
	f27.f64 = ctx.f12.f64;
	// lfs f26,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f26.f64 = double(temp.f32);
	// lwz r7,240(r28)
	ctx.r7.u64 = PPC_LOAD_U32(r28.u32 + 240);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r6,r9
	r29.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// lfs f0,1048(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1048);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// beq cr6,0x821621b4
	if (cr6.eq) goto loc_821621B4;
	// lwz r11,260(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 260);
	// lfs f11,1024(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1024);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,1036(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1036);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,128(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// cmpwi cr6,r10,2047
	cr6.compare<int32_t>(ctx.r10.s32, 2047, ctx.xer);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f13,f7
	ctx.f13.f64 = double(float(ctx.f7.f64));
	// fsubs f6,f13,f11
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fdivs f27,f6,f9
	f27.f64 = double(float(ctx.f6.f64 / ctx.f9.f64));
	// bne cr6,0x82161e80
	if (!cr6.eq) goto loc_82161E80;
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82161e80
	if (cr6.eq) goto loc_82161E80;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// b 0x82161ecc
	goto loc_82161ECC;
loc_82161E80:
	// lwz r11,2332(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161ea0
	if (cr6.eq) goto loc_82161EA0;
	// lfs f11,1032(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1032);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,1044(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1044);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,1080(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1080);
	ctx.f7.f64 = double(temp.f32);
	// b 0x82161ebc
	goto loc_82161EBC;
loc_82161EA0:
	// lwz r11,188(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 188);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161ecc
	if (cr6.eq) goto loc_82161ECC;
	// lfs f11,1028(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1028);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,1040(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1040);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,1076(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1076);
	ctx.f7.f64 = double(temp.f32);
loc_82161EBC:
	// fsubs f8,f10,f11
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fsubs f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fmuls f0,f7,f0
	f0.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fdivs f27,f9,f8
	f27.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
loc_82161ECC:
	// lwz r11,264(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 264);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82162148
	if (cr6.eq) goto loc_82162148;
	// lfs f13,252(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,36(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// fmuls f28,f11,f0
	f28.f64 = double(float(ctx.f11.f64 * f0.f64));
	// bne cr6,0x82161efc
	if (!cr6.eq) goto loc_82161EFC;
	// lwz r11,2332(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82162154
	if (cr6.eq) goto loc_82162154;
loc_82161EFC:
	// lwz r11,2332(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 2332);
	// fmr f31,f26
	ctx.fpscr.disableFlushMode();
	f31.f64 = f26.f64;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82161ff8
	if (cr6.eq) goto loc_82161FF8;
	// lfs f0,1064(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1064);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// beq cr6,0x82161f98
	if (cr6.eq) goto loc_82161F98;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r31,r26,16
	r31.s64 = r26.s64 + 16;
	// li r30,2
	r30.s64 = 2;
	// lfs f29,-9204(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9204);
	f29.f64 = double(temp.f32);
	// lfs f30,420(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	f30.f64 = double(temp.f32);
loc_82161F34:
	// lwz r10,60(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fmuls f1,f9,f30
	ctx.f1.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f2,f10,f30
	ctx.f2.f64 = double(float(ctx.f10.f64 * f30.f64));
	// bl 0x82125050
	ctx.lr = 0x82161F70;
	sub_82125050(ctx, base);
	// fabs f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lfs f7,1064(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1064);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,36(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// fmuls f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f4,f5,f29
	ctx.f4.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fdivs f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 / ctx.f6.f64));
	// fadds f31,f3,f31
	f31.f64 = double(float(ctx.f3.f64 + f31.f64));
	// bne 0x82161f34
	if (!cr0.eq) goto loc_82161F34;
loc_82161F98:
	// lfs f0,1072(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1072);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// beq cr6,0x821620f4
	if (cr6.eq) goto loc_821620F4;
	// lbz r11,28(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82161fbc
	if (!cr6.eq) goto loc_82161FBC;
	// lbz r11,30(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 30);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821620f4
	if (cr6.eq) goto loc_821620F4;
loc_82161FBC:
	// lfs f0,48(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 48);
	f0.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// lfs f12,44(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f30,f12,f12,f13
	f30.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// bl 0x8214fad8
	ctx.lr = 0x82161FD4;
	sub_8214FAD8(ctx, base);
	// fmuls f11,f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fcmpu cr6,f30,f11
	cr6.compare(f30.f64, ctx.f11.f64);
	// ble cr6,0x821620f4
	if (!cr6.gt) goto loc_821620F4;
	// lwz r11,112(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 112);
	// lfs f13,1072(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1072);
	ctx.f13.f64 = double(temp.f32);
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x821620dc
	goto loc_821620DC;
loc_82161FF8:
	// lfs f0,1060(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1060);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// beq cr6,0x82162080
	if (cr6.eq) goto loc_82162080;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r31,r26,16
	r31.s64 = r26.s64 + 16;
	// li r30,2
	r30.s64 = 2;
	// lfs f29,-9204(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9204);
	f29.f64 = double(temp.f32);
	// lfs f30,420(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	f30.f64 = double(temp.f32);
loc_8216201C:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,60(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// lfd f0,88(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// fmuls f2,f9,f30
	ctx.f2.f64 = double(float(ctx.f9.f64 * f30.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f11,f30
	ctx.f1.f64 = double(float(ctx.f11.f64 * f30.f64));
	// bl 0x82125050
	ctx.lr = 0x82162058;
	sub_82125050(ctx, base);
	// fabs f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lfs f7,1060(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1060);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,36(r27)
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// fmuls f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmuls f4,f5,f29
	ctx.f4.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fdivs f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 / ctx.f6.f64));
	// fadds f31,f3,f31
	f31.f64 = double(float(ctx.f3.f64 + f31.f64));
	// bne 0x8216201c
	if (!cr0.eq) goto loc_8216201C;
loc_82162080:
	// lfs f0,1068(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f26
	cr6.compare(f0.f64, f26.f64);
	// beq cr6,0x821620f4
	if (cr6.eq) goto loc_821620F4;
	// lbz r11,28(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821620a4
	if (!cr6.eq) goto loc_821620A4;
	// lbz r11,30(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 30);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821620f4
	if (cr6.eq) goto loc_821620F4;
loc_821620A4:
	// lfs f0,48(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 48);
	f0.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// lfs f12,44(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f30,f12,f12,f13
	f30.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// bl 0x8214fad8
	ctx.lr = 0x821620BC;
	sub_8214FAD8(ctx, base);
	// fmuls f11,f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fcmpu cr6,f30,f11
	cr6.compare(f30.f64, ctx.f11.f64);
	// ble cr6,0x821620f4
	if (!cr6.gt) goto loc_821620F4;
	// lwz r11,112(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 112);
	// lfs f13,1068(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 1068);
	ctx.f13.f64 = double(temp.f32);
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
loc_821620DC:
	// fcfid f11,f12
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(ctx.f12.s64);
	// fsqrts f0,f30
	f0.f64 = double(float(sqrt(f30.f64)));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fdivs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// fadds f31,f8,f31
	f31.f64 = double(float(ctx.f8.f64 + f31.f64));
loc_821620F4:
	// lwz r11,128(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 128);
	// cmpwi cr6,r11,2047
	cr6.compare<int32_t>(r11.s32, 2047, ctx.xer);
	// bne cr6,0x8216211c
	if (!cr6.eq) goto loc_8216211C;
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8216211c
	if (cr6.eq) goto loc_8216211C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,5388(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5388);
	f0.f64 = double(temp.f32);
	// fadds f13,f31,f0
	ctx.f13.f64 = double(float(f31.f64 + f0.f64));
	// fadds f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_8216211C:
	// lfs f0,36(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 * f31.f64));
	// fcmpu cr6,f13,f26
	cr6.compare(ctx.f13.f64, f26.f64);
	// ble cr6,0x82162154
	if (!cr6.gt) goto loc_82162154;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f12,2660(r28)
	temp.u32 = PPC_LOAD_U32(r28.u32 + 2660);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r11,-8528
	r11.s64 = r11.s64 + -8528;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmadds f11,f13,f0,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f12.f64));
	// stfs f11,2660(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 2660, temp.u32);
	// b 0x8216216c
	goto loc_8216216C;
loc_82162148:
	// lfs f13,36(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r27.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f13,f27
	ctx.f12.f64 = double(float(ctx.f13.f64 / f27.f64));
	// fmuls f28,f12,f0
	f28.f64 = double(float(ctx.f12.f64 * f0.f64));
loc_82162154:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,2660(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 2660);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,-8528
	r11.s64 = r11.s64 + -8528;
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fnmsubs f12,f28,f0,f13
	ctx.f12.f64 = double(float(-(f28.f64 * f0.f64 - ctx.f13.f64)));
	// stfs f12,2660(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r28.u32 + 2660, temp.u32);
loc_8216216C:
	// lwz r11,264(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 264);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x82162194
	if (!cr6.eq) goto loc_82162194;
	// lfs f13,2660(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 2660);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f27
	ctx.f13.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82162194
	if (!cr6.lt) goto loc_82162194;
	// li r11,0
	r11.s64 = 0;
	// stfs f13,2660(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r28.u32 + 2660, temp.u32);
	// stw r11,264(r28)
	PPC_STORE_U32(r28.u32 + 264, r11.u32);
loc_82162194:
	// lfs f13,2660(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 2660);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f26
	cr6.compare(ctx.f13.f64, f26.f64);
	// bge cr6,0x821621bc
	if (!cr6.lt) goto loc_821621BC;
	// stfs f26,2660(r28)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r28.u32 + 2660, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x821621B0;
	// b 0x825a8a40
	return;
loc_821621B4:
	// fmr f28,f12
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f12.f64;
	// b 0x82162154
	goto loc_82162154;
loc_821621BC:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x821621c8
	if (!cr6.gt) goto loc_821621C8;
	// stfs f0,2660(r28)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 2660, temp.u32);
loc_821621C8:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x821621D4;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821621D8"))) PPC_WEAK_FUNC(sub_821621D8);
PPC_FUNC_IMPL(__imp__sub_821621D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r16{};
	PPCRegister r22{};
	// lwz r11,268(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 268);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// bgt cr6,0x8216225c
	if (cr6.gt) goto loc_8216225C;
	// lis r12,-32234
	r12.s64 = -2112487424;
	// addi r12,r12,8704
	r12.s64 = r12.s64 + 8704;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82162210;
	case 1:
		goto loc_82162224;
	case 2:
		goto loc_82162238;
	case 3:
		goto loc_8216224C;
	default:
		return;
	}
	// lwz r16,8720(r22)
	r16.u64 = PPC_LOAD_U32(r22.u32 + 8720);
	// lwz r16,8740(r22)
	r16.u64 = PPC_LOAD_U32(r22.u32 + 8740);
	// lwz r16,8760(r22)
	r16.u64 = PPC_LOAD_U32(r22.u32 + 8760);
	// lwz r16,8780(r22)
	r16.u64 = PPC_LOAD_U32(r22.u32 + 8780);
loc_82162210:
	// lwz r11,248(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// blt cr6,0x8216225c
	if (cr6.lt) goto loc_8216225C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82162224:
	// lwz r11,248(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// blt cr6,0x8216225c
	if (cr6.lt) goto loc_8216225C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82162238:
	// lwz r11,248(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// blt cr6,0x8216225c
	if (cr6.lt) goto loc_8216225C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8216224C:
	// lwz r11,248(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 248);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_8216225C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82162264"))) PPC_WEAK_FUNC(sub_82162264);
PPC_FUNC_IMPL(__imp__sub_82162264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162268"))) PPC_WEAK_FUNC(sub_82162268);
PPC_FUNC_IMPL(__imp__sub_82162268) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,240(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82162298
	if (!cr6.eq) goto loc_82162298;
loc_82162284:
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
loc_82162298:
	// lwz r9,268(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82162284
	if (cr6.eq) goto loc_82162284;
	// lwz r9,248(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 248);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82162284
	if (cr6.eq) goto loc_82162284;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r9,-24936
	ctx.r7.s64 = ctx.r9.s64 + -24936;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwzx r4,r8,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// bl 0x821621d8
	ctx.lr = 0x821622C8;
	sub_821621D8(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82162284
	if (!cr6.eq) goto loc_82162284;
	// lwz r11,664(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 664);
	// addi r11,r11,224
	r11.s64 = r11.s64 + 224;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r3,r6,1
	ctx.r3.u64 = ctx.r6.u64 ^ 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82162300"))) PPC_WEAK_FUNC(sub_82162300);
PPC_FUNC_IMPL(__imp__sub_82162300) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa0
	ctx.lr = 0x82162310;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// lwz r10,324(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// addi r9,r11,25224
	ctx.r9.s64 = r11.s64 + 25224;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r11,4(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// beq cr6,0x821623d8
	if (cr6.eq) goto loc_821623D8;
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821623d8
	if (!cr6.eq) goto loc_821623D8;
	// lwz r10,380(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x821623d8
	if (cr6.lt) goto loc_821623D8;
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,284(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f29,f12,f0
	f29.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f10,292(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 292);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f28,f11,f13
	f28.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfs f1,300(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// stfs f29,80(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f9,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f27,f9,f10
	f27.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// bl 0x822ddc58
	ctx.lr = 0x82162384;
	sub_822DDC58(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	f26.f64 = ctx.f1.f64;
	// bl 0x822dbbb8
	ctx.lr = 0x82162390;
	sub_822DBBB8(ctx, base);
	// fmuls f8,f28,f28
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(f28.f64 * f28.f64));
	// fmuls f7,f31,f31
	ctx.f7.f64 = double(float(f31.f64 * f31.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,6436(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 6436);
	f0.f64 = double(temp.f32);
	// fmuls f13,f26,f0
	ctx.f13.f64 = double(float(f26.f64 * f0.f64));
	// fmadds f6,f27,f27,f8
	ctx.f6.f64 = double(float(f27.f64 * f27.f64 + ctx.f8.f64));
	// fmadds f5,f29,f29,f6
	ctx.f5.f64 = double(float(f29.f64 * f29.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f7
	cr6.compare(ctx.f5.f64, ctx.f7.f64);
	// bge cr6,0x821623d8
	if (!cr6.lt) goto loc_821623D8;
	// fsubs f12,f1,f30
	ctx.f12.f64 = double(float(ctx.f1.f64 - f30.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// ble cr6,0x821623d8
	if (!cr6.gt) goto loc_821623D8;
	// fadds f12,f1,f30
	ctx.f12.f64 = double(float(ctx.f1.f64 + f30.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// blt cr6,0x821623dc
	if (cr6.lt) goto loc_821623DC;
loc_821623D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821623DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aec
	ctx.lr = 0x821623E8;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821623F4"))) PPC_WEAK_FUNC(sub_821623F4);
PPC_FUNC_IMPL(__imp__sub_821623F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821623F8"))) PPC_WEAK_FUNC(sub_821623F8);
PPC_FUNC_IMPL(__imp__sub_821623F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa0
	ctx.lr = 0x82162408;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	r11.s64 = -2100297728;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,316(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821624d4
	if (!cr6.eq) goto loc_821624D4;
	// lwz r10,296(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 296);
	// lfs f0,284(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 284);
	f0.f64 = double(temp.f32);
	// lfs f13,288(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 288);
	ctx.f13.f64 = double(temp.f32);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// lfs f12,284(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 284);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,288(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f29,f12,f0
	f29.f64 = double(float(ctx.f12.f64 - f0.f64));
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfs f8,292(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 292);
	ctx.f8.f64 = double(temp.f32);
	// lfs f1,300(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 300);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f28,f11,f13
	f28.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// stfs f29,80(r1)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f6,292(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 292);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// fsubs f27,f6,f5
	f27.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// bl 0x822ddc58
	ctx.lr = 0x82162480;
	sub_822DDC58(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	f26.f64 = ctx.f1.f64;
	// bl 0x822dbbb8
	ctx.lr = 0x8216248C;
	sub_822DBBB8(ctx, base);
	// fmuls f4,f28,f28
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = double(float(f28.f64 * f28.f64));
	// fmuls f3,f31,f31
	ctx.f3.f64 = double(float(f31.f64 * f31.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,6436(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 6436);
	f0.f64 = double(temp.f32);
	// fmuls f13,f26,f0
	ctx.f13.f64 = double(float(f26.f64 * f0.f64));
	// fmadds f2,f27,f27,f4
	ctx.f2.f64 = double(float(f27.f64 * f27.f64 + ctx.f4.f64));
	// fmadds f12,f29,f29,f2
	ctx.f12.f64 = double(float(f29.f64 * f29.f64 + ctx.f2.f64));
	// fcmpu cr6,f12,f3
	cr6.compare(ctx.f12.f64, ctx.f3.f64);
	// bge cr6,0x821624d4
	if (!cr6.lt) goto loc_821624D4;
	// fsubs f12,f1,f30
	ctx.f12.f64 = double(float(ctx.f1.f64 - f30.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// ble cr6,0x821624d4
	if (!cr6.gt) goto loc_821624D4;
	// fadds f12,f1,f30
	ctx.f12.f64 = double(float(ctx.f1.f64 + f30.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// blt cr6,0x821624d8
	if (cr6.lt) goto loc_821624D8;
loc_821624D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821624D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aec
	ctx.lr = 0x821624E4;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821624F0"))) PPC_WEAK_FUNC(sub_821624F0);
PPC_FUNC_IMPL(__imp__sub_821624F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821624F8;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8400(r1)
	ea = -8400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r7,64
	ctx.r7.s64 = 4194304;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lwz r11,25128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25128);
	// lfs f12,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,5396(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5396);
	ctx.f0.f64 = double(temp.f32);
	// ori r7,r7,16384
	ctx.r7.u64 = ctx.r7.u64 | 16384;
	// lfs f13,5392(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5392);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// fsel f9,f10,f0,f11
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? ctx.f0.f64 : ctx.f11.f64;
	// fsubs f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f7,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f5,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f3,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f3,f9
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f1,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f1,f9
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f12,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// rlwinm r11,r8,0,20,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r11,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r11.u32);
	// bl 0x82297630
	ctx.lr = 0x821625AC;
	sub_82297630(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x82162660
	if (!ctx.cr6.gt) goto loc_82162660;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32074
	ctx.r9.s64 = -2102001664;
	// lfs f30,-9140(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9140);
	ctx.f30.f64 = double(temp.f32);
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// lfs f31,-8820(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8820);
	ctx.f31.f64 = double(temp.f32);
	// addi r26,r11,-19268
	ctx.r26.s64 = ctx.r11.s64 + -19268;
	// addi r25,r10,-19364
	ctx.r25.s64 = ctx.r10.s64 + -19364;
	// addi r27,r9,-13224
	ctx.r27.s64 = ctx.r9.s64 + -13224;
loc_821625E8:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r31,r11,r27
	ctx.r31.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lwz r10,324(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 324);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82162628
	if (ctx.cr6.eq) goto loc_82162628;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x822e3378
	ctx.lr = 0x82162608;
	sub_822E3378(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822e3378
	ctx.lr = 0x82162614;
	sub_822E3378(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x82162300
	ctx.lr = 0x82162620;
	sub_82162300(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82162678
	if (!ctx.cr6.eq) goto loc_82162678;
loc_82162628:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821623f8
	ctx.lr = 0x82162638;
	sub_821623F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82162650
	if (ctx.cr6.eq) goto loc_82162650;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822824c8
	ctx.lr = 0x82162648;
	sub_822824C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82162690
	if (!ctx.cr6.eq) goto loc_82162690;
loc_82162650:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r28,r24
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r24.s32, ctx.xer);
	// blt cr6,0x821625e8
	if (ctx.cr6.lt) goto loc_821625E8;
loc_82162660:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82162678:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82162690:
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r10,r11,4096
	ctx.r10.u64 = ctx.r11.u64 | 4096;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// addi r1,r1,8400
	ctx.r1.s64 = ctx.r1.s64 + 8400;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821626B4"))) PPC_WEAK_FUNC(sub_821626B4);
PPC_FUNC_IMPL(__imp__sub_821626B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821626B8"))) PPC_WEAK_FUNC(sub_821626B8);
PPC_FUNC_IMPL(__imp__sub_821626B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821626C0;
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
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r7,64
	ctx.r7.s64 = 4194304;
	// li r6,2048
	ctx.r6.s64 = 2048;
	// lwz r11,25128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 25128);
	// lfs f12,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,5396(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5396);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lfs f13,5392(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5392);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// fsel f9,f10,f0,f11
	ctx.f9.f64 = ctx.f10.f64 >= 0.0 ? ctx.f0.f64 : ctx.f11.f64;
	// fsubs f8,f12,f9
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f8,96(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f7,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f5,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f3,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f3,f9
	ctx.f2.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f1,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f1,f9
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f12,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r8,0,20,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x82297630
	ctx.lr = 0x8216276C;
	sub_82297630(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// ble cr6,0x821627dc
	if (!ctx.cr6.gt) goto loc_821627DC;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// addi r26,r11,-13224
	ctx.r26.s64 = ctx.r11.s64 + -13224;
	// lfs f30,-9140(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9140);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,-8820(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8820);
	ctx.f31.f64 = double(temp.f32);
loc_82162798:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r30,r11,r26
	ctx.r30.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821623f8
	ctx.lr = 0x821627B4;
	sub_821623F8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821627cc
	if (ctx.cr6.eq) goto loc_821627CC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822824c8
	ctx.lr = 0x821627C4;
	sub_822824C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821627f0
	if (!ctx.cr6.eq) goto loc_821627F0;
loc_821627CC:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpw cr6,r28,r27
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x82162798
	if (ctx.cr6.lt) goto loc_82162798;
loc_821627DC:
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_821627F0:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// ori r10,r11,4096
	ctx.r10.u64 = ctx.r11.u64 | 4096;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82162810"))) PPC_WEAK_FUNC(sub_82162810);
PPC_FUNC_IMPL(__imp__sub_82162810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82162818;
	__savegprlr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// stwu r1,-8352(r1)
	ea = -8352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,2180(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2180);
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// bne cr6,0x82162840
	if (!ctx.cr6.eq) goto loc_82162840;
loc_82162834:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,8352
	ctx.r1.s64 = ctx.r1.s64 + 8352;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82162840:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32048
	ctx.r9.s64 = -2100297728;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r31,-32255
	ctx.r31.s64 = -2113863680;
	// li r7,16384
	ctx.r7.s64 = 16384;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// li r6,2048
	ctx.r6.s64 = 2048;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r9,25128(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 25128);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f13,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,5396(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 5396);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fsel f10,f11,f0,f12
	ctx.f10.f64 = ctx.f11.f64 >= 0.0 ? ctx.f0.f64 : ctx.f12.f64;
	// lfs f0,5392(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 5392);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f8,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f10
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f6,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f0.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f4,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f4,f10
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f2,36(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f2,f10
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f10.f64));
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f13,40(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82297630
	ctx.lr = 0x821628E8;
	sub_82297630(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// ble cr6,0x82162938
	if (!ctx.cr6.gt) goto loc_82162938;
	// lis r11,-32074
	ctx.r11.s64 = -2102001664;
	// addi r31,r1,112
	ctx.r31.s64 = ctx.r1.s64 + 112;
	// addi r28,r11,-13224
	ctx.r28.s64 = ctx.r11.s64 + -13224;
loc_82162904:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,664
	ctx.r11.s64 = ctx.r11.s64 * 664;
	// add r3,r11,r28
	ctx.r3.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r10,324(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82162928
	if (ctx.cr6.eq) goto loc_82162928;
	// bl 0x82287550
	ctx.lr = 0x82162920;
	sub_82287550(ctx, base);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82162834
	if (ctx.cr6.eq) goto loc_82162834;
loc_82162928:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r30,r29
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r29.s32, ctx.xer);
	// blt cr6,0x82162904
	if (ctx.cr6.lt) goto loc_82162904;
loc_82162938:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,8352
	ctx.r1.s64 = ctx.r1.s64 + 8352;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82162944"))) PPC_WEAK_FUNC(sub_82162944);
PPC_FUNC_IMPL(__imp__sub_82162944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162948"))) PPC_WEAK_FUNC(sub_82162948);
PPC_FUNC_IMPL(__imp__sub_82162948) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821629b4
	if (cr6.eq) goto loc_821629B4;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwz r7,168(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 168);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// bne cr6,0x821629b4
	if (!cr6.eq) goto loc_821629B4;
	// lwz r10,1572(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1572);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821629b4
	if (!cr6.eq) goto loc_821629B4;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8216299c
	if (!cr6.eq) goto loc_8216299C;
	// lwz r11,1560(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 1560);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// li r11,2048
	r11.s64 = 2048;
	// bne cr6,0x821629a0
	if (!cr6.eq) goto loc_821629A0;
loc_8216299C:
	// li r11,1
	r11.s64 = 1;
loc_821629A0:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r3,1
	ctx.r3.s64 = 1;
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_821629B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821629BC"))) PPC_WEAK_FUNC(sub_821629BC);
PPC_FUNC_IMPL(__imp__sub_821629BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821629C0"))) PPC_WEAK_FUNC(sub_821629C0);
PPC_FUNC_IMPL(__imp__sub_821629C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821629C8;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa8
	ctx.lr = 0x821629D0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821629fc
	if (cr6.eq) goto loc_821629FC;
	// lwz r11,236(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 236);
	// b 0x82162a00
	goto loc_82162A00;
loc_821629FC:
	// lwz r11,240(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 240);
loc_82162A00:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lwz r9,96(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 96);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f28,252(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 252);
	f28.f64 = double(temp.f32);
	// addi r7,r10,-24936
	ctx.r7.s64 = ctx.r10.s64 + -24936;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f0,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fmr f29,f0
	f29.f64 = f0.f64;
	// lwzx r31,r6,r7
	r31.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// ble cr6,0x82162a4c
	if (!cr6.gt) goto loc_82162A4C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fcmpu cr6,f28,f0
	cr6.compare(f28.f64, f0.f64);
	// lfs f13,-9204(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9204);
	ctx.f13.f64 = double(temp.f32);
	// bne cr6,0x82162a44
	if (!cr6.eq) goto loc_82162A44;
	// lfs f12,1888(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1888);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82162a48
	goto loc_82162A48;
loc_82162A44:
	// lfs f12,1968(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1968);
	ctx.f12.f64 = double(temp.f32);
loc_82162A48:
	// fmuls f29,f12,f13
	ctx.fpscr.disableFlushMode();
	f29.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
loc_82162A4C:
	// lwz r11,2332(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82162afc
	if (cr6.eq) goto loc_82162AFC;
	// fcmpu cr6,f28,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f28.f64, f0.f64);
	// bne cr6,0x82162a88
	if (!cr6.eq) goto loc_82162A88;
	// lfs f31,2032(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2032);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162A6C;
	sub_822DB0E8(ctx, base);
	// lfs f0,2036(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2036);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,2040(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2040);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162A80;
	sub_822DB0E8(ctx, base);
	// lfs f12,2044(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2044);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82162aa8
	goto loc_82162AA8;
loc_82162A88:
	// lfs f31,2052(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2052);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162A90;
	sub_822DB0E8(ctx, base);
	// lfs f0,2056(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2056);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,2060(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2060);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162AA4;
	sub_822DB0E8(ctx, base);
	// lfs f12,2064(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2064);
	ctx.f12.f64 = double(temp.f32);
loc_82162AA8:
	// lwz r11,0(r13)
	r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// fsubs f11,f12,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 - f30.f64));
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,-32162
	ctx.r8.s64 = -2107768832;
	// lis r7,-32162
	ctx.r7.s64 = -2107768832;
	// lis r6,-32162
	ctx.r6.s64 = -2107768832;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// ori r11,r9,57500
	r11.u64 = ctx.r9.u64 | 57500;
	// lis r5,-32162
	ctx.r5.s64 = -2107768832;
	// lfs f4,27104(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 27104);
	ctx.f4.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f3,27100(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 27100);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,27096(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 27096);
	ctx.f2.f64 = double(temp.f32);
	// lwzx r10,r3,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// fmadds f30,f1,f11,f30
	f30.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + f30.f64));
	// lfs f1,27092(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 27092);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82162AF8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82162b50
	goto loc_82162B50;
loc_82162AFC:
	// fcmpu cr6,f28,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f28.f64, f0.f64);
	// bne cr6,0x82162b28
	if (!cr6.eq) goto loc_82162B28;
	// lfs f31,1924(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1924);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162B0C;
	sub_822DB0E8(ctx, base);
	// lfs f0,1928(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1928);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,1932(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1932);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162B20;
	sub_822DB0E8(ctx, base);
	// lfs f12,1936(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1936);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82162b48
	goto loc_82162B48;
loc_82162B28:
	// lfs f31,2004(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2004);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162B30;
	sub_822DB0E8(ctx, base);
	// lfs f0,2008(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2008);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,2012(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2012);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162B44;
	sub_822DB0E8(ctx, base);
	// lfs f12,2016(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 2016);
	ctx.f12.f64 = double(temp.f32);
loc_82162B48:
	// fsubs f11,f12,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 - f30.f64));
	// fmadds f30,f1,f11,f30
	f30.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + f30.f64));
loc_82162B50:
	// fmuls f12,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f30.f64 * f29.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fmuls f11,f31,f29
	ctx.f11.f64 = double(float(f31.f64 * f29.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stfs f12,4(r27)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r27.u32 + 4, temp.u32);
	// lfs f13,-9108(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9108);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f28,f0
	cr6.compare(f28.f64, f0.f64);
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,8(r27)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r27.u32 + 8, temp.u32);
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f9,0(r27)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// ble cr6,0x82162ba8
	if (!cr6.gt) goto loc_82162BA8;
	// lfs f31,1892(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1892);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162B8C;
	sub_822DB0E8(ctx, base);
	// lfs f0,1896(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1896);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,1900(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1900);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162BA0;
	sub_822DB0E8(ctx, base);
	// lfs f12,1904(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1904);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82162bc8
	goto loc_82162BC8;
loc_82162BA8:
	// lfs f31,1972(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1972);
	f31.f64 = double(temp.f32);
	// bl 0x822db0e8
	ctx.lr = 0x82162BB0;
	sub_822DB0E8(ctx, base);
	// lfs f0,1976(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1976);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 - f31.f64));
	// lfs f30,1980(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1980);
	f30.f64 = double(temp.f32);
	// fmadds f31,f1,f13,f31
	f31.f64 = double(float(ctx.f1.f64 * ctx.f13.f64 + f31.f64));
	// bl 0x822db0e8
	ctx.lr = 0x82162BC4;
	sub_822DB0E8(ctx, base);
	// lfs f12,1984(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 1984);
	ctx.f12.f64 = double(temp.f32);
loc_82162BC8:
	// fsubs f11,f12,f30
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 - f30.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmadds f30,f1,f11,f30
	f30.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + f30.f64));
	// bl 0x8214feb8
	ctx.lr = 0x82162BD8;
	sub_8214FEB8(ctx, base);
	// fmuls f0,f31,f29
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f29.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmuls f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 * f0.f64));
	// bl 0x8214feb8
	ctx.lr = 0x82162BE8;
	sub_8214FEB8(ctx, base);
	// fmuls f13,f30,f29
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f30.f64 * f29.f64));
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f12,f31
	ctx.f10.f64 = double(float(ctx.f12.f64 + f31.f64));
	// stfs f10,0(r29)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// fmuls f9,f1,f13
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fadds f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// stfs f8,4(r29)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r29.u32 + 4, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x82162C14;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82162C18"))) PPC_WEAK_FUNC(sub_82162C18);
PPC_FUNC_IMPL(__imp__sub_82162C18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32154
	r11.s64 = -2107244544;
	// li r30,1
	r30.s64 = 1;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// lwz r11,-22908(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -22908);
	// li r8,2
	ctx.r8.s64 = 2;
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, ctx.xer);
	// ble cr6,0x82162cf0
	if (!cr6.gt) goto loc_82162CF0;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// addi r11,r11,-24936
	r11.s64 = r11.s64 + -24936;
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
loc_82162C54:
	// lwz r10,0(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r11,188(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x82162cdc
	if (!cr6.eq) goto loc_82162CDC;
	// lwz r5,172(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 172);
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, ctx.xer);
	// beq cr6,0x82162cdc
	if (cr6.eq) goto loc_82162CDC;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, ctx.xer);
	// beq cr6,0x82162cdc
	if (cr6.eq) goto loc_82162CDC;
	// srawi r11,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	r11.s64 = ctx.r9.s32 >> 5;
	// addi r11,r11,480
	r11.s64 = r11.s64 + 480;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// and r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82162cdc
	if (cr6.eq) goto loc_82162CDC;
	// lwz r11,1456(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1456);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82162cd0
	if (cr6.eq) goto loc_82162CD0;
	// lwz r11,1312(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82162cd0
	if (cr6.eq) goto loc_82162CD0;
	// srawi r10,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = r11.s32 >> 5;
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// slw r11,r30,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (r30.u32 << (r11.u8 & 0x3F));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82162cdc
	if (!cr6.eq) goto loc_82162CDC;
loc_82162CD0:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82162cdc
	if (cr6.eq) goto loc_82162CDC;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82162CDC:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// rotlwi r8,r8,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// cmpw cr6,r9,r31
	cr6.compare<int32_t>(ctx.r9.s32, r31.s32, ctx.xer);
	// blt cr6,0x82162c54
	if (cr6.lt) goto loc_82162C54;
loc_82162CF0:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82162CFC"))) PPC_WEAK_FUNC(sub_82162CFC);
PPC_FUNC_IMPL(__imp__sub_82162CFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162D00"))) PPC_WEAK_FUNC(sub_82162D00);
PPC_FUNC_IMPL(__imp__sub_82162D00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82162c18
	ctx.lr = 0x82162D18;
	sub_82162C18(ctx, base);
	// lis r11,-32162
	r11.s64 = -2107768832;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,27068
	ctx.r9.s64 = r11.s64 + 27068;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bge cr6,0x82162d38
	if (!cr6.lt) goto loc_82162D38;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82162D38:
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

__attribute__((alias("__imp__sub_82162D4C"))) PPC_WEAK_FUNC(sub_82162D4C);
PPC_FUNC_IMPL(__imp__sub_82162D4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162D50"))) PPC_WEAK_FUNC(sub_82162D50);
PPC_FUNC_IMPL(__imp__sub_82162D50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,-24936
	ctx.r10.s64 = r11.s64 + -24936;
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r9,-22908(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -22908);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// lwz r4,656(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 656);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// ble cr6,0x82162de4
	if (!cr6.gt) goto loc_82162DE4;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
loc_82162D88:
	// srawi r10,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = r11.s32 >> 5;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// clrlwi r31,r11,27
	r31.u64 = r11.u32 & 0x1F;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// slw r31,r6,r31
	r31.u64 = r31.u8 & 0x20 ? 0 : (ctx.r6.u32 << (r31.u8 & 0x3F));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// and r10,r31,r10
	ctx.r10.u64 = r31.u64 & ctx.r10.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82162dd4
	if (cr6.eq) goto loc_82162DD4;
	// lwz r10,656(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x82162dd4
	if (!cr6.eq) goto loc_82162DD4;
	// lwz r10,1256(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 1256);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82162df0
	if (!cr6.eq) goto loc_82162DF0;
	// lwz r10,1256(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1256);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82162df0
	if (cr6.eq) goto loc_82162DF0;
loc_82162DD4:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82162d88
	if (cr6.lt) goto loc_82162D88;
loc_82162DE4:
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82162DF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82162DFC"))) PPC_WEAK_FUNC(sub_82162DFC);
PPC_FUNC_IMPL(__imp__sub_82162DFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162E00"))) PPC_WEAK_FUNC(sub_82162E00);
PPC_FUNC_IMPL(__imp__sub_82162E00) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x8214ba50
	ctx.lr = 0x82162E34;
	sub_8214BA50(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82162e60
	if (!ctx.cr6.gt) goto loc_82162E60;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,11060(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11060);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82162e60
	if (!ctx.cr6.gt) goto loc_82162E60;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82162eb0
	goto loc_82162EB0;
loc_82162E60:
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f0,f11
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// fmadds f6,f8,f13,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fcmpu cr6,f6,f12
	ctx.cr6.compare(ctx.f6.f64, ctx.f12.f64);
	// ble cr6,0x82162eac
	if (!ctx.cr6.gt) goto loc_82162EAC;
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-9176(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9176);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f11,f13,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f11,f0
	ctx.cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// bgt cr6,0x82162eb0
	if (ctx.cr6.gt) goto loc_82162EB0;
loc_82162EAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82162EB0:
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

__attribute__((alias("__imp__sub_82162ECC"))) PPC_WEAK_FUNC(sub_82162ECC);
PPC_FUNC_IMPL(__imp__sub_82162ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82162ED0"))) PPC_WEAK_FUNC(sub_82162ED0);
PPC_FUNC_IMPL(__imp__sub_82162ED0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,88(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// addi r11,r11,-2047
	r11.s64 = r11.s64 + -2047;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82162EE8"))) PPC_WEAK_FUNC(sub_82162EE8);
PPC_FUNC_IMPL(__imp__sub_82162EE8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82162EF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r9,r11,-24936
	ctx.r9.s64 = ctx.r11.s64 + -24936;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r8,r9
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// blt cr6,0x82163038
	if (ctx.cr6.lt) goto loc_82163038;
	// cmpwi cr6,r30,5
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 5, ctx.xer);
	// bge cr6,0x82163038
	if (!ctx.cr6.lt) goto loc_82163038;
	// lwz r11,172(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82163054
	if (ctx.cr6.eq) goto loc_82163054;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82163054
	if (ctx.cr6.eq) goto loc_82163054;
	// cmplwi cr6,r30,4
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 4, ctx.xer);
	// bgt cr6,0x82163054
	if (ctx.cr6.gt) goto loc_82163054;
	// lis r12,-32234
	ctx.r12.s64 = -2112487424;
	// addi r12,r12,12116
	ctx.r12.s64 = ctx.r12.s64 + 12116;
	// rlwinm r0,r30,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r30.u32) {
	case 0:
		goto loc_82162F68;
	case 1:
		goto loc_82162F80;
	case 2:
		goto loc_82162F98;
	case 3:
		goto loc_82162FB0;
	case 4:
		goto loc_82162FC8;
	default:
		return;
	}
	// lwz r16,12136(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 12136);
	// lwz r16,12160(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 12160);
	// lwz r16,12184(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 12184);
	// lwz r16,12208(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 12208);
	// lwz r16,12232(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 12232);
loc_82162F68:
	// lwz r11,2380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82162fd4
	if (!ctx.cr6.eq) goto loc_82162FD4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82162F80:
	// lwz r11,2376(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2376);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82162fd4
	if (!ctx.cr6.eq) goto loc_82162FD4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82162F98:
	// lwz r11,2384(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2384);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82162fd4
	if (!ctx.cr6.eq) goto loc_82162FD4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82162FB0:
	// lwz r11,2388(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2388);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82162fd4
	if (!ctx.cr6.eq) goto loc_82162FD4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82162FC8:
	// lwz r11,2392(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2392);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82163054
	if (ctx.cr6.eq) goto loc_82163054;
loc_82162FD4:
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
	// lbz r11,1968(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1968);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82163004
	if (ctx.cr6.eq) goto loc_82163004;
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r11,r9
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82163004
	if (ctx.cr6.eq) goto loc_82163004;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82163004;
	sub_8214FF48(ctx, base);
loc_82163004:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// add r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 + ctx.r11.u64;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r11,1968(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1968, ctx.r11.u8);
	// lwz r10,1312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1312);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216302c
	if (ctx.cr6.eq) goto loc_8216302C;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// stb r11,1968(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1968, ctx.r11.u8);
loc_8216302C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82163038:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r6,r11,5400
	ctx.r6.s64 = ctx.r11.s64 + 5400;
	// addi r3,r10,4960
	ctx.r3.s64 = ctx.r10.s64 + 4960;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6659
	ctx.r4.s64 = 6659;
	// bl 0x8229a700
	ctx.lr = 0x82163054;
	sub_8229A700(ctx, base);
loc_82163054:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82163060"))) PPC_WEAK_FUNC(sub_82163060);
PPC_FUNC_IMPL(__imp__sub_82163060) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216308c
	if (cr6.eq) goto loc_8216308C;
	// lwz r11,316(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// lfs f0,252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 252);
	f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f13.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// blr 
	return;
loc_8216308C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82163094"))) PPC_WEAK_FUNC(sub_82163094);
PPC_FUNC_IMPL(__imp__sub_82163094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163098"))) PPC_WEAK_FUNC(sub_82163098);
PPC_FUNC_IMPL(__imp__sub_82163098) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32048
	r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = r11.s64 + 25224;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821630b8
	if (cr6.eq) goto loc_821630B8;
	// lwz r11,316(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 316);
	// lfs f1,252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 252);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_821630B8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821630C4"))) PPC_WEAK_FUNC(sub_821630C4);
PPC_FUNC_IMPL(__imp__sub_821630C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821630C8"))) PPC_WEAK_FUNC(sub_821630C8);
PPC_FUNC_IMPL(__imp__sub_821630C8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// lwz r11,40(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// addi r31,r11,8
	r31.s64 = r11.s64 + 8;
	// lwz r7,248(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 248);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r6,r8
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216319c
	if (cr6.eq) goto loc_8216319C;
	// lwz r11,964(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 964);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216319c
	if (cr6.eq) goto loc_8216319C;
	// lwz r11,2332(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2332);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// beq cr6,0x82163150
	if (cr6.eq) goto loc_82163150;
	// rlwinm r11,r11,0,3,3
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000000;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8216319c
	if (!cr6.eq) goto loc_8216319C;
	// lwz r11,244(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 244);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// beq cr6,0x8216319c
	if (cr6.eq) goto loc_8216319C;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, ctx.xer);
	// beq cr6,0x8216319c
	if (cr6.eq) goto loc_8216319C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3816);
	f0.f64 = double(temp.f32);
loc_82163150:
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x8216319c
	if (cr6.lt) goto loc_8216319C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822223c8
	ctx.lr = 0x82163170;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216319c
	if (!cr6.eq) goto loc_8216319C;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, ctx.xer);
	// beq cr6,0x8216319c
	if (cr6.eq) goto loc_8216319C;
	// lwz r11,2332(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2332);
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821631a0
	if (cr6.eq) goto loc_821631A0;
loc_8216319C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_821631A0:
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

__attribute__((alias("__imp__sub_821631B4"))) PPC_WEAK_FUNC(sub_821631B4);
PPC_FUNC_IMPL(__imp__sub_821631B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821631B8"))) PPC_WEAK_FUNC(sub_821631B8);
PPC_FUNC_IMPL(__imp__sub_821631B8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-29328(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29328);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216331c
	if (ctx.cr6.eq) goto loc_8216331C;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// addi r31,r11,28296
	ctx.r31.s64 = ctx.r11.s64 + 28296;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// bl 0x82308918
	ctx.lr = 0x821631F8;
	sub_82308918(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// lwz r10,240(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	// addi r9,r11,-24936
	ctx.r9.s64 = ctx.r11.s64 + -24936;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r7,2364(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2364);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x8216331c
	if (ctx.cr6.eq) goto loc_8216331C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,2372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2372);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,2368(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2368);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8219c6a8
	ctx.lr = 0x8216322C;
	sub_8219C6A8(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r8,316(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// lfs f13,252(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x821632fc
	if (ctx.cr6.eq) goto loc_821632FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8219c578
	ctx.lr = 0x82163258;
	sub_8219C578(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821632fc
	if (ctx.cr6.eq) goto loc_821632FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// bl 0x8219c5a8
	ctx.lr = 0x82163270;
	sub_8219C5A8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82163288
	if (!ctx.cr6.eq) goto loc_82163288;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8219c540
	ctx.lr = 0x82163288;
	sub_8219C540(ctx, base);
loc_82163288:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216331c
	if (ctx.cr6.eq) goto loc_8216331C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8219c648
	ctx.lr = 0x821632A4;
	sub_8219C648(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8216331c
	if (ctx.cr6.eq) goto loc_8216331C;
	// lis r11,-32161
	ctx.r11.s64 = -2107703296;
	// lis r7,640
	ctx.r7.s64 = 41943040;
	// addi r8,r11,-29340
	ctx.r8.s64 = ctx.r11.s64 + -29340;
	// ori r7,r7,49169
	ctx.r7.u64 = ctx.r7.u64 | 49169;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822403e0
	ctx.lr = 0x821632D0;
	sub_822403E0(ctx, base);
	// lwz r10,140(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821632f0
	if (!ctx.cr6.eq) goto loc_821632F0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8219c6b8
	ctx.lr = 0x821632EC;
	sub_8219C6B8(ctx, base);
	// b 0x8216331c
	goto loc_8216331C;
loc_821632F0:
	// lfs f1,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8219c6b8
	ctx.lr = 0x821632F8;
	sub_8219C6B8(ctx, base);
	// b 0x8216331c
	goto loc_8216331C;
loc_821632FC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216331c
	if (ctx.cr6.eq) goto loc_8216331C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8219c540
	ctx.lr = 0x82163314;
	sub_8219C540(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
loc_8216331C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_82163334"))) PPC_WEAK_FUNC(sub_82163334);
PPC_FUNC_IMPL(__imp__sub_82163334) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163338"))) PPC_WEAK_FUNC(sub_82163338);
PPC_FUNC_IMPL(__imp__sub_82163338) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82163340;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r26,r11,-24936
	ctx.r26.s64 = ctx.r11.s64 + -24936;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwzx r30,r10,r26
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// lwz r6,680(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 680);
	// stw r9,684(r30)
	PPC_STORE_U32(ctx.r30.u32 + 684, ctx.r9.u32);
	// lbz r8,0(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821633e0
	if (ctx.cr6.eq) goto loc_821633E0;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r3,17
	ctx.r3.s64 = 17;
	// addi r4,r11,5520
	ctx.r4.s64 = ctx.r11.s64 + 5520;
	// bl 0x8229a2d8
	ctx.lr = 0x82163384;
	sub_8229A2D8(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r11,-25448
	ctx.r29.s64 = ctx.r11.s64 + -25448;
	// lwz r11,2536(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2536);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821633cc
	if (ctx.cr6.eq) goto loc_821633CC;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_821633A0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r4,680(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 680);
	// lwz r3,680(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 680);
	// bl 0x822eb6c0
	ctx.lr = 0x821633B0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821633e8
	if (ctx.cr6.eq) goto loc_821633E8;
	// lwz r11,2536(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2536);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r31,r11
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x821633a0
	if (ctx.cr6.lt) goto loc_821633A0;
loc_821633CC:
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2536(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2536, ctx.r11.u32);
	// stwx r30,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r30.u32);
	// stw r31,684(r30)
	PPC_STORE_U32(ctx.r30.u32 + 684, ctx.r31.u32);
loc_821633E0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821633E8:
	// rlwinm r28,r31,2,0,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,684(r30)
	PPC_STORE_U32(ctx.r30.u32 + 684, ctx.r31.u32);
	// lwz r11,688(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 688);
	// lwzx r10,r28,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// lwz r9,688(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 688);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x821633e0
	if (ctx.cr6.eq) goto loc_821633E0;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x821633e0
	if (ctx.cr6.eq) goto loc_821633E0;
	// cmplwi cr6,r27,1
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 1, ctx.xer);
	// ble cr6,0x821633e0
	if (!ctx.cr6.gt) goto loc_821633E0;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r24,r27,-1
	ctx.r24.s64 = ctx.r27.s64 + -1;
	// addi r27,r26,4
	ctx.r27.s64 = ctx.r26.s64 + 4;
	// addi r26,r10,4960
	ctx.r26.s64 = ctx.r10.s64 + 4960;
	// addi r25,r11,5416
	ctx.r25.s64 = ctx.r11.s64 + 5416;
loc_8216342C:
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwzx r11,r28,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// lwz r4,680(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 680);
	// lwz r3,680(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 680);
	// bl 0x822eb6c0
	ctx.lr = 0x82163440;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82163484
	if (!ctx.cr6.eq) goto loc_82163484;
	// lwzx r10,r28,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r29.u32);
	// lwz r11,688(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 688);
	// lwz r9,688(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 688);
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82163484
	if (!ctx.cr6.eq) goto loc_82163484;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwz r9,688(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 688);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r8,0(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,431
	ctx.r4.s64 = 431;
	// lwz r7,680(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 680);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x8229a700
	ctx.lr = 0x82163484;
	sub_8229A700(ctx, base);
loc_82163484:
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// bne 0x8216342c
	if (!ctx.cr0.eq) goto loc_8216342C;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82163498"))) PPC_WEAK_FUNC(sub_82163498);
PPC_FUNC_IMPL(__imp__sub_82163498) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821634A0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r11,-24936
	ctx.r28.s64 = ctx.r11.s64 + -24936;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r27,r11,4960
	ctx.r27.s64 = ctx.r11.s64 + 4960;
	// lwzx r31,r9,r28
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// lwz r3,1300(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1300);
	// stw r10,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r10.u32);
	// stw r10,1312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1312, ctx.r10.u32);
	// lbz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82163510
	if (ctx.cr6.eq) goto loc_82163510;
	// bl 0x82163b00
	ctx.lr = 0x821634E0;
	sub_82163B00(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x8216350c
	if (!ctx.cr6.eq) goto loc_8216350C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r7,1300(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1300);
	// addi r6,r11,5836
	ctx.r6.s64 = ctx.r11.s64 + 5836;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,489
	ctx.r4.s64 = 489;
	// bl 0x8229a700
	ctx.lr = 0x8216350C;
	sub_8229A700(ctx, base);
loc_8216350C:
	// stw r29,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r29.u32);
loc_82163510:
	// lwz r3,1308(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1308);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216360c
	if (ctx.cr6.eq) goto loc_8216360C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82163b00
	ctx.lr = 0x82163528;
	sub_82163B00(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x82163554
	if (!ctx.cr6.eq) goto loc_82163554;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r7,1308(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1308);
	// addi r6,r11,5776
	ctx.r6.s64 = ctx.r11.s64 + 5776;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,498
	ctx.r4.s64 = 498;
	// bl 0x8229a700
	ctx.lr = 0x82163554;
	sub_8229A700(ctx, base);
loc_82163554:
	// lwz r11,1456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1456);
	// stw r30,1312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1312, ctx.r30.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216360c
	if (ctx.cr6.eq) goto loc_8216360C;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,5752
	ctx.r4.s64 = ctx.r10.s64 + 5752;
	// lwzx r30,r11,r28
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x822eb6c0
	ctx.lr = 0x8216357C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821635a4
	if (!ctx.cr6.eq) goto loc_821635A4;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r7,1308(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1308);
	// addi r6,r11,5692
	ctx.r6.s64 = ctx.r11.s64 + 5692;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,507
	ctx.r4.s64 = 507;
	// bl 0x8229a700
	ctx.lr = 0x821635A4;
	sub_8229A700(ctx, base);
loc_821635A4:
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,1308(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1308);
	// bl 0x822eb6c0
	ctx.lr = 0x821635B0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821635dc
	if (ctx.cr6.eq) goto loc_821635DC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r11,5624
	ctx.r6.s64 = ctx.r11.s64 + 5624;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,510
	ctx.r4.s64 = 510;
	// bl 0x8229a700
	ctx.lr = 0x821635DC;
	sub_8229A700(ctx, base);
loc_821635DC:
	// lwz r11,1456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1456);
	// lwz r10,1456(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1456);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x8216360c
	if (!ctx.cr6.eq) goto loc_8216360C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r7,1308(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1308);
	// addi r6,r11,5528
	ctx.r6.s64 = ctx.r11.s64 + 5528;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,513
	ctx.r4.s64 = 513;
	// bl 0x8229a700
	ctx.lr = 0x8216360C;
	sub_8229A700(ctx, base);
loc_8216360C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82163614"))) PPC_WEAK_FUNC(sub_82163614);
PPC_FUNC_IMPL(__imp__sub_82163614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163618"))) PPC_WEAK_FUNC(sub_82163618);
PPC_FUNC_IMPL(__imp__sub_82163618) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82163620;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r30,r11,-25456
	ctx.r30.s64 = ctx.r11.s64 + -25456;
	// addi r31,r10,-24936
	ctx.r31.s64 = ctx.r10.s64 + -24936;
	// rlwinm r29,r3,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,1544(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1544);
	// lwzx r5,r29,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8216369c
	if (ctx.cr6.eq) goto loc_8216369C;
	// lwz r4,652(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 652);
	// addi r7,r30,1032
	ctx.r7.s64 = ctx.r30.s64 + 1032;
loc_82163654:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r11,652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 652);
loc_82163660:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r28,0(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r28,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r28.s64;
	// beq cr6,0x82163684
	if (ctx.cr6.eq) goto loc_82163684;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82163660
	if (ctx.cr6.eq) goto loc_82163660;
loc_82163684:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821636b0
	if (ctx.cr6.eq) goto loc_821636B0;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplw cr6,r8,r6
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x82163654
	if (ctx.cr6.lt) goto loc_82163654;
loc_8216369C:
	// addi r10,r30,1032
	ctx.r10.s64 = ctx.r30.s64 + 1032;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// stw r11,1544(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1544, ctx.r11.u32);
	// stwx r5,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r5.u32);
loc_821636B0:
	// stw r8,656(r5)
	PPC_STORE_U32(ctx.r5.u32 + 656, ctx.r8.u32);
	// bl 0x82163338
	ctx.lr = 0x821636B8;
	sub_82163338(ctx, base);
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwzx r5,r29,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8216371c
	if (ctx.cr6.eq) goto loc_8216371C;
	// lwz r4,660(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + 660);
	// addi r7,r30,1552
	ctx.r7.s64 = ctx.r30.s64 + 1552;
loc_821636D4:
	// lwz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r11,660(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 660);
loc_821636E0:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r3,0(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r3,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r3.s64;
	// beq cr6,0x82163704
	if (ctx.cr6.eq) goto loc_82163704;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821636e0
	if (ctx.cr6.eq) goto loc_821636E0;
loc_82163704:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82163730
	if (ctx.cr6.eq) goto loc_82163730;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmplw cr6,r8,r6
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x821636d4
	if (ctx.cr6.lt) goto loc_821636D4;
loc_8216371C:
	// addi r10,r30,1552
	ctx.r10.s64 = ctx.r30.s64 + 1552;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stwx r5,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r5.u32);
loc_82163730:
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// stw r8,664(r5)
	PPC_STORE_U32(ctx.r5.u32 + 664, ctx.r8.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-16232
	ctx.r9.s64 = ctx.r11.s64 + -16232;
	// stwx r10,r29,r9
	PPC_STORE_U32(ctx.r29.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216374C"))) PPC_WEAK_FUNC(sub_8216374C);
PPC_FUNC_IMPL(__imp__sub_8216374C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163750"))) PPC_WEAK_FUNC(sub_82163750);
PPC_FUNC_IMPL(__imp__sub_82163750) {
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
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r11,-22908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22908);
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r30,1
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 1, ctx.xer);
	// ble cr6,0x82163790
	if (!ctx.cr6.gt) goto loc_82163790;
loc_8216377C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163618
	ctx.lr = 0x82163784;
	sub_82163618(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplw cr6,r31,r30
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x8216377c
	if (ctx.cr6.lt) goto loc_8216377C;
loc_82163790:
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

__attribute__((alias("__imp__sub_821637A8"))) PPC_WEAK_FUNC(sub_821637A8);
PPC_FUNC_IMPL(__imp__sub_821637A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,240(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r6,672(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 672);
	// lwz r10,664(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 664);
	// addic. r11,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	r11.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x821637f4
	if (cr0.lt) goto loc_821637F4;
	// addi r10,r10,352
	ctx.r10.s64 = ctx.r10.s64 + 352;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// li r9,1
	ctx.r9.s64 = 1;
loc_821637DC:
	// slw r8,r9,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// and r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 & ctx.r10.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x821637fc
	if (!cr6.eq) goto loc_821637FC;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x821637dc
	if (!cr0.lt) goto loc_821637DC;
loc_821637F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_821637FC:
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82163804"))) PPC_WEAK_FUNC(sub_82163804);
PPC_FUNC_IMPL(__imp__sub_82163804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163808"))) PPC_WEAK_FUNC(sub_82163808);
PPC_FUNC_IMPL(__imp__sub_82163808) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82163810;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r10,616(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 616);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821638a0
	if (cr6.eq) goto loc_821638A0;
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821638a0
	if (cr6.eq) goto loc_821638A0;
	// lwz r10,664(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r30,672(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 672);
	// addi r8,r10,224
	ctx.r8.s64 = ctx.r10.s64 + 224;
	// lwz r3,164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 164);
	// addi r28,r9,32648
	r28.s64 = ctx.r9.s64 + 32648;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r7,r31
	r29.u64 = PPC_LOAD_U32(ctx.r7.u32 + r31.u32);
	// bl 0x821683c8
	ctx.lr = 0x82163868;
	sub_821683C8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x82163870;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82163884
	if (!cr6.eq) goto loc_82163884;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821637a8
	ctx.lr = 0x82163880;
	sub_821637A8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82163884:
	// subf r11,r29,r30
	r11.s64 = r30.s64 - r29.s64;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,2740(r31)
	PPC_STORE_U32(r31.u32 + 2740, r11.u32);
	// stw r11,2744(r31)
	PPC_STORE_U32(r31.u32 + 2744, r11.u32);
	// stw r10,2752(r31)
	PPC_STORE_U32(r31.u32 + 2752, ctx.r10.u32);
	// stw r9,2748(r31)
	PPC_STORE_U32(r31.u32 + 2748, ctx.r9.u32);
loc_821638A0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821638A8"))) PPC_WEAK_FUNC(sub_821638A8);
PPC_FUNC_IMPL(__imp__sub_821638A8) {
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
	ctx.lr = 0x821638B0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// lwz r11,240(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// lwz r9,84(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwzx r30,r7,r8
	r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// bne cr6,0x821639dc
	if (!cr6.eq) goto loc_821639DC;
	// lwz r11,616(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 616);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821639dc
	if (cr6.eq) goto loc_821639DC;
	// lbz r11,0(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821639dc
	if (cr6.eq) goto loc_821639DC;
	// lwz r11,664(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 664);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r29,672(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 672);
	// addi r9,r11,224
	ctx.r9.s64 = r11.s64 + 224;
	// lwz r3,164(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 164);
	// addi r26,r10,32648
	r26.s64 = ctx.r10.s64 + 32648;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r8,r31
	r28.u64 = PPC_LOAD_U32(ctx.r8.u32 + r31.u32);
	// bl 0x821683c8
	ctx.lr = 0x82163918;
	sub_821683C8(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x82163920;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82163934
	if (!cr6.eq) goto loc_82163934;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821637a8
	ctx.lr = 0x82163930;
	sub_821637A8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_82163934:
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(r27.s32, 3, ctx.xer);
	// beq cr6,0x82163994
	if (cr6.eq) goto loc_82163994;
	// cmpwi cr6,r27,13
	cr6.compare<int32_t>(r27.s32, 13, ctx.xer);
	// bne cr6,0x821639dc
	if (!cr6.eq) goto loc_821639DC;
	// lwz r11,900(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 900);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821639dc
	if (cr6.eq) goto loc_821639DC;
	// subf r11,r28,r29
	r11.s64 = r29.s64 - r28.s64;
	// lwz r10,0(r13)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// stw r11,2740(r31)
	PPC_STORE_U32(r31.u32 + 2740, r11.u32);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// stw r8,2744(r31)
	PPC_STORE_U32(r31.u32 + 2744, ctx.r8.u32);
	// ori r6,r7,57408
	ctx.r6.u64 = ctx.r7.u64 | 57408;
	// lwz r11,896(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 896);
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r10,r5,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// stw r4,2752(r31)
	PPC_STORE_U32(r31.u32 + 2752, ctx.r4.u32);
	// lwz r3,900(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 900);
	// stw r3,2748(r31)
	PPC_STORE_U32(r31.u32 + 2748, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82163994:
	// lwz r11,892(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 892);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821639dc
	if (cr6.eq) goto loc_821639DC;
	// subf r11,r28,r29
	r11.s64 = r29.s64 - r28.s64;
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// stw r11,2744(r31)
	PPC_STORE_U32(r31.u32 + 2744, r11.u32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stw r7,2740(r31)
	PPC_STORE_U32(r31.u32 + 2740, ctx.r7.u32);
	// ori r5,r6,57408
	ctx.r5.u64 = ctx.r6.u64 | 57408;
	// lwz r10,888(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 888);
	// lwzx r4,r8,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r11,r4,r5
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// stw r3,2752(r31)
	PPC_STORE_U32(r31.u32 + 2752, ctx.r3.u32);
	// lwz r11,892(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 892);
	// stw r11,2748(r31)
	PPC_STORE_U32(r31.u32 + 2748, r11.u32);
loc_821639DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821639E4"))) PPC_WEAK_FUNC(sub_821639E4);
PPC_FUNC_IMPL(__imp__sub_821639E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821639E8"))) PPC_WEAK_FUNC(sub_821639E8);
PPC_FUNC_IMPL(__imp__sub_821639E8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821639F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x82163aa0
	if (!ctx.cr6.lt) goto loc_82163AA0;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r6,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r6.u32);
	// not r7,r11
	ctx.r7.u64 = ~ctx.r11.u64;
	// addi r4,r10,4832
	ctx.r4.s64 = ctx.r10.s64 + 4832;
	// rlwinm r3,r7,0,22,22
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x200;
	// or r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 | ctx.r5.u64;
	// stw r11,2656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2656, ctx.r11.u32);
	// lwzx r30,r9,r4
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// cmpwi cr6,r30,-1
	ctx.cr6.compare<int32_t>(ctx.r30.s32, -1, ctx.xer);
	// beq cr6,0x82163aa0
	if (ctx.cr6.eq) goto loc_82163AA0;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82163a48
	if (!ctx.cr6.eq) goto loc_82163A48;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_82163A48:
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r7,16
	ctx.r7.s64 = 16;
	// lwz r4,232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mulli r10,r4,2872
	ctx.r10.s64 = ctx.r4.s64 * 2872;
	// lwzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ori r9,r3,59816
	ctx.r9.u64 = ctx.r3.u64 | 59816;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r8,r11,50
	ctx.r8.s64 = ctx.r11.s64 + 50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// bl 0x821638a8
	ctx.lr = 0x82163A88;
	sub_821638A8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8212e098
	ctx.lr = 0x82163AA0;
	sub_8212E098(ctx, base);
loc_82163AA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82163AA8"))) PPC_WEAK_FUNC(sub_82163AA8);
PPC_FUNC_IMPL(__imp__sub_82163AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r11,1
	r11.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,-22908(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22908);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82163ACC:
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// addi r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 + 480;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// and r4,r5,r10
	ctx.r4.u64 = ctx.r5.u64 & ctx.r10.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82163aec
	if (cr6.eq) goto loc_82163AEC;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_82163AEC:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82163acc
	if (cr6.lt) goto loc_82163ACC;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82163B00"))) PPC_WEAK_FUNC(sub_82163B00);
PPC_FUNC_IMPL(__imp__sub_82163B00) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82163B08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82163b7c
	if (ctx.cr6.eq) goto loc_82163B7C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r4,r11,8760
	ctx.r4.s64 = ctx.r11.s64 + 8760;
	// bl 0x822eb6c0
	ctx.lr = 0x82163B2C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82163b7c
	if (ctx.cr6.eq) goto loc_82163B7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160a80
	ctx.lr = 0x82163B3C;
	sub_82160A80(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82163b80
	if (!ctx.cr6.eq) goto loc_82163B80;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82163b68
	if (ctx.cr6.eq) goto loc_82163B68;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x821d3f28
	ctx.lr = 0x82163B5C;
	sub_821D3F28(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x82163b88
	if (!ctx.cr6.eq) goto loc_82163B88;
loc_82163B68:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,5884
	ctx.r4.s64 = ctx.r11.s64 + 5884;
	// li r3,17
	ctx.r3.s64 = 17;
	// bl 0x8229a2d8
	ctx.lr = 0x82163B7C;
	sub_8229A2D8(ctx, base);
loc_82163B7C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82163B80:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82163B88:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// addi r8,r9,-24936
	ctx.r8.s64 = ctx.r9.s64 + -24936;
	// lwz r11,-22908(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22908);
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// rlwinm r7,r31,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,-22908(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22908, ctx.r31.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stwx r30,r7,r8
	PPC_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r30.u32);
	// bl 0x82163618
	ctx.lr = 0x82163BB0;
	sub_82163618(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163498
	ctx.lr = 0x82163BBC;
	sub_82163498(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82163bd0
	if (ctx.cr6.eq) goto loc_82163BD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r29
	ctx.ctr.u64 = ctx.r29.u64;
	// bctrl 
	ctx.lr = 0x82163BD0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82163BD0:
	// lwz r11,1212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1212);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82163bf4
	if (ctx.cr6.eq) goto loc_82163BF4;
	// lwz r4,1220(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1220);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82163bf4
	if (ctx.cr6.eq) goto loc_82163BF4;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// addi r3,r11,-23136
	ctx.r3.s64 = ctx.r11.s64 + -23136;
	// bl 0x8219d490
	ctx.lr = 0x82163BF4;
	sub_8219D490(ctx, base);
loc_82163BF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82163C00"))) PPC_WEAK_FUNC(sub_82163C00);
PPC_FUNC_IMPL(__imp__sub_82163C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r10,-22908(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22908);
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// ble cr6,0x82163ca4
	if (!cr6.gt) goto loc_82163CA4;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r10,r10,-24936
	ctx.r10.s64 = ctx.r10.s64 + -24936;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
loc_82163C2C:
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r9,188(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 188);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82163c94
	if (!cr6.eq) goto loc_82163C94;
	// srawi r9,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r3.s32 >> 5;
	// clrlwi r5,r3,27
	ctx.r5.u64 = ctx.r3.u32 & 0x1F;
	// addi r4,r9,480
	ctx.r4.s64 = ctx.r9.s64 + 480;
	// slw r9,r6,r5
	ctx.r9.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r5.u8 & 0x3F));
	// rlwinm r5,r4,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + r11.u32);
	// and r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 & ctx.r4.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82163c94
	if (cr6.eq) goto loc_82163C94;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lwz r9,664(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 664);
	// lwz r10,656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 656);
	// addi r9,r9,224
	ctx.r9.s64 = ctx.r9.s64 + 224;
	// addi r5,r10,96
	ctx.r5.s64 = ctx.r10.s64 + 96;
	// rlwinm r4,r9,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r4,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + r11.u32);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add. r5,r10,r9
	ctx.r5.u64 = ctx.r10.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bgtlr 
	if (cr0.gt) return;
loc_82163C94:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82163c2c
	if (cr6.lt) goto loc_82163C2C;
loc_82163CA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82163CAC"))) PPC_WEAK_FUNC(sub_82163CAC);
PPC_FUNC_IMPL(__imp__sub_82163CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163CB0"))) PPC_WEAK_FUNC(sub_82163CB0);
PPC_FUNC_IMPL(__imp__sub_82163CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82163CB8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// srawi r11,r4,5
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1F) != 0);
	r11.s64 = ctx.r4.s32 >> 5;
	// li r28,1
	r28.s64 = 1;
	// addi r10,r11,480
	ctx.r10.s64 = r11.s64 + 480;
	// clrlwi r8,r4,27
	ctx.r8.u64 = ctx.r4.u32 & 0x1F;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r8,r28,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r7,r9,r3
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// and r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 & ctx.r8.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82163cf0
	if (!cr6.eq) goto loc_82163CF0;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82163CF0:
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r3,1920
	ctx.r7.s64 = ctx.r3.s64 + 1920;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-24936
	r11.s64 = r11.s64 + -24936;
	// li r30,0
	r30.s64 = 0;
	// lwzx r6,r9,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// andc r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 & ~ctx.r8.u64;
	// lwzx r29,r10,r11
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r8,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r8.u32);
	// beq cr6,0x82163d48
	if (cr6.eq) goto loc_82163D48;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r9,656(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 656);
	// addi r8,r9,96
	ctx.r8.s64 = ctx.r9.s64 + 96;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r6,r3
	PPC_STORE_U32(ctx.r6.u32 + ctx.r3.u32, r30.u32);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r10,664(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 664);
	// addi r9,r10,224
	ctx.r9.s64 = ctx.r10.s64 + 224;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, r30.u32);
loc_82163D48:
	// lwz r10,1304(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 1304);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82163dd0
	if (cr6.eq) goto loc_82163DD0;
loc_82163D54:
	// srawi r6,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 5;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// addi r8,r6,480
	ctx.r8.s64 = ctx.r6.s64 + 480;
	// slw r31,r28,r9
	r31.u64 = ctx.r9.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// and r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 & r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82163dd0
	if (cr6.eq) goto loc_82163DD0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82163dac
	if (cr6.eq) goto loc_82163DAC;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r8,656(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// addi r8,r8,96
	ctx.r8.s64 = ctx.r8.s64 + 96;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, r30.u32);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r9,664(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r9,224
	ctx.r8.s64 = ctx.r9.s64 + 224;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, r30.u32);
loc_82163DAC:
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// andc r6,r8,r31
	ctx.r6.u64 = ctx.r8.u64 & ~r31.u64;
	// stwx r6,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r10,1304(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1304);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82163d54
	if (!cr6.eq) goto loc_82163D54;
loc_82163DD0:
	// lwz r10,1312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 1312);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82163e58
	if (cr6.eq) goto loc_82163E58;
loc_82163DDC:
	// srawi r6,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r6.s64 = ctx.r10.s32 >> 5;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// addi r8,r6,480
	ctx.r8.s64 = ctx.r6.s64 + 480;
	// slw r31,r28,r9
	r31.u64 = ctx.r9.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r3
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// and r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 & r31.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82163e58
	if (cr6.eq) goto loc_82163E58;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82163e34
	if (cr6.eq) goto loc_82163E34;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r8,656(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// addi r8,r8,96
	ctx.r8.s64 = ctx.r8.s64 + 96;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, r30.u32);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r9,664(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r9,224
	ctx.r8.s64 = ctx.r9.s64 + 224;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, r30.u32);
loc_82163E34:
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// andc r6,r8,r31
	ctx.r6.u64 = ctx.r8.u64 & ~r31.u64;
	// stwx r6,r9,r7
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, ctx.r6.u32);
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r10,1312(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1312);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82163ddc
	if (!cr6.eq) goto loc_82163DDC;
loc_82163E58:
	// lwz r11,240(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 240);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// bne cr6,0x82163e68
	if (!cr6.eq) goto loc_82163E68;
	// stw r30,240(r3)
	PPC_STORE_U32(ctx.r3.u32 + 240, r30.u32);
loc_82163E68:
	// bl 0x82163aa8
	ctx.lr = 0x82163E6C;
	sub_82163AA8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82163e88
	if (!cr6.eq) goto loc_82163E88;
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// ori r8,r10,10944
	ctx.r8.u64 = ctx.r10.u64 | 10944;
	// stwx r30,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, r30.u32);
loc_82163E88:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82163E94"))) PPC_WEAK_FUNC(sub_82163E94);
PPC_FUNC_IMPL(__imp__sub_82163E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82163E98"))) PPC_WEAK_FUNC(sub_82163E98);
PPC_FUNC_IMPL(__imp__sub_82163E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x82163EA0;
	// stwu r1,-1136(r1)
	ea = -1136 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x825a8b10
	ctx.lr = 0x82163EBC;
	sub_825A8B10(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8b10
	ctx.lr = 0x82163ECC;
	sub_825A8B10(ctx, base);
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,-24936
	ctx.r10.s64 = r11.s64 + -24936;
	// lwzx r11,r9,r10
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r4,684(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// lwz r9,656(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 656);
	// lwz r8,664(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// blt cr6,0x82163fc4
	if (cr6.lt) goto loc_82163FC4;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r11,-25448
	ctx.r5.s64 = r11.s64 + -25448;
	// lis r3,-32154
	ctx.r3.s64 = -2107244544;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// lwzx r11,r9,r5
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// lwz r30,-22908(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + -22908);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, ctx.xer);
	// lwz r3,688(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 688);
	// blt cr6,0x82164000
	if (cr6.lt) goto loc_82164000;
	// addi r5,r10,4
	ctx.r5.s64 = ctx.r10.s64 + 4;
loc_82163F24:
	// srawi r11,r8,5
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	r11.s64 = ctx.r8.s32 >> 5;
	// addi r11,r11,480
	r11.s64 = r11.s64 + 480;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// and r11,r9,r6
	r11.u64 = ctx.r9.u64 & ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82163fa8
	if (cr6.eq) goto loc_82163FA8;
	// lwz r11,0(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,684(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x82163fa8
	if (!cr6.eq) goto loc_82163FA8;
	// lwz r10,1236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1236);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82163f7c
	if (cr6.eq) goto loc_82163F7C;
	// lwz r11,664(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r9,r10
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x82163fa8
	if (!cr6.eq) goto loc_82163FA8;
	// addi r11,r11,224
	r11.s64 = r11.s64 + 224;
	// b 0x82163f98
	goto loc_82163F98;
loc_82163F7C:
	// lwz r11,656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 656);
	// addi r10,r1,592
	ctx.r10.s64 = ctx.r1.s64 + 592;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r9,r10
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x82163fa8
	if (!cr6.eq) goto loc_82163FA8;
	// addi r11,r11,96
	r11.s64 = r11.s64 + 96;
loc_82163F98:
	// stwx r7,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// subf r3,r9,r3
	ctx.r3.s64 = ctx.r3.s64 - ctx.r9.s64;
loc_82163FA8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// rotlwi r6,r6,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, ctx.xer);
	// ble cr6,0x82163f24
	if (!cr6.gt) goto loc_82163F24;
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	return;
loc_82163FC4:
	// lwz r10,1236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1236);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82163fec
	if (cr6.eq) goto loc_82163FEC;
	// addi r10,r8,224
	ctx.r10.s64 = ctx.r8.s64 + 224;
	// lwz r9,672(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 672);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + r31.u32);
	// subf r3,r7,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	return;
loc_82163FEC:
	// addi r10,r9,96
	ctx.r10.s64 = ctx.r9.s64 + 96;
	// lwz r9,668(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 668);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + r31.u32);
	// subf r3,r7,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r7.s64;
loc_82164000:
	// addi r1,r1,1136
	ctx.r1.s64 = ctx.r1.s64 + 1136;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82164008"))) PPC_WEAK_FUNC(sub_82164008);
PPC_FUNC_IMPL(__imp__sub_82164008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x82164010;
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r11,-24936
	r29.s64 = r11.s64 + -24936;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// lwzx r31,r10,r29
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// li r30,0
	r30.s64 = 0;
	// lwz r27,656(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 656);
	// lwz r26,664(r31)
	r26.u64 = PPC_LOAD_U32(r31.u32 + 664);
	// bl 0x825a8b10
	ctx.lr = 0x82164044;
	sub_825A8B10(ctx, base);
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825a8b10
	ctx.lr = 0x82164054;
	sub_825A8B10(ctx, base);
	// lwz r3,684(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 684);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82164128
	if (cr6.lt) goto loc_82164128;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// lwz r4,-22908(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + -22908);
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, ctx.xer);
	// blt cr6,0x8216411c
	if (cr6.lt) goto loc_8216411C;
	// addi r5,r29,4
	ctx.r5.s64 = r29.s64 + 4;
loc_82164080:
	// srawi r11,r7,5
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	r11.s64 = ctx.r7.s32 >> 5;
	// addi r11,r11,480
	r11.s64 = r11.s64 + 480;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r28
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// and r11,r9,r6
	r11.u64 = ctx.r9.u64 & ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82164108
	if (cr6.eq) goto loc_82164108;
	// lwz r11,0(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,684(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 684);
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x82164108
	if (!cr6.eq) goto loc_82164108;
	// lwz r10,1236(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 1236);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821640dc
	if (cr6.eq) goto loc_821640DC;
	// lwz r11,664(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r9,r10
	r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x82164108
	if (!cr6.eq) goto loc_82164108;
	// addi r11,r11,224
	r11.s64 = r11.s64 + 224;
	// stwx r8,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
	// b 0x821640fc
	goto loc_821640FC;
loc_821640DC:
	// lwz r11,656(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 656);
	// addi r9,r1,592
	ctx.r9.s64 = ctx.r1.s64 + 592;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r9
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x82164108
	if (!cr6.eq) goto loc_82164108;
	// addi r11,r11,96
	r11.s64 = r11.s64 + 96;
	// stwx r8,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
loc_821640FC:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r28
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
loc_82164108:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// rotlwi r6,r6,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x82164080
	if (!cr6.gt) goto loc_82164080;
loc_8216411C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a40
	return;
loc_82164128:
	// lwz r11,1236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1236);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82164148
	if (cr6.eq) goto loc_82164148;
	// addi r11,r26,224
	r11.s64 = r26.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a40
	return;
loc_82164148:
	// addi r11,r27,96
	r11.s64 = r27.s64 + 96;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r28
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + r28.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8216415C"))) PPC_WEAK_FUNC(sub_8216415C);
PPC_FUNC_IMPL(__imp__sub_8216415C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82164160"))) PPC_WEAK_FUNC(sub_82164160);
PPC_FUNC_IMPL(__imp__sub_82164160) {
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
	// bl 0x82227940
	ctx.lr = 0x82164178;
	sub_82227940(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821641b0
	if (ctx.cr6.eq) goto loc_821641B0;
	// lwz r11,380(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 380);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x821641b0
	if (ctx.cr6.gt) goto loc_821641B0;
	// lis r11,-31839
	ctx.r11.s64 = -2086600704;
	// lwz r11,26256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26256);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82164268
	if (ctx.cr6.eq) goto loc_82164268;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d1c08
	ctx.lr = 0x821641AC;
	sub_823D1C08(ctx, base);
	// b 0x82164268
	goto loc_82164268;
loc_821641B0:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164268
	if (ctx.cr6.eq) goto loc_82164268;
	// lwz r11,964(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 964);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164268
	if (ctx.cr6.eq) goto loc_82164268;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82164214
	if (!ctx.cr6.gt) goto loc_82164214;
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82164214
	if (!ctx.cr6.eq) goto loc_82164214;
	// li r3,1
	ctx.r3.s64 = 1;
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
loc_82164214:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137b90
	ctx.lr = 0x8216421C;
	sub_82137B90(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82164268
	if (!ctx.cr6.eq) goto loc_82164268;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137b28
	ctx.lr = 0x8216422C;
	sub_82137B28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82164268
	if (ctx.cr6.eq) goto loc_82164268;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// addi r10,r11,25224
	ctx.r10.s64 = ctx.r11.s64 + 25224;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164268
	if (ctx.cr6.eq) goto loc_82164268;
	// lwz r11,316(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 252);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8216426c
	if (!ctx.cr6.eq) goto loc_8216426C;
loc_82164268:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8216426C:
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

__attribute__((alias("__imp__sub_82164280"))) PPC_WEAK_FUNC(sub_82164280);
PPC_FUNC_IMPL(__imp__sub_82164280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82164288;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r8,r9,-24936
	ctx.r8.s64 = ctx.r9.s64 + -24936;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r10,18
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 18, ctx.xer);
	// lwzx r30,r7,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// blt cr6,0x821642bc
	if (ctx.cr6.lt) goto loc_821642BC;
	// cmpwi cr6,r10,23
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 23, ctx.xer);
	// ble cr6,0x82164454
	if (!ctx.cr6.gt) goto loc_82164454;
loc_821642BC:
	// lwz r9,1192(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1192);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// srawi r9,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r9,r9,488
	ctx.r9.s64 = ctx.r9.s64 + 488;
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r28,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r4,r7,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r10,6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// bne cr6,0x82164344
	if (!ctx.cr6.eq) goto loc_82164344;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82164344
	if (ctx.cr6.eq) goto loc_82164344;
	// srawi r9,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 5;
	// addi r10,r31,1952
	ctx.r10.s64 = ctx.r31.s64 + 1952;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// li r4,31
	ctx.r4.s64 = 31;
	// slw r7,r28,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r6,r9,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// andc r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 & ~ctx.r7.u64;
	// stwx r5,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r5.u32);
	// bl 0x8214ff48
	ctx.lr = 0x8216432C;
	sub_8214FF48(ctx, base);
	// lwz r4,64(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82164344
	if (ctx.cr6.eq) goto loc_82164344;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82164344:
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x821643a0
	if (ctx.cr6.eq) goto loc_821643A0;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82164454
	if (ctx.cr6.eq) goto loc_82164454;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82164454
	if (!ctx.cr6.eq) goto loc_82164454;
loc_821643A0:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x821643e4
	if (!ctx.cr6.eq) goto loc_821643E4;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821643d0
	if (ctx.cr6.eq) goto loc_821643D0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x821643D0;
	sub_821639E8(ctx, base);
loc_821643D0:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_821643E4:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82164454
	if (!ctx.cr6.eq) goto loc_82164454;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,736(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,7
	ctx.r5.s64 = 7;
	// lfs f0,-9112(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9112);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82164418
	if (ctx.cr6.gt) goto loc_82164418;
	// li r5,4
	ctx.r5.s64 = 4;
loc_82164418:
	// bl 0x821639e8
	ctx.lr = 0x8216441C;
	sub_821639E8(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// lwz r11,740(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 740);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82164444
	if (ctx.cr6.eq) goto loc_82164444;
	// lwz r10,736(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 736);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82164444
	if (!ctx.cr6.lt) goto loc_82164444;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// b 0x82164448
	goto loc_82164448;
loc_82164444:
	// stw r28,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r28.u32);
loc_82164448:
	// li r4,30
	ctx.r4.s64 = 30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82164454;
	sub_8214FF48(ctx, base);
loc_82164454:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82164460"))) PPC_WEAK_FUNC(sub_82164460);
PPC_FUNC_IMPL(__imp__sub_82164460) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r10,664(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 664);
	// addi r7,r10,224
	ctx.r7.s64 = ctx.r10.s64 + 224;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x821644c4
	if (!ctx.cr6.eq) goto loc_821644C4;
	// lwz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821644c4
	if (!ctx.cr6.eq) goto loc_821644C4;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,772(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 772);
	// li r5,14
	ctx.r5.s64 = 14;
	// bl 0x821639e8
	ctx.lr = 0x821644BC;
	sub_821639E8(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// b 0x821644dc
	goto loc_821644DC;
loc_821644C4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,760(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 760);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x821644D8;
	sub_821639E8(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
loc_821644DC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x821644E4;
	sub_8214FF48(ctx, base);
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-10
	ctx.r11.s64 = ctx.r11.s64 + -10;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r9,r11,7
	ctx.r9.s64 = ctx.r11.s64 + 7;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// bl 0x82161a90
	ctx.lr = 0x82164504;
	sub_82161A90(ctx, base);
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

__attribute__((alias("__imp__sub_82164518"))) PPC_WEAK_FUNC(sub_82164518);
PPC_FUNC_IMPL(__imp__sub_82164518) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82164520;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r8,r9,-24936
	ctx.r8.s64 = ctx.r9.s64 + -24936;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwzx r30,r7,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// beq cr6,0x8216455c
	if (ctx.cr6.eq) goto loc_8216455C;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x8216455c
	if (ctx.cr6.eq) goto loc_8216455C;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x821645f4
	if (!ctx.cr6.eq) goto loc_821645F4;
loc_8216455C:
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821645f4
	if (ctx.cr6.eq) goto loc_821645F4;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lwz r11,-22908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22908);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r9
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x821645f4
	if (!ctx.cr6.lt) goto loc_821645F4;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x8216458C;
	sub_8214FF48(ctx, base);
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82164598;
	sub_8214FF48(ctx, base);
	// lwz r10,1288(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1288);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821645e8
	if (ctx.cr6.eq) goto loc_821645E8;
	// lwz r6,780(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 780);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x821645e8
	if (ctx.cr6.eq) goto loc_821645E8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,15
	ctx.r5.s64 = 15;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x821645C4;
	sub_821639E8(ctx, base);
	// li r11,9
	ctx.r11.s64 = 9;
	// li r4,17
	ctx.r4.s64 = 17;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x821645D8;
	sub_8214FF48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161a90
	ctx.lr = 0x821645E0;
	sub_82161A90(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821645E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82164460
	ctx.lr = 0x821645F4;
	sub_82164460(ctx, base);
loc_821645F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821645FC"))) PPC_WEAK_FUNC(sub_821645FC);
PPC_FUNC_IMPL(__imp__sub_821645FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82164600"))) PPC_WEAK_FUNC(sub_82164600);
PPC_FUNC_IMPL(__imp__sub_82164600) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82164608;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r22,r6
	ctx.r22.u64 = ctx.r6.u64;
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8216464c
	if (ctx.cr6.eq) goto loc_8216464C;
	// srawi r11,r30,5
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 5;
	// clrlwi r10,r30,27
	ctx.r10.u64 = ctx.r30.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// slw r8,r24,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// and r5,r8,r6
	ctx.r5.u64 = ctx.r8.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821649d8
	if (ctx.cr6.eq) goto loc_821649D8;
loc_8216464C:
	// lwz r4,244(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r4,3
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 3, ctx.xer);
	// beq cr6,0x821649d8
	if (ctx.cr6.eq) goto loc_821649D8;
	// cmpwi cr6,r4,4
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 4, ctx.xer);
	// beq cr6,0x821649d8
	if (ctx.cr6.eq) goto loc_821649D8;
	// cmpwi cr6,r4,30
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 30, ctx.xer);
	// beq cr6,0x821649d8
	if (ctx.cr6.eq) goto loc_821649D8;
	// cmpwi cr6,r4,31
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 31, ctx.xer);
	// beq cr6,0x821649d8
	if (ctx.cr6.eq) goto loc_821649D8;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// addi r26,r11,-24936
	ctx.r26.s64 = ctx.r11.s64 + -24936;
	// beq cr6,0x82164698
	if (ctx.cr6.eq) goto loc_82164698;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lwz r9,172(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 172);
	// cmpwi cr6,r9,5
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 5, ctx.xer);
	// bne cr6,0x82164698
	if (!ctx.cr6.eq) goto loc_82164698;
	// mr r22,r24
	ctx.r22.u64 = ctx.r24.u64;
loc_82164698:
	// cmpwi cr6,r4,7
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 7, ctx.xer);
	// beq cr6,0x821646c0
	if (ctx.cr6.eq) goto loc_821646C0;
	// cmpwi cr6,r4,9
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 9, ctx.xer);
	// beq cr6,0x821646c0
	if (ctx.cr6.eq) goto loc_821646C0;
	// cmpwi cr6,r4,11
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 11, ctx.xer);
	// beq cr6,0x821646c0
	if (ctx.cr6.eq) goto loc_821646C0;
	// cmpwi cr6,r4,10
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 10, ctx.xer);
	// beq cr6,0x821646c0
	if (ctx.cr6.eq) goto loc_821646C0;
	// cmpwi cr6,r4,8
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 8, ctx.xer);
	// bne cr6,0x821646cc
	if (!ctx.cr6.eq) goto loc_821646CC;
loc_821646C0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8214bcd8
	ctx.lr = 0x821646CC;
	sub_8214BCD8(ctx, base);
loc_821646CC:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r28,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r28.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// stw r28,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r28.u32);
	// stw r28,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r28.u32);
	// beq cr6,0x82164998
	if (ctx.cr6.eq) goto loc_82164998;
	// srawi r10,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// clrlwi r9,r11,27
	ctx.r9.u64 = ctx.r11.u32 & 0x1F;
	// addi r8,r10,480
	ctx.r8.s64 = ctx.r10.s64 + 480;
	// slw r7,r24,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	// and r4,r7,r5
	ctx.r4.u64 = ctx.r7.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82164998
	if (ctx.cr6.eq) goto loc_82164998;
	// lwz r10,84(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bgt cr6,0x82164998
	if (ctx.cr6.gt) goto loc_82164998;
	// lwz r10,2332(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r11,r10,31
	ctx.r11.u64 = ctx.r10.u32 & 0x1;
	// mr r25,r11
	ctx.r25.u64 = ctx.r11.u64;
	// lwzx r29,r9,r26
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r26.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lwzx r27,r8,r26
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r26.u32);
	// beq cr6,0x82164760
	if (ctx.cr6.eq) goto loc_82164760;
	// lwz r11,172(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82164754
	if (ctx.cr6.eq) goto loc_82164754;
	// lwz r11,172(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 172);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// bne cr6,0x82164760
	if (!ctx.cr6.eq) goto loc_82164760;
loc_82164754:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x821649c8
	goto loc_821649C8;
loc_82164760:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82164780
	if (ctx.cr6.eq) goto loc_82164780;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x82164838
	goto loc_82164838;
loc_82164780:
	// lwz r11,1456(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1456);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne cr6,0x82164794
	if (!ctx.cr6.eq) goto loc_82164794;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82164794:
	// lwz r4,80(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// lwz r3,144(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// bl 0x822eb6c0
	ctx.lr = 0x821647A0;
	sub_822EB6C0(ctx, base);
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// beq cr6,0x821647c0
	if (ctx.cr6.eq) goto loc_821647C0;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821647C0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821647f0
	if (ctx.cr6.eq) goto loc_821647F0;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x821647f0
	if (ctx.cr6.eq) goto loc_821647F0;
	// lwz r11,1312(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1312);
	// cmplw cr6,r30,r11
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x821647f0
	if (!ctx.cr6.eq) goto loc_821647F0;
	// lwz r11,1456(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1456);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// beq cr6,0x821647f4
	if (ctx.cr6.eq) goto loc_821647F4;
loc_821647F0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_821647F4:
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82164818
	if (ctx.cr6.eq) goto loc_82164818;
	// lwz r10,1312(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1312);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82164818
	if (!ctx.cr6.eq) goto loc_82164818;
	// lwz r10,1456(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1456);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8216481c
	if (!ctx.cr6.eq) goto loc_8216481C;
loc_82164818:
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_8216481C:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82164834
	if (ctx.cr6.eq) goto loc_82164834;
	// lwz r10,1304(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1304);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// beq cr6,0x82164838
	if (ctx.cr6.eq) goto loc_82164838;
loc_82164834:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82164838:
	// lwz r8,240(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r26
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r26.u32);
	// lwz r11,664(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 664);
	// addi r5,r11,224
	ctx.r5.s64 = ctx.r11.s64 + 224;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r31.u32);
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r30,r11,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x82164870
	if (ctx.cr6.eq) goto loc_82164870;
	// stw r28,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r28.u32);
	// b 0x82164970
	goto loc_82164970;
loc_82164870:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x821648a4
	if (ctx.cr6.eq) goto loc_821648A4;
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r30,852(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 852);
	// bl 0x8214ff48
	ctx.lr = 0x82164888;
	sub_8214FF48(ctx, base);
	// addic. r11,r30,-100
	ctx.xer.ca = ctx.r30.u32 > 99;
	ctx.r11.s64 = ctx.r30.s64 + -100;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge 0x82164894
	if (!ctx.cr0.lt) goto loc_82164894;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82164894:
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// li r5,31
	ctx.r5.s64 = 31;
	// b 0x82164964
	goto loc_82164964;
loc_821648A4:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821648d4
	if (ctx.cr6.eq) goto loc_821648D4;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x8214ff48
	ctx.lr = 0x821648B4;
	sub_8214FF48(ctx, base);
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x821648c8
	if (ctx.cr6.eq) goto loc_821648C8;
	// lwz r6,828(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82164960
	goto loc_82164960;
loc_821648C8:
	// lwz r6,800(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 800);
	// li r5,17
	ctx.r5.s64 = 17;
	// b 0x82164960
	goto loc_82164960;
loc_821648D4:
	// li r4,23
	ctx.r4.s64 = 23;
	// bl 0x8214ff48
	ctx.lr = 0x821648DC;
	sub_8214FF48(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82164970
	if (!ctx.cr6.eq) goto loc_82164970;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8216491c
	if (ctx.cr6.eq) goto loc_8216491C;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82164904
	if (ctx.cr6.eq) goto loc_82164904;
	// lwz r6,828(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// b 0x82164908
	goto loc_82164908;
loc_82164904:
	// lwz r6,824(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 824);
loc_82164908:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,21
	ctx.r5.s64 = 21;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821639e8
	ctx.lr = 0x8216491C;
	sub_821639E8(ctx, base);
loc_8216491C:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164948
	if (ctx.cr6.eq) goto loc_82164948;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8216493c
	if (ctx.cr6.eq) goto loc_8216493C;
	// lwz r6,828(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// li r5,19
	ctx.r5.s64 = 19;
	// b 0x82164960
	goto loc_82164960;
loc_8216493C:
	// lwz r6,808(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 808);
	// li r5,19
	ctx.r5.s64 = 19;
	// b 0x82164960
	goto loc_82164960;
loc_82164948:
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x82164958
	if (ctx.cr6.eq) goto loc_82164958;
	// lwz r6,828(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 828);
	// b 0x8216495c
	goto loc_8216495C;
loc_82164958:
	// lwz r6,792(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 792);
loc_8216495C:
	// li r5,10
	ctx.r5.s64 = 10;
loc_82164960:
	// li r7,0
	ctx.r7.s64 = 0;
loc_82164964:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x821639e8
	ctx.lr = 0x82164970;
	sub_821639E8(ctx, base);
loc_82164970:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// stw r8,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r8.u32);
	// bl 0x82155510
	ctx.lr = 0x82164990;
	sub_82155510(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_82164998:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x821649ac
	if (ctx.cr6.lt) goto loc_821649AC;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x821649d8
	if (!ctx.cr6.gt) goto loc_821649D8;
loc_821649AC:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// stw r28,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r28.u32);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// stw r8,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r8.u32);
loc_821649C8:
	// stw r28,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r28,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r28.u32);
	// bl 0x82155510
	ctx.lr = 0x821649D8;
	sub_82155510(ctx, base);
loc_821649D8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821649E0"))) PPC_WEAK_FUNC(sub_821649E0);
PPC_FUNC_IMPL(__imp__sub_821649E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x821649E8;
	__savegprlr_17(ctx, base);
	// stfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82164A18;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r18)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r18.u32 + 0);
	// mr r17,r3
	ctx.r17.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82159c28
	ctx.lr = 0x82164A28;
	sub_82159C28(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// addi r20,r11,-24936
	ctx.r20.s64 = ctx.r11.s64 + -24936;
	// bne cr6,0x82164abc
	if (!ctx.cr6.eq) goto loc_82164ABC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82148408
	ctx.lr = 0x82164A44;
	sub_82148408(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82164abc
	if (!ctx.cr6.eq) goto loc_82164ABC;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82164a78
	if (ctx.cr6.eq) goto loc_82164A78;
	// lbz r11,12(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 12);
	// rotlwi r10,r11,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r9,r10,r20
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r20.u32);
	// lwz r8,172(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 172);
	// cmpwi cr6,r8,12
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 12, ctx.xer);
	// bne cr6,0x82164abc
	if (!ctx.cr6.eq) goto loc_82164ABC;
loc_82164A78:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82164abc
	if (!ctx.cr6.eq) goto loc_82164ABC;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r10,r11,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82164aa4
	if (ctx.cr6.eq) goto loc_82164AA4;
	// rlwinm r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82164abc
	if (ctx.cr6.eq) goto loc_82164ABC;
loc_82164AA4:
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lbz r24,12(r18)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r18.u32 + 12);
	// lwz r11,-22908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22908);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r24,r10
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82164ac0
	if (ctx.cr6.lt) goto loc_82164AC0;
loc_82164ABC:
	// li r24,0
	ctx.r24.s64 = 0;
loc_82164AC0:
	// srawi r11,r24,5
	ctx.xer.ca = (ctx.r24.s32 < 0) & ((ctx.r24.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r24.s32 >> 5;
	// li r21,1
	ctx.r21.s64 = 1;
	// addi r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 + 480;
	// clrlwi r10,r24,27
	ctx.r10.u64 = ctx.r24.u32 & 0x1F;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r8,r21,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r7,r9,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// and r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 & ctx.r7.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82164aec
	if (!ctx.cr6.eq) goto loc_82164AEC;
	// li r24,0
	ctx.r24.s64 = 0;
loc_82164AEC:
	// lwz r22,240(r31)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// rlwinm r19,r22,2,0,29
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r19,r20
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r19.u32 + ctx.r20.u32);
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// bl 0x821614d8
	ctx.lr = 0x82164B08;
	sub_821614D8(ctx, base);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r23,r9,r20
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r20.u32);
	// lwz r3,0(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// bl 0x8212b2a8
	ctx.lr = 0x82164B1C;
	sub_8212B2A8(ctx, base);
	// extsw r5,r3
	ctx.r5.s64 = ctx.r3.s32;
	// lwz r3,232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x8212b378
	ctx.lr = 0x82164B2C;
	sub_8212B378(ctx, base);
	// lwz r8,240(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r7,r20
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r20.u32);
	// lwz r10,616(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 616);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82164ba0
	if (ctx.cr6.eq) goto loc_82164BA0;
	// lbz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82164ba0
	if (ctx.cr6.eq) goto loc_82164BA0;
	// lwz r11,664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 664);
	// addi r10,r11,352
	ctx.r10.s64 = ctx.r11.s64 + 352;
	// addi r9,r11,224
	ctx.r9.s64 = ctx.r11.s64 + 224;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r8,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// lwzx r9,r7,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x82164ba0
	if (!ctx.cr6.eq) goto loc_82164BA0;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82164ba0
	if (ctx.cr6.eq) goto loc_82164BA0;
	// li r11,0
	ctx.r11.s64 = 0;
	// ble cr6,0x82164ba0
	if (!ctx.cr6.gt) goto loc_82164BA0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82164B88:
	// slw r7,r21,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r11.u8 & 0x3F));
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 | ctx.r10.u64;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82164b88
	if (ctx.cr6.lt) goto loc_82164B88;
	// stwx r10,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r10.u32);
loc_82164BA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163808
	ctx.lr = 0x82164BA8;
	sub_82163808(ctx, base);
	// cmplw cr6,r22,r24
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r24.u32, ctx.xer);
	// bne cr6,0x82164bdc
	if (!ctx.cr6.eq) goto loc_82164BDC;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821639e8
	ctx.lr = 0x82164BD0;
	sub_821639E8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
loc_82164BDC:
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// ori r7,r10,18588
	ctx.r7.u64 = ctx.r10.u64 | 18588;
	// addi r8,r11,384
	ctx.r8.s64 = ctx.r11.s64 + 384;
	// addi r11,r31,1936
	ctx.r11.s64 = ctx.r31.s64 + 1936;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// lfs f0,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r8,r7
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, temp.u32);
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// srawi r10,r6,5
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r6.s32 >> 5;
	// srawi r5,r6,5
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1F) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 5;
	// addi r3,r10,484
	ctx.r3.s64 = ctx.r10.s64 + 484;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r9,r6,27
	ctx.r9.u64 = ctx.r6.u32 & 0x1F;
	// slw r7,r21,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r9,r8,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// clrlwi r8,r6,27
	ctx.r8.u64 = ctx.r6.u32 & 0x1F;
	// or r3,r7,r5
	ctx.r3.u64 = ctx.r7.u64 | ctx.r5.u64;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
	// slw r7,r21,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r8.u8 & 0x3F));
	// and r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cntlzw r5,r6
	ctx.r5.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// lwz r3,232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwinm r25,r5,27,31,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// bl 0x8212e240
	ctx.lr = 0x82164C4C;
	sub_8212E240(ctx, base);
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x82164f0c
	if (ctx.cr6.eq) goto loc_82164F0C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82164ca8
	if (ctx.cr6.eq) goto loc_82164CA8;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82164C70:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f31,-8528(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8528);
	ctx.f31.f64 = double(temp.f32);
	// lwzx r8,r9,r20
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r20.u32);
	// lwz r11,664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 664);
	// addi r7,r11,224
	ctx.r7.s64 = ctx.r11.s64 + 224;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r6,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82164dd8
	if (!ctx.cr6.eq) goto loc_82164DD8;
	// lwz r29,820(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 820);
	// li r30,22
	ctx.r30.s64 = 22;
	// b 0x82164e0c
	goto loc_82164E0C;
loc_82164CA8:
	// lwz r11,1456(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 1456);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bne cr6,0x82164cbc
	if (!ctx.cr6.eq) goto loc_82164CBC;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_82164CBC:
	// lwz r4,80(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// lwz r3,144(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// bl 0x822eb6c0
	ctx.lr = 0x82164CC8;
	sub_822EB6C0(ctx, base);
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// beq cr6,0x82164ce8
	if (ctx.cr6.eq) goto loc_82164CE8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82164CE8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164d10
	if (ctx.cr6.eq) goto loc_82164D10;
	// lwz r10,1312(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1312);
	// cmplw cr6,r24,r10
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82164d10
	if (!ctx.cr6.eq) goto loc_82164D10;
	// lwz r10,1456(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1456);
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82164d14
	if (ctx.cr6.eq) goto loc_82164D14;
loc_82164D10:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82164D14:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164d40
	if (ctx.cr6.eq) goto loc_82164D40;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x82164d40
	if (ctx.cr6.eq) goto loc_82164D40;
	// lwz r11,1312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1312);
	// cmplw cr6,r24,r11
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82164d40
	if (!ctx.cr6.eq) goto loc_82164D40;
	// lwz r11,1456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1456);
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82164d44
	if (!ctx.cr6.eq) goto loc_82164D44;
loc_82164D40:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82164D44:
	// lwz r11,1304(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1304);
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// subf r10,r24,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r24.s64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r28,r9,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// beq cr6,0x82164d80
	if (ctx.cr6.eq) goto loc_82164D80;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	ctx.f0.f64 = double(temp.f32);
	// lwz r29,848(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 848);
	// lfs f31,-9184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9184);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82164d78
	if (ctx.cr6.lt) goto loc_82164D78;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82164D78:
	// li r30,30
	ctx.r30.s64 = 30;
	// b 0x82164e2c
	goto loc_82164E2C;
loc_82164D80:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82164dac
	if (ctx.cr6.eq) goto loc_82164DAC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	ctx.f0.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lfs f31,-9184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9184);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82164da4
	if (ctx.cr6.lt) goto loc_82164DA4;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82164DA4:
	// li r30,31
	ctx.r30.s64 = 31;
	// b 0x82164e2c
	goto loc_82164E2C;
loc_82164DAC:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82164c70
	if (ctx.cr6.eq) goto loc_82164C70;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	ctx.f0.f64 = double(temp.f32);
	// lwz r29,804(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 804);
	// lfs f31,-9184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9184);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	ctx.cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82164dd0
	if (ctx.cr6.lt) goto loc_82164DD0;
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
loc_82164DD0:
	// li r30,18
	ctx.r30.s64 = 18;
	// b 0x82164e2c
	goto loc_82164E2C;
loc_82164DD8:
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// beq cr6,0x82164dec
	if (ctx.cr6.eq) goto loc_82164DEC;
	// lwz r29,816(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 816);
	// li r30,12
	ctx.r30.s64 = 12;
	// b 0x82164e0c
	goto loc_82164E0C;
loc_82164DEC:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82164e04
	if (ctx.cr6.eq) goto loc_82164E04;
	// lwz r29,812(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 812);
	// li r30,20
	ctx.r30.s64 = 20;
	// b 0x82164e0c
	goto loc_82164E0C;
loc_82164E04:
	// lwz r29,796(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 796);
	// li r30,11
	ctx.r30.s64 = 11;
loc_82164E0C:
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x82164e2c
	if (ctx.cr6.eq) goto loc_82164E2C;
	// cmpwi cr6,r25,0
	ctx.cr6.compare<int32_t>(ctx.r25.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,22
	ctx.r4.s64 = 22;
	// bne cr6,0x82164e28
	if (!ctx.cr6.eq) goto loc_82164E28;
	// li r4,21
	ctx.r4.s64 = 21;
loc_82164E28:
	// bl 0x8214ff48
	ctx.lr = 0x82164E2C;
	sub_8214FF48(ctx, base);
loc_82164E2C:
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82164e78
	if (ctx.cr6.eq) goto loc_82164E78;
	// lwz r29,832(r23)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r23.u32 + 832);
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x82164e6c
	if (ctx.cr6.eq) goto loc_82164E6C;
	// lwzx r11,r19,r20
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + ctx.r20.u32);
	// lwz r10,172(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 172);
	// cmpwi cr6,r10,12
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 12, ctx.xer);
	// beq cr6,0x82164e6c
	if (ctx.cr6.eq) goto loc_82164E6C;
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r20
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r20.u32);
	// lwz r9,172(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 172);
	// cmpwi cr6,r9,12
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 12, ctx.xer);
	// bne cr6,0x82164e78
	if (!ctx.cr6.eq) goto loc_82164E78;
loc_82164E6C:
	// stfs f31,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
	// stw r21,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r21.u32);
	// b 0x82164ee0
	goto loc_82164EE0;
loc_82164E78:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82164e8c
	if (ctx.cr6.eq) goto loc_82164E8C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82164ebc
	goto loc_82164EBC;
loc_82164E8C:
	// cmpwi cr6,r26,0
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 0, ctx.xer);
	// beq cr6,0x82164ea0
	if (ctx.cr6.eq) goto loc_82164EA0;
	// li r11,30
	ctx.r11.s64 = 30;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82164ebc
	goto loc_82164EBC;
loc_82164EA0:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82164eb8
	if (ctx.cr6.eq) goto loc_82164EB8;
	// li r11,31
	ctx.r11.s64 = 31;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// b 0x82164ebc
	goto loc_82164EBC;
loc_82164EB8:
	// stw r21,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r21.u32);
loc_82164EBC:
	// stfs f31,2660(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x82164EC8;
	sub_82155510(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x821639e8
	ctx.lr = 0x82164EE0;
	sub_821639E8(ctx, base);
loc_82164EE0:
	// lbz r11,288(r18)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r18.u32 + 288);
	// cmplwi cr6,r11,1
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x82164f0c
	if (!ctx.cr6.eq) goto loc_82164F0C;
	// add r11,r24,r31
	ctx.r11.u64 = ctx.r24.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r11,1968(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1968);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// bne cr6,0x82164f08
	if (!ctx.cr6.eq) goto loc_82164F08;
	// lwz r4,192(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 192);
loc_82164F08:
	// bl 0x82162ee8
	ctx.lr = 0x82164F0C;
	sub_82162EE8(ctx, base);
loc_82164F0C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82164F18"))) PPC_WEAK_FUNC(sub_82164F18);
PPC_FUNC_IMPL(__imp__sub_82164F18) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82164F20;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r30,r11,-24936
	ctx.r30.s64 = ctx.r11.s64 + -24936;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r9,r30
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// beq cr6,0x82164f50
	if (ctx.cr6.eq) goto loc_82164F50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161c78
	ctx.lr = 0x82164F50;
	sub_82161C78(ctx, base);
loc_82164F50:
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82165030
	if (!ctx.cr6.eq) goto loc_82165030;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// bne cr6,0x82164f8c
	if (!ctx.cr6.eq) goto loc_82164F8C;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lwz r11,664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r11,224
	ctx.r8.s64 = ctx.r11.s64 + 224;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// bne cr6,0x82164fb0
	if (!ctx.cr6.eq) goto loc_82164FB0;
loc_82164F8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161be8
	ctx.lr = 0x82164F94;
	sub_82161BE8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82164fb0
	if (ctx.cr6.eq) goto loc_82164FB0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82164460
	ctx.lr = 0x82164FA8;
	sub_82164460(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82164FB0:
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r11,r31,1952
	ctx.r11.s64 = ctx.r31.s64 + 1952;
	// li r9,1
	ctx.r9.s64 = 1;
	// srawi r8,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r9,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// andc r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 & ~ctx.r6.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// lwz r3,788(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 788);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// beq cr6,0x82165018
	if (ctx.cr6.eq) goto loc_82165018;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,788(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 788);
	// bl 0x821639e8
	ctx.lr = 0x82165004;
	sub_821639E8(ctx, base);
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82165010;
	sub_8214FF48(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82165018:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x82165030;
	sub_821639E8(ctx, base);
loc_82165030:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165038"))) PPC_WEAK_FUNC(sub_82165038);
PPC_FUNC_IMPL(__imp__sub_82165038) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82165040;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r8,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// beq cr6,0x8216507c
	if (ctx.cr6.eq) goto loc_8216507C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161c78
	ctx.lr = 0x82165070;
	sub_82161C78(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8216514c
	if (!ctx.cr6.eq) goto loc_8216514C;
loc_8216507C:
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8216514c
	if (!ctx.cr6.eq) goto loc_8216514C;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r11,r31,1952
	ctx.r11.s64 = ctx.r31.s64 + 1952;
	// li r9,1
	ctx.r9.s64 = 1;
	// srawi r8,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r9,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// andc r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 & ~ctx.r6.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// lwz r3,1288(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1288);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8216512c
	if (ctx.cr6.eq) goto loc_8216512C;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x821650ec
	if (ctx.cr6.eq) goto loc_821650EC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82161be8
	ctx.lr = 0x821650D0;
	sub_82161BE8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821650ec
	if (ctx.cr6.eq) goto loc_821650EC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82164460
	ctx.lr = 0x821650E4;
	sub_82164460(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821650EC:
	// lwz r11,788(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 788);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165134
	if (ctx.cr6.eq) goto loc_82165134;
	// li r11,11
	ctx.r11.s64 = 11;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,788(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 788);
	// bl 0x821639e8
	ctx.lr = 0x82165118;
	sub_821639E8(ctx, base);
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82165124;
	sub_8214FF48(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8216512C:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82165134:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x8216514C;
	sub_821639E8(ctx, base);
loc_8216514C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165154"))) PPC_WEAK_FUNC(sub_82165154);
PPC_FUNC_IMPL(__imp__sub_82165154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82165158"))) PPC_WEAK_FUNC(sub_82165158);
PPC_FUNC_IMPL(__imp__sub_82165158) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82165160;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82165188;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r5,-32154
	ctx.r5.s64 = -2107244544;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r8,r5,-24936
	ctx.r8.s64 = ctx.r5.s64 + -24936;
	// lwz r3,240(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 240);
	// lwz r11,244(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 244);
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// blt cr6,0x821651bc
	if (ctx.cr6.lt) goto loc_821651BC;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x82165370
	if (!ctx.cr6.gt) goto loc_82165370;
loc_821651BC:
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
	// lwz r9,16(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// rlwinm r10,r9,0,12,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82165370
	if (!ctx.cr6.eq) goto loc_82165370;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r3,r5,0,27,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82165210
	if (ctx.cr6.eq) goto loc_82165210;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82165210:
	// clrlwi r5,r9,31
	ctx.r5.u64 = ctx.r9.u32 & 0x1;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82165228
	if (ctx.cr6.eq) goto loc_82165228;
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r9.u32);
loc_82165228:
	// lwz r9,1288(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 1288);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82165264
	if (ctx.cr6.eq) goto loc_82165264;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// bne cr6,0x82165264
	if (!ctx.cr6.eq) goto loc_82165264;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82165264
	if (ctx.cr6.eq) goto loc_82165264;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82165264
	if (!ctx.cr6.eq) goto loc_82165264;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r11.u32);
loc_82165264:
	// lwz r29,244(r4)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r4.u32 + 244);
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// cmplwi cr6,r11,30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 30, ctx.xer);
	// bgt cr6,0x82165308
	if (ctx.cr6.gt) goto loc_82165308;
	// lis r12,-32234
	ctx.r12.s64 = -2112487424;
	// addi r12,r12,21132
	ctx.r12.s64 = ctx.r12.s64 + 21132;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82165370;
	case 1:
		goto loc_82165370;
	case 2:
		goto loc_82165370;
	case 3:
		goto loc_82165370;
	case 4:
		goto loc_82165308;
	case 5:
		goto loc_82165308;
	case 6:
		goto loc_82165370;
	case 7:
		goto loc_82165370;
	case 8:
		goto loc_82165370;
	case 9:
		goto loc_82165370;
	case 10:
		goto loc_82165370;
	case 11:
		goto loc_82165308;
	case 12:
		goto loc_82165308;
	case 13:
		goto loc_82165308;
	case 14:
		goto loc_82165308;
	case 15:
		goto loc_82165308;
	case 16:
		goto loc_82165308;
	case 17:
		goto loc_82165308;
	case 18:
		goto loc_82165308;
	case 19:
		goto loc_82165308;
	case 20:
		goto loc_82165308;
	case 21:
		goto loc_82165308;
	case 22:
		goto loc_82165308;
	case 23:
		goto loc_82165308;
	case 24:
		goto loc_82165308;
	case 25:
		goto loc_82165308;
	case 26:
		goto loc_82165308;
	case 27:
		goto loc_82165308;
	case 28:
		goto loc_82165308;
	case 29:
		goto loc_82165370;
	case 30:
		goto loc_82165370;
	default:
		return;
	}
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21256(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21256);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
	// lwz r16,21360(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 21360);
loc_82165308:
	// lwzx r11,r7,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r31,664(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 664);
	// lwz r30,656(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 656);
	// beq cr6,0x82165330
	if (ctx.cr6.eq) goto loc_82165330;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82161be8
	ctx.lr = 0x82165324;
	sub_82161BE8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82165330
	if (ctx.cr6.eq) goto loc_82165330;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82165330:
	// addi r11,r31,224
	ctx.r11.s64 = ctx.r31.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r4
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82165360
	if (!ctx.cr6.eq) goto loc_82165360;
	// addi r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 + 96;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r4
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82165360
	if (ctx.cr6.eq) goto loc_82165360;
	// cmpwi cr6,r29,5
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 5, ctx.xer);
	// bne cr6,0x82165368
	if (!ctx.cr6.eq) goto loc_82165368;
loc_82165360:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x82165370
	if (ctx.cr6.eq) goto loc_82165370;
loc_82165368:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82164518
	ctx.lr = 0x82165370;
	sub_82164518(ctx, base);
loc_82165370:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165378"))) PPC_WEAK_FUNC(sub_82165378);
PPC_FUNC_IMPL(__imp__sub_82165378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82165380;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821653AC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r23,r11,-24936
	ctx.r23.s64 = ctx.r11.s64 + -24936;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r28,240(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r27,r28,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwzx r29,r27,r23
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// ble cr6,0x821653f4
	if (!ctx.cr6.gt) goto loc_821653F4;
	// lwz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x821653f0
	if (!ctx.cr6.lt) goto loc_821653F0;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_821653F0:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_821653F4:
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r21,1
	ctx.r21.s64 = 1;
	// lwz r22,40(r30)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821656ec
	if (ctx.cr6.eq) goto loc_821656EC;
	// subf. r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// bgt 0x821656ec
	if (ctx.cr0.gt) goto loc_821656EC;
	// lwz r5,244(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r5,5
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 5, ctx.xer);
	// bne cr6,0x821654e4
	if (!ctx.cr6.eq) goto loc_821654E4;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// blt cr6,0x82165438
	if (ctx.cr6.lt) goto loc_82165438;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// ble cr6,0x8216543c
	if (!ctx.cr6.gt) goto loc_8216543C;
loc_82165438:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8216543C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821654e4
	if (ctx.cr6.eq) goto loc_821654E4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82162268
	ctx.lr = 0x82165450;
	sub_82162268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821654e4
	if (!ctx.cr6.eq) goto loc_821654E4;
	// lis r11,-32155
	ctx.r11.s64 = -2107310080;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r11,-16532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -16532);
	// lfs f13,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x821654a8
	if (ctx.cr6.eq) goto loc_821654A8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,-9124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9124);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fadds f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82165494;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// li r12,64
	ctx.r12.s64 = 64;
	// stfiwx f11,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f11.u32);
	// b 0x821654ac
	goto loc_821654AC;
loc_821654A8:
	// stw r21,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r21.u32);
loc_821654AC:
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821654d4
	if (ctx.cr6.eq) goto loc_821654D4;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x821654D4;
	sub_821639E8(ctx, base);
loc_821654D4:
	// stw r24,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r24.u32);
loc_821654D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_821654E4:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r9,r11,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82165510
	if (!ctx.cr6.eq) goto loc_82165510;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821621d8
	ctx.lr = 0x82165500;
	sub_821621D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// bne cr6,0x82165514
	if (!ctx.cr6.eq) goto loc_82165514;
loc_82165510:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82165514:
	// lwz r8,168(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 168);
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// bne cr6,0x82165534
	if (!ctx.cr6.eq) goto loc_82165534;
	// lwz r11,1572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// bne cr6,0x82165538
	if (!ctx.cr6.eq) goto loc_82165538;
loc_82165534:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82165538:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r5,18
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 18, ctx.xer);
	// blt cr6,0x8216554c
	if (ctx.cr6.lt) goto loc_8216554C;
	// cmpwi cr6,r5,23
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 23, ctx.xer);
	// ble cr6,0x82165668
	if (!ctx.cr6.gt) goto loc_82165668;
loc_8216554C:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82165564
	if (!ctx.cr6.eq) goto loc_82165564;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82165668
	if (ctx.cr6.eq) goto loc_82165668;
loc_82165564:
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165668
	if (ctx.cr6.eq) goto loc_82165668;
	// lbz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 12);
	// cmplw cr6,r28,r11
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82165668
	if (!ctx.cr6.eq) goto loc_82165668;
	// lwzx r11,r27,r23
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r23.u32);
	// lwz r11,664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 664);
	// addi r10,r11,224
	ctx.r10.s64 = ctx.r11.s64 + 224;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82165668
	if (ctx.cr6.eq) goto loc_82165668;
	// cmpwi cr6,r5,7
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 7, ctx.xer);
	// stw r21,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r21.u32);
	// beq cr6,0x821656e4
	if (ctx.cr6.eq) goto loc_821656E4;
	// cmpwi cr6,r5,9
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 9, ctx.xer);
	// beq cr6,0x821656e4
	if (ctx.cr6.eq) goto loc_821656E4;
	// cmpwi cr6,r5,11
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 11, ctx.xer);
	// beq cr6,0x821656e4
	if (ctx.cr6.eq) goto loc_821656E4;
	// cmpwi cr6,r5,10
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 10, ctx.xer);
	// beq cr6,0x821656e4
	if (ctx.cr6.eq) goto loc_821656E4;
	// cmpwi cr6,r5,8
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 8, ctx.xer);
	// beq cr6,0x821656e4
	if (ctx.cr6.eq) goto loc_821656E4;
	// cmpwi cr6,r5,6
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 6, ctx.xer);
	// bne cr6,0x82165600
	if (!ctx.cr6.eq) goto loc_82165600;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821655f8
	if (ctx.cr6.eq) goto loc_821655F8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x821655F8;
	sub_821639E8(ctx, base);
loc_821655F8:
	// stw r24,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r24.u32);
	// b 0x821656ec
	goto loc_821656EC;
loc_82165600:
	// cmpwi cr6,r5,5
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 5, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,12
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 12, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,13
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 13, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,14
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 14, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,15
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 15, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,16
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 16, ctx.xer);
	// beq cr6,0x82165638
	if (ctx.cr6.eq) goto loc_82165638;
	// cmpwi cr6,r5,17
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 17, ctx.xer);
	// bne cr6,0x821656ec
	if (!ctx.cr6.eq) goto loc_821656EC;
loc_82165638:
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821655f8
	if (ctx.cr6.eq) goto loc_821655F8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x82165660;
	sub_821639E8(ctx, base);
	// stw r24,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r24.u32);
	// b 0x821656ec
	goto loc_821656EC;
loc_82165668:
	// cmpwi cr6,r5,24
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 24, ctx.xer);
	// bne cr6,0x821656b8
	if (!ctx.cr6.eq) goto loc_821656B8;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821656b8
	if (!ctx.cr6.eq) goto loc_821656B8;
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821656b8
	if (ctx.cr6.eq) goto loc_821656B8;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821656ec
	if (ctx.cr6.eq) goto loc_821656EC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x821656B4;
	sub_821639E8(ctx, base);
	// b 0x821656ec
	goto loc_821656EC;
loc_821656B8:
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821656d0
	if (ctx.cr6.eq) goto loc_821656D0;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821656e8
	if (ctx.cr6.eq) goto loc_821656E8;
loc_821656D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82162268
	ctx.lr = 0x821656D8;
	sub_82162268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821656e8
	if (!ctx.cr6.eq) goto loc_821656E8;
loc_821656E4:
	// stw r24,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r24.u32);
loc_821656E8:
	// stw r24,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r24.u32);
loc_821656EC:
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165758
	if (ctx.cr6.eq) goto loc_82165758;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82165758
	if (!ctx.cr6.eq) goto loc_82165758;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137cd8
	ctx.lr = 0x82165710;
	sub_82137CD8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82165758
	if (!ctx.cr6.eq) goto loc_82165758;
	// lwz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82165734
	if (!ctx.cr6.eq) goto loc_82165734;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165758
	if (ctx.cr6.eq) goto loc_82165758;
loc_82165734:
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// rlwinm r10,r11,0,3,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165758
	if (ctx.cr6.eq) goto loc_82165758;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r22,1
	ctx.r11.s64 = ctx.r22.s64 + 1;
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x82165758
	if (!ctx.cr6.lt) goto loc_82165758;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_82165758:
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165800
	if (ctx.cr6.eq) goto loc_82165800;
	// subf. r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r11.u32);
	// bgt 0x82165800
	if (ctx.cr0.gt) goto loc_82165800;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// stw r24,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r24.u32);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r23
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r23.u32);
	// lwz r7,1252(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1252);
	// lwz r10,664(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 664);
	// addi r6,r10,352
	ctx.r6.s64 = ctx.r10.s64 + 352;
	// rlwinm r8,r6,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,656(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 656);
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lwzx r30,r8,r31
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// beq cr6,0x821657f0
	if (ctx.cr6.eq) goto loc_821657F0;
	// addi r10,r10,224
	ctx.r10.s64 = ctx.r10.s64 + 224;
	// addi r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 + 96;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r29,r7,32648
	ctx.r29.s64 = ctx.r7.s64 + 32648;
	// lwzx r6,r10,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwzx r7,r9,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stwx r6,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r6.u32);
	// stwx r24,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r24.u32);
	// stwx r24,r8,r31
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, ctx.r24.u32);
	// lwz r3,164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 164);
	// bl 0x821683c8
	ctx.lr = 0x821657D8;
	sub_821683C8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822eb6c0
	ctx.lr = 0x821657E0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821657f0
	if (!ctx.cr6.eq) goto loc_821657F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163808
	ctx.lr = 0x821657F0;
	sub_82163808(ctx, base);
loc_821657F0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,31
	ctx.r3.s64 = 31;
	// bl 0x8214bcd8
	ctx.lr = 0x82165800;
	sub_8214BCD8(ctx, base);
loc_82165800:
	// lwz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165848
	if (ctx.cr6.eq) goto loc_82165848;
	// subf. r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bgt 0x82165848
	if (ctx.cr0.gt) goto loc_82165848;
	// stw r24,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r24.u32);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r23
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r23.u32);
	// lwz r8,672(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 672);
	// lwz r11,664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r7,r11,352
	ctx.r7.s64 = ctx.r11.s64 + 352;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r21,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r21.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r5,r11,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r4.u32);
loc_82165848:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821654d8
	if (ctx.cr6.eq) goto loc_821654D8;
	// subf. r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// bgt 0x821654d8
	if (ctx.cr0.gt) goto loc_821654D8;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r24,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r24.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165870"))) PPC_WEAK_FUNC(sub_82165870);
PPC_FUNC_IMPL(__imp__sub_82165870) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82165878;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821658A4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lis r5,-32154
	ctx.r5.s64 = -2107244544;
	// addi r4,r5,-24936
	ctx.r4.s64 = ctx.r5.s64 + -24936;
	// lwz r3,240(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	// lwz r10,168(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x821658dc
	if (!ctx.cr6.eq) goto loc_821658DC;
	// lwz r11,1560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1560);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,2048
	ctx.r11.s64 = 2048;
	// bne cr6,0x821658e0
	if (!ctx.cr6.eq) goto loc_821658E0;
loc_821658DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821658E0:
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & ctx.r11.u64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r30,r7,1
	ctx.r30.u64 = ctx.r7.u64 ^ 1;
	// bl 0x82137cd8
	ctx.lr = 0x821658FC;
	sub_82137CD8(ctx, base);
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82165910
	if (ctx.cr6.eq) goto loc_82165910;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82165974
	if (!ctx.cr6.eq) goto loc_82165974;
loc_82165910:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x82165974
	if (!ctx.cr6.eq) goto loc_82165974;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82162268
	ctx.lr = 0x82165920;
	sub_82162268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82165974
	if (!ctx.cr6.eq) goto loc_82165974;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// bne cr6,0x82165960
	if (!ctx.cr6.eq) goto loc_82165960;
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165960
	if (ctx.cr6.eq) goto loc_82165960;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821639e8
	ctx.lr = 0x82165960;
	sub_821639E8(ctx, base);
loc_82165960:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82165974:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165980"))) PPC_WEAK_FUNC(sub_82165980);
PPC_FUNC_IMPL(__imp__sub_82165980) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r8,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r7,168(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// cmpwi cr6,r7,1
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// bne cr6,0x82165a14
	if (!ctx.cr6.eq) goto loc_82165A14;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82165af0
	if (!ctx.cr6.eq) goto loc_82165AF0;
	// lwz r11,664(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 664);
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82165a00
	if (ctx.cr6.eq) goto loc_82165A00;
	// lwz r11,880(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 880);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,26
	ctx.r5.s64 = 26;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x821639e8
	ctx.lr = 0x821659F0;
	sub_821639E8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,27
	ctx.r3.s64 = 27;
	// lwz r4,240(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// bl 0x8214bcd8
	ctx.lr = 0x82165A00;
	sub_8214BCD8(ctx, base);
loc_82165A00:
	// lwz r11,744(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 744);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r10.u32);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// b 0x82165af0
	goto loc_82165AF0;
loc_82165A14:
	// lwz r11,708(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 708);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// bl 0x8213e780
	ctx.lr = 0x82165A28;
	sub_8213E780(ctx, base);
	// lwz r10,724(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 724);
	// li r9,64
	ctx.r9.s64 = 64;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f1,f12
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfiwx f10,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.f10.u32);
	// lwz r6,1240(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1240);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82165a84
	if (ctx.cr6.eq) goto loc_82165A84;
	// lfs f13,2220(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2220);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,252(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fsubs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fctiwz f8,f9
	ctx.f8.s64 = (ctx.f9.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f9.f64));
	// li r12,72
	ctx.r12.s64 = 72;
	// stfiwx f8,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f8.u32);
loc_82165A84:
	// lwz r11,1192(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1192);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165ab8
	if (ctx.cr6.eq) goto loc_82165AB8;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r11,r31,1952
	ctx.r11.s64 = ctx.r31.s64 + 1952;
	// li r9,1
	ctx.r9.s64 = 1;
	// srawi r8,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r9,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
loc_82165AB8:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82165af0
	if (ctx.cr6.eq) goto loc_82165AF0;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lwz r9,724(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 724);
	// lwz r10,708(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 708);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82165ae0
	if (ctx.cr6.lt) goto loc_82165AE0;
	// lwz r11,1884(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1884);
	// b 0x82165ae4
	goto loc_82165AE4;
loc_82165AE0:
	// lwz r11,1964(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1964);
loc_82165AE4:
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r8.u32);
loc_82165AF0:
	// li r11,5
	ctx.r11.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// bl 0x82155510
	ctx.lr = 0x82165B00;
	sub_82155510(ctx, base);
	// lwz r10,268(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165b3c
	if (ctx.cr6.eq) goto loc_82165B3C;
	// lwz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 248);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82165b24
	if (!ctx.cr6.eq) goto loc_82165B24;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r9,r10,0,24,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
loc_82165B24:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// cmplwi cr6,r11,4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 4, ctx.xer);
	// ble cr6,0x82165b3c
	if (!ctx.cr6.gt) goto loc_82165B3C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
loc_82165B3C:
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

__attribute__((alias("__imp__sub_82165B54"))) PPC_WEAK_FUNC(sub_82165B54);
PPC_FUNC_IMPL(__imp__sub_82165B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82165B58"))) PPC_WEAK_FUNC(sub_82165B58);
PPC_FUNC_IMPL(__imp__sub_82165B58) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82165B60;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r8,r9,-24936
	ctx.r8.s64 = ctx.r9.s64 + -24936;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r7,r8
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lwz r10,664(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 664);
	// lwz r6,172(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 172);
	// addi r5,r10,224
	ctx.r5.s64 = ctx.r10.s64 + 224;
	// cmpwi cr6,r6,12
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 12, ctx.xer);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r4,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r31.u32);
	// bne cr6,0x82165ba4
	if (!ctx.cr6.eq) goto loc_82165BA4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82165BA4:
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x82165c80
	if (!ctx.cr6.gt) goto loc_82165C80;
	// lwz r10,656(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 656);
	// addi r10,r10,96
	ctx.r10.s64 = ctx.r10.s64 + 96;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r31.u32);
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82165bcc
	if (!ctx.cr6.gt) goto loc_82165BCC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82165BCC:
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82165c60
	if (ctx.cr6.eq) goto loc_82165C60;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82165c68
	if (!ctx.cr6.eq) goto loc_82165C68;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82165BEC;
	sub_8214FF48(ctx, base);
loc_82165BEC:
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r11,r31,1952
	ctx.r11.s64 = ctx.r31.s64 + 1952;
	// li r9,1
	ctx.r9.s64 = 1;
	// srawi r8,r10,5
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 5;
	// clrlwi r7,r10,27
	ctx.r7.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r9,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// andc r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 & ~ctx.r6.u64;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// lwz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// cmpwi cr6,r3,1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x82165c2c
	if (ctx.cr6.eq) goto loc_82165C2C;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r11,r11,500
	ctx.r11.s64 = ctx.r11.s64 + 500;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_82165C2C:
	// lwz r11,2656(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2656);
	// rlwinm r10,r11,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165c54
	if (ctx.cr6.eq) goto loc_82165C54;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x82165C54;
	sub_821639E8(ctx, base);
loc_82165C54:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82165C60:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165bec
	if (ctx.cr6.eq) goto loc_82165BEC;
loc_82165C68:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82164518
	ctx.lr = 0x82165C74;
	sub_82164518(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82165C80:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165C8C"))) PPC_WEAK_FUNC(sub_82165C8C);
PPC_FUNC_IMPL(__imp__sub_82165C8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82165C90"))) PPC_WEAK_FUNC(sub_82165C90);
PPC_FUNC_IMPL(__imp__sub_82165C90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82165C98;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r29,r11,-24936
	ctx.r29.s64 = ctx.r11.s64 + -24936;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r9,r29
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// bl 0x82165b58
	ctx.lr = 0x82165CC0;
	sub_82165B58(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82165e94
	if (ctx.cr6.eq) goto loc_82165E94;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82165980
	ctx.lr = 0x82165CD8;
	sub_82165980(ctx, base);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82165e94
	if (!ctx.cr6.eq) goto loc_82165E94;
	// lwz r11,972(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 972);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82165d40
	if (!ctx.cr6.eq) goto loc_82165D40;
	// lwz r11,2592(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2592);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165e94
	if (ctx.cr6.eq) goto loc_82165E94;
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82165d20
	if (ctx.cr6.eq) goto loc_82165D20;
	// li r4,86
	ctx.r4.s64 = 86;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82165D18;
	sub_8214FF48(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82165D20:
	// rlwinm r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82165d40
	if (ctx.cr6.eq) goto loc_82165D40;
	// li r4,87
	ctx.r4.s64 = 87;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82165D38;
	sub_8214FF48(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82165D40:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwz r11,664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r11,224
	ctx.r8.s64 = ctx.r11.s64 + 224;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// cmpwi cr6,r6,-1
	ctx.cr6.compare<int32_t>(ctx.r6.s32, -1, ctx.xer);
	// beq cr6,0x82165dac
	if (ctx.cr6.eq) goto loc_82165DAC;
	// lwz r10,188(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r9,r10,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82165dac
	if (!ctx.cr6.eq) goto loc_82165DAC;
	// lis r10,-32155
	ctx.r10.s64 = -2107310080;
	// lwz r10,-16260(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -16260);
	// lbz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82165dac
	if (!ctx.cr6.eq) goto loc_82165DAC;
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bge cr6,0x82165da4
	if (!ctx.cr6.lt) goto loc_82165DA4;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82165DA4:
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u32);
loc_82165DAC:
	// lwz r11,168(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 168);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82165dc0
	if (!ctx.cr6.eq) goto loc_82165DC0;
	// lwz r11,724(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 724);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
loc_82165DC0:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lwz r7,728(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 728);
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lfs f0,-9112(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9112);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwz r11,664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r11,224
	ctx.r8.s64 = ctx.r11.s64 + 224;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r31.u32);
	// cntlzw r3,r4
	ctx.r3.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// rlwinm r11,r3,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x1;
	// addi r5,r11,5
	ctx.r5.s64 = ctx.r11.s64 + 5;
	// bgt cr6,0x82165e08
	if (ctx.cr6.gt) goto loc_82165E08;
	// addi r5,r11,2
	ctx.r5.s64 = ctx.r11.s64 + 2;
loc_82165E08:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821639e8
	ctx.lr = 0x82165E14;
	sub_821639E8(ctx, base);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r9,r10,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwz r11,664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// addi r8,r11,224
	ctx.r8.s64 = ctx.r11.s64 + 224;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r7,r31
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82165e44
	if (ctx.cr6.eq) goto loc_82165E44;
	// li r4,28
	ctx.r4.s64 = 28;
loc_82165E44:
	// bl 0x8214ff48
	ctx.lr = 0x82165E48;
	sub_8214FF48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821613e0
	ctx.lr = 0x82165E50;
	sub_821613E0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x82165e94
	if (ctx.cr6.eq) goto loc_82165E94;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f13,2660(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2660);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-8528(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8528);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r8,r9,r29
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// lfs f12,1052(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1052);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f12,f0,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64));
	// stfs f11,2660(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
	// fcmpu cr6,f11,f0
	ctx.cr6.compare(ctx.f11.f64, ctx.f0.f64);
	// ble cr6,0x82165e94
	if (!ctx.cr6.gt) goto loc_82165E94;
	// stfs f0,2660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
loc_82165E94:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165E9C"))) PPC_WEAK_FUNC(sub_82165E9C);
PPC_FUNC_IMPL(__imp__sub_82165E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82165EA0"))) PPC_WEAK_FUNC(sub_82165EA0);
PPC_FUNC_IMPL(__imp__sub_82165EA0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82165EA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r9,0(r13)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r7,r10,-24936
	ctx.r7.s64 = ctx.r10.s64 + -24936;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r6,232(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// mulli r11,r6,2872
	ctx.r11.s64 = ctx.r6.s64 * 2872;
	// lwzx r30,r5,r7
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r3,752(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 752);
	// ori r10,r4,59816
	ctx.r10.u64 = ctx.r4.u64 | 59816;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,22
	ctx.r5.s64 = 22;
	// stwx r3,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r8,r9,0,19,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82165f18
	if (!ctx.cr6.eq) goto loc_82165F18;
	// li r5,23
	ctx.r5.s64 = 23;
loc_82165F18:
	// bl 0x8212e098
	ctx.lr = 0x82165F1C;
	sub_8212E098(ctx, base);
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bne cr6,0x82165f50
	if (!ctx.cr6.eq) goto loc_82165F50;
	// lwz r11,716(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 716);
	// li r10,15
	ctx.r10.s64 = 15;
	// li r5,9
	ctx.r5.s64 = 9;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r6,756(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 756);
	// b 0x82165f68
	goto loc_82165F68;
loc_82165F50:
	// lwz r11,712(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 712);
	// li r10,13
	ctx.r10.s64 = 13;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// lwz r6,752(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 752);
loc_82165F68:
	// bl 0x821639e8
	ctx.lr = 0x82165F6C;
	sub_821639E8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// li r4,32
	ctx.r4.s64 = 32;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82165f88
	if (!ctx.cr6.eq) goto loc_82165F88;
	// li r4,33
	ctx.r4.s64 = 33;
loc_82165F88:
	// bl 0x8214ff48
	ctx.lr = 0x82165F8C;
	sub_8214FF48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x82165F94;
	sub_82155510(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82165F9C"))) PPC_WEAK_FUNC(sub_82165F9C);
PPC_FUNC_IMPL(__imp__sub_82165F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82165FA0"))) PPC_WEAK_FUNC(sub_82165FA0);
PPC_FUNC_IMPL(__imp__sub_82165FA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82165FA8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,0(r13)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r27,16
	ctx.r27.s64 = 16;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r11,57480
	ctx.r10.u64 = ctx.r11.u64 | 57480;
	// lwzx r9,r27,r28
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82165FD0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r7,-32155
	ctx.r7.s64 = -2107310080;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r29,r11,-24936
	ctx.r29.s64 = ctx.r11.s64 + -24936;
	// lwz r6,240(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r11,-16544(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -16544);
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// lwzx r10,r5,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r29.u32);
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r9,r11,0,12,12
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821662d8
	if (!ctx.cr6.eq) goto loc_821662D8;
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821662d8
	if (!ctx.cr6.eq) goto loc_821662D8;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82166064
	if (ctx.cr6.lt) goto loc_82166064;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x821662d8
	if (!ctx.cr6.gt) goto loc_821662D8;
loc_82166064:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r8,r9,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821660b4
	if (ctx.cr6.eq) goto loc_821660B4;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r8,r9,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821660b4
	if (ctx.cr6.eq) goto loc_821660B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821660B4:
	// lwz r10,700(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 700);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821660f4
	if (ctx.cr6.eq) goto loc_821660F4;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x821660f4
	if (ctx.cr6.eq) goto loc_821660F4;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x821660f4
	if (ctx.cr6.eq) goto loc_821660F4;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x821660f4
	if (ctx.cr6.eq) goto loc_821660F4;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x821660f4
	if (ctx.cr6.eq) goto loc_821660F4;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x821662d8
	if (!ctx.cr6.eq) goto loc_821662D8;
loc_821660F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821626b8
	ctx.lr = 0x821660FC;
	sub_821626B8(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82162810
	ctx.lr = 0x82166114;
	sub_82162810(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82166130
	if (ctx.cr6.eq) goto loc_82166130;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// oris r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 131072;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82166130:
	// lis r11,-32156
	ctx.r11.s64 = -2107375616;
	// lwz r11,27984(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 27984);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x82166168
	if (!ctx.cr6.eq) goto loc_82166168;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821624f0
	ctx.lr = 0x8216614C;
	sub_821624F0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821662d8
	if (ctx.cr6.eq) goto loc_821662D8;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// oris r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 65536;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82166168:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,30
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 30, ctx.xer);
	// bgt cr6,0x8216620c
	if (ctx.cr6.gt) goto loc_8216620C;
	// lis r12,-32234
	ctx.r12.s64 = -2112487424;
	// addi r12,r12,24976
	ctx.r12.s64 = ctx.r12.s64 + 24976;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821662D8;
	case 1:
		goto loc_821662D8;
	case 2:
		goto loc_821662D8;
	case 3:
		goto loc_821662D8;
	case 4:
		goto loc_8216620C;
	case 5:
		goto loc_8216620C;
	case 6:
		goto loc_8216620C;
	case 7:
		goto loc_8216620C;
	case 8:
		goto loc_8216620C;
	case 9:
		goto loc_8216620C;
	case 10:
		goto loc_8216620C;
	case 11:
		goto loc_8216620C;
	case 12:
		goto loc_8216620C;
	case 13:
		goto loc_8216620C;
	case 14:
		goto loc_8216620C;
	case 15:
		goto loc_8216620C;
	case 16:
		goto loc_8216620C;
	case 17:
		goto loc_8216620C;
	case 18:
		goto loc_8216620C;
	case 19:
		goto loc_8216620C;
	case 20:
		goto loc_8216620C;
	case 21:
		goto loc_8216620C;
	case 22:
		goto loc_8216620C;
	case 23:
		goto loc_8216620C;
	case 24:
		goto loc_8216620C;
	case 25:
		goto loc_8216620C;
	case 26:
		goto loc_8216620C;
	case 27:
		goto loc_8216620C;
	case 28:
		goto loc_8216620C;
	case 29:
		goto loc_821662D8;
	case 30:
		goto loc_821662D8;
	default:
		return;
	}
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25100(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25100);
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
	// lwz r16,25304(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 25304);
loc_8216620C:
	// lbz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 60);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82166234
	if (ctx.cr6.eq) goto loc_82166234;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// oris r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 131072;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// lfs f0,56(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2584(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2584, temp.u32);
	// lbz r9,60(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 60);
	// stw r9,2588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2588, ctx.r9.u32);
loc_82166234:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r29
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r29.u32);
	// lwz r9,624(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 624);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821662d0
	if (ctx.cr6.eq) goto loc_821662D0;
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lwzx r10,r27,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r28.u32);
	// mulli r11,r11,2872
	ctx.r11.s64 = ctx.r11.s64 * 2872;
	// lwz r8,752(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 752);
	// ori r7,r9,59816
	ctx.r7.u64 = ctx.r9.u64 | 59816;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stwx r8,r6,r7
	PPC_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r8.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r4,r5,0,19,19
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,22
	ctx.r5.s64 = 22;
	// bne cr6,0x82166294
	if (!ctx.cr6.eq) goto loc_82166294;
	// li r5,23
	ctx.r5.s64 = 23;
loc_82166294:
	// bl 0x8212e098
	ctx.lr = 0x82166298;
	sub_8212E098(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// li r5,19
	ctx.r5.s64 = 19;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,808(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 808);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821639e8
	ctx.lr = 0x821662C0;
	sub_821639E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x821662C8;
	sub_82155510(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821662D0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82165ea0
	ctx.lr = 0x821662D8;
	sub_82165EA0(ctx, base);
loc_821662D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821662E0"))) PPC_WEAK_FUNC(sub_821662E0);
PPC_FUNC_IMPL(__imp__sub_821662E0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r9,r11,0,23,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r10,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r9.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821639e8
	sub_821639E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82166304"))) PPC_WEAK_FUNC(sub_82166304);
PPC_FUNC_IMPL(__imp__sub_82166304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82166308"))) PPC_WEAK_FUNC(sub_82166308);
PPC_FUNC_IMPL(__imp__sub_82166308) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82166310;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r6,0(r13)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r8,16
	ctx.r8.s64 = 16;
	// addi r7,r10,-24936
	ctx.r7.s64 = ctx.r10.s64 + -24936;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r11,r9,2
	ctx.r11.u64 = ctx.r9.u64 | 2;
	// lwzx r29,r5,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
	// stw r4,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r4.u32);
	// stw r3,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r3.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// lwzx r11,r8,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82166384
	if (ctx.cr6.eq) goto loc_82166384;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r4,232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r9,r10,57464
	ctx.r9.u64 = ctx.r10.u64 | 57464;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8216637C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r7,217(r3)
	PPC_STORE_U8(ctx.r3.u32 + 217, ctx.r7.u8);
loc_82166384:
	// bl 0x82227940
	ctx.lr = 0x82166388;
	sub_82227940(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// rlwinm r10,r11,0,9,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r10,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r10.u32);
	// lwz r9,88(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r9,2047
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2047, ctx.xer);
	// beq cr6,0x821663a8
	if (ctx.cr6.eq) goto loc_821663A8;
	// li r5,18
	ctx.r5.s64 = 18;
	// b 0x821663bc
	goto loc_821663BC;
loc_821663A8:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r4,236(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x8214bcd8
	ctx.lr = 0x821663B8;
	sub_8214BCD8(ctx, base);
	// li r5,26
	ctx.r5.s64 = 26;
loc_821663BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,744(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 744);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821639e8
	ctx.lr = 0x821663D0;
	sub_821639E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x821663D8;
	sub_82155510(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821663E0"))) PPC_WEAK_FUNC(sub_821663E0);
PPC_FUNC_IMPL(__imp__sub_821663E0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821663E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82166410;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r5,-32154
	ctx.r5.s64 = -2107244544;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r4,r5,-24936
	ctx.r4.s64 = ctx.r5.s64 + -24936;
	// lwz r3,236(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lwzx r29,r10,r4
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r4.u32);
	// bgt cr6,0x82166440
	if (ctx.cr6.gt) goto loc_82166440;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82166440:
	// bl 0x82227940
	ctx.lr = 0x82166444;
	sub_82227940(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// rlwinm r10,r11,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821664b0
	if (ctx.cr6.eq) goto loc_821664B0;
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// stw r11,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r11.u32);
loc_8216645C:
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r7,r11,384
	ctx.r7.s64 = ctx.r11.s64 + 384;
	// ori r6,r9,58185
	ctx.r6.u64 = ctx.r9.u64 | 58185;
	// li r8,20
	ctx.r8.s64 = 20;
	// ori r5,r10,2
	ctx.r5.u64 = ctx.r10.u64 | 2;
	// stw r8,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r8.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r4,708(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 708);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r4,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r4.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r5,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r5.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// stbx r11,r7,r6
	PPC_STORE_U8(ctx.r7.u32 + ctx.r6.u32, ctx.r11.u8);
	// lwz r7,728(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 728);
	// lwz r6,724(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 724);
	// bl 0x821639e8
	ctx.lr = 0x821664A8;
	sub_821639E8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821664B0:
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x8216645c
	if (!ctx.cr6.eq) goto loc_8216645C;
	// lwz r11,1572(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1572);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8216645c
	if (!ctx.cr6.eq) goto loc_8216645C;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// rlwinm r10,r11,0,16,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8216645c
	if (ctx.cr6.eq) goto loc_8216645C;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,16,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8216645c
	if (ctx.cr6.eq) goto loc_8216645C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821664F4"))) PPC_WEAK_FUNC(sub_821664F4);
PPC_FUNC_IMPL(__imp__sub_821664F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821664F8"))) PPC_WEAK_FUNC(sub_821664F8);
PPC_FUNC_IMPL(__imp__sub_821664F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82166500;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,36
	ctx.r3.s64 = 36;
	// lwz r31,0(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,236(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// bl 0x8214bcd8
	ctx.lr = 0x8216651C;
	sub_8214BCD8(ctx, base);
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,2047
	cr6.compare<int32_t>(r11.s32, 2047, ctx.xer);
	// bne cr6,0x821665b8
	if (!cr6.eq) goto loc_821665B8;
	// lwz r11,236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-24936
	ctx.r10.s64 = ctx.r10.s64 + -24936;
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r9,664(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 664);
	// lwz r8,656(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 656);
	// addi r7,r9,224
	ctx.r7.s64 = ctx.r9.s64 + 224;
	// addi r6,r8,96
	ctx.r6.s64 = ctx.r8.s64 + 96;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r5,r31
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + r31.u32);
	// lwzx r8,r4,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + r31.u32);
	// add. r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x82166574
	if (!cr0.eq) goto loc_82166574;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82166570;
	sub_8214FF48(ctx, base);
	// b 0x821665b8
	goto loc_821665B8;
loc_82166574:
	// lis r9,-32155
	ctx.r9.s64 = -2107310080;
	// lwz r9,-16260(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16260);
	// lbz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x821665b8
	if (!cr6.eq) goto loc_821665B8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,664(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 664);
	// addi r9,r11,224
	ctx.r9.s64 = r11.s64 + 224;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwzx r11,r10,r31
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bge cr6,0x821665b0
	if (!cr6.lt) goto loc_821665B0;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_821665B0:
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, r11.u32);
loc_821665B8:
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// li r30,16
	r30.s64 = 16;
	// lwz r29,0(r13)
	r29.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,22
	ctx.r10.s64 = 22;
	// ori r9,r11,2
	ctx.r9.u64 = r11.u64 | 2;
	// stw r10,244(r31)
	PPC_STORE_U32(r31.u32 + 244, ctx.r10.u32);
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// lwzx r11,r30,r29
	r11.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216661c
	if (cr6.eq) goto loc_8216661C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// ori r9,r10,57480
	ctx.r9.u64 = ctx.r10.u64 | 57480;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821665F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lwzx r6,r30,r29
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + r29.u32);
	// ori r5,r7,57464
	ctx.r5.u64 = ctx.r7.u64 | 57464;
	// lwz r4,232(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 232);
	// lwzx r11,r6,r5
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82166614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,217(r3)
	PPC_STORE_U8(ctx.r3.u32 + 217, ctx.r10.u8);
loc_8216661C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82166624"))) PPC_WEAK_FUNC(sub_82166624);
PPC_FUNC_IMPL(__imp__sub_82166624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82166628"))) PPC_WEAK_FUNC(sub_82166628);
PPC_FUNC_IMPL(__imp__sub_82166628) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82166630;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216665c
	if (!ctx.cr6.eq) goto loc_8216665C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// b 0x82166694
	goto loc_82166694;
loc_8216665C:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lwz r3,232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// lwzx r28,r9,r8
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x8212e240
	ctx.lr = 0x8216667C;
	sub_8212E240(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,20
	ctx.r5.s64 = 20;
	// lwz r6,812(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 812);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x82166694;
	sub_821639E8(ctx, base);
loc_82166694:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,2047
	ctx.r10.s64 = 2047;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r8,23
	ctx.r8.s64 = 23;
	// rlwinm r7,r11,0,31,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// rlwinm r6,r9,0,23,21
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r8,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r8.u32);
	// stw r7,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// stw r6,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r6.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821666C8"))) PPC_WEAK_FUNC(sub_821666C8);
PPC_FUNC_IMPL(__imp__sub_821666C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821666D0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821666F8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r27,r11,384
	ctx.r27.s64 = ctx.r11.s64 + 384;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r4,r5,58185
	ctx.r4.u64 = ctx.r5.u64 | 58185;
	// ori r10,r11,58185
	ctx.r10.u64 = ctx.r11.u64 | 58185;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lbzx r25,r27,r4
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r4.u32);
	// stbx r11,r27,r10
	PPC_STORE_U8(ctx.r27.u32 + ctx.r10.u32, ctx.r11.u8);
	// lwz r9,188(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r8,r9,0,22,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,10968
	ctx.r10.u64 = ctx.r11.u64 | 10968;
	// lwzx r11,r27,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// bl 0x82227b10
	ctx.lr = 0x8216676C;
	sub_82227B10(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r10,r11,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,11,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// rlwinm r11,r11,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82162948
	ctx.lr = 0x821667B8;
	sub_82162948(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x821667dc
	if (ctx.cr6.lt) goto loc_821667DC;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// bgt cr6,0x821667dc
	if (ctx.cr6.gt) goto loc_821667DC;
	// bne cr6,0x821669f0
	if (!ctx.cr6.eq) goto loc_821669F0;
loc_821667DC:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// lbz r11,15(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15);
	// li r9,1
	ctx.r9.s64 = 1;
	// srawi r10,r11,5
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 5;
	// clrlwi r8,r11,27
	ctx.r8.u64 = ctx.r11.u32 & 0x1F;
	// addi r7,r10,480
	ctx.r7.s64 = ctx.r10.s64 + 480;
	// slw r6,r9,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r31.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216684c
	if (ctx.cr6.eq) goto loc_8216684C;
	// stw r11,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r11.u32);
loc_8216684C:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821340e0
	ctx.lr = 0x82166864;
	sub_821340E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821669f0
	if (ctx.cr6.eq) goto loc_821669F0;
	// lwz r4,236(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x821669e4
	if (ctx.cr6.eq) goto loc_821669E4;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r3,37
	ctx.r3.s64 = 37;
	// bl 0x8214bcd8
	ctx.lr = 0x82166884;
	sub_8214BCD8(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// addi r28,r11,-24936
	ctx.r28.s64 = ctx.r11.s64 + -24936;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r9,r28
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// bgt cr6,0x821668d4
	if (ctx.cr6.gt) goto loc_821668D4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r28
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r10,664(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 664);
	// lwz r11,656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 656);
	// addi r8,r10,224
	ctx.r8.s64 = ctx.r10.s64 + 224;
	// addi r7,r11,96
	ctx.r7.s64 = ctx.r11.s64 + 96;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r6,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r31.u32);
	// lwzx r10,r5,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r31.u32);
	// add. r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	ctx.cr0.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// ble 0x821669f0
	if (!ctx.cr0.gt) goto loc_821669F0;
loc_821668D4:
	// lwz r10,168(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// addi r29,r11,4960
	ctx.r29.s64 = ctx.r11.s64 + 4960;
	// beq cr6,0x82166904
	if (ctx.cr6.eq) goto loc_82166904;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,5940
	ctx.r6.s64 = ctx.r11.s64 + 5940;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4766
	ctx.r4.s64 = 4766;
	// bl 0x8229a700
	ctx.lr = 0x82166904;
	sub_8229A700(ctx, base);
loc_82166904:
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8216692c
	if (ctx.cr6.eq) goto loc_8216692C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r6,r11,5912
	ctx.r6.s64 = ctx.r11.s64 + 5912;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4769
	ctx.r4.s64 = 4769;
	// bl 0x8229a700
	ctx.lr = 0x8216692C;
	sub_8229A700(ctx, base);
loc_8216692C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,58185
	ctx.r10.u64 = ctx.r11.u64 | 58185;
	// stbx r25,r27,r10
	PPC_STORE_U8(ctx.r27.u32 + ctx.r10.u32, ctx.r25.u8);
	// lwz r9,2192(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2192);
	// cmpwi cr6,r9,2047
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2047, ctx.xer);
	// bne cr6,0x82166970
	if (!ctx.cr6.eq) goto loc_82166970;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216695c
	if (ctx.cr6.eq) goto loc_8216695C;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// bne cr6,0x82166970
	if (!ctx.cr6.eq) goto loc_82166970;
loc_8216695C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82166308
	ctx.lr = 0x82166968;
	sub_82166308(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82166970:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,18
	ctx.r10.s64 = 18;
	// li r9,2047
	ctx.r9.s64 = 2047;
	// rlwinm r8,r11,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r7,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r7.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82161060
	ctx.lr = 0x821669A0;
	sub_82161060(ctx, base);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821669d4
	if (ctx.cr6.eq) goto loc_821669D4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,19
	ctx.r5.s64 = 19;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lwzx r10,r11,r28
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lwz r6,808(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 808);
	// bl 0x821639e8
	ctx.lr = 0x821669CC;
	sub_821639E8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821669D4:
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821669E4:
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x821669F0;
	sub_8214FF48(ctx, base);
loc_821669F0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821669F8"))) PPC_WEAK_FUNC(sub_821669F8);
PPC_FUNC_IMPL(__imp__sub_821669F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82166A00;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82166a20
	if (cr6.eq) goto loc_82166A20;
	// lwz r10,236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// b 0x82166a2c
	goto loc_82166A2C;
loc_82166A20:
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82166a5c
	if (cr6.eq) goto loc_82166A5C;
loc_82166A2C:
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r28,r10,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r29,r11,-24936
	r29.s64 = r11.s64 + -24936;
	// lwzx r30,r28,r29
	r30.u64 = PPC_LOAD_U32(r28.u32 + r29.u32);
	// lwz r9,168(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 168);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x82166a5c
	if (!cr6.eq) goto loc_82166A5C;
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt cr6,0x82166a68
	if (cr6.gt) goto loc_82166A68;
	// li r11,0
	r11.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
loc_82166A5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_82166A68:
	// lwz r9,1224(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 1224);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82166aa4
	if (cr6.eq) goto loc_82166AA4;
	// lwz r9,880(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 880);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82166a88
	if (!cr6.eq) goto loc_82166A88;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r9,68(r31)
	PPC_STORE_U32(r31.u32 + 68, ctx.r9.u32);
loc_82166A88:
	// lwz r9,40(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// subf r8,r9,r11
	ctx.r8.s64 = r11.s64 - ctx.r9.s64;
	// li r3,73
	ctx.r3.s64 = 73;
	// stw r8,84(r31)
	PPC_STORE_U32(r31.u32 + 84, ctx.r8.u32);
	// bl 0x8214bcd8
	ctx.lr = 0x82166AA4;
	sub_8214BCD8(ctx, base);
loc_82166AA4:
	// lwz r11,84(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt cr6,0x82166a5c
	if (cr6.gt) goto loc_82166A5C;
	// li r11,-1
	r11.s64 = -1;
	// stw r11,84(r31)
	PPC_STORE_U32(r31.u32 + 84, r11.u32);
	// lwz r10,1528(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 1528);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// beq cr6,0x82166ad4
	if (cr6.eq) goto loc_82166AD4;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,236(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// li r3,72
	ctx.r3.s64 = 72;
	// bl 0x8214bcd8
	ctx.lr = 0x82166AD4;
	sub_8214BCD8(ctx, base);
loc_82166AD4:
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r11,2047
	cr6.compare<int32_t>(r11.s32, 2047, ctx.xer);
	// bne cr6,0x82166b20
	if (!cr6.eq) goto loc_82166B20;
	// lis r11,-32155
	r11.s64 = -2107310080;
	// lwz r11,-16260(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -16260);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82166b20
	if (!cr6.eq) goto loc_82166B20;
	// lwzx r11,r28,r29
	r11.u64 = PPC_LOAD_U32(r28.u32 + r29.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,664(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 664);
	// addi r10,r11,224
	ctx.r10.s64 = r11.s64 + 224;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r31
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bge cr6,0x82166b18
	if (!cr6.lt) goto loc_82166B18;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82166B18:
	// subf r11,r9,r11
	r11.s64 = r11.s64 - ctx.r9.s64;
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, r11.u32);
loc_82166B20:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82166B2C"))) PPC_WEAK_FUNC(sub_82166B2C);
PPC_FUNC_IMPL(__imp__sub_82166B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82166B30"))) PPC_WEAK_FUNC(sub_82166B30);
PPC_FUNC_IMPL(__imp__sub_82166B30) {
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
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82166B64;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,240(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-24936
	ctx.r8.s64 = ctx.r10.s64 + -24936;
	// lwzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwz r7,168(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 168);
	// cmpwi cr6,r7,1
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// bne cr6,0x82166c90
	if (!ctx.cr6.eq) goto loc_82166C90;
	// lwz r11,1560(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1560);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// lwz r11,244(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 244);
	// cmpwi cr6,r11,24
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 24, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82166c50
	if (ctx.cr6.lt) goto loc_82166C50;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x82166c90
	if (!ctx.cr6.gt) goto loc_82166C90;
loc_82166C50:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82166c90
	if (ctx.cr6.eq) goto loc_82166C90;
	// li r11,24
	ctx.r11.s64 = 24;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r11.u32);
	// li r5,27
	ctx.r5.s64 = 27;
	// lwz r9,720(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 720);
	// stw r9,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r9.u32);
	// lwz r6,748(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 748);
	// bl 0x821639e8
	ctx.lr = 0x82166C90;
	sub_821639E8(ctx, base);
loc_82166C90:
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

__attribute__((alias("__imp__sub_82166CA4"))) PPC_WEAK_FUNC(sub_82166CA4);
PPC_FUNC_IMPL(__imp__sub_82166CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82166CA8"))) PPC_WEAK_FUNC(sub_82166CA8);
PPC_FUNC_IMPL(__imp__sub_82166CA8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82166CB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82166CD8;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r4,r5,0,30,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x82166d94
	if (ctx.cr6.eq) goto loc_82166D94;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822223c8
	ctx.lr = 0x82166D04;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82166dd0
	if (!ctx.cr6.eq) goto loc_82166DD0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82166dd0
	if (ctx.cr6.eq) goto loc_82166DD0;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82166dd0
	if (ctx.cr6.eq) goto loc_82166DD0;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,10968
	ctx.r8.u64 = ctx.r10.u64 | 10968;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82166dd0
	if (!ctx.cr6.eq) goto loc_82166DD0;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82166dd0
	if (!ctx.cr6.eq) goto loc_82166DD0;
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// rlwinm r10,r11,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82166d6c
	if (!ctx.cr6.eq) goto loc_82166D6C;
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82166d94
	if (ctx.cr6.eq) goto loc_82166D94;
loc_82166D6C:
	// rlwinm r11,r11,0,10,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82166ec0
	if (!ctx.cr6.eq) goto loc_82166EC0;
	// bl 0x82227940
	ctx.lr = 0x82166D7C;
	sub_82227940(ctx, base);
	// lwz r11,360(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 360);
	// oris r10,r11,128
	ctx.r10.u64 = ctx.r11.u64 | 8388608;
	// stw r10,360(r3)
	PPC_STORE_U32(ctx.r3.u32 + 360, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82166D94:
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r10,19
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 19, ctx.xer);
	// bne cr6,0x82166de8
	if (!ctx.cr6.eq) goto loc_82166DE8;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r6,1572(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 1572);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82166ec0
	if (ctx.cr6.eq) goto loc_82166EC0;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,16,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82166ec0
	if (!ctx.cr6.eq) goto loc_82166EC0;
loc_82166DD0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82166628
	ctx.lr = 0x82166DDC;
	sub_82166628(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82166DE8:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82166ec0
	if (ctx.cr6.eq) goto loc_82166EC0;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r9,-24936
	ctx.r7.s64 = ctx.r9.s64 + -24936;
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwz r6,168(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// cmpwi cr6,r6,1
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 1, ctx.xer);
	// bne cr6,0x82166ec0
	if (!ctx.cr6.eq) goto loc_82166EC0;
	// cmpwi cr6,r10,5
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 5, ctx.xer);
	// bne cr6,0x82166ec0
	if (!ctx.cr6.eq) goto loc_82166EC0;
	// lwz r10,1572(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1572);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82166ec0
	if (ctx.cr6.eq) goto loc_82166EC0;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82166ec0
	if (!ctx.cr6.eq) goto loc_82166EC0;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,-1724
	ctx.r10.s64 = ctx.r10.s64 + -1724;
loc_82166E40:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82166e64
	if (ctx.cr6.eq) goto loc_82166E64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82166e40
	if (ctx.cr6.eq) goto loc_82166E40;
loc_82166E64:
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82166ec0
	if (ctx.cr6.eq) goto loc_82166EC0;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r8,r10,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// rlwinm r5,r9,0,23,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r5,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r5.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x82166EA8;
	sub_821639E8(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821639e8
	ctx.lr = 0x82166EC0;
	sub_821639E8(ctx, base);
loc_82166EC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82166ECC"))) PPC_WEAK_FUNC(sub_82166ECC);
PPC_FUNC_IMPL(__imp__sub_82166ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82166ED0"))) PPC_WEAK_FUNC(sub_82166ED0);
PPC_FUNC_IMPL(__imp__sub_82166ED0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82166ED8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82166F00;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r5,-32154
	ctx.r5.s64 = -2107244544;
	// lwz r4,68(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r5,-24936
	ctx.r3.s64 = ctx.r5.s64 + -24936;
	// rlwinm r11,r4,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x40000;
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r9,r3
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// bne cr6,0x82166f40
	if (!ctx.cr6.eq) goto loc_82166F40;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82166f44
	if (!ctx.cr6.eq) goto loc_82166F44;
loc_82166F40:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82166F44:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82166fec
	if (ctx.cr6.lt) goto loc_82166FEC;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x8216707c
	if (!ctx.cr6.gt) goto loc_8216707C;
loc_82166FEC:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x8216707c
	if (ctx.cr6.eq) goto loc_8216707C;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82167008;
	sub_8214FF48(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// beq cr6,0x82167054
	if (ctx.cr6.eq) goto loc_82167054;
	// rlwinm r11,r11,0,26,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// li r10,29
	ctx.r10.s64 = 29;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r5,29
	ctx.r5.s64 = 29;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// lwz r6,868(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 868);
	// bl 0x821639e8
	ctx.lr = 0x82167040;
	sub_821639E8(ctx, base);
	// li r4,76
	ctx.r4.s64 = 76;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x8216704C;
	sub_8214FF48(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82167054:
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// li r10,28
	ctx.r10.s64 = 28;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// lwz r6,856(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 856);
	// bl 0x821639e8
	ctx.lr = 0x82167070;
	sub_821639E8(ctx, base);
	// li r4,75
	ctx.r4.s64 = 75;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x8216707C;
	sub_8214FF48(ctx, base);
loc_8216707C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82167084"))) PPC_WEAK_FUNC(sub_82167084);
PPC_FUNC_IMPL(__imp__sub_82167084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82167088"))) PPC_WEAK_FUNC(sub_82167088);
PPC_FUNC_IMPL(__imp__sub_82167088) {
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
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821670BC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// lwz r11,244(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 244);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82167178
	if (ctx.cr6.lt) goto loc_82167178;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x82167224
	if (!ctx.cr6.gt) goto loc_82167224;
loc_82167178:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x82167224
	if (ctx.cr6.eq) goto loc_82167224;
	// lwz r10,12(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// rlwinm r10,r10,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821671e0
	if (ctx.cr6.eq) goto loc_821671E0;
	// cmpwi cr6,r11,25
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 25, ctx.xer);
	// blt cr6,0x821671a8
	if (ctx.cr6.lt) goto loc_821671A8;
	// cmpwi cr6,r11,27
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 27, ctx.xer);
	// ble cr6,0x821671d8
	if (!ctx.cr6.gt) goto loc_821671D8;
loc_821671A8:
	// lwz r11,240(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r6,25
	ctx.r6.s64 = 25;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,23
	ctx.r5.s64 = 23;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stw r6,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r6.u32);
	// stw r11,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r11.u32);
	// lwz r6,836(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 836);
	// b 0x8216721c
	goto loc_8216721C;
loc_821671D8:
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82167224
	if (!ctx.cr6.eq) goto loc_82167224;
loc_821671E0:
	// cmpwi cr6,r11,25
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 25, ctx.xer);
	// beq cr6,0x821671f0
	if (ctx.cr6.eq) goto loc_821671F0;
	// cmpwi cr6,r11,26
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 26, ctx.xer);
	// bne cr6,0x82167224
	if (!ctx.cr6.eq) goto loc_82167224;
loc_821671F0:
	// lwz r11,240(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 240);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r6,27
	ctx.r6.s64 = 27;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,25
	ctx.r5.s64 = 25;
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stw r6,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r6.u32);
	// stw r11,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r11.u32);
	// lwz r6,844(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 844);
loc_8216721C:
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x821639e8
	ctx.lr = 0x82167224;
	sub_821639E8(ctx, base);
loc_82167224:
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

__attribute__((alias("__imp__sub_82167238"))) PPC_WEAK_FUNC(sub_82167238);
PPC_FUNC_IMPL(__imp__sub_82167238) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82167428
	if (ctx.cr6.eq) goto loc_82167428;
	// lwz r9,2604(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2604);
	// lwz r10,244(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x821672c8
	if (!ctx.cr6.eq) goto loc_821672C8;
	// lwz r10,2600(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2600);
	// lwz r8,240(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplw cr6,r8,r10
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x821672c8
	if (!ctx.cr6.eq) goto loc_821672C8;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// lwz r9,40(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 40);
	// subf. r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stw r8,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r8.u32);
	// bgt 0x821672b0
	if (ctx.cr0.gt) goto loc_821672B0;
	// lwz r10,2608(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2608);
	// rlwinm r9,r11,0,18,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// bl 0x821639e8
	ctx.lr = 0x821672B0;
	sub_821639E8(ctx, base);
loc_821672B0:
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
loc_821672C8:
	// lwz r11,2600(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2600);
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// addi r10,r9,-5
	ctx.r10.s64 = ctx.r9.s64 + -5;
	// addi r7,r8,-24936
	ctx.r7.s64 = ctx.r8.s64 + -24936;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r10,24
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 24, ctx.xer);
	// lwzx r11,r6,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// bgt cr6,0x82167408
	if (ctx.cr6.gt) goto loc_82167408;
	// lis r12,-32234
	ctx.r12.s64 = -2112487424;
	// addi r12,r12,29440
	ctx.r12.s64 = ctx.r12.s64 + 29440;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82167380;
	case 1:
		goto loc_82167408;
	case 2:
		goto loc_82167364;
	case 3:
		goto loc_82167408;
	case 4:
		goto loc_82167408;
	case 5:
		goto loc_82167408;
	case 6:
		goto loc_82167408;
	case 7:
		goto loc_82167408;
	case 8:
		goto loc_82167408;
	case 9:
		goto loc_82167408;
	case 10:
		goto loc_82167408;
	case 11:
		goto loc_82167408;
	case 12:
		goto loc_82167408;
	case 13:
		goto loc_82167408;
	case 14:
		goto loc_82167408;
	case 15:
		goto loc_82167408;
	case 16:
		goto loc_82167408;
	case 17:
		goto loc_82167408;
	case 18:
		goto loc_82167408;
	case 19:
		goto loc_82167408;
	case 20:
		goto loc_82167408;
	case 21:
		goto loc_82167408;
	case 22:
		goto loc_82167408;
	case 23:
		goto loc_821673B8;
	case 24:
		goto loc_8216739C;
	default:
		return;
	}
	// lwz r16,29568(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29568);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29540(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29540);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29704(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29704);
	// lwz r16,29624(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29624);
	// lwz r16,29596(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 29596);
loc_82167364:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,760(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 760);
	// li r5,13
	ctx.r5.s64 = 13;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x82167378;
	sub_821639E8(ctx, base);
	// li r4,15
	ctx.r4.s64 = 15;
	// b 0x821673d0
	goto loc_821673D0;
loc_82167380:
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r7,728(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 728);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,724(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// bl 0x821639e8
	ctx.lr = 0x82167394;
	sub_821639E8(ctx, base);
	// li r4,28
	ctx.r4.s64 = 28;
	// b 0x821673d0
	goto loc_821673D0;
loc_8216739C:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,868(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 868);
	// li r5,29
	ctx.r5.s64 = 29;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x821673B0;
	sub_821639E8(ctx, base);
	// li r4,76
	ctx.r4.s64 = 76;
	// b 0x821673d0
	goto loc_821673D0;
loc_821673B8:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,856(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 856);
	// li r5,28
	ctx.r5.s64 = 28;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821639e8
	ctx.lr = 0x821673CC;
	sub_821639E8(ctx, base);
	// li r4,75
	ctx.r4.s64 = 75;
loc_821673D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x821673D8;
	sub_8214FF48(ctx, base);
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// lwz r10,2600(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2600);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r9,2604(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2604);
	// stw r11,2608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2608, ctx.r11.u32);
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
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
loc_82167408:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// addi r4,r11,6008
	ctx.r4.s64 = ctx.r11.s64 + 6008;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x8229a470
	ctx.lr = 0x8216741C;
	sub_8229A470(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r9,r10,0,18,16
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// stw r9,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r9.u32);
loc_82167428:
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
}

__attribute__((alias("__imp__sub_82167440"))) PPC_WEAK_FUNC(sub_82167440);
PPC_FUNC_IMPL(__imp__sub_82167440) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r5,r9,0,23,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r11,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r11.u32);
	// rlwinm r8,r10,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r11.u32);
	// stw r5,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r5.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r8,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r8.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x821639e8
	sub_821639E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82167474"))) PPC_WEAK_FUNC(sub_82167474);
PPC_FUNC_IMPL(__imp__sub_82167474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82167478"))) PPC_WEAK_FUNC(sub_82167478);
PPC_FUNC_IMPL(__imp__sub_82167478) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82167480;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,0(r13)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r25,16
	ctx.r25.s64 = 16;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r10,r11,57480
	ctx.r10.u64 = ctx.r11.u64 | 57480;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwzx r9,r25,r26
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r26.u32);
	// lwzx r8,r9,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821674AC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r27,16(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r7,r27,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x821674cc
	if (ctx.cr6.eq) goto loc_821674CC;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// b 0x821674d0
	goto loc_821674D0;
loc_821674CC:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
loc_821674D0:
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,-24936
	ctx.r7.s64 = ctx.r10.s64 + -24936;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// rlwinm r29,r9,0,28,26
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r28,r8,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// bl 0x82160ef8
	ctx.lr = 0x821674F8;
	sub_82160EF8(ctx, base);
	// lwz r6,8(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r5,1244(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1244);
	// rlwinm r11,r6,21,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 21) & 0x1;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x82167510
	if (ctx.cr6.eq) goto loc_82167510;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82167510:
	// lwz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmpwi cr6,r10,2047
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2047, ctx.xer);
	// bne cr6,0x82167534
	if (!ctx.cr6.eq) goto loc_82167534;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11552(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11552);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82167534
	if (!ctx.cr6.lt) goto loc_82167534;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82167534:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r27,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167548
	if (!ctx.cr6.eq) goto loc_82167548;
	// oris r10,r27,32
	ctx.r10.u64 = ctx.r27.u64 | 2097152;
loc_82167548:
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167624
	if (ctx.cr6.eq) goto loc_82167624;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167624
	if (ctx.cr6.eq) goto loc_82167624;
	// clrlwi r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821675f8
	if (ctx.cr6.eq) goto loc_821675F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82164160
	ctx.lr = 0x82167574;
	sub_82164160(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821675f8
	if (!ctx.cr6.eq) goto loc_821675F8;
	// lwz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821675a4
	if (ctx.cr6.eq) goto loc_821675A4;
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167624
	if (!ctx.cr6.eq) goto loc_82167624;
	// lbz r11,30(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 30);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167624
	if (!ctx.cr6.eq) goto loc_82167624;
loc_821675A4:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r10,r11,528
	ctx.r10.u64 = ctx.r11.u64 | 528;
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82167624
	if (ctx.cr6.eq) goto loc_82167624;
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lwzx r10,r25,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r26.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// mulli r11,r11,2872
	ctx.r11.s64 = ctx.r11.s64 * 2872;
	// lwz r8,1088(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1088);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ori r10,r9,59816
	ctx.r10.u64 = ctx.r9.u64 | 59816;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,11
	ctx.r5.s64 = 11;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// stwx r8,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r8.u32);
	// bl 0x8212e098
	ctx.lr = 0x821675F4;
	sub_8212E098(ctx, base);
	// b 0x82167624
	goto loc_82167624;
loc_821675F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137b28
	ctx.lr = 0x82167600;
	sub_82137B28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82167618
	if (!ctx.cr6.eq) goto loc_82167618;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137dc0
	ctx.lr = 0x82167610;
	sub_82137DC0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82167624
	if (ctx.cr6.eq) goto loc_82167624;
loc_82167618:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// ori r10,r11,16
	ctx.r10.u64 = ctx.r11.u64 | 16;
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
loc_82167624:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,232(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82167644
	if (!ctx.cr6.eq) goto loc_82167644;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82167644:
	// bl 0x8212b378
	ctx.lr = 0x82167648;
	sub_8212B378(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82167650"))) PPC_WEAK_FUNC(sub_82167650);
PPC_FUNC_IMPL(__imp__sub_82167650) {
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
	// lwz r11,244(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 244);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x82167754
	if (ctx.cr6.eq) goto loc_82167754;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82167710
	if (ctx.cr6.lt) goto loc_82167710;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// ble cr6,0x82167768
	if (!ctx.cr6.gt) goto loc_82167768;
loc_82167710:
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x82167768
	if (ctx.cr6.eq) goto loc_82167768;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm r8,r10,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,72(r4)
	PPC_STORE_U32(ctx.r4.u32 + 72, ctx.r11.u32);
	// rlwinm r5,r9,0,23,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r11,244(r4)
	PPC_STORE_U32(ctx.r4.u32 + 244, ctx.r11.u32);
	// stw r8,16(r4)
	PPC_STORE_U32(ctx.r4.u32 + 16, ctx.r8.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r5,12(r4)
	PPC_STORE_U32(ctx.r4.u32 + 12, ctx.r5.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821639e8
	ctx.lr = 0x82167754;
	sub_821639E8(ctx, base);
loc_82167754:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82167768:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216777C"))) PPC_WEAK_FUNC(sub_8216777C);
PPC_FUNC_IMPL(__imp__sub_8216777C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82167780"))) PPC_WEAK_FUNC(sub_82167780);
PPC_FUNC_IMPL(__imp__sub_82167780) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82167788;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821677B0;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r5,2332(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// rlwinm r4,r5,0,19,19
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r4,0
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// bne cr6,0x82167a68
	if (!ctx.cr6.eq) goto loc_82167A68;
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,28
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 28, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 29, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// beq cr6,0x8216786c
	if (ctx.cr6.eq) goto loc_8216786C;
	// cmpwi cr6,r11,5
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 5, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82167a68
	if (!ctx.cr6.eq) goto loc_82167A68;
loc_8216786C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82159c28
	ctx.lr = 0x82167874;
	sub_82159C28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167894
	if (ctx.cr6.eq) goto loc_82167894;
loc_82167880:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82167a58
	goto loc_82167A58;
loc_82167894:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82148408
	ctx.lr = 0x8216789C;
	sub_82148408(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167880
	if (!ctx.cr6.eq) goto loc_82167880;
	// lwz r27,16(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r27,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821678e8
	if (ctx.cr6.eq) goto loc_821678E8;
	// lbz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r6,172(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 172);
	// cmpwi cr6,r6,12
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 12, ctx.xer);
	// beq cr6,0x821678e8
	if (ctx.cr6.eq) goto loc_821678E8;
loc_821678D8:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// b 0x82167a54
	goto loc_82167A54;
loc_821678E8:
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r11,r28,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821678d8
	if (!ctx.cr6.eq) goto loc_821678D8;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r10,r11,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82167914
	if (ctx.cr6.eq) goto loc_82167914;
	// rlwinm r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821678d8
	if (ctx.cr6.eq) goto loc_821678D8;
loc_82167914:
	// lbz r30,12(r30)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// lwz r29,240(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplw cr6,r29,r30
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x821679ac
	if (ctx.cr6.eq) goto loc_821679AC;
	// rlwinm r11,r28,0,20,21
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xC00;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82167938
	if (ctx.cr6.eq) goto loc_82167938;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821679a4
	if (!ctx.cr6.eq) goto loc_821679A4;
loc_82167938:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82167958
	if (ctx.cr6.eq) goto loc_82167958;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82160d50
	ctx.lr = 0x8216794C;
	sub_82160D50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821679a4
	if (ctx.cr6.eq) goto loc_821679A4;
loc_82167958:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,18
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 18, ctx.xer);
	// blt cr6,0x82167988
	if (ctx.cr6.lt) goto loc_82167988;
	// cmpwi cr6,r11,23
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 23, ctx.xer);
	// bgt cr6,0x82167988
	if (ctx.cr6.gt) goto loc_82167988;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82164600
	ctx.lr = 0x82167980;
	sub_82164600(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82167988:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82164600
	ctx.lr = 0x8216799C;
	sub_82164600(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821679A4:
	// cmplw cr6,r29,r30
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// bne cr6,0x82167a24
	if (!ctx.cr6.eq) goto loc_82167A24;
loc_821679AC:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x821679d0
	if (ctx.cr6.eq) goto loc_821679D0;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821679d0
	if (ctx.cr6.eq) goto loc_821679D0;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x821679d0
	if (ctx.cr6.eq) goto loc_821679D0;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// bne cr6,0x82167a24
	if (!ctx.cr6.eq) goto loc_82167A24;
loc_821679D0:
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r10,r27,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rlwinm r9,r28,0,23,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821639e8
	ctx.lr = 0x82167A04;
	sub_821639E8(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821639e8
	ctx.lr = 0x82167A1C;
	sub_821639E8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82167A24:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82167a68
	if (ctx.cr6.eq) goto loc_82167A68;
	// srawi r11,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r29.s32 >> 5;
	// clrlwi r10,r29,27
	ctx.r10.u64 = ctx.r29.u32 & 0x1F;
	// addi r9,r11,480
	ctx.r9.s64 = ctx.r11.s64 + 480;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r31
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r31.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82167a68
	if (!ctx.cr6.eq) goto loc_82167A68;
loc_82167A54:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82167A58:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82164600
	ctx.lr = 0x82167A68;
	sub_82164600(ctx, base);
loc_82167A68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82167A70"))) PPC_WEAK_FUNC(sub_82167A70);
PPC_FUNC_IMPL(__imp__sub_82167A70) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r9,r10,-24936
	ctx.r9.s64 = ctx.r10.s64 + -24936;
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r8,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r7,624(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 624);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// beq cr6,0x82167ae0
	if (ctx.cr6.eq) goto loc_82167AE0;
	// li r10,17
	ctx.r10.s64 = 17;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r9,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r9.u32);
	// lwz r6,812(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 812);
	// bl 0x821639e8
	ctx.lr = 0x82167AC4;
	sub_821639E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x82167ACC;
	sub_82155510(ctx, base);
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
loc_82167AE0:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r8,r10,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// rlwinm r5,r9,0,23,21
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r5,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r5.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821639e8
	ctx.lr = 0x82167B14;
	sub_821639E8(ctx, base);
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

__attribute__((alias("__imp__sub_82167B28"))) PPC_WEAK_FUNC(sub_82167B28);
PPC_FUNC_IMPL(__imp__sub_82167B28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82167B30;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// ori r8,r9,57480
	ctx.r8.u64 = ctx.r9.u64 | 57480;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r6,r7,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82167B5C;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r5,-32131
	ctx.r5.s64 = -2105737216;
	// addi r26,r11,-24936
	ctx.r26.s64 = ctx.r11.s64 + -24936;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r4,240(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// addi r3,r5,-23136
	ctx.r3.s64 = ctx.r5.s64 + -23136;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r24,r11,r26
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// lfs f1,1216(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 1216);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8219db18
	ctx.lr = 0x82167B88;
	sub_8219DB18(ctx, base);
	// lwz r10,172(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 172);
	// cmpwi cr6,r10,12
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 12, ctx.xer);
	// bne cr6,0x82167c24
	if (!ctx.cr6.eq) goto loc_82167C24;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,21256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 21256);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82167c24
	if (!ctx.cr6.eq) goto loc_82167C24;
	// bl 0x82308918
	ctx.lr = 0x82167BAC;
	sub_82308918(ctx, base);
	// lis r29,-32154
	ctx.r29.s64 = -2107244544;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lwz r11,-22900(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -22900);
	// subf r8,r11,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// lfs f0,-8816(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// srawi r7,r8,31
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7FFFFFFF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 31;
	// xor r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// subf r5,r7,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r7.s64;
	// extsw r4,r5
	ctx.r4.s64 = ctx.r5.s32;
	// std r4,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fcmpu cr6,f9,f13
	ctx.cr6.compare(ctx.f9.f64, ctx.f13.f64);
	// ble cr6,0x82167c24
	if (!ctx.cr6.gt) goto loc_82167C24;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,19
	ctx.r3.s64 = 19;
	// addi r4,r11,6100
	ctx.r4.s64 = ctx.r11.s64 + 6100;
	// bl 0x8229a470
	ctx.lr = 0x82167C08;
	sub_8229A470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821ab3e8
	ctx.lr = 0x82167C18;
	sub_821AB3E8(ctx, base);
	// stw r30,-22900(r29)
	PPC_STORE_U32(ctx.r29.u32 + -22900, ctx.r30.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167C24:
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// blt cr6,0x82167c50
	if (ctx.cr6.lt) goto loc_82167C50;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167C50:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82167238
	ctx.lr = 0x82167C60;
	sub_82167238(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,21,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// rlwinm r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82161128
	ctx.lr = 0x82167C98;
	sub_82161128(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821614d8
	ctx.lr = 0x82167CA0;
	sub_821614D8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82161658
	ctx.lr = 0x82167CA8;
	sub_82161658(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821669f8
	ctx.lr = 0x82167CB4;
	sub_821669F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,268(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82167d04
	if (ctx.cr6.eq) goto loc_82167D04;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82167d04
	if (ctx.cr6.eq) goto loc_82167D04;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82167d04
	if (ctx.cr6.eq) goto loc_82167D04;
	// lwz r11,68(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 68);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82167d04
	if (!ctx.cr6.eq) goto loc_82167D04;
	// lwz r11,16(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	// ori r9,r11,256
	ctx.r9.u64 = ctx.r11.u64 | 256;
	// stw r9,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r9.u32);
loc_82167D04:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82165378
	ctx.lr = 0x82167D10;
	sub_82165378(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82162268
	ctx.lr = 0x82167D1C;
	sub_82162268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167d6c
	if (!ctx.cr6.eq) goto loc_82167D6C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82166ed0
	ctx.lr = 0x82167D30;
	sub_82166ED0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82167088
	ctx.lr = 0x82167D38;
	sub_82167088(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821666c8
	ctx.lr = 0x82167D40;
	sub_821666C8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82167780
	ctx.lr = 0x82167D48;
	sub_82167780(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82165158
	ctx.lr = 0x82167D50;
	sub_82165158(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82165fa0
	ctx.lr = 0x82167D5C;
	sub_82165FA0(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82166b30
	ctx.lr = 0x82167D64;
	sub_82166B30(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82166ca8
	ctx.lr = 0x82167D6C;
	sub_82166CA8(ctx, base);
loc_82167D6C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 240);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82167de8
	if (ctx.cr6.eq) goto loc_82167DE8;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82167de8
	if (ctx.cr6.eq) goto loc_82167DE8;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82167de8
	if (ctx.cr6.eq) goto loc_82167DE8;
	// cmpwi cr6,r11,30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 30, ctx.xer);
	// beq cr6,0x82167de8
	if (ctx.cr6.eq) goto loc_82167DE8;
	// cmpwi cr6,r11,31
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 31, ctx.xer);
	// beq cr6,0x82167de8
	if (ctx.cr6.eq) goto loc_82167DE8;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r10,r11,-1724
	ctx.r10.s64 = ctx.r11.s64 + -1724;
	// lwzx r8,r9,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r26.u32);
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
loc_82167DB4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq cr6,0x82167dd8
	if (ctx.cr6.eq) goto loc_82167DD8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82167db4
	if (ctx.cr6.eq) goto loc_82167DB4;
loc_82167DD8:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 ^ 1;
	// b 0x82167dec
	goto loc_82167DEC;
loc_82167DE8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82167DEC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82164280
	ctx.lr = 0x82167E08;
	sub_82164280(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// clrlwi r11,r9,31
	ctx.r11.u64 = ctx.r9.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82167e4c
	if (ctx.cr6.eq) goto loc_82167E4C;
	// lbz r11,28(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82167e38
	if (!ctx.cr6.eq) goto loc_82167E38;
	// lbz r11,30(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 30);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82167e4c
	if (ctx.cr6.eq) goto loc_82167E4C;
loc_82167E38:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,252(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82167e80
	if (!ctx.cr6.eq) goto loc_82167E80;
loc_82167E4C:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// cmpwi cr6,r11,12
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 12, ctx.xer);
	// beq cr6,0x82167e80
	if (ctx.cr6.eq) goto loc_82167E80;
	// cmpwi cr6,r11,13
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 13, ctx.xer);
	// beq cr6,0x82167e80
	if (ctx.cr6.eq) goto loc_82167E80;
	// cmpwi cr6,r11,14
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 14, ctx.xer);
	// beq cr6,0x82167e80
	if (ctx.cr6.eq) goto loc_82167E80;
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// beq cr6,0x82167e80
	if (ctx.cr6.eq) goto loc_82167E80;
	// cmpwi cr6,r11,16
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 16, ctx.xer);
	// beq cr6,0x82167e80
	if (ctx.cr6.eq) goto loc_82167E80;
	// cmpwi cr6,r11,17
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 17, ctx.xer);
	// bne cr6,0x82167e8c
	if (!ctx.cr6.eq) goto loc_82167E8C;
loc_82167E80:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-8528(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8528);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2660(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2660, temp.u32);
loc_82167E8C:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x82167ec4
	if (!ctx.cr6.eq) goto loc_82167EC4;
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82167eac
	if (!ctx.cr6.eq) goto loc_82167EAC;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82167ec4
	if (ctx.cr6.eq) goto loc_82167EC4;
loc_82167EAC:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// lwz r7,172(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 172);
	// cmpwi cr6,r7,12
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 12, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
loc_82167EC4:
	// lwz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 244);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r10,30
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 30, ctx.xer);
	// bgt cr6,0x82168254
	if (ctx.cr6.gt) goto loc_82168254;
	// lis r12,-32234
	ctx.r12.s64 = -2112487424;
	// addi r12,r12,32492
	ctx.r12.s64 = ctx.r12.s64 + 32492;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82168104;
	case 1:
		goto loc_82168104;
	case 2:
		goto loc_821680E8;
	case 3:
		goto loc_821680E8;
	case 4:
		goto loc_82168254;
	case 5:
		goto loc_82168254;
	case 6:
		goto loc_82167F80;
	case 7:
		goto loc_82167F80;
	case 8:
		goto loc_82167F68;
	case 9:
		goto loc_82167F68;
	case 10:
		goto loc_82167F98;
	case 11:
		goto loc_82167FC8;
	case 12:
		goto loc_82167FDC;
	case 13:
		goto loc_8216800C;
	case 14:
		goto loc_82168064;
	case 15:
		goto loc_82168094;
	case 16:
		goto loc_821680A8;
	case 17:
		goto loc_82168148;
	case 18:
		goto loc_8216815C;
	case 19:
		goto loc_821681B4;
	case 20:
		goto loc_821681A4;
	case 21:
		goto loc_821681C4;
	case 22:
		goto loc_821680A8;
	case 23:
		goto loc_821681D8;
	case 24:
		goto loc_821681F4;
	case 25:
		goto loc_821683C0;
	case 26:
		goto loc_821680A8;
	case 27:
		goto loc_82168224;
	case 28:
		goto loc_82168224;
	case 29:
		goto loc_82168104;
	case 30:
		goto loc_82168104;
	default:
		return;
	}
	// lwz r16,-32508(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32508);
	// lwz r16,-32508(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32508);
	// lwz r16,-32536(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32536);
	// lwz r16,-32536(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32536);
	// lwz r16,-32172(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32172);
	// lwz r16,-32172(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32172);
	// lwz r16,32640(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32640);
	// lwz r16,32640(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32640);
	// lwz r16,32616(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32616);
	// lwz r16,32616(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32616);
	// lwz r16,32664(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32664);
	// lwz r16,32712(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32712);
	// lwz r16,32732(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32732);
	// lwz r16,-32756(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32756);
	// lwz r16,-32668(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32668);
	// lwz r16,-32620(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32620);
	// lwz r16,-32600(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32600);
	// lwz r16,-32440(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32440);
	// lwz r16,-32420(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32420);
	// lwz r16,-32332(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32332);
	// lwz r16,-32348(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32348);
	// lwz r16,-32316(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32316);
	// lwz r16,-32600(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32600);
	// lwz r16,-32296(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32296);
	// lwz r16,-32268(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32268);
	// lwz r16,-31808(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -31808);
	// lwz r16,-32600(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32600);
	// lwz r16,-32220(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32220);
	// lwz r16,-32220(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32220);
	// lwz r16,-32508(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32508);
	// lwz r16,-32508(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -32508);
loc_82167F68:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82164f18
	ctx.lr = 0x82167F78;
	sub_82164F18(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167F80:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82165038
	ctx.lr = 0x82167F90;
	sub_82165038(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167F98:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x82167FB8;
	sub_821639E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82163808
	ctx.lr = 0x82167FC0;
	sub_82163808(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167FC8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82165ea0
	ctx.lr = 0x82167FD4;
	sub_82165EA0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82167FDC:
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// li r11,16
	ctx.r11.s64 = 16;
	// beq cr6,0x82167fec
	if (ctx.cr6.eq) goto loc_82167FEC;
	// li r11,14
	ctx.r11.s64 = 14;
loc_82167FEC:
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82167FFC;
	sub_8214FF48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x82168004;
	sub_82155510(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8216800C:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// lwz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 52);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168040
	if (ctx.cr6.eq) goto loc_82168040;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168040
	if (ctx.cr6.eq) goto loc_82168040;
	// lwz r11,756(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 756);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt cr6,0x82168044
	if (ctx.cr6.gt) goto loc_82168044;
loc_82168040:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82168044:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// beq cr6,0x8216809c
	if (ctx.cr6.eq) goto loc_8216809C;
	// bl 0x82165ea0
	ctx.lr = 0x8216805C;
	sub_82165EA0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168064:
	// cmpwi cr6,r11,15
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 15, ctx.xer);
	// li r11,16
	ctx.r11.s64 = 16;
	// beq cr6,0x82168074
	if (ctx.cr6.eq) goto loc_82168074;
	// li r11,14
	ctx.r11.s64 = 14;
loc_82168074:
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x82168084;
	sub_8214FF48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82155510
	ctx.lr = 0x8216808C;
	sub_82155510(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168094:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8216809C:
	// bl 0x82167a70
	ctx.lr = 0x821680A0;
	sub_82167A70(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821680A8:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r9,r9,0,23,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// rlwinm r8,r10,0,31,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r8,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r8.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x821680E0;
	sub_821639E8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821680E8:
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r10,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// bl 0x821649e0
	ctx.lr = 0x821680FC;
	sub_821649E0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168104:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r6,64(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x82168124;
	sub_821639E8(ctx, base);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r26
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r26.u32);
	// lwz r7,172(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 172);
	// cmpwi cr6,r7,12
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 12, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// bl 0x823d1bf8
	ctx.lr = 0x82168140;
	sub_823D1BF8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168148:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82166308
	ctx.lr = 0x82168154;
	sub_82166308(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8216815C:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,88(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// li r8,21
	ctx.r8.s64 = 21;
	// ori r7,r10,2
	ctx.r7.u64 = ctx.r10.u64 | 2;
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// stw r8,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r8.u32);
	// cmpwi cr6,r9,2047
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2047, ctx.xer);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r7,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 236);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r26
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r26.u32);
	// lwz r8,880(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 880);
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821681A4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821663e0
	ctx.lr = 0x821681AC;
	sub_821663E0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821681B4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821664f8
	ctx.lr = 0x821681BC;
	sub_821664F8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821681C4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82166628
	ctx.lr = 0x821681D0;
	sub_82166628(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821681D8:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821680a8
	if (ctx.cr6.eq) goto loc_821680A8;
	// li r4,74
	ctx.r4.s64 = 74;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8214ff48
	ctx.lr = 0x821681EC;
	sub_8214FF48(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_821681F4:
	// li r11,26
	ctx.r11.s64 = 26;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r10,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x8216821C;
	sub_821639E8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168224:
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821639e8
	ctx.lr = 0x8216824C;
	sub_821639E8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168254:
	// lwz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 240);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82165870
	ctx.lr = 0x8216826C;
	sub_82165870(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r9,r10,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82168298
	if (ctx.cr6.eq) goto loc_82168298;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r10.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82168298:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,15,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821682bc
	if (ctx.cr6.eq) goto loc_821682BC;
	// lwz r10,2180(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2180);
	// cmpwi cr6,r10,11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 11, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
	// rlwinm r11,r11,0,16,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_821682BC:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,14,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821682e0
	if (ctx.cr6.eq) goto loc_821682E0;
	// lwz r10,2180(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2180);
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
	// rlwinm r11,r11,0,15,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFDFFFF;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_821682E0:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82168310
	if (ctx.cr6.eq) goto loc_82168310;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82162948
	ctx.lr = 0x821682F0;
	sub_82162948(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168310
	if (ctx.cr6.eq) goto loc_82168310;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r9.u32);
	// b 0x82168314
	goto loc_82168314;
loc_82168310:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82168314:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// rlwinm r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// rlwinm r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r10,r11,0,13,13
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,2332(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2332);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8216836c
	if (ctx.cr6.eq) goto loc_8216836C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82137cd8
	ctx.lr = 0x82168364;
	sub_82137CD8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
loc_8216836C:
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821683b0
	if (ctx.cr6.eq) goto loc_821683B0;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821621d8
	ctx.lr = 0x82168384;
	sub_821621D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821683b0
	if (ctx.cr6.eq) goto loc_821683B0;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821683c0
	if (ctx.cr6.eq) goto loc_821683C0;
	// lwz r11,68(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 68);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821683c0
	if (!ctx.cr6.eq) goto loc_821683C0;
loc_821683B0:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82165c90
	ctx.lr = 0x821683C0;
	sub_82165C90(ctx, base);
loc_821683C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821683C8"))) PPC_WEAK_FUNC(sub_821683C8);
PPC_FUNC_IMPL(__imp__sub_821683C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-22888
	ctx.r9.s64 = r11.s64 + -22888;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821683DC"))) PPC_WEAK_FUNC(sub_821683DC);
PPC_FUNC_IMPL(__imp__sub_821683DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821683E0"))) PPC_WEAK_FUNC(sub_821683E0);
PPC_FUNC_IMPL(__imp__sub_821683E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32162
	r11.s64 = -2107768832;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,27112
	ctx.r9.s64 = r11.s64 + 27112;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821683F4"))) PPC_WEAK_FUNC(sub_821683F4);
PPC_FUNC_IMPL(__imp__sub_821683F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821683F8"))) PPC_WEAK_FUNC(sub_821683F8);
PPC_FUNC_IMPL(__imp__sub_821683F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32162
	r11.s64 = -2107768832;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,27128
	ctx.r9.s64 = r11.s64 + 27128;
	// lwzx r3,r10,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216840C"))) PPC_WEAK_FUNC(sub_8216840C);
PPC_FUNC_IMPL(__imp__sub_8216840C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168410"))) PPC_WEAK_FUNC(sub_82168410);
PPC_FUNC_IMPL(__imp__sub_82168410) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82168418;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// li r31,0
	r31.s64 = 0;
	// addi r29,r11,-22896
	r29.s64 = r11.s64 + -22896;
	// lwz r11,-22896(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -22896);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82168458
	if (cr6.eq) goto loc_82168458;
	// addi r30,r29,8
	r30.s64 = r29.s64 + 8;
loc_82168438:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// bl 0x82128f70
	ctx.lr = 0x82168444;
	sub_82128F70(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82168438
	if (cr6.lt) goto loc_82168438;
loc_82168458:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82168460"))) PPC_WEAK_FUNC(sub_82168460);
PPC_FUNC_IMPL(__imp__sub_82168460) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82168468;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r10,-22896
	ctx.r30.s64 = ctx.r10.s64 + -22896;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r31,r10,6492
	ctx.r31.s64 = ctx.r10.s64 + 6492;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229a0a0
	ctx.lr = 0x8216848C;
	sub_8229A0A0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// addi r28,r11,6440
	ctx.r28.s64 = ctx.r11.s64 + 6440;
	// bne cr6,0x821684bc
	if (!ctx.cr6.eq) goto loc_821684BC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r6,r11,6412
	ctx.r6.s64 = ctx.r11.s64 + 6412;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1111
	ctx.r4.s64 = 1111;
	// bl 0x8229a700
	ctx.lr = 0x821684BC;
	sub_8229A700(ctx, base);
loc_821684BC:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r3,r11,10732
	ctx.r3.s64 = ctx.r11.s64 + 10732;
	// bl 0x822ea5b8
	ctx.lr = 0x821684CC;
	sub_822EA5B8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eafd8
	ctx.lr = 0x821684D4;
	sub_822EAFD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82168584
	if (ctx.cr6.eq) goto loc_82168584;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r27,r11,6372
	ctx.r27.s64 = ctx.r11.s64 + 6372;
loc_821684E8:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168584
	if (ctx.cr6.eq) goto loc_82168584;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,64
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 64, ctx.xer);
	// blt cr6,0x82168514
	if (ctx.cr6.lt) goto loc_82168514;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1124
	ctx.r4.s64 = 1124;
	// bl 0x8229a700
	ctx.lr = 0x82168514;
	sub_8229A700(ctx, base);
loc_82168514:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82168518:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82168518
	if (!ctx.cr6.eq) goto loc_82168518;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x822e0498
	ctx.lr = 0x8216853C;
	sub_822E0498(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r9,r30,8
	ctx.r9.s64 = ctx.r30.s64 + 8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stwx r3,r8,r9
	PPC_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r3.u32);
loc_82168550:
	// lbz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bne cr6,0x82168550
	if (!ctx.cr6.eq) goto loc_82168550;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x822eafd8
	ctx.lr = 0x82168578;
	sub_822EAFD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x821684e8
	if (!ctx.cr6.eq) goto loc_821684E8;
loc_82168584:
	// bl 0x822ea6a8
	ctx.lr = 0x82168588;
	sub_822EA6A8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823011a8
	ctx.lr = 0x82168590;
	sub_823011A8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82168598"))) PPC_WEAK_FUNC(sub_82168598);
PPC_FUNC_IMPL(__imp__sub_82168598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r4,r11,6084
	ctx.r4.s64 = ctx.r11.s64 + 6084;
	// b 0x821d3f28
	sub_821D3F28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821685A8"))) PPC_WEAK_FUNC(sub_821685A8);
PPC_FUNC_IMPL(__imp__sub_821685A8) {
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
	ctx.lr = 0x821685B0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lhz r3,364(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 364);
	// bl 0x82228398
	ctx.lr = 0x821685C0;
	sub_82228398(ctx, base);
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// ori r8,r10,21996
	ctx.r8.u64 = ctx.r10.u64 | 21996;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lwzx r29,r9,r8
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// beq cr6,0x82168670
	if (cr6.eq) goto loc_82168670;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82128ad0
	ctx.lr = 0x821685E8;
	sub_82128AD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821685fc
	if (!cr6.eq) goto loc_821685FC;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82168670
	if (cr6.eq) goto loc_82168670;
loc_821685FC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82128b68
	ctx.lr = 0x82168608;
	sub_82128B68(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82168648
	if (cr6.eq) goto loc_82168648;
	// li r11,2
	r11.s64 = 2;
	// stw r11,56(r30)
	PPC_STORE_U32(r30.u32 + 56, r11.u32);
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 * ctx.f1.f64));
	// stfs f13,60(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 60, temp.u32);
	// lfs f12,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// stfs f11,64(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r30.u32 + 64, temp.u32);
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f1
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// stfs f9,68(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r30.u32 + 68, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82168648:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r11,1
	r11.s64 = 1;
	// stw r11,56(r30)
	PPC_STORE_U32(r30.u32 + 56, r11.u32);
	// lfs f13,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// stfs f12,60(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 60, temp.u32);
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,68(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 68, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82168670:
	// li r11,0
	r11.s64 = 0;
	// stw r11,56(r30)
	PPC_STORE_U32(r30.u32 + 56, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82168680"))) PPC_WEAK_FUNC(sub_82168680);
PPC_FUNC_IMPL(__imp__sub_82168680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82168688;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r28,r31,224
	ctx.r28.s64 = ctx.r31.s64 + 224;
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8216885c
	if (!ctx.cr6.eq) goto loc_8216885C;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhz r3,140(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 140);
	// bl 0x8229ca40
	ctx.lr = 0x821686B4;
	sub_8229CA40(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8216885c
	if (ctx.cr6.eq) goto loc_8216885C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821685a8
	ctx.lr = 0x821686C8;
	sub_821685A8(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lbz r10,37(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 37);
	// lfs f13,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r31,8
	ctx.r4.s64 = ctx.r31.s64 + 8;
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,-9120(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9120);
	ctx.f0.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// beq cr6,0x8216870c
	if (ctx.cr6.eq) goto loc_8216870C;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8216870c
	if (ctx.cr6.eq) goto loc_8216870C;
	// bl 0x82322368
	ctx.lr = 0x8216870C;
	sub_82322368(ctx, base);
loc_8216870C:
	// bl 0x824580b0
	ctx.lr = 0x82168710;
	sub_824580B0(ctx, base);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// addi r27,r11,384
	ctx.r27.s64 = ctx.r11.s64 + 384;
	// bne cr6,0x821687b0
	if (!ctx.cr6.eq) goto loc_821687B0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ee688
	ctx.lr = 0x82168728;
	sub_822EE688(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82168750
	if (!ctx.cr6.eq) goto loc_82168750;
	// lwz r11,36(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 36);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x82168784
	if (!ctx.cr6.eq) goto loc_82168784;
	// lbz r11,37(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 37);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82168784
	if (!ctx.cr6.eq) goto loc_82168784;
loc_82168750:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ee648
	ctx.lr = 0x82168758;
	sub_822EE648(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168784
	if (ctx.cr6.eq) goto loc_82168784;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822ee5f0
	ctx.lr = 0x8216876C;
	sub_822EE5F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168784
	if (ctx.cr6.eq) goto loc_82168784;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82178318
	ctx.lr = 0x82168784;
	sub_82178318(ctx, base);
loc_82168784:
	// lwz r3,8(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// addi r30,r1,80
	ctx.r30.s64 = ctx.r1.s64 + 80;
	// bl 0x821750f8
	ctx.lr = 0x82168790;
	sub_821750F8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// ori r6,r3,4
	ctx.r6.u64 = ctx.r3.u64 | 4;
	// lhz r5,140(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 140);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825603e0
	ctx.lr = 0x821687B0;
	sub_825603E0(ctx, base);
loc_821687B0:
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-11104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11104);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821687dc
	if (ctx.cr6.eq) goto loc_821687DC;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821687dc
	if (ctx.cr6.eq) goto loc_821687DC;
	// li r30,1
	ctx.r30.s64 = 1;
loc_821687DC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821a2a40
	ctx.lr = 0x821687E4;
	sub_821A2A40(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82168800
	if (ctx.cr6.eq) goto loc_82168800;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r10,r11,0,17,17
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8216881c
	if (!ctx.cr6.eq) goto loc_8216881C;
loc_82168800:
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lwz r11,-24652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24652);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8216881c
	if (!ctx.cr6.eq) goto loc_8216881C;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82168844
	if (ctx.cr6.eq) goto loc_82168844;
loc_8216881C:
	// lbz r11,204(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 204);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82168844
	if (!ctx.cr6.eq) goto loc_82168844;
	// addis r11,r27,2
	ctx.r11.s64 = ctx.r27.s64 + 131072;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r6,r11,-7276
	ctx.r6.s64 = ctx.r11.s64 + -7276;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8217dbe8
	ctx.lr = 0x82168844;
	sub_8217DBE8(ctx, base);
loc_82168844:
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,15
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 15, ctx.xer);
	// bne cr6,0x8216885c
	if (!ctx.cr6.eq) goto loc_8216885C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// lhz r4,140(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 140);
	// bl 0x8216db78
	ctx.lr = 0x8216885C;
	sub_8216DB78(ctx, base);
loc_8216885C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82168864"))) PPC_WEAK_FUNC(sub_82168864);
PPC_FUNC_IMPL(__imp__sub_82168864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168868"))) PPC_WEAK_FUNC(sub_82168868);
PPC_FUNC_IMPL(__imp__sub_82168868) {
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lfs f0,14568(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 14568);
	ctx.f0.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f1,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// addi r7,r5,-25952
	ctx.r7.s64 = ctx.r5.s64 + -25952;
	// lfs f13,8872(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8872);
	ctx.f13.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f12,16724(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 16724);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f1,88(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82174cf8
	ctx.lr = 0x821688CC;
	sub_82174CF8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821688DC"))) PPC_WEAK_FUNC(sub_821688DC);
PPC_FUNC_IMPL(__imp__sub_821688DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821688E0"))) PPC_WEAK_FUNC(sub_821688E0);
PPC_FUNC_IMPL(__imp__sub_821688E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lfs f0,-9116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,0(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lbz r7,1(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f10,-16(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f7,4(r4)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lbz r5,2(r3)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// std r5,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r5.u64);
	// lfd f6,-16(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fmuls f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f3,8(r4)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lbz r11,3(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f2,-16(r1)
	ctx.f2.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,12(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216895C"))) PPC_WEAK_FUNC(sub_8216895C);
PPC_FUNC_IMPL(__imp__sub_8216895C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168960"))) PPC_WEAK_FUNC(sub_82168960);
PPC_FUNC_IMPL(__imp__sub_82168960) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa4
	ctx.lr = 0x82168970;
	__savefpr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r6,r11,8784
	ctx.r6.s64 = ctx.r11.s64 + 8784;
	// addi r4,r10,8768
	ctx.r4.s64 = ctx.r10.s64 + 8768;
	// addi r3,r9,8748
	ctx.r3.s64 = ctx.r9.s64 + 8748;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x82168994;
	sub_822E4300(ctx, base);
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stw r3,-22564(r8)
	PPC_STORE_U32(ctx.r8.u32 + -22564, ctx.r3.u32);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lfs f31,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r9,r4,8712
	ctx.r9.s64 = ctx.r4.s64 + 8712;
	// lfs f29,3340(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3340);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r3,8688
	ctx.r3.s64 = ctx.r3.s64 + 8688;
	// lfs f28,-8932(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8932);
	ctx.f28.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f4,f29
	ctx.f4.f64 = ctx.f29.f64;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// bl 0x822e43b8
	ctx.lr = 0x821689DC;
	sub_822E43B8(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r3,-22568(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22568, ctx.r3.u32);
	// addi r3,r8,8664
	ctx.r3.s64 = ctx.r8.s64 + 8664;
	// lfs f30,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// addi r9,r9,8628
	ctx.r9.s64 = ctx.r9.s64 + 8628;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// bl 0x822e43b8
	ctx.lr = 0x82168A14;
	sub_822E43B8(ctx, base);
	// lis r7,-32154
	ctx.r7.s64 = -2107244544;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stw r3,-22572(r7)
	PPC_STORE_U32(ctx.r7.u32 + -22572, ctx.r3.u32);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lfs f27,3260(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3260);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r4,8564
	ctx.r8.s64 = ctx.r4.s64 + 8564;
	// addi r3,r3,8540
	ctx.r3.s64 = ctx.r3.s64 + 8540;
	// lfs f1,8624(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8624);
	ctx.f1.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x82168A4C;
	sub_822E41D0(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r3,-22596(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22596, ctx.r3.u32);
	// addi r3,r7,8516
	ctx.r3.s64 = ctx.r7.s64 + 8516;
	// addi r8,r9,8416
	ctx.r8.s64 = ctx.r9.s64 + 8416;
	// lfs f1,-8444(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8444);
	ctx.f1.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x822e41d0
	ctx.lr = 0x82168A7C;
	sub_822E41D0(ctx, base);
	// lis r6,-32154
	ctx.r6.s64 = -2107244544;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r8,r5,8312
	ctx.r8.s64 = ctx.r5.s64 + 8312;
	// stw r3,-22584(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22584, ctx.r3.u32);
	// addi r3,r4,8288
	ctx.r3.s64 = ctx.r4.s64 + 8288;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,29460(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 29460);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x82168AAC;
	sub_822E41D0(ctx, base);
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// stw r3,-22604(r10)
	PPC_STORE_U32(ctx.r10.u32 + -22604, ctx.r3.u32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r6,r9,8228
	ctx.r6.s64 = ctx.r9.s64 + 8228;
	// addi r4,r8,8208
	ctx.r4.s64 = ctx.r8.s64 + 8208;
	// addi r3,r7,8180
	ctx.r3.s64 = ctx.r7.s64 + 8180;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822e4300
	ctx.lr = 0x82168AD4;
	sub_822E4300(ctx, base);
	// lis r6,-32154
	ctx.r6.s64 = -2107244544;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r9,r5,8120
	ctx.r9.s64 = ctx.r5.s64 + 8120;
	// fmr f4,f29
	ctx.f4.f64 = ctx.f29.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,-22600(r6)
	PPC_STORE_U32(ctx.r6.u32 + -22600, ctx.r3.u32);
	// addi r3,r4,8088
	ctx.r3.s64 = ctx.r4.s64 + 8088;
	// bl 0x822e43b8
	ctx.lr = 0x82168B04;
	sub_822E43B8(ctx, base);
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// addi r9,r10,8000
	ctx.r9.s64 = ctx.r10.s64 + 8000;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,-22588(r11)
	PPC_STORE_U32(ctx.r11.u32 + -22588, ctx.r3.u32);
	// addi r3,r8,8056
	ctx.r3.s64 = ctx.r8.s64 + 8056;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x822e43b8
	ctx.lr = 0x82168B34;
	sub_822E43B8(ctx, base);
	// lis r7,-32154
	ctx.r7.s64 = -2107244544;
	// stw r3,-22592(r7)
	PPC_STORE_U32(ctx.r7.u32 + -22592, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8af0
	ctx.lr = 0x82168B48;
	__restfpr_27(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82168B54"))) PPC_WEAK_FUNC(sub_82168B54);
PPC_FUNC_IMPL(__imp__sub_82168B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168B58"))) PPC_WEAK_FUNC(sub_82168B58);
PPC_FUNC_IMPL(__imp__sub_82168B58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r11,2
	r11.s64 = 131072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// ori r10,r11,10944
	ctx.r10.u64 = r11.u64 | 10944;
	// lwzx r31,r30,r10
	r31.u64 = PPC_LOAD_U32(r30.u32 + ctx.r10.u32);
	// bl 0x82160a70
	ctx.lr = 0x82168B80;
	sub_82160A70(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// bge cr6,0x82168bb8
	if (!cr6.lt) goto loc_82168BB8;
	// srawi r11,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	r11.s64 = r31.s32 >> 5;
	// clrlwi r10,r31,27
	ctx.r10.u64 = r31.u32 & 0x1F;
	// addi r9,r11,22371
	ctx.r9.s64 = r11.s64 + 22371;
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r8,r10
	ctx.r6.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r5,r7,r30
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r7.u32 + r30.u32);
	// and r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 & ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82168bb8
	if (cr6.eq) goto loc_82168BB8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82168bc4
	goto loc_82168BC4;
loc_82168BB8:
	// lis r11,1
	r11.s64 = 65536;
	// ori r10,r11,22268
	ctx.r10.u64 = r11.u64 | 22268;
	// lwzx r3,r30,r10
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + ctx.r10.u32);
loc_82168BC4:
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

__attribute__((alias("__imp__sub_82168BDC"))) PPC_WEAK_FUNC(sub_82168BDC);
PPC_FUNC_IMPL(__imp__sub_82168BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168BE0"))) PPC_WEAK_FUNC(sub_82168BE0);
PPC_FUNC_IMPL(__imp__sub_82168BE0) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r3,1304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1304);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82168c2c
	if (!ctx.cr6.eq) goto loc_82168C2C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r3,17
	ctx.r3.s64 = 17;
	// addi r4,r11,8936
	ctx.r4.s64 = ctx.r11.s64 + 8936;
	// bl 0x8229a470
	ctx.lr = 0x82168C14;
	sub_8229A470(ctx, base);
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
loc_82168C2C:
	// bl 0x82160a18
	ctx.lr = 0x82168C30;
	sub_82160A18(ctx, base);
	// lwz r11,644(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 644);
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x82168c6c
	if (!ctx.cr6.eq) goto loc_82168C6C;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,17
	ctx.r3.s64 = 17;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r11,8832
	ctx.r4.s64 = ctx.r11.s64 + 8832;
	// bl 0x8229a470
	ctx.lr = 0x82168C54;
	sub_8229A470(ctx, base);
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
loc_82168C6C:
	// lwz r3,1304(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1304);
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

__attribute__((alias("__imp__sub_82168C84"))) PPC_WEAK_FUNC(sub_82168C84);
PPC_FUNC_IMPL(__imp__sub_82168C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168C88"))) PPC_WEAK_FUNC(sub_82168C88);
PPC_FUNC_IMPL(__imp__sub_82168C88) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82182ed8
	ctx.lr = 0x82168CAC;
	sub_82182ED8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lis r11,1
	r11.s64 = 65536;
	// ori r8,r10,10872
	ctx.r8.u64 = ctx.r10.u64 | 10872;
	// ori r9,r11,21996
	ctx.r9.u64 = r11.u64 | 21996;
	// beq cr6,0x82168d60
	if (cr6.eq) goto loc_82168D60;
	// lwzx r5,r30,r9
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// lis r7,-32162
	ctx.r7.s64 = -2107768832;
	// lwzx r4,r30,r8
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + ctx.r8.u32);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// subf r3,r4,r5
	ctx.r3.s64 = ctx.r5.s64 - ctx.r4.s64;
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// lfs f0,27248(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 27248);
	f0.f64 = double(temp.f32);
	// lfs f13,-9028(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9028);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 / f0.f64));
	// bl 0x825a91a0
	ctx.lr = 0x82168D04;
	sub_825A91A0(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r7,r9,7968
	ctx.r7.s64 = ctx.r9.s64 + 7968;
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f6,f0,f8
	ctx.f6.f64 = double(float(f0.f64 - ctx.f8.f64));
	// lfs f13,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fadds f4,f10,f0
	ctx.f4.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fsubs f3,f12,f7
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fmuls f2,f4,f13
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmadds f1,f6,f2,f8
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f2.f64 + ctx.f8.f64));
	// stfs f1,0(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmadds f0,f5,f2,f9
	f0.f64 = double(float(ctx.f5.f64 * ctx.f2.f64 + ctx.f9.f64));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// fmadds f13,f3,f2,f7
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f2.f64 + ctx.f7.f64));
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// b 0x82168d68
	goto loc_82168D68;
loc_82168D60:
	// lwzx r7,r30,r9
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + ctx.r9.u32);
	// stwx r7,r30,r8
	PPC_STORE_U32(r30.u32 + ctx.r8.u32, ctx.r7.u32);
loc_82168D68:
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

__attribute__((alias("__imp__sub_82168D80"))) PPC_WEAK_FUNC(sub_82168D80);
PPC_FUNC_IMPL(__imp__sub_82168D80) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82168D88;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-32132
	r29.s64 = -2105802752;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,13928(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 13928);
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f11,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82168DBC;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r8,2
	ctx.r8.s64 = 131072;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,13928(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 13928);
	// ori r7,r8,11516
	ctx.r7.u64 = ctx.r8.u64 | 11516;
	// lwzx r5,r30,r7
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + ctx.r7.u32);
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82187460
	ctx.lr = 0x82168DE4;
	sub_82187460(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82168DEC"))) PPC_WEAK_FUNC(sub_82168DEC);
PPC_FUNC_IMPL(__imp__sub_82168DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82168DF0"))) PPC_WEAK_FUNC(sub_82168DF0);
PPC_FUNC_IMPL(__imp__sub_82168DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82168DF8;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa4
	ctx.lr = 0x82168E00;
	__savefpr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f28,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f28.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82161890
	ctx.lr = 0x82168E24;
	sub_82161890(ctx, base);
	// addi r11,r3,22115
	ctx.r11.s64 = ctx.r3.s64 + 22115;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r25,r10,r31
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82168c88
	ctx.lr = 0x82168E40;
	sub_82168C88(ctx, base);
	// lwz r9,672(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 672);
	// li r26,0
	ctx.r26.s64 = 0;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82168ee0
	if (!ctx.cr6.gt) goto loc_82168EE0;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,7968
	ctx.r8.s64 = ctx.r11.s64 + 7968;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lfs f29,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// addi r30,r11,9032
	ctx.r30.s64 = ctx.r11.s64 + 9032;
	// lfs f27,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f27.f64 = double(temp.f32);
	// addi r27,r10,-2752
	ctx.r27.s64 = ctx.r10.s64 + -2752;
	// lfs f30,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
loc_82168E80:
	// cmpw cr6,r31,r25
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r25.s32, ctx.xer);
	// bne cr6,0x82168e94
	if (!ctx.cr6.eq) goto loc_82168E94;
	// stfs f27,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f27,4(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// stfs f27,8(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
loc_82168E94:
	// lwz r11,18920(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 18920);
	// lfs f4,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// sth r26,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r26.u16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821aedc0
	ctx.lr = 0x82168EC8;
	sub_821AEDC0(ctx, base);
	// lwz r11,672(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 672);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f31,f0
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82168e80
	if (ctx.cr6.lt) goto loc_82168E80;
loc_82168EE0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af0
	ctx.lr = 0x82168EEC;
	__restfpr_27(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82168EF0"))) PPC_WEAK_FUNC(sub_82168EF0);
PPC_FUNC_IMPL(__imp__sub_82168EF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82168EF8;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8aa4
	ctx.lr = 0x82168F00;
	__savefpr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f28,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f28.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// bl 0x82161890
	ctx.lr = 0x82168F24;
	sub_82161890(ctx, base);
	// addi r11,r3,22115
	ctx.r11.s64 = ctx.r3.s64 + 22115;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r23,r10,r31
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82168c88
	ctx.lr = 0x82168F40;
	sub_82168C88(ctx, base);
	// lwz r9,672(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + 672);
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r31,r24
	ctx.r31.u64 = ctx.r24.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82168fe8
	if (!ctx.cr6.gt) goto loc_82168FE8;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,7968
	ctx.r8.s64 = ctx.r11.s64 + 7968;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lfs f29,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// lis r27,-32255
	ctx.r27.s64 = -2113863680;
	// lfs f27,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f27.f64 = double(temp.f32);
	// lis r26,-32255
	ctx.r26.s64 = -2113863680;
	// lfs f30,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r29,r11,9032
	ctx.r29.s64 = ctx.r11.s64 + 9032;
	// addi r28,r10,-2752
	ctx.r28.s64 = ctx.r10.s64 + -2752;
loc_82168F88:
	// cmpw cr6,r31,r23
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r23.s32, ctx.xer);
	// bne cr6,0x82168f9c
	if (!ctx.cr6.eq) goto loc_82168F9C;
	// stfs f27,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// stfs f27,4(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// stfs f27,8(r30)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_82168F9C:
	// lwz r11,18928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 18928);
	// lfs f4,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,9040(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 9040);
	ctx.f3.f64 = double(temp.f32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// sth r24,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r24.u16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821aedc0
	ctx.lr = 0x82168FD0;
	sub_821AEDC0(ctx, base);
	// lwz r11,672(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 672);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lfs f0,9048(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 9048);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f31,f0
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82168f88
	if (ctx.cr6.lt) goto loc_82168F88;
loc_82168FE8:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8af0
	ctx.lr = 0x82168FF4;
	__restfpr_27(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82168FF8"))) PPC_WEAK_FUNC(sub_82168FF8);
PPC_FUNC_IMPL(__imp__sub_82168FF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82169000;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aa4
	ctx.lr = 0x82169008;
	__savefpr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f28,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f28.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82161890
	ctx.lr = 0x8216902C;
	sub_82161890(ctx, base);
	// addi r11,r3,22115
	ctx.r11.s64 = ctx.r3.s64 + 22115;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r24,r10,r31
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82168c88
	ctx.lr = 0x82169048;
	sub_82168C88(ctx, base);
	// lwz r9,672(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 672);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821690ec
	if (!ctx.cr6.gt) goto loc_821690EC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,7968
	ctx.r8.s64 = ctx.r11.s64 + 7968;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lfs f29,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// lis r26,-32162
	ctx.r26.s64 = -2107768832;
	// lfs f27,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f27.f64 = double(temp.f32);
	// addi r30,r11,27260
	ctx.r30.s64 = ctx.r11.s64 + 27260;
	// lfs f30,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r28,r10,-2752
	ctx.r28.s64 = ctx.r10.s64 + -2752;
loc_8216908C:
	// cmpw cr6,r31,r24
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r24.s32, ctx.xer);
	// bne cr6,0x821690a0
	if (!ctx.cr6.eq) goto loc_821690A0;
	// stfs f27,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f27,4(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// stfs f27,8(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
loc_821690A0:
	// lwz r11,18936(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 18936);
	// lfs f4,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// sth r25,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r25.u16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821aedc0
	ctx.lr = 0x821690D4;
	sub_821AEDC0(ctx, base);
	// lwz r11,672(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 672);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lfs f0,27252(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 27252);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f0,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8216908c
	if (ctx.cr6.lt) goto loc_8216908C;
loc_821690EC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8af0
	ctx.lr = 0x821690F8;
	__restfpr_27(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821690FC"))) PPC_WEAK_FUNC(sub_821690FC);
PPC_FUNC_IMPL(__imp__sub_821690FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169100"))) PPC_WEAK_FUNC(sub_82169100);
PPC_FUNC_IMPL(__imp__sub_82169100) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82169108;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aa4
	ctx.lr = 0x82169110;
	__savefpr_27(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f28,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f28.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82161890
	ctx.lr = 0x82169134;
	sub_82161890(ctx, base);
	// addi r11,r3,22115
	ctx.r11.s64 = ctx.r3.s64 + 22115;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r24,r10,r31
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x82168c88
	ctx.lr = 0x82169150;
	sub_82168C88(ctx, base);
	// lwz r9,672(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 672);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821691f4
	if (!ctx.cr6.gt) goto loc_821691F4;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,7968
	ctx.r8.s64 = ctx.r11.s64 + 7968;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lfs f29,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// lis r26,-32162
	ctx.r26.s64 = -2107768832;
	// lfs f27,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f27.f64 = double(temp.f32);
	// addi r30,r11,27276
	ctx.r30.s64 = ctx.r11.s64 + 27276;
	// lfs f30,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r28,r10,-2752
	ctx.r28.s64 = ctx.r10.s64 + -2752;
loc_82169194:
	// cmpw cr6,r31,r24
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r24.s32, ctx.xer);
	// bne cr6,0x821691a8
	if (!ctx.cr6.eq) goto loc_821691A8;
	// stfs f27,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f27,4(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 4, temp.u32);
	// stfs f27,8(r29)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r29.u32 + 8, temp.u32);
loc_821691A8:
	// lwz r11,18932(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 18932);
	// lfs f4,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// sth r25,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r25.u16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821aedc0
	ctx.lr = 0x821691DC;
	sub_821AEDC0(ctx, base);
	// lwz r11,672(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 672);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lfs f0,27268(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 27268);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f0,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82169194
	if (ctx.cr6.lt) goto loc_82169194;
loc_821691F4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8af0
	ctx.lr = 0x82169200;
	__restfpr_27(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169204"))) PPC_WEAK_FUNC(sub_82169204);
PPC_FUNC_IMPL(__imp__sub_82169204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169208"))) PPC_WEAK_FUNC(sub_82169208);
PPC_FUNC_IMPL(__imp__sub_82169208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82169210;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8a9c
	ctx.lr = 0x82169218;
	__savefpr_25(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lfs f12,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lis r27,-32162
	ctx.r27.s64 = -2107768832;
	// lfs f31,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// addi r24,r11,27292
	ctx.r24.s64 = ctx.r11.s64 + 27292;
	// lwz r9,672(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// lwz r11,27300(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 27300);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r30,r10,27284
	ctx.r30.s64 = ctx.r10.s64 + 27284;
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// lfs f30,0(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f13,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// std r6,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r6.u64);
	// lfd f11,112(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fmadds f29,f8,f13,f12
	ctx.f29.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f12.f64));
	// bl 0x82161890
	ctx.lr = 0x82169288;
	sub_82161890(ctx, base);
	// addi r4,r3,22115
	ctx.r4.s64 = ctx.r3.s64 + 22115;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwzx r23,r3,r31
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r31.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168c88
	ctx.lr = 0x821692A4;
	sub_82168C88(ctx, base);
	// lwz r11,672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// ble cr6,0x82169364
	if (!ctx.cr6.gt) goto loc_82169364;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r11,7968
	ctx.r9.s64 = ctx.r11.s64 + 7968;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lfs f27,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f27.f64 = double(temp.f32);
	// lfs f25,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f25.f64 = double(temp.f32);
	// addi r26,r11,-2752
	ctx.r26.s64 = ctx.r11.s64 + -2752;
	// lfs f28,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// lfs f26,-9168(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9168);
	ctx.f26.f64 = double(temp.f32);
loc_821692E4:
	// cmpw cr6,r31,r23
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r23.s32, ctx.xer);
	// bne cr6,0x821692f8
	if (!ctx.cr6.eq) goto loc_821692F8;
	// stfs f25,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f25,4(r28)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
	// stfs f25,8(r28)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r28.u32 + 8, temp.u32);
loc_821692F8:
	// lwz r11,27300(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 27300);
	// divw r10,r31,r11
	ctx.r10.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// mullw r9,r10,r11
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// subf. r8,r9,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r9.s64;
	ctx.cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x8216931c
	if (!ctx.cr0.eq) goto loc_8216931C;
	// fmuls f30,f30,f26
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f30.f64 * ctx.f26.f64));
	// lfs f0,4(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fadds f29,f0,f29
	ctx.f29.f64 = double(float(ctx.f0.f64 + ctx.f29.f64));
	// fsubs f31,f31,f30
	ctx.f31.f64 = double(float(ctx.f31.f64 - ctx.f30.f64));
loc_8216931C:
	// lwz r11,18924(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 18924);
	// lfs f4,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// fmr f8,f27
	ctx.f8.f64 = ctx.f27.f64;
	// sth r25,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r25.u16);
	// fmr f7,f27
	ctx.f7.f64 = ctx.f27.f64;
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821aedc0
	ctx.lr = 0x82169350;
	sub_821AEDC0(ctx, base);
	// lwz r11,672(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 672);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// fsubs f31,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 - ctx.f30.f64));
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821692e4
	if (ctx.cr6.lt) goto loc_821692E4;
loc_82169364:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ae8
	ctx.lr = 0x82169370;
	__restfpr_25(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169374"))) PPC_WEAK_FUNC(sub_82169374);
PPC_FUNC_IMPL(__imp__sub_82169374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169378"))) PPC_WEAK_FUNC(sub_82169378);
PPC_FUNC_IMPL(__imp__sub_82169378) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82169380;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,644(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 644);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// bgt cr6,0x8216947c
	if (ctx.cr6.gt) goto loc_8216947C;
loc_821693A0:
	// lis r12,-32233
	ctx.r12.s64 = -2112421888;
	// addi r12,r12,-27720
	ctx.r12.s64 = ctx.r12.s64 + -27720;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8216940C;
	case 1:
		goto loc_82169424;
	case 2:
		goto loc_8216943C;
	case 3:
		goto loc_8216946C;
	case 4:
		goto loc_82169454;
	case 5:
		goto loc_821693D0;
	default:
		return;
	}
	// lwz r16,-27636(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27636);
	// lwz r16,-27612(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27612);
	// lwz r16,-27588(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27588);
	// lwz r16,-27540(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27540);
	// lwz r16,-27564(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27564);
	// lwz r16,-27696(r22)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r22.u32 + -27696);
loc_821693D0:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168be0
	ctx.lr = 0x821693DC;
	sub_82168BE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x8216947c
	if (ctx.cr6.eq) goto loc_8216947C;
	// bl 0x82160a18
	ctx.lr = 0x821693EC;
	sub_82160A18(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r11,644(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 644);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 5, ctx.xer);
	// ble cr6,0x821693a0
	if (!ctx.cr6.gt) goto loc_821693A0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8216940C:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168df0
	ctx.lr = 0x8216941C;
	sub_82168DF0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82169424:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168ef0
	ctx.lr = 0x82169434;
	sub_82168EF0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8216943C:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168ff8
	ctx.lr = 0x8216944C;
	sub_82168FF8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_82169454:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82169208
	ctx.lr = 0x82169464;
	sub_82169208(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8216946C:
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82169100
	ctx.lr = 0x8216947C;
	sub_82169100(ctx, base);
loc_8216947C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169484"))) PPC_WEAK_FUNC(sub_82169484);
PPC_FUNC_IMPL(__imp__sub_82169484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169488"))) PPC_WEAK_FUNC(sub_82169488);
PPC_FUNC_IMPL(__imp__sub_82169488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82169490;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22216
	ctx.r9.u64 = ctx.r10.u64 | 22216;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// rlwinm r8,r11,0,14,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82169608
	if (!ctx.cr6.eq) goto loc_82169608;
	// lfs f0,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f13,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x82168d80
	ctx.lr = 0x821694F4;
	sub_82168D80(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x82169608
	if (ctx.cr6.eq) goto loc_82169608;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168b58
	ctx.lr = 0x82169510;
	sub_82168B58(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82169608
	if (ctx.cr6.eq) goto loc_82169608;
	// bl 0x82160a18
	ctx.lr = 0x82169520;
	sub_82160A18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,644(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 644);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82169608
	if (ctx.cr6.eq) goto loc_82169608;
	// cmpwi cr6,r11,6
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 6, ctx.xer);
	// bne cr6,0x82169544
	if (!ctx.cr6.eq) goto loc_82169544;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82168be0
	ctx.lr = 0x82169540;
	sub_82168BE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
loc_82169544:
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x82169608
	if (ctx.cr6.eq) goto loc_82169608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160da8
	ctx.lr = 0x82169554;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82169608
	if (!ctx.cr6.eq) goto loc_82169608;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x82164008
	ctx.lr = 0x82169570;
	sub_82164008(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82182dd0
	ctx.lr = 0x82169580;
	sub_82182DD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821695ac
	if (ctx.cr6.eq) goto loc_821695AC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r11,7968
	ctx.r9.s64 = ctx.r11.s64 + 7968;
	// lfs f13,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_821695AC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// addi r5,r11,9056
	ctx.r5.s64 = ctx.r11.s64 + 9056;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822eb970
	ctx.lr = 0x821695C4;
	sub_822EB970(ctx, base);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r10,20(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// mulli r8,r27,76
	ctx.r8.s64 = ctx.r27.s64 * 76;
	// lwz r9,16(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// lfs f2,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// bl 0x822cd008
	ctx.lr = 0x82169608;
	sub_822CD008(ctx, base);
loc_82169608:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169614"))) PPC_WEAK_FUNC(sub_82169614);
PPC_FUNC_IMPL(__imp__sub_82169614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169618"))) PPC_WEAK_FUNC(sub_82169618);
PPC_FUNC_IMPL(__imp__sub_82169618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82169620;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22268
	ctx.r9.u64 = ctx.r10.u64 | 22268;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// lwzx r3,r30,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// bl 0x82160da8
	ctx.lr = 0x82169658;
	sub_82160DA8(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8216988c
	if (!ctx.cr6.eq) goto loc_8216988C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,11524
	ctx.r10.u64 = ctx.r11.u64 | 11524;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8216988c
	if (!ctx.cr6.eq) goto loc_8216988C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,22044
	ctx.r10.u64 = ctx.r11.u64 | 22044;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// rlwinm r9,r11,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8216988c
	if (!ctx.cr6.eq) goto loc_8216988C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,22216
	ctx.r10.u64 = ctx.r11.u64 | 22216;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// rlwinm r9,r11,0,14,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8216988c
	if (!ctx.cr6.eq) goto loc_8216988C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168b58
	ctx.lr = 0x821696B0;
	sub_82168B58(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,11104
	ctx.r9.u64 = ctx.r11.u64 | 11104;
	// ori r8,r10,21996
	ctx.r8.u64 = ctx.r10.u64 | 21996;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// lwzx r10,r30,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// subf r7,r11,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r7,75
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 75, ctx.xer);
	// blt cr6,0x8216988c
	if (ctx.cr6.lt) goto loc_8216988C;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x82169750
	if (ctx.cr6.eq) goto loc_82169750;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821696f4
	if (ctx.cr6.eq) goto loc_821696F4;
	// addi r11,r11,2500
	ctx.r11.s64 = ctx.r11.s64 + 2500;
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x82169750
	if (!ctx.cr6.gt) goto loc_82169750;
loc_821696F4:
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r29.u32);
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// addi r11,r11,-11072
	ctx.r11.s64 = ctx.r11.s64 + -11072;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mulli r7,r27,52
	ctx.r7.s64 = ctx.r27.s64 * 52;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f2,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r11,40
	ctx.r6.s64 = ctx.r11.s64 + 40;
	// addi r11,r8,5896
	ctx.r11.s64 = ctx.r8.s64 + 5896;
	// mulli r8,r28,76
	ctx.r8.s64 = ctx.r28.s64 * 76;
	// lwzx r4,r7,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// bl 0x822cd008
	ctx.lr = 0x82169744;
	sub_822CD008(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82169750:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82168d80
	ctx.lr = 0x8216977C;
	sub_82168D80(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216988c
	if (ctx.cr6.eq) goto loc_8216988C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,10948
	ctx.r9.u64 = ctx.r11.u64 | 10948;
	// ori r8,r10,21996
	ctx.r8.u64 = ctx.r10.u64 | 21996;
	// lwzx r10,r30,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// lwzx r11,r30,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// addi r7,r10,2000
	ctx.r7.s64 = ctx.r10.s64 + 2000;
	// cmpw cr6,r7,r11
	ctx.cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8216980c
	if (!ctx.cr6.lt) goto loc_8216980C;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// ori r8,r10,11104
	ctx.r8.u64 = ctx.r10.u64 | 11104;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lwzx r11,r30,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// lfs f0,9060(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9060);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// extsw r5,r11
	ctx.r5.s64 = ctx.r11.s32;
	// std r5,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r5.u64);
	// lfd f11,112(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lfs f13,32008(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 32008);
	ctx.f13.f64 = double(temp.f32);
	// fadds f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f0.f64));
	// fsubs f7,f8,f12
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// fmuls f6,f7,f1
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f5,f6,f13
	ctx.f5.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// stfs f5,140(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
loc_8216980C:
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x8216988c
	if (ctx.cr6.eq) goto loc_8216988C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82160da8
	ctx.lr = 0x8216981C;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216988c
	if (!ctx.cr6.eq) goto loc_8216988C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,-32162
	ctx.r10.s64 = -2107768832;
	// ori r9,r11,22296
	ctx.r9.u64 = ctx.r11.u64 | 22296;
	// addi r8,r10,27304
	ctx.r8.s64 = ctx.r10.s64 + 27304;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r7,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// bl 0x822ce8e0
	ctx.lr = 0x82169848;
	sub_822CE8E0(ctx, base);
	// lis r6,-32118
	ctx.r6.s64 = -2104885248;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f2,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// addi r11,r6,5896
	ctx.r11.s64 = ctx.r6.s64 + 5896;
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// mulli r8,r28,76
	ctx.r8.s64 = ctx.r28.s64 * 76;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + ctx.r11.u64;
	// bl 0x822cd008
	ctx.lr = 0x8216988C;
	sub_822CD008(ctx, base);
loc_8216988C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169898"))) PPC_WEAK_FUNC(sub_82169898);
PPC_FUNC_IMPL(__imp__sub_82169898) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,1280(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1280);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x82169928
	if (!cr6.eq) goto loc_82169928;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, ctx.xer);
	// lfs f13,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// blt cr6,0x821698e4
	if (cr6.lt) goto loc_821698E4;
	// beq cr6,0x821698d8
	if (cr6.eq) goto loc_821698D8;
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,0(r8)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// b 0x82169900
	goto loc_82169900;
loc_821698D8:
	// lfs f12,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 - ctx.f12.f64));
	// b 0x821698ec
	goto loc_821698EC;
loc_821698E4:
	// lfs f12,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fnmsubs f11,f12,f13,f0
	ctx.f11.f64 = double(float(-(ctx.f12.f64 * ctx.f13.f64 - f0.f64)));
loc_821698EC:
	// lfs f0,-9096(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// stfs f11,0(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f10,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,0(r8)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_82169900:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f12,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-8480(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8480);
	f0.f64 = double(temp.f32);
	// fmadds f10,f12,f0,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64 + ctx.f11.f64));
	// stfs f10,0(r7)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f9,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfs f8,0(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// blr 
	return;
loc_82169928:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x821699dc
	if (!cr6.eq) goto loc_821699DC;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, ctx.xer);
	// blt cr6,0x8216999c
	if (cr6.lt) goto loc_8216999C;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// beq cr6,0x8216996c
	if (cr6.eq) goto loc_8216996C;
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,0(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f13,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// blr 
	return;
loc_8216996C:
	// lfs f13,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,0(r8)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f13,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// blr 
	return;
loc_8216999C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fnmsubs f11,f12,f0,f13
	ctx.f11.f64 = double(float(-(ctx.f12.f64 * f0.f64 - ctx.f13.f64)));
	// stfs f11,0(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f0,-9096(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f10,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,0(r8)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f13,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// blr 
	return;
loc_821699DC:
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82169A00"))) PPC_WEAK_FUNC(sub_82169A00);
PPC_FUNC_IMPL(__imp__sub_82169A00) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f0,29312(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 29312);
	f0.f64 = double(temp.f32);
	// lfs f13,-8748(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8748);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - f0.f64));
	// stfs f11,0(r6)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// lfs f10,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fadds f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f7,0(r7)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lwz r11,1280(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1280);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x82169a4c
	if (cr6.eq) goto loc_82169A4C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82169A4C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, ctx.xer);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmadds f0,f13,f0,f12
	f0.f64 = double(float(ctx.f13.f64 * f0.f64 + ctx.f12.f64));
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// bnelr cr6
	if (!cr6.eq) return;
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82169A7C"))) PPC_WEAK_FUNC(sub_82169A7C);
PPC_FUNC_IMPL(__imp__sub_82169A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169A80"))) PPC_WEAK_FUNC(sub_82169A80);
PPC_FUNC_IMPL(__imp__sub_82169A80) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,384
	ctx.r11.s64 = ctx.r11.s64 + 384;
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// addi r8,r10,24640
	ctx.r8.s64 = ctx.r10.s64 + 24640;
	// lwzx r10,r9,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82169b10
	if (ctx.cr6.eq) goto loc_82169B10;
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// beq cr6,0x82169ae0
	if (ctx.cr6.eq) goto loc_82169AE0;
	// cmpwi cr6,r10,3
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 3, ctx.xer);
	// bne cr6,0x82169b38
	if (!ctx.cr6.eq) goto loc_82169B38;
	// bl 0x821a2a40
	ctx.lr = 0x82169AC0;
	sub_821A2A40(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82169b38
	if (ctx.cr6.eq) goto loc_82169B38;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82169AE0:
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r10,10944
	ctx.r9.u64 = ctx.r10.u64 | 10944;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// bl 0x82160a18
	ctx.lr = 0x82169AF0;
	sub_82160A18(ctx, base);
	// lwz r8,188(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// cmpwi cr6,r8,3
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 3, ctx.xer);
	// bne cr6,0x82169b38
	if (!ctx.cr6.eq) goto loc_82169B38;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82169B10:
	// addis r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 65536;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r10,24660
	ctx.r7.s64 = ctx.r10.s64 + 24660;
	// ori r6,r9,10944
	ctx.r6.u64 = ctx.r9.u64 | 10944;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r5,r8,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplw cr6,r11,r5
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, ctx.xer);
	// beq cr6,0x82169b3c
	if (ctx.cr6.eq) goto loc_82169B3C;
loc_82169B38:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82169B3C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82169B4C"))) PPC_WEAK_FUNC(sub_82169B4C);
PPC_FUNC_IMPL(__imp__sub_82169B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169B50"))) PPC_WEAK_FUNC(sub_82169B50);
PPC_FUNC_IMPL(__imp__sub_82169B50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82169B58;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82169B68:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82169a80
	ctx.lr = 0x82169B74;
	sub_82169A80(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82169be4
	if (!ctx.cr6.eq) goto loc_82169BE4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,4
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 4, ctx.xer);
	// blt cr6,0x82169b68
	if (ctx.cr6.lt) goto loc_82169B68;
	// lis r31,-32132
	ctx.r31.s64 = -2105802752;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,13928(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13928);
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fadds f1,f11,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82169BB4;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r8,2
	ctx.r8.s64 = 131072;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,13928(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 13928);
	// ori r7,r8,11516
	ctx.r7.u64 = ctx.r8.u64 | 11516;
	// lwzx r5,r29,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82187460
	ctx.lr = 0x82169BDC;
	sub_82187460(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82169BE4:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169BF4"))) PPC_WEAK_FUNC(sub_82169BF4);
PPC_FUNC_IMPL(__imp__sub_82169BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169BF8"))) PPC_WEAK_FUNC(sub_82169BF8);
PPC_FUNC_IMPL(__imp__sub_82169BF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82169C00;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r11,384
	ctx.r4.s64 = ctx.r11.s64 + 384;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82169b50
	ctx.lr = 0x82169C40;
	sub_82169B50(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f6,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f6.f64 = double(temp.f32);
	// fcmpu cr6,f1,f6
	ctx.cr6.compare(ctx.f1.f64, ctx.f6.f64);
	// beq cr6,0x82169ce0
	if (ctx.cr6.eq) goto loc_82169CE0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mulli r10,r30,76
	ctx.r10.s64 = ctx.r30.s64 * 76;
	// lfs f4,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r6,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r6.u32);
	// sth r5,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r5.u16);
	// bl 0x821aedf8
	ctx.lr = 0x82169CA8;
	sub_821AEDF8(ctx, base);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stfs f31,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r3,r4,7984
	ctx.r3.s64 = ctx.r4.s64 + 7984;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_82169CC8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82169a80
	ctx.lr = 0x82169CD4;
	sub_82169A80(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 4, ctx.xer);
	// blt cr6,0x82169cc8
	if (ctx.cr6.lt) goto loc_82169CC8;
loc_82169CE0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82169CEC"))) PPC_WEAK_FUNC(sub_82169CEC);
PPC_FUNC_IMPL(__imp__sub_82169CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82169CF0"))) PPC_WEAK_FUNC(sub_82169CF0);
PPC_FUNC_IMPL(__imp__sub_82169CF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82169CF8;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lfs f13,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lfs f12,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// lfs f11,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// bl 0x82169b50
	ctx.lr = 0x82169D4C;
	sub_82169B50(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// beq cr6,0x8216a074
	if (ctx.cr6.eq) goto loc_8216A074;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,24640
	ctx.r9.s64 = ctx.r11.s64 + 24640;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82169efc
	if (ctx.cr6.eq) goto loc_82169EFC;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8216a074
	if (!ctx.cr6.eq) goto loc_8216A074;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,10944
	ctx.r10.u64 = ctx.r11.u64 | 10944;
	// lwzx r3,r30,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82160a18
	ctx.lr = 0x82169D94;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r9,188(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x82169dc4
	if (ctx.cr6.eq) goto loc_82169DC4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821a8e40
	ctx.lr = 0x82169DB0;
	sub_821A8E40(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8216a074
	if (ctx.cr6.eq) goto loc_8216A074;
	// bl 0x82160a18
	ctx.lr = 0x82169DC0;
	sub_82160A18(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82169DC4:
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// addi r8,r1,140
	ctx.r8.s64 = ctx.r1.s64 + 140;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169898
	ctx.lr = 0x82169DE4;
	sub_82169898(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lwz r6,1276(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1276);
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f31,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// sth r5,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r5.u16);
	// stw r4,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// lfs f4,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821aedf8
	ctx.lr = 0x82169E44;
	sub_821AEDF8(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x821618d8
	ctx.lr = 0x82169E54;
	sub_821618D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82169e74
	if (!ctx.cr6.eq) goto loc_82169E74;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r10,r11,7968
	ctx.r10.s64 = ctx.r11.s64 + 7968;
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
loc_82169E74:
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169a00
	ctx.lr = 0x82169E8C;
	sub_82169A00(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x821618d8
	ctx.lr = 0x82169E9C;
	sub_821618D8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,9056
	ctx.r5.s64 = ctx.r11.s64 + 9056;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822eb970
	ctx.lr = 0x82169EB4;
	sub_822EB970(ctx, base);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// lfs f2,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f2.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f1,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// bl 0x822cd008
	ctx.lr = 0x82169EEC;
	sub_822CD008(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82169EFC:
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,24660
	ctx.r9.s64 = ctx.r11.s64 + 24660;
	// lwzx r29,r10,r9
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8216a074
	if (ctx.cr6.eq) goto loc_8216A074;
	// srawi r10,r29,5
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0x1F) != 0);
	ctx.r10.s64 = ctx.r29.s32 >> 5;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,23948
	ctx.r8.s64 = ctx.r11.s64 + 23948;
	// clrlwi r7,r29,27
	ctx.r7.u64 = ctx.r29.u32 & 0x1F;
	// li r6,1
	ctx.r6.s64 = 1;
	// slw r5,r6,r7
	ctx.r5.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r4,r9,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// and r3,r5,r4
	ctx.r3.u64 = ctx.r5.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8216a074
	if (ctx.cr6.eq) goto loc_8216A074;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82160a18
	ctx.lr = 0x82169F48;
	sub_82160A18(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// addi r8,r1,140
	ctx.r8.s64 = ctx.r1.s64 + 140;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169898
	ctx.lr = 0x82169F6C;
	sub_82169898(ctx, base);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lwz r6,1276(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 1276);
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f31,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// sth r5,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r5.u16);
	// stw r4,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// lfs f4,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821aedf8
	ctx.lr = 0x82169FCC;
	sub_821AEDF8(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x821618d8
	ctx.lr = 0x82169FDC;
	sub_821618D8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82169ffc
	if (!ctx.cr6.eq) goto loc_82169FFC;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r10,r11,7968
	ctx.r10.s64 = ctx.r11.s64 + 7968;
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f0,152(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
loc_82169FFC:
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169a00
	ctx.lr = 0x8216A014;
	sub_82169A00(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,22028
	ctx.r3.s64 = ctx.r11.s64 + 22028;
	// bl 0x821618d8
	ctx.lr = 0x8216A024;
	sub_821618D8(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r5,r11,9056
	ctx.r5.s64 = ctx.r11.s64 + 9056;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822eb970
	ctx.lr = 0x8216A03C;
	sub_822EB970(ctx, base);
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// lfs f2,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f2.f64 = double(temp.f32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f1,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// bl 0x822cd008
	ctx.lr = 0x8216A074;
	sub_822CD008(ctx, base);
loc_8216A074:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A084"))) PPC_WEAK_FUNC(sub_8216A084);
PPC_FUNC_IMPL(__imp__sub_8216A084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A088"))) PPC_WEAK_FUNC(sub_8216A088);
PPC_FUNC_IMPL(__imp__sub_8216A088) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8216A090;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-32132
	ctx.r28.s64 = -2105802752;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lwz r11,13928(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 13928);
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f0,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fadds f1,f9,f13
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216A0E8;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// lis r8,-32137
	ctx.r8.s64 = -2106130432;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lwz r4,13928(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 13928);
	// addi r6,r8,384
	ctx.r6.s64 = ctx.r8.s64 + 384;
	// ori r5,r7,11516
	ctx.r5.u64 = ctx.r7.u64 | 11516;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r5,r6,r5
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f7.u64);
	// lwz r6,132(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82187460
	ctx.lr = 0x8216A118;
	sub_82187460(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// stfs f1,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lfs f6,-3068(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -3068);
	ctx.f6.f64 = double(temp.f32);
	// fcmpu cr6,f1,f6
	ctx.cr6.compare(ctx.f1.f64, ctx.f6.f64);
	// beq cr6,0x8216a17c
	if (ctx.cr6.eq) goto loc_8216A17C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mulli r10,r30,76
	ctx.r10.s64 = ctx.r30.s64 * 76;
	// lfs f4,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// stw r29,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r29.u32);
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// lfs f8,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r6,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r6.u16);
	// stw r5,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// bl 0x821aedf8
	ctx.lr = 0x8216A17C;
	sub_821AEDF8(ctx, base);
loc_8216A17C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A184"))) PPC_WEAK_FUNC(sub_8216A184);
PPC_FUNC_IMPL(__imp__sub_8216A184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A188"))) PPC_WEAK_FUNC(sub_8216A188);
PPC_FUNC_IMPL(__imp__sub_8216A188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8216A190;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32132
	ctx.r30.s64 = -2105802752;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lwz r11,13928(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13928);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f0,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fadds f1,f9,f13
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216A1E4;
	sub_825A88A8(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lwz r4,13928(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13928);
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r7,r8,11516
	ctx.r7.u64 = ctx.r8.u64 | 11516;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r5,r30,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f7.u64);
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82187460
	ctx.lr = 0x8216A214;
	sub_82187460(ctx, base);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// stfs f1,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216a2c4
	if (ctx.cr6.eq) goto loc_8216A2C4;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,22044
	ctx.r10.u64 = ctx.r11.u64 | 22044;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// rlwinm r9,r11,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x8216a2c4
	if (!ctx.cr6.eq) goto loc_8216A2C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168b58
	ctx.lr = 0x8216A248;
	sub_82168B58(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8216a2c4
	if (ctx.cr6.eq) goto loc_8216A2C4;
	// bl 0x82160da8
	ctx.lr = 0x8216A258;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216a2c4
	if (!ctx.cr6.eq) goto loc_8216A2C4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82160a18
	ctx.lr = 0x8216A26C;
	sub_82160A18(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mulli r10,r28,76
	ctx.r10.s64 = ctx.r28.s64 * 76;
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,100
	ctx.r5.s64 = ctx.r1.s64 + 100;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821c1710
	ctx.lr = 0x8216A2AC;
	sub_821C1710(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82169378
	ctx.lr = 0x8216A2C4;
	sub_82169378(ctx, base);
loc_8216A2C4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A2CC"))) PPC_WEAK_FUNC(sub_8216A2CC);
PPC_FUNC_IMPL(__imp__sub_8216A2CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A2D0"))) PPC_WEAK_FUNC(sub_8216A2D0);
PPC_FUNC_IMPL(__imp__sub_8216A2D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8216A2D8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22044
	ctx.r9.u64 = ctx.r10.u64 | 22044;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// rlwinm r8,r11,0,24,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x8216a3c0
	if (!ctx.cr6.eq) goto loc_8216A3C0;
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82168d80
	ctx.lr = 0x8216A330;
	sub_82168D80(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// beq cr6,0x8216a3c0
	if (ctx.cr6.eq) goto loc_8216A3C0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168b58
	ctx.lr = 0x8216A34C;
	sub_82168B58(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8216a3c0
	if (ctx.cr6.eq) goto loc_8216A3C0;
	// bl 0x82160da8
	ctx.lr = 0x8216A35C;
	sub_82160DA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216a3c0
	if (!ctx.cr6.eq) goto loc_8216A3C0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82160a18
	ctx.lr = 0x8216A370;
	sub_82160A18(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r6,636(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 636);
	// mulli r10,r29,76
	ctx.r10.s64 = ctx.r29.s64 * 76;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f4,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// lfs f7,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f7.f64 = double(temp.f32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// stw r6,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmr f6,f7
	ctx.f6.f64 = ctx.f7.f64;
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r5,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// bl 0x821aee98
	ctx.lr = 0x8216A3C0;
	sub_821AEE98(ctx, base);
loc_8216A3C0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A3CC"))) PPC_WEAK_FUNC(sub_8216A3CC);
PPC_FUNC_IMPL(__imp__sub_8216A3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A3D0"))) PPC_WEAK_FUNC(sub_8216A3D0);
PPC_FUNC_IMPL(__imp__sub_8216A3D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216A3D8;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8a9c
	ctx.lr = 0x8216A3E0;
	__savefpr_25(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r10
	ctx.r25.u64 = ctx.r10.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// fmr f27,f3
	ctx.f27.f64 = ctx.f3.f64;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22272
	ctx.r9.u64 = ctx.r10.u64 | 22272;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 7, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// cmpwi cr6,r11,9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 9, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// cmpwi cr6,r11,10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 10, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82168d80
	ctx.lr = 0x8216A448;
	sub_82168D80(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82168b58
	ctx.lr = 0x8216A464;
	sub_82168B58(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82160a18
	ctx.lr = 0x8216A46C;
	sub_82160A18(ctx, base);
	// lwz r11,672(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 672);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82182ed8
	ctx.lr = 0x8216A484;
	sub_82182ED8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821618a8
	ctx.lr = 0x8216A498;
	sub_821618A8(ctx, base);
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,22412
	ctx.r9.s64 = ctx.r11.s64 + 22412;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bgt cr6,0x8216a4b8
	if (ctx.cr6.gt) goto loc_8216A4B8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8216A4B8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216a4f0
	if (ctx.cr6.eq) goto loc_8216A4F0;
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// lwz r10,-22564(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22564);
	// lwz r11,-22568(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22568);
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// lwz r29,12(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// bl 0x821688e0
	ctx.lr = 0x8216A4E4;
	sub_821688E0(ctx, base);
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// lwz r11,-22572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -22572);
	// b 0x8216a514
	goto loc_8216A514;
loc_8216A4F0:
	// lis r11,-32154
	ctx.r11.s64 = -2107244544;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lwz r11,-22600(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -22600);
	// lwz r10,-22588(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22588);
	// addi r3,r10,12
	ctx.r3.s64 = ctx.r10.s64 + 12;
	// lwz r29,12(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821688e0
	ctx.lr = 0x8216A50C;
	sub_821688E0(ctx, base);
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// lwz r11,-22592(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -22592);
loc_8216A514:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x821688e0
	ctx.lr = 0x8216A520;
	sub_821688E0(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// ori r9,r11,21996
	ctx.r9.u64 = ctx.r11.u64 | 21996;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// lis r7,-32154
	ctx.r7.s64 = -2107244544;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// lwz r10,-22604(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -22604);
	// extsw r4,r11
	ctx.r4.s64 = ctx.r11.s32;
	// lwz r9,-22584(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + -22584);
	// lwz r11,-22596(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -22596);
	// lfs f0,8824(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f13,9224(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 9224);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// lfs f10,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f7,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fmuls f26,f8,f0
	ctx.f26.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fmuls f1,f6,f13
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fadds f25,f11,f26
	ctx.f25.f64 = double(float(ctx.f11.f64 + ctx.f26.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8216A58C;
	sub_825A91A0(ctx, base);
	// frsp f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// lfs f0,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// lfs f4,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// lwz r10,420(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 420);
	// fsubs f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f0.f64));
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lfs f11,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lfs f2,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f2.f64 = double(temp.f32);
	// addi r30,r11,5896
	ctx.r30.s64 = ctx.r11.s64 + 5896;
	// lfs f1,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f10,f2,f13
	ctx.f10.f64 = double(float(ctx.f2.f64 - ctx.f13.f64));
	// lfs f9,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f1,f12
	ctx.f8.f64 = double(float(ctx.f1.f64 - ctx.f12.f64));
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fmadds f6,f5,f26,f25
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f26.f64 + ctx.f25.f64));
	// fmadds f5,f3,f6,f0
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f6.f64 + ctx.f0.f64));
	// fmadds f4,f10,f6,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f6.f64 + ctx.f13.f64));
	// stfs f4,176(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmadds f3,f8,f6,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f6.f64 + ctx.f12.f64));
	// stfs f3,180(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmadds f2,f7,f6,f11
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f6.f64 + ctx.f11.f64));
	// stfs f2,184(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fmuls f1,f5,f31
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f31.f64));
	// stfs f1,188(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// beq cr6,0x8216a648
	if (ctx.cr6.eq) goto loc_8216A648;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mulli r11,r28,76
	ctx.r11.s64 = ctx.r28.s64 * 76;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f4,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// lfs f2,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// lfs f8,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// lfs f1,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stw r6,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r6.u32);
	// sth r5,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r5.u16);
	// bl 0x821aedf8
	ctx.lr = 0x8216A648;
	sub_821AEDF8(ctx, base);
loc_8216A648:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216a6b8
	if (ctx.cr6.eq) goto loc_8216A6B8;
	// cmpwi cr6,r11,64
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 64, ctx.xer);
	// bne cr6,0x8216a664
	if (!ctx.cr6.eq) goto loc_8216A664;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_8216A664:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,9204
	ctx.r4.s64 = ctx.r11.s64 + 9204;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c7298
	ctx.lr = 0x8216A678;
	sub_822C7298(ctx, base);
	// mulli r11,r28,76
	ctx.r11.s64 = ctx.r28.s64 * 76;
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// fadds f2,f0,f27
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f27.f64));
	// fadds f1,f28,f13
	ctx.f1.f64 = double(float(ctx.f28.f64 + ctx.f13.f64));
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x822d44a8
	ctx.lr = 0x8216A6B8;
	sub_822D44A8(ctx, base);
loc_8216A6B8:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8ae8
	ctx.lr = 0x8216A6C4;
	__restfpr_25(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A6C8"))) PPC_WEAK_FUNC(sub_8216A6C8);
PPC_FUNC_IMPL(__imp__sub_8216A6C8) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822aa4d0
	sub_822AA4D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A6D0"))) PPC_WEAK_FUNC(sub_8216A6D0);
PPC_FUNC_IMPL(__imp__sub_8216A6D0) {
	PPC_FUNC_PROLOGUE();
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8229ced0
	sub_8229CED0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216A6DC"))) PPC_WEAK_FUNC(sub_8216A6DC);
PPC_FUNC_IMPL(__imp__sub_8216A6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A6E0"))) PPC_WEAK_FUNC(sub_8216A6E0);
PPC_FUNC_IMPL(__imp__sub_8216A6E0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8216A6FC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8229ced0
	ctx.lr = 0x8216A708;
	sub_8229CED0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2048
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 2048, ctx.xer);
	// blt cr6,0x8216a6fc
	if (ctx.cr6.lt) goto loc_8216A6FC;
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

__attribute__((alias("__imp__sub_8216A72C"))) PPC_WEAK_FUNC(sub_8216A72C);
PPC_FUNC_IMPL(__imp__sub_8216A72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A730"))) PPC_WEAK_FUNC(sub_8216A730);
PPC_FUNC_IMPL(__imp__sub_8216A730) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,1
	r11.s64 = 65536;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// ori r9,r11,21996
	ctx.r9.u64 = r11.u64 | 21996;
	// lwzx r8,r3,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// subf. r11,r10,r8
	r11.s64 = ctx.r8.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blt 0x8216a808
	if (cr0.lt) goto loc_8216A808;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f13,f12
	ctx.f13.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216a808
	if (!cr6.lt) goto loc_8216A808;
	// addis r11,r3,2
	r11.s64 = ctx.r3.s64 + 131072;
	// lfs f12,24(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 / f0.f64));
	// addi r11,r11,-7324
	r11.s64 = r11.s64 + -7324;
	// lfs f9,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f7,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f6,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f6,f12
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// lfs f4,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f11.f64));
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f13,f0,f10
	ctx.f13.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f12,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f1,f2,f9
	ctx.f1.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// fmuls f11,f5,f5
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fmuls f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmadds f10,f3,f3,f11
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f11.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// fmadds f9,f1,f1,f10
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f1.f64 + ctx.f10.f64));
	// fsqrts f7,f9
	ctx.f7.f64 = double(float(sqrt(ctx.f9.f64)));
	// fdivs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 / ctx.f8.f64));
	// fsubs f0,f0,f6
	f0.f64 = double(float(f0.f64 - ctx.f6.f64));
	// ble cr6,0x8216a808
	if (!cr6.gt) goto loc_8216A808;
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x8216a7f4
	if (cr6.lt) goto loc_8216A7F4;
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,28(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 28, temp.u32);
	// stfs f13,32(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 32, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8216A7F4:
	// fdivs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// stfs f0,28(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 28, temp.u32);
	// stfs f13,32(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 32, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8216A808:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216A810"))) PPC_WEAK_FUNC(sub_8216A810);
PPC_FUNC_IMPL(__imp__sub_8216A810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// lfs f12,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lfs f11,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addi r7,r11,384
	ctx.r7.s64 = r11.s64 + 384;
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// ori r8,r9,21996
	ctx.r8.u64 = ctx.r9.u64 | 21996;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lwzx r11,r7,r8
	r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// lfs f10,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// frsp f9,f13
	ctx.f9.f64 = double(float(ctx.f13.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lfs f0,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f2,108(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x8216a730
	ctx.lr = 0x8216A890;
	sub_8216A730(ctx, base);
	// lis r4,-32154
	ctx.r4.s64 = -2107244544;
	// mulli r9,r31,148
	ctx.r9.s64 = r31.s64 * 148;
	// addi r10,r4,-22560
	ctx.r10.s64 = ctx.r4.s64 + -22560;
	// li r11,0
	r11.s64 = 0;
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// ori r6,r9,21996
	ctx.r6.u64 = ctx.r9.u64 | 21996;
	// lwzx r7,r7,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
loc_8216A8B4:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x8216a95c
	if (cr6.gt) goto loc_8216A95C;
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// extsw r5,r9
	ctx.r5.s64 = ctx.r9.s32;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r5,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r5.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fcfid f9,f13
	ctx.f9.f64 = double(ctx.f13.s64);
	// fadds f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 + ctx.f10.f64));
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x8216a95c
	if (!cr6.gt) goto loc_8216A95C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x8216a8b4
	if (cr6.lt) goto loc_8216A8B4;
	// lfs f0,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	f0.f64 = double(temp.f32);
	// lfs f13,28(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216a920
	if (!cr6.lt) goto loc_8216A920;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// li r11,0
	r11.s64 = 0;
loc_8216A920:
	// lfs f13,64(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216a934
	if (!cr6.lt) goto loc_8216A934;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// li r11,1
	r11.s64 = 1;
loc_8216A934:
	// lfs f13,100(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216a948
	if (!cr6.lt) goto loc_8216A948;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// li r11,2
	r11.s64 = 2;
loc_8216A948:
	// lfs f13,136(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216a9a0
	if (!cr6.lt) goto loc_8216A9A0;
	// li r11,3
	r11.s64 = 3;
	// b 0x8216a9a8
	goto loc_8216A9A8;
loc_8216A95C:
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// li r9,9
	ctx.r9.s64 = 9;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8216A978:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8216a978
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8216A978;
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
loc_8216A9A0:
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// beq cr6,0x8216a9d8
	if (cr6.eq) goto loc_8216A9D8;
loc_8216A9A8:
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// li r9,9
	ctx.r9.s64 = 9;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8216A9C4:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x8216a9c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8216A9C4;
loc_8216A9D8:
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

__attribute__((alias("__imp__sub_8216A9EC"))) PPC_WEAK_FUNC(sub_8216A9EC);
PPC_FUNC_IMPL(__imp__sub_8216A9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216A9F0"))) PPC_WEAK_FUNC(sub_8216A9F0);
PPC_FUNC_IMPL(__imp__sub_8216A9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aa8
	ctx.lr = 0x8216AA08;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	r31.s64 = r11.s64 + 384;
	// ori r9,r10,21996
	ctx.r9.u64 = ctx.r10.u64 | 21996;
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r10,r8,-22560
	ctx.r10.s64 = ctx.r8.s64 + -22560;
	// lwzx r11,r31,r9
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	// mulli r9,r3,148
	ctx.r9.s64 = ctx.r3.s64 * 148;
	// lfs f28,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	f28.f64 = double(temp.f32);
	// lfs f0,9240(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9240);
	f0.f64 = double(temp.f32);
	// fmr f31,f28
	f31.f64 = f28.f64;
	// fmr f30,f28
	f30.f64 = f28.f64;
	// extsw r5,r11
	ctx.r5.s64 = r11.s32;
	// add r30,r9,r10
	r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// li r6,4
	ctx.r6.s64 = 4;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// addi r7,r30,28
	ctx.r7.s64 = r30.s64 + 28;
	// fmuls f29,f11,f0
	f29.f64 = double(float(ctx.f11.f64 * f0.f64));
loc_8216AA68:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r7,-28
	ctx.r4.s64 = ctx.r7.s64 + -28;
	// bl 0x8216a730
	ctx.lr = 0x8216AA74;
	sub_8216A730(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8216aa90
	if (cr6.eq) goto loc_8216AA90;
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8216aa90
	if (!cr6.gt) goto loc_8216AA90;
	// lfs f30,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	f30.f64 = double(temp.f32);
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_8216AA90:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r7,r7,36
	ctx.r7.s64 = ctx.r7.s64 + 36;
	// bne 0x8216aa68
	if (!cr0.eq) goto loc_8216AA68;
	// lis r11,2
	r11.s64 = 131072;
	// ori r10,r11,11464
	ctx.r10.u64 = r11.u64 | 11464;
	// lfsx f0,r31,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8216aab8
	if (!cr6.gt) goto loc_8216AAB8;
	// fmr f31,f0
	f31.f64 = f0.f64;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_8216AAB8:
	// fcmpu cr6,f31,f28
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f28.f64);
	// bgt cr6,0x8216aad8
	if (cr6.gt) goto loc_8216AAD8;
	// bl 0x822db128
	ctx.lr = 0x8216AAC4;
	sub_822DB128(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f0,-9028(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9028);
	f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f0,144(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 144, temp.u32);
	// b 0x8216abc4
	goto loc_8216ABC4;
loc_8216AAD8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// ble cr6,0x8216aaec
	if (!cr6.gt) goto loc_8216AAEC;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_8216AAEC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f13,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9236(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 9236);
	f0.f64 = double(temp.f32);
	// fmadds f1,f29,f0,f13
	ctx.f1.f64 = double(float(f29.f64 * f0.f64 + ctx.f13.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8216AB00;
	sub_825A91A0(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lfs f10,144(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ori r6,r9,10704
	ctx.r6.u64 = ctx.r9.u64 | 10704;
	// lfs f13,-24220(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -24220);
	ctx.f13.f64 = double(temp.f32);
	// ori r5,r7,10704
	ctx.r5.u64 = ctx.r7.u64 | 10704;
	// lfs f0,9232(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9232);
	f0.f64 = double(temp.f32);
	// fmadds f1,f29,f0,f10
	ctx.f1.f64 = double(float(f29.f64 * f0.f64 + ctx.f10.f64));
	// lfsx f12,r31,r6
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r6.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fmuls f8,f9,f31
	ctx.f8.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fadds f0,f12,f7
	f0.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// stfsx f0,r31,r5
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, temp.u32);
	// bl 0x825a91a0
	ctx.lr = 0x8216AB48;
	sub_825A91A0(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// lfs f5,144(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// lis r3,2
	ctx.r3.s64 = 131072;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r3,10708
	ctx.r9.u64 = ctx.r3.u64 | 10708;
	// lfs f13,8872(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8872);
	ctx.f13.f64 = double(temp.f32);
	// ori r8,r10,10708
	ctx.r8.u64 = ctx.r10.u64 | 10708;
	// lfs f0,9228(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 9228);
	f0.f64 = double(temp.f32);
	// fmadds f1,f29,f0,f5
	ctx.f1.f64 = double(float(f29.f64 * f0.f64 + ctx.f5.f64));
	// fmuls f4,f6,f30
	ctx.f4.f64 = double(float(ctx.f6.f64 * f30.f64));
	// lfsx f12,r31,r9
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f3,f4,f31
	ctx.f3.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f2,f3,f13
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// fadds f0,f12,f2
	f0.f64 = double(float(ctx.f12.f64 + ctx.f2.f64));
	// stfsx f0,r31,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, temp.u32);
	// bl 0x825a91a0
	ctx.lr = 0x8216AB90;
	sub_825A91A0(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// ori r4,r6,10712
	ctx.r4.u64 = ctx.r6.u64 | 10712;
	// ori r3,r5,10712
	ctx.r3.u64 = ctx.r5.u64 | 10712;
	// lfs f0,-8752(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8752);
	f0.f64 = double(temp.f32);
	// lfsx f13,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f1,f30
	ctx.f12.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fadds f0,f13,f10
	f0.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// stfsx f0,r31,r3
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, temp.u32);
loc_8216ABC4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x8216ABD0;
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

__attribute__((alias("__imp__sub_8216ABE4"))) PPC_WEAK_FUNC(sub_8216ABE4);
PPC_FUNC_IMPL(__imp__sub_8216ABE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216ABE8"))) PPC_WEAK_FUNC(sub_8216ABE8);
PPC_FUNC_IMPL(__imp__sub_8216ABE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lis r8,-32154
	ctx.r8.s64 = -2107244544;
	// mulli r10,r3,148
	ctx.r10.s64 = ctx.r3.s64 * 148;
	// lwz r7,24(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24);
	// addi r11,r8,-22560
	r11.s64 = ctx.r8.s64 + -22560;
	// li r4,148
	ctx.r4.s64 = 148;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_8216AC10"))) PPC_WEAK_FUNC(sub_8216AC10);
PPC_FUNC_IMPL(__imp__sub_8216AC10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32153
	r11.s64 = -2107179008;
	// stw r3,-30572(r11)
	PPC_STORE_U32(r11.u32 + -30572, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AC1C"))) PPC_WEAK_FUNC(sub_8216AC1C);
PPC_FUNC_IMPL(__imp__sub_8216AC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216AC20"))) PPC_WEAK_FUNC(sub_8216AC20);
PPC_FUNC_IMPL(__imp__sub_8216AC20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32153
	r11.s64 = -2107179008;
	// lwz r3,-30572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -30572);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AC2C"))) PPC_WEAK_FUNC(sub_8216AC2C);
PPC_FUNC_IMPL(__imp__sub_8216AC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216AC30"))) PPC_WEAK_FUNC(sub_8216AC30);
PPC_FUNC_IMPL(__imp__sub_8216AC30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// mulli r10,r30,16412
	ctx.r10.s64 = r30.s64 * 16412;
	// addi r11,r11,18552
	r11.s64 = r11.s64 + 18552;
	// li r5,16412
	ctx.r5.s64 = 16412;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8216AC68;
	sub_825A8B10(ctx, base);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// add r9,r30,r11
	ctx.r9.u64 = r30.u64 + r11.u64;
	// addi r11,r10,-22408
	r11.s64 = ctx.r10.s64 + -22408;
	// rlwinm r10,r9,13,0,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 13) & 0xFFFFE000;
	// lis r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,40960
	ctx.r5.u64 = ctx.r5.u64 | 40960;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8216AC90;
	sub_825A8B10(ctx, base);
	// addi r30,r31,12
	r30.s64 = r31.s64 + 12;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82290980
	ctx.lr = 0x8216ACA4;
	sub_82290980(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// sth r11,24(r31)
	PPC_STORE_U16(r31.u32 + 24, r11.u16);
loc_8216ACAC:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,1023
	cr6.compare<uint32_t>(r11.u32, 1023, ctx.xer);
	// sth r11,34(r10)
	PPC_STORE_U16(ctx.r10.u32 + 34, r11.u16);
	// blt cr6,0x8216acac
	if (cr6.lt) goto loc_8216ACAC;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fcmpu cr6,f11,f9
	cr6.compare(ctx.f11.f64, ctx.f9.f64);
	// ble cr6,0x8216acf0
	if (!cr6.gt) goto loc_8216ACF0;
	// li r11,0
	r11.s64 = 0;
loc_8216ACF0:
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// sth r11,48(r31)
	PPC_STORE_U16(r31.u32 + 48, r11.u16);
	// rlwinm r11,r11,2,14,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x3FFFC;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f0.f64 = double(temp.f32);
	// lfsx f12,r8,r31
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + r31.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,44(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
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

__attribute__((alias("__imp__sub_8216AD38"))) PPC_WEAK_FUNC(sub_8216AD38);
PPC_FUNC_IMPL(__imp__sub_8216AD38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// mulli r11,r3,16412
	r11.s64 = ctx.r3.s64 * 16412;
	// addi r10,r10,18552
	ctx.r10.s64 = ctx.r10.s64 + 18552;
	// rlwinm r9,r4,4,12,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFF0;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AD58"))) PPC_WEAK_FUNC(sub_8216AD58);
PPC_FUNC_IMPL(__imp__sub_8216AD58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r11,r3,11,0,20
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 11) & 0xFFFFF800;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// addi r10,r10,-22408
	ctx.r10.s64 = ctx.r10.s64 + -22408;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AD7C"))) PPC_WEAK_FUNC(sub_8216AD7C);
PPC_FUNC_IMPL(__imp__sub_8216AD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216AD80"))) PPC_WEAK_FUNC(sub_8216AD80);
PPC_FUNC_IMPL(__imp__sub_8216AD80) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// rlwinm r8,r5,4,12,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFF0;
	// mulli r11,r3,16412
	r11.s64 = ctx.r3.s64 * 16412;
	// addi r9,r10,18552
	ctx.r9.s64 = ctx.r10.s64 + 18552;
	// rlwinm r10,r3,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 11) & 0xFFFFF800;
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// addi r8,r9,40
	ctx.r8.s64 = ctx.r9.s64 + 40;
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32154
	ctx.r7.s64 = -2107244544;
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// addi r9,r7,-22408
	ctx.r9.s64 = ctx.r7.s64 + -22408;
	// lhz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r7,-1
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, ctx.xer);
	// bgt cr6,0x8216adf8
	if (cr6.gt) goto loc_8216ADF8;
loc_8216ADCC:
	// lhz r11,0(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r11,r11,-18
	r11.s64 = r11.s64 + -18;
	// lhz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x8216adcc
	if (!cr6.gt) goto loc_8216ADCC;
loc_8216ADF8:
	// sth r5,0(r7)
	PPC_STORE_U16(ctx.r7.u32 + 0, ctx.r5.u16);
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// sth r9,2(r7)
	PPC_STORE_U16(ctx.r7.u32 + 2, ctx.r9.u16);
	// sth r10,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AE10"))) PPC_WEAK_FUNC(sub_8216AE10);
PPC_FUNC_IMPL(__imp__sub_8216AE10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32154
	r11.s64 = -2107244544;
	// mulli r10,r3,16412
	ctx.r10.s64 = ctx.r3.s64 * 16412;
	// addi r11,r11,18552
	r11.s64 = r11.s64 + 18552;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lhz r3,24(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 24);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216ae38
	if (!cr6.eq) goto loc_8216AE38;
loc_8216AE30:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8216AE38:
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f0,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f11,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// stfs f0,-16(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x8216ae68
	if (!cr6.gt) goto loc_8216AE68;
	// li r7,0
	ctx.r7.s64 = 0;
loc_8216AE68:
	// rlwinm r9,r7,2,14,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x3FFFC;
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lfsx f13,r9,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-24408(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -24408);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8216ae30
	if (!cr6.gt) goto loc_8216AE30;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r8,r11,28
	ctx.r8.s64 = r11.s64 + 28;
	// lfs f0,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	f0.f64 = double(temp.f32);
	// lhz r8,34(r11)
	ctx.r8.u64 = PPC_LOAD_U16(r11.u32 + 34);
	// sth r8,24(r10)
	PPC_STORE_U16(ctx.r10.u32 + 24, ctx.r8.u16);
	// sth r7,32(r11)
	PPC_STORE_U16(r11.u32 + 32, ctx.r7.u16);
	// lfsx f13,r9,r4
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r9,r5
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,28(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 28, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216AEBC"))) PPC_WEAK_FUNC(sub_8216AEBC);
PPC_FUNC_IMPL(__imp__sub_8216AEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216AEC0"))) PPC_WEAK_FUNC(sub_8216AEC0);
PPC_FUNC_IMPL(__imp__sub_8216AEC0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r19{};
	PPCRegister r20{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x8216AEC8;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32154
	r11.s64 = -2107244544;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r10,r11,18552
	ctx.r10.s64 = r11.s64 + 18552;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mulli r9,r27,16412
	ctx.r9.s64 = r27.s64 * 16412;
	// add r25,r9,r10
	r25.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r11,r26,4,12,27
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 4) & 0xFFFF0;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// addi r30,r11,28
	r30.s64 = r11.s64 + 28;
	// li r24,0
	r24.s64 = 0;
	// lhz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 40);
	// lfs f9,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lhz r18,32(r11)
	r18.u64 = PPC_LOAD_U16(r11.u32 + 32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216b008
	if (cr6.eq) goto loc_8216B008;
	// addi r10,r18,1
	ctx.r10.s64 = r18.s64 + 1;
	// rlwinm r20,r27,11,0,20
	r20.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 11) & 0xFFFFF800;
	// rlwinm r19,r10,2,0,29
	r19.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// addi r21,r10,-22408
	r21.s64 = ctx.r10.s64 + -22408;
loc_8216AF28:
	// addi r28,r11,-1
	r28.s64 = r11.s64 + -1;
	// add r11,r20,r28
	r11.u64 = r20.u64 + r28.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r21
	r29.u64 = r11.u64 + r21.u64;
	// lfsx f0,r19,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r19.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// ble cr6,0x8216af7c
	if (!cr6.gt) goto loc_8216AF7C;
	// lhz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8216afc8
	if (!cr6.eq) goto loc_8216AFC8;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8216ae10
	ctx.lr = 0x8216AF68;
	sub_8216AE10(ctx, base);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216aff4
	if (cr6.eq) goto loc_8216AFF4;
	// sth r3,8(r30)
	PPC_STORE_U16(r30.u32 + 8, ctx.r3.u16);
	// b 0x8216afbc
	goto loc_8216AFBC;
loc_8216AF7C:
	// addi r11,r18,3
	r11.s64 = r18.s64 + 3;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r10,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// bge cr6,0x8216aff4
	if (!cr6.lt) goto loc_8216AFF4;
	// lhz r3,10(r30)
	ctx.r3.u64 = PPC_LOAD_U16(r30.u32 + 10);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8216afc8
	if (!cr6.eq) goto loc_8216AFC8;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8216ae10
	ctx.lr = 0x8216AFAC;
	sub_8216AE10(ctx, base);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216aff4
	if (cr6.eq) goto loc_8216AFF4;
	// sth r3,10(r30)
	PPC_STORE_U16(r30.u32 + 10, ctx.r3.u16);
loc_8216AFBC:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r25
	r11.u64 = r11.u64 + r25.u64;
	// sth r26,34(r11)
	PPC_STORE_U16(r11.u32 + 34, r26.u16);
loc_8216AFC8:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lhz r31,2(r29)
	r31.u64 = PPC_LOAD_U16(r29.u32 + 2);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8216ad80
	ctx.lr = 0x8216AFDC;
	sub_8216AD80(ctx, base);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// bne cr6,0x8216afec
	if (!cr6.eq) goto loc_8216AFEC;
	// sth r31,12(r30)
	PPC_STORE_U16(r30.u32 + 12, r31.u16);
	// b 0x8216affc
	goto loc_8216AFFC;
loc_8216AFEC:
	// sth r31,2(r24)
	PPC_STORE_U16(r24.u32 + 2, r31.u16);
	// b 0x8216affc
	goto loc_8216AFFC;
loc_8216AFF4:
	// lhz r31,2(r29)
	r31.u64 = PPC_LOAD_U16(r29.u32 + 2);
	// mr r24,r29
	r24.u64 = r29.u64;
loc_8216AFFC:
	// clrlwi r11,r31,16
	r11.u64 = r31.u32 & 0xFFFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216af28
	if (!cr6.eq) goto loc_8216AF28;
loc_8216B008:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_8216B010"))) PPC_WEAK_FUNC(sub_8216B010);
PPC_FUNC_IMPL(__imp__sub_8216B010) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// rlwinm r9,r3,11,0,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 11) & 0xFFFFF800;
	// lis r10,-32154
	ctx.r10.s64 = -2107244544;
	// add r11,r9,r4
	r11.u64 = ctx.r9.u64 + ctx.r4.u64;
	// addi r8,r10,-22408
	ctx.r8.s64 = ctx.r10.s64 + -22408;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32154
	ctx.r7.s64 = -2107244544;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// mulli r11,r3,16412
	r11.s64 = ctx.r3.s64 * 16412;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r7,18552
	ctx.r7.s64 = ctx.r7.s64 + 18552;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r3,r11,r7
	ctx.r3.u64 = r11.u64 + ctx.r7.u64;
	// lhz r31,0(r10)
	r31.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216b18c
	if (cr6.eq) goto loc_8216B18C;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// li r30,0
	r30.s64 = 0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// sth r30,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, r30.u16);
	// addi r5,r11,28
	ctx.r5.s64 = r11.s64 + 28;
	// lhz r11,40(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 40);
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// cmpw cr6,r7,r4
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x8216b088
	if (!cr6.eq) goto loc_8216B088;
	// lhz r11,2(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r11,12(r5)
	PPC_STORE_U16(ctx.r5.u32 + 12, r11.u16);
	// b 0x8216b0f4
	goto loc_8216B0F4;
loc_8216B088:
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// addi r7,r11,-20
	ctx.r7.s64 = r11.s64 + -20;
	// lhz r11,-18(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + -18);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r6
	ctx.r6.u64 = r11.u64 + ctx.r6.u64;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// addi r11,r11,-20
	r11.s64 = r11.s64 + -20;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8216b0ec
	if (cr6.eq) goto loc_8216B0EC;
loc_8216B0C4:
	// lhz r6,2(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// add r11,r6,r9
	r11.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// addi r11,r11,-20
	r11.s64 = r11.s64 + -20;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8216b0c4
	if (!cr6.eq) goto loc_8216B0C4;
loc_8216B0EC:
	// lhz r11,2(r10)
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// sth r11,2(r7)
	PPC_STORE_U16(ctx.r7.u32 + 2, r11.u16);
loc_8216B0F4:
	// lhz r11,12(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216b16c
	if (!cr6.eq) goto loc_8216B16C;
loc_8216B100:
	// lhz r11,8(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216b16c
	if (!cr6.eq) goto loc_8216B16C;
	// lhz r11,10(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 10);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216b16c
	if (!cr6.eq) goto loc_8216B16C;
	// lhz r9,6(r5)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r5.u32 + 6);
	// addi r10,r5,6
	ctx.r10.s64 = ctx.r5.s64 + 6;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8216b16c
	if (cr6.eq) goto loc_8216B16C;
	// rlwinm r11,r9,4,12,27
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFF0;
	// lhz r8,24(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// clrlwi r7,r31,16
	ctx.r7.u64 = r31.u32 & 0xFFFF;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r5,r11,28
	ctx.r5.s64 = r11.s64 + 28;
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// sth r31,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, r31.u16);
	// lhz r6,36(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x8216b158
	if (!cr6.eq) goto loc_8216B158;
	// sth r30,8(r5)
	PPC_STORE_U16(ctx.r5.u32 + 8, r30.u16);
	// b 0x8216b15c
	goto loc_8216B15C;
loc_8216B158:
	// sth r30,10(r5)
	PPC_STORE_U16(ctx.r5.u32 + 10, r30.u16);
loc_8216B15C:
	// lhz r11,12(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 12);
	// mr r31,r9
	r31.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216b100
	if (cr6.eq) goto loc_8216B100;
loc_8216B16C:
	// lhz r11,6(r5)
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 6);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216b18c
	if (cr6.eq) goto loc_8216B18C;
loc_8216B178:
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lhz r11,34(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 34);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8216b178
	if (!cr6.eq) goto loc_8216B178;
loc_8216B18C:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216B198"))) PPC_WEAK_FUNC(sub_8216B198);
PPC_FUNC_IMPL(__imp__sub_8216B198) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216B1A0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r9,-32154
	ctx.r9.s64 = -2107244544;
	// rlwinm r11,r27,11,0,20
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 11) & 0xFFFFF800;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// addi r9,r9,18552
	ctx.r9.s64 = ctx.r9.s64 + 18552;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r8,r27,16412
	ctx.r8.s64 = r27.s64 * 16412;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// lis r6,-32154
	ctx.r6.s64 = -2107244544;
	// add r30,r8,r9
	r30.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r6,-22408
	ctx.r10.s64 = ctx.r6.s64 + -22408;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r25,r30,12
	r25.s64 = r30.s64 + 12;
	// add r28,r11,r10
	r28.u64 = r11.u64 + ctx.r10.u64;
loc_8216B1E4:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r31,1
	r31.s64 = 1;
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f11,84(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_8216B208:
	// rlwinm r11,r31,4,12,27
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 4) & 0xFFFF0;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lhz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 32);
	// lfs f0,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 28);
	f0.f64 = double(temp.f32);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lfsx f13,r10,r29
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8216b244
	if (!cr6.gt) goto loc_8216B244;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// lhz r11,36(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stfsx f0,r10,r9
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// beq cr6,0x8216b27c
	if (cr6.eq) goto loc_8216B27C;
	// mr r31,r11
	r31.u64 = r11.u64;
	// b 0x8216b208
	goto loc_8216B208;
loc_8216B244:
	// lfsx f13,r10,r26
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + r26.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x8216b26c
	if (!cr6.lt) goto loc_8216B26C;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lhz r11,38(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 38);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stfsx f0,r10,r9
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// beq cr6,0x8216b27c
	if (cr6.eq) goto loc_8216B27C;
	// mr r31,r11
	r31.u64 = r11.u64;
	// b 0x8216b208
	goto loc_8216B208;
loc_8216B26C:
	// lhz r11,0(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// clrlwi r10,r31,16
	ctx.r10.u64 = r31.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8216b2a0
	if (cr6.eq) goto loc_8216B2A0;
loc_8216B27C:
	// lhz r11,0(r28)
	r11.u64 = PPC_LOAD_U16(r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216b2c8
	if (cr6.eq) goto loc_8216B2C8;
	// clrlwi r10,r31,16
	ctx.r10.u64 = r31.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8216b2d4
	if (cr6.eq) goto loc_8216B2D4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8216b010
	ctx.lr = 0x8216B29C;
	sub_8216B010(ctx, base);
	// b 0x8216b1e4
	goto loc_8216B1E4;
loc_8216B2A0:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r28)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 4, temp.u32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r28.u32 + 8, temp.u32);
	// lfs f12,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r28.u32 + 12, temp.u32);
	// lfs f11,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 16, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
loc_8216B2C8:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8216ad80
	ctx.lr = 0x8216B2D4;
	sub_8216AD80(ctx, base);
loc_8216B2D4:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stfs f0,4(r28)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r28.u32 + 4, temp.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stfs f13,8(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r28.u32 + 8, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lfs f12,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r28.u32 + 12, temp.u32);
	// lfs f11,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r28.u32 + 16, temp.u32);
	// bl 0x8216aec0
	ctx.lr = 0x8216B308;
	sub_8216AEC0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8216B310"))) PPC_WEAK_FUNC(sub_8216B310);
PPC_FUNC_IMPL(__imp__sub_8216B310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8216B318;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a9c
	ctx.lr = 0x8216B320;
	__savefpr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r3,r7,12932
	ctx.r3.s64 = ctx.r7.s64 + 12932;
	// lfs f31,3260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3260);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r8,r8,12912
	ctx.r8.s64 = ctx.r8.s64 + 12912;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,440(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 440);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B35C;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stw r3,-30528(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30528, ctx.r3.u32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f25,-8748(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8748);
	ctx.f25.f64 = double(temp.f32);
	// addi r8,r10,12892
	ctx.r8.s64 = ctx.r10.s64 + 12892;
	// lfs f27,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f27.f64 = double(temp.f32);
	// addi r3,r9,12880
	ctx.r3.s64 = ctx.r9.s64 + 12880;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f2,-8816(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -8816);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B39C;
	sub_822E41D0(ctx, base);
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stw r3,-30420(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30420, ctx.r3.u32);
	// addi r8,r5,12784
	ctx.r8.s64 = ctx.r5.s64 + 12784;
	// lfs f29,6900(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 6900);
	ctx.f29.f64 = double(temp.f32);
	// addi r3,r4,-3036
	ctx.r3.s64 = ctx.r4.s64 + -3036;
	// li r7,4097
	ctx.r7.s64 = 4097;
	// lfs f1,12876(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12876);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B3D4;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// addi r8,r10,12688
	ctx.r8.s64 = ctx.r10.s64 + 12688;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30464(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30464, ctx.r3.u32);
	// addi r3,r9,12668
	ctx.r3.s64 = ctx.r9.s64 + 12668;
	// bl 0x822e41d0
	ctx.lr = 0x8216B400;
	sub_822E41D0(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// addi r8,r6,12592
	ctx.r8.s64 = ctx.r6.s64 + 12592;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r3,-30560(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30560, ctx.r3.u32);
	// addi r3,r5,12568
	ctx.r3.s64 = ctx.r5.s64 + 12568;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B42C;
	sub_822E41D0(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lis r31,-32244
	ctx.r31.s64 = -2113142784;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lis r30,-32255
	ctx.r30.s64 = -2113863680;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stw r3,-30452(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30452, ctx.r3.u32);
	// addi r8,r11,12496
	ctx.r8.s64 = ctx.r11.s64 + 12496;
	// li r7,129
	ctx.r7.s64 = 129;
	// lfs f3,-8752(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r10,12468
	ctx.r3.s64 = ctx.r10.s64 + 12468;
	// lfs f1,12564(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12564);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B460;
	sub_822E41D0(ctx, base);
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// stw r3,-30496(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30496, ctx.r3.u32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r6,r8,12360
	ctx.r6.s64 = ctx.r8.s64 + 12360;
	// addi r3,r7,12340
	ctx.r3.s64 = ctx.r7.s64 + 12340;
	// li r5,129
	ctx.r5.s64 = 129;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8216B484;
	sub_822E4140(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r29,r5,12292
	ctx.r29.s64 = ctx.r5.s64 + 12292;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30480(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30480, ctx.r3.u32);
	// addi r3,r4,12268
	ctx.r3.s64 = ctx.r4.s64 + 12268;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B4B4;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r3,-30448(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30448, ctx.r3.u32);
	// addi r3,r10,12244
	ctx.r3.s64 = ctx.r10.s64 + 12244;
	// bl 0x822e41d0
	ctx.lr = 0x8216B4DC;
	sub_822E41D0(ctx, base);
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r29,r8,12196
	ctx.r29.s64 = ctx.r8.s64 + 12196;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// stw r3,-30548(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30548, ctx.r3.u32);
	// addi r3,r7,12176
	ctx.r3.s64 = ctx.r7.s64 + 12176;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B50C;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r3,r5,12156
	ctx.r3.s64 = ctx.r5.s64 + 12156;
	// stw r11,-30428(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30428, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B538;
	sub_822E41D0(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f5,f31
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f31.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// stw r3,-30500(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30500, ctx.r3.u32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r3,r9,12140
	ctx.r3.s64 = ctx.r9.s64 + 12140;
	// lfs f3,-6992(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -6992);
	ctx.f3.f64 = double(temp.f32);
	// addi r10,r10,12024
	ctx.r10.s64 = ctx.r10.s64 + 12024;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f2,12136(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,12132(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e4260
	ctx.lr = 0x8216B578;
	sub_822E4260(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r8,r4,11972
	ctx.r8.s64 = ctx.r4.s64 + 11972;
	// stw r3,-30412(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30412, ctx.r3.u32);
	// addi r3,r11,11952
	ctx.r3.s64 = ctx.r11.s64 + 11952;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,12020(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12020);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B5A8;
	sub_822E41D0(ctx, base);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// stw r3,-30396(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30396, ctx.r3.u32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r6,r9,11932
	ctx.r6.s64 = ctx.r9.s64 + 11932;
	// addi r3,r8,11916
	ctx.r3.s64 = ctx.r8.s64 + 11916;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x8216B5CC;
	sub_822E4140(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stw r3,-30468(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30468, ctx.r3.u32);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lfs f29,-9204(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9204);
	ctx.f29.f64 = double(temp.f32);
	// addi r8,r4,11860
	ctx.r8.s64 = ctx.r4.s64 + 11860;
	// addi r3,r3,11832
	ctx.r3.s64 = ctx.r3.s64 + 11832;
	// lfs f1,8824(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8824);
	ctx.f1.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B604;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// stw r3,-30556(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30556, ctx.r3.u32);
	// addi r3,r7,11804
	ctx.r3.s64 = ctx.r7.s64 + 11804;
	// lfs f28,11060(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11060);
	ctx.f28.f64 = double(temp.f32);
	// addi r8,r8,11728
	ctx.r8.s64 = ctx.r8.s64 + 11728;
	// lfs f26,-9052(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9052);
	ctx.f26.f64 = double(temp.f32);
	// li r7,129
	ctx.r7.s64 = 129;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B640;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// addi r8,r5,11696
	ctx.r8.s64 = ctx.r5.s64 + 11696;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// li r7,129
	ctx.r7.s64 = 129;
	// stw r3,-30552(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30552, ctx.r3.u32);
	// addi r3,r4,11672
	ctx.r3.s64 = ctx.r4.s64 + 11672;
	// bl 0x822e41d0
	ctx.lr = 0x8216B66C;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f3,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f3.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// stw r3,-30532(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30532, ctx.r3.u32);
	// addi r3,r7,11644
	ctx.r3.s64 = ctx.r7.s64 + 11644;
	// addi r8,r10,11552
	ctx.r8.s64 = ctx.r10.s64 + 11552;
	// lfs f1,5184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5184);
	ctx.f1.f64 = double(temp.f32);
	// li r7,129
	ctx.r7.s64 = 129;
	// bl 0x822e41d0
	ctx.lr = 0x8216B69C;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r29,r5,11508
	ctx.r29.s64 = ctx.r5.s64 + 11508;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30408(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30408, ctx.r3.u32);
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// lfs f28,8872(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8872);
	ctx.f28.f64 = double(temp.f32);
	// addi r3,r3,11484
	ctx.r3.s64 = ctx.r3.s64 + 11484;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B6D4;
	sub_822E41D0(ctx, base);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r11,-30424(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30424, ctx.r11.u32);
	// addi r3,r9,11460
	ctx.r3.s64 = ctx.r9.s64 + 11460;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B700;
	sub_822E41D0(ctx, base);
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r29,r7,11412
	ctx.r29.s64 = ctx.r7.s64 + 11412;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30416(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30416, ctx.r3.u32);
	// addi r3,r6,11384
	ctx.r3.s64 = ctx.r6.s64 + 11384;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B730;
	sub_822E41D0(ctx, base);
	// lis r5,-32153
	ctx.r5.s64 = -2107179008;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r4,11356
	ctx.r3.s64 = ctx.r4.s64 + 11356;
	// stw r11,-30568(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30568, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B75C;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r29,-32244
	ctx.r29.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r8,r10,11280
	ctx.r8.s64 = ctx.r10.s64 + 11280;
	// stw r3,-30516(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30516, ctx.r3.u32);
	// addi r3,r9,11248
	ctx.r3.s64 = ctx.r9.s64 + 11248;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,-9096(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -9096);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B78C;
	sub_822E41D0(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r6,11152
	ctx.r8.s64 = ctx.r6.s64 + 11152;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// stw r3,-30456(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30456, ctx.r3.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r3,r5,11120
	ctx.r3.s64 = ctx.r5.s64 + 11120;
	// bl 0x822e41d0
	ctx.lr = 0x8216B7B8;
	sub_822E41D0(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r8,r10,11048
	ctx.r8.s64 = ctx.r10.s64 + 11048;
	// stw r3,-30544(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30544, ctx.r3.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r3,r9,11020
	ctx.r3.s64 = ctx.r9.s64 + 11020;
	// lfs f1,11116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B7E8;
	sub_822E41D0(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f27
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f27.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r6,10956
	ctx.r8.s64 = ctx.r6.s64 + 10956;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// stw r3,-30432(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30432, ctx.r3.u32);
	// addi r3,r5,10928
	ctx.r3.s64 = ctx.r5.s64 + 10928;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B814;
	sub_822E41D0(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r8,r11,10876
	ctx.r8.s64 = ctx.r11.s64 + 10876;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30484(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30484, ctx.r3.u32);
	// addi r3,r10,10848
	ctx.r3.s64 = ctx.r10.s64 + 10848;
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x822e4188
	ctx.lr = 0x8216B840;
	sub_822E4188(ctx, base);
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r6,32767
	ctx.r6.s64 = 2147418112;
	// addi r8,r8,10756
	ctx.r8.s64 = ctx.r8.s64 + 10756;
	// stw r3,-30388(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30388, ctx.r3.u32);
	// addi r3,r7,10820
	ctx.r3.s64 = ctx.r7.s64 + 10820;
	// li r7,1
	ctx.r7.s64 = 1;
	// ori r6,r6,65535
	ctx.r6.u64 = ctx.r6.u64 | 65535;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10000
	ctx.r4.s64 = 10000;
	// bl 0x822e4188
	ctx.lr = 0x8216B870;
	sub_822E4188(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r8,r4,10680
	ctx.r8.s64 = ctx.r4.s64 + 10680;
	// stw r3,-30504(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30504, ctx.r3.u32);
	// addi r3,r11,10652
	ctx.r3.s64 = ctx.r11.s64 + 10652;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,-8384(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8384);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B8A0;
	sub_822E41D0(ctx, base);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lfs f1,12564(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12564);
	ctx.f1.f64 = double(temp.f32);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// stw r3,-30476(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30476, ctx.r3.u32);
	// addi r3,r7,10624
	ctx.r3.s64 = ctx.r7.s64 + 10624;
	// lfs f27,-8476(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8476);
	ctx.f27.f64 = double(temp.f32);
	// addi r8,r8,10588
	ctx.r8.s64 = ctx.r8.s64 + 10588;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// bl 0x822e41d0
	ctx.lr = 0x8216B8D4;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r8,r4,10564
	ctx.r8.s64 = ctx.r4.s64 + 10564;
	// stw r3,-30564(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30564, ctx.r3.u32);
	// addi r3,r11,10536
	ctx.r3.s64 = ctx.r11.s64 + 10536;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,-24220(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24220);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216B904;
	sub_822E41D0(ctx, base);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r6,r9,10440
	ctx.r6.s64 = ctx.r9.s64 + 10440;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,-30440(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30440, ctx.r3.u32);
	// addi r3,r8,10412
	ctx.r3.s64 = ctx.r8.s64 + 10412;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x8216B928;
	sub_822E4140(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r30,r6,10368
	ctx.r30.s64 = ctx.r6.s64 + 10368;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r3,-30460(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30460, ctx.r3.u32);
	// addi r3,r5,10340
	ctx.r3.s64 = ctx.r5.s64 + 10340;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B958;
	sub_822E41D0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r3,10312
	ctx.r3.s64 = ctx.r3.s64 + 10312;
	// stw r11,-30508(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30508, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216B984;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r3,-30444(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30444, ctx.r3.u32);
	// addi r3,r7,10280
	ctx.r3.s64 = ctx.r7.s64 + 10280;
	// addi r8,r9,10168
	ctx.r8.s64 = ctx.r9.s64 + 10168;
	// lfs f1,10308(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10308);
	ctx.f1.f64 = double(temp.f32);
	// li r7,4096
	ctx.r7.s64 = 4096;
	// bl 0x822e41d0
	ctx.lr = 0x8216B9B4;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lfs f1,-9096(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -9096);
	ctx.f1.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r8,r5,10064
	ctx.r8.s64 = ctx.r5.s64 + 10064;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// stw r3,-30536(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30536, ctx.r3.u32);
	// addi r3,r4,10028
	ctx.r3.s64 = ctx.r4.s64 + 10028;
	// bl 0x822e41d0
	ctx.lr = 0x8216B9E0;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r8,r10,9920
	ctx.r8.s64 = ctx.r10.s64 + 9920;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// li r7,4096
	ctx.r7.s64 = 4096;
	// stw r3,-30520(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30520, ctx.r3.u32);
	// addi r3,r9,9892
	ctx.r3.s64 = ctx.r9.s64 + 9892;
	// bl 0x822e41d0
	ctx.lr = 0x8216BA0C;
	sub_822E41D0(ctx, base);
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stw r3,-30436(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30436, ctx.r3.u32);
	// addi r8,r5,9816
	ctx.r8.s64 = ctx.r5.s64 + 9816;
	// lfs f2,29460(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 29460);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r4,9788
	ctx.r3.s64 = ctx.r4.s64 + 9788;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,9888(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9888);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216BA40;
	sub_822E41D0(ctx, base);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// stw r3,-30404(r11)
	PPC_STORE_U32(ctx.r11.u32 + -30404, ctx.r3.u32);
	// addi r3,r7,9760
	ctx.r3.s64 = ctx.r7.s64 + 9760;
	// addi r8,r9,9688
	ctx.r8.s64 = ctx.r9.s64 + 9688;
	// lfs f1,-31988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -31988);
	ctx.f1.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216BA70;
	sub_822E41D0(ctx, base);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lfs f3,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f3.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r8,r4,9584
	ctx.r8.s64 = ctx.r4.s64 + 9584;
	// stw r3,-30524(r6)
	PPC_STORE_U32(ctx.r6.u32 + -30524, ctx.r3.u32);
	// addi r3,r11,9556
	ctx.r3.s64 = ctx.r11.s64 + 9556;
	// li r7,129
	ctx.r7.s64 = 129;
	// lfs f1,-9208(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9208);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x8216BAA0;
	sub_822E41D0(ctx, base);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r30,r9,9508
	ctx.r30.s64 = ctx.r9.s64 + 9508;
	// stw r3,-30492(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30492, ctx.r3.u32);
	// addi r3,r8,9484
	ctx.r3.s64 = ctx.r8.s64 + 9484;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216BAD0;
	sub_822E41D0(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// addi r3,r6,9460
	ctx.r3.s64 = ctx.r6.s64 + 9460;
	// stw r11,-30472(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30472, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216BAFC;
	sub_822E41D0(ctx, base);
	// lis r5,-32153
	ctx.r5.s64 = -2107179008;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// addi r30,r4,9412
	ctx.r30.s64 = ctx.r4.s64 + 9412;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-30512(r5)
	PPC_STORE_U32(ctx.r5.u32 + -30512, ctx.r3.u32);
	// addi r3,r11,9388
	ctx.r3.s64 = ctx.r11.s64 + 9388;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// bl 0x822e41d0
	ctx.lr = 0x8216BB2C;
	sub_822E41D0(ctx, base);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f1,-8752(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -8752);
	ctx.f1.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r3,r9,9364
	ctx.r3.s64 = ctx.r9.s64 + 9364;
	// stw r11,-30540(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30540, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216BB58;
	sub_822E41D0(ctx, base);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r6,9280
	ctx.r8.s64 = ctx.r6.s64 + 9280;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// stw r3,-30400(r7)
	PPC_STORE_U32(ctx.r7.u32 + -30400, ctx.r3.u32);
	// addi r3,r5,9252
	ctx.r3.s64 = ctx.r5.s64 + 9252;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x8216BB84;
	sub_822E41D0(ctx, base);
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// stw r3,-30392(r4)
	PPC_STORE_U32(ctx.r4.u32 + -30392, ctx.r3.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x8216BB98;
	__restfpr_25(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216BB9C"))) PPC_WEAK_FUNC(sub_8216BB9C);
PPC_FUNC_IMPL(__imp__sub_8216BB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216BBA0"))) PPC_WEAK_FUNC(sub_8216BBA0);
PPC_FUNC_IMPL(__imp__sub_8216BBA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32137
	r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = r11.s64 + 384;
	// ori r8,r10,24228
	ctx.r8.u64 = ctx.r10.u64 | 24228;
	// lwzx r11,r9,r8
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cntlzw r7,r11
	ctx.r7.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r6,r7,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r3,r6,1
	ctx.r3.u64 = ctx.r6.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216BBC4"))) PPC_WEAK_FUNC(sub_8216BBC4);
PPC_FUNC_IMPL(__imp__sub_8216BBC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216BBC8"))) PPC_WEAK_FUNC(sub_8216BBC8);
PPC_FUNC_IMPL(__imp__sub_8216BBC8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// lfs f9,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	ctx.f9.f64 = double(temp.f32);
	// beq cr6,0x8216bc68
	if (cr6.eq) goto loc_8216BC68;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x8216bc68
	if (cr6.eq) goto loc_8216BC68;
	// addis r11,r4,2
	r11.s64 = ctx.r4.s64 + 131072;
	// lfs f0,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lfs f13,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,11492
	r11.s64 = r11.s64 + 11492;
	// lfs f11,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// ori r3,r7,11484
	ctx.r3.u64 = ctx.r7.u64 | 11484;
	// lfs f12,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ori r8,r6,11480
	ctx.r8.u64 = ctx.r6.u64 | 11480;
	// lfs f10,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lis r6,2
	ctx.r6.s64 = 131072;
	// fsubs f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfsx f5,r4,r3
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// ori r3,r7,11500
	ctx.r3.u64 = ctx.r7.u64 | 11500;
	// fsubs f6,f13,f7
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// ori r11,r6,11504
	r11.u64 = ctx.r6.u64 | 11504;
	// lfsx f4,r4,r8
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r8.u32);
	ctx.f4.f64 = double(temp.f32);
	// lfsx f3,r4,r3
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	ctx.f3.f64 = double(temp.f32);
	// lfsx f2,r4,r11
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + r11.u32);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f5,f8
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f0,f4,f8
	f0.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// fneg f13,f1
	ctx.f13.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fmsubs f10,f5,f6,f0
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 - f0.f64));
	// fnmsubs f8,f4,f6,f13
	ctx.f8.f64 = double(float(-(ctx.f4.f64 * ctx.f6.f64 - ctx.f13.f64)));
	// fdivs f7,f10,f3
	ctx.f7.f64 = double(float(ctx.f10.f64 / ctx.f3.f64));
	// fdivs f6,f8,f2
	ctx.f6.f64 = double(float(ctx.f8.f64 / ctx.f2.f64));
	// fsubs f5,f7,f9
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// fsubs f4,f6,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fmuls f0,f11,f5
	f0.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f13,f12,f4
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// b 0x8216bcb8
	goto loc_8216BCB8;
loc_8216BC68:
	// lis r11,-32153
	r11.s64 = -2107179008;
	// lfs f0,4(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f8,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lwz r11,-30464(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -30464);
	// lfs f10,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,0(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fdivs f3,f12,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f4.f64));
	// fmuls f2,f11,f3
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fmuls f1,f6,f3
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f0,f10,f2
	f0.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f13,f5,f2
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fneg f11,f0
	ctx.f11.u64 = f0.u64 ^ 0x8000000000000000;
	// fmsubs f0,f10,f1,f13
	f0.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 - ctx.f13.f64));
	// fnmsubs f13,f5,f1,f11
	ctx.f13.f64 = double(float(-(ctx.f5.f64 * ctx.f1.f64 - ctx.f11.f64)));
loc_8216BCB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216bdec
	if (cr6.eq) goto loc_8216BDEC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f11,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f11,f10
	cr6.compare(ctx.f11.f64, ctx.f10.f64);
	// blt cr6,0x8216bdec
	if (cr6.lt) goto loc_8216BDEC;
	// fcmpu cr6,f12,f10
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// blt cr6,0x8216bdec
	if (cr6.lt) goto loc_8216BDEC;
	// lbz r8,87(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x8216bd30
	if (cr6.eq) goto loc_8216BD30;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x8216bcf8
	if (!cr6.gt) goto loc_8216BCF8;
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
loc_8216BCF8:
	// fmuls f10,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 * f0.f64));
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f12,f11,f9
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmadds f9,f13,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f10.f64));
	// fsqrts f11,f9
	ctx.f11.f64 = double(float(sqrt(ctx.f9.f64)));
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x8216bdec
	if (!cr6.gt) goto loc_8216BDEC;
	// fdivs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,0(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// b 0x8216bdec
	goto loc_8216BDEC;
loc_8216BD30:
	// stfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f9
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f8,-9108(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9108);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// ble cr6,0x8216bd68
	if (!cr6.gt) goto loc_8216BD68;
	// fdivs f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 / f0.f64));
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,0(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// b 0x8216bd8c
	goto loc_8216BD8C;
loc_8216BD68:
	// fmuls f12,f12,f8
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// bge cr6,0x8216bd90
	if (!cr6.lt) goto loc_8216BD90;
	// fdivs f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 / f0.f64));
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,0(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f7,f11,f13
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f7,4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
loc_8216BD8C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8216BD90:
	// lfs f11,12(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f9
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f10
	cr6.compare(ctx.f12.f64, ctx.f10.f64);
	// ble cr6,0x8216bdc0
	if (!cr6.gt) goto loc_8216BDC0;
	// fdivs f11,f10,f12
	ctx.f11.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// lfs f10,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f8,4(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// b 0x8216bde8
	goto loc_8216BDE8;
loc_8216BDC0:
	// fmuls f11,f11,f8
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x8216bdec
	if (!cr6.lt) goto loc_8216BDEC;
	// fdivs f11,f10,f12
	ctx.f11.f64 = double(float(ctx.f10.f64 / ctx.f12.f64));
	// lfs f10,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fmuls f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// stfs f8,0(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// fmuls f7,f12,f9
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// stfs f7,4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
loc_8216BDE8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8216BDEC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f13,4(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216BE00"))) PPC_WEAK_FUNC(sub_8216BE00);
PPC_FUNC_IMPL(__imp__sub_8216BE00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216BE08;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x8216bfd0
	if (ctx.cr6.lt) goto loc_8216BFD0;
	// beq cr6,0x8216be6c
	if (ctx.cr6.eq) goto loc_8216BE6C;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x8216c094
	if (!ctx.cr6.lt) goto loc_8216C094;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lfs f13,2952(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f0,13032(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 13032);
	ctx.f0.f64 = double(temp.f32);
	// stfs f13,0(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// stfs f0,0(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8216BE6C:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8216be8c
	if (!ctx.cr6.gt) goto loc_8216BE8C;
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8216bea8
	if (ctx.cr6.gt) goto loc_8216BEA8;
loc_8216BE8C:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r6,r11,12988
	ctx.r6.s64 = ctx.r11.s64 + 12988;
	// addi r3,r10,12944
	ctx.r3.s64 = ctx.r10.s64 + 12944;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,350
	ctx.r4.s64 = 350;
	// bl 0x8229a700
	ctx.lr = 0x8216BEA8;
	sub_8229A700(ctx, base);
loc_8216BEA8:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// ori r9,r11,11500
	ctx.r9.u64 = ctx.r11.u64 | 11500;
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// ori r8,r10,11504
	ctx.r8.u64 = ctx.r10.u64 | 11504;
	// lfs f11,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfsx f8,r25,r9
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r9.u32);
	ctx.f8.f64 = double(temp.f32);
	// fadds f11,f10,f9
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// lfsx f7,r25,r8
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + ctx.r8.u32);
	ctx.f7.f64 = double(temp.f32);
	// fdivs f13,f8,f7
	ctx.f13.f64 = double(float(ctx.f8.f64 / ctx.f7.f64));
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8216bf24
	if (!ctx.cr6.gt) goto loc_8216BF24;
	// fdivs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f9,f10,f0,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f11.f64));
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fnmsubs f7,f8,f0,f9
	ctx.f7.f64 = double(float(-(ctx.f8.f64 * ctx.f0.f64 - ctx.f9.f64)));
	// stfs f7,0(r28)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f6,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,0(r27)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// stfs f8,0(r26)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// b 0x8216bf50
	goto loc_8216BF50;
loc_8216BF24:
	// fdivs f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f9,f10,f0,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fnmsubs f7,f8,f0,f9
	ctx.f7.f64 = double(float(-(ctx.f8.f64 * ctx.f0.f64 - ctx.f9.f64)));
	// stfs f7,0(r29)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f11,0(r28)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stfs f8,0(r27)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lfs f6,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,0(r26)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
loc_8216BF50:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lfs f12,-8480(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8480);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f0,f12
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// lwz r11,-30392(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30392);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8216bf78
	if (!ctx.cr6.gt) goto loc_8216BF78;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8216BF78:
	// lfs f13,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8216bf8c
	if (!ctx.cr6.gt) goto loc_8216BF8C;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8216BF8C:
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,0(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// lfs f13,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f0,f13
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f10,0(r28)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f8,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// stfs f7,0(r27)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lfs f6,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f6,f9
	ctx.f5.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// stfs f5,0(r26)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8216BFD0:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f12,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,-30528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30528);
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// lfs f10,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f0.f64));
	// fnmsubs f8,f9,f12,f11
	ctx.f8.f64 = double(float(-(ctx.f9.f64 * ctx.f12.f64 - ctx.f11.f64)));
	// stfs f8,0(r28)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f7,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f6,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f6,f5
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fmadds f2,f4,f3,f7
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 + ctx.f7.f64));
	// stfs f2,0(r29)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// lfs f0,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f1,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// fmadds f9,f10,f1,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 + ctx.f0.f64));
	// stfs f9,0(r28)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// stfs f6,0(r27)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// lfs f5,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f0,f5,f4
	ctx.f0.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// stfs f0,0(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 0, temp.u32);
	// lfs f3,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fcmpu cr6,f3,f13
	ctx.cr6.compare(ctx.f3.f64, ctx.f13.f64);
	// ble cr6,0x8216c078
	if (!ctx.cr6.gt) goto loc_8216C078;
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x8216c094
	if (ctx.cr6.gt) goto loc_8216C094;
loc_8216C078:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r6,r11,12988
	ctx.r6.s64 = ctx.r11.s64 + 12988;
	// addi r3,r10,12944
	ctx.r3.s64 = ctx.r10.s64 + 12944;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,333
	ctx.r4.s64 = 333;
	// bl 0x8229a700
	ctx.lr = 0x8216C094;
	sub_8229A700(ctx, base);
loc_8216C094:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216C09C"))) PPC_WEAK_FUNC(sub_8216C09C);
PPC_FUNC_IMPL(__imp__sub_8216C09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216C0A0"))) PPC_WEAK_FUNC(sub_8216C0A0);
PPC_FUNC_IMPL(__imp__sub_8216C0A0) {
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
	ctx.lr = 0x8216C0A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8216c0cc
	if (cr6.eq) goto loc_8216C0CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
loc_8216C0CC:
	// lis r29,-32132
	r29.s64 = -2105802752;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,13968(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 13968);
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f11,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216C0F4;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,13968(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 13968);
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82187460
	ctx.lr = 0x8216C114;
	sub_82187460(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8216C11C"))) PPC_WEAK_FUNC(sub_8216C11C);
PPC_FUNC_IMPL(__imp__sub_8216C11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216C120"))) PPC_WEAK_FUNC(sub_8216C120);
PPC_FUNC_IMPL(__imp__sub_8216C120) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216C128;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22040
	ctx.r9.u64 = ctx.r10.u64 | 22040;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// rlwinm r8,r11,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216c17c
	if (ctx.cr6.eq) goto loc_8216C17C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,24288
	ctx.r10.u64 = ctx.r11.u64 | 24288;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x8216c25c
	if (ctx.cr6.eq) goto loc_8216C25C;
loc_8216C17C:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// ori r10,r11,11508
	ctx.r10.u64 = ctx.r11.u64 | 11508;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r31,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216C194;
	sub_8216C0A0(ctx, base);
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stfs f13,12(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	ctx.cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// beq cr6,0x8216c25c
	if (ctx.cr6.eq) goto loc_8216C25C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,132
	ctx.r9.s64 = ctx.r1.s64 + 132;
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// addi r7,r1,140
	ctx.r7.s64 = ctx.r1.s64 + 140;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216C1D4;
	sub_8216BE00(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f4,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f4.f64 = double(temp.f32);
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// lfs f3,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f3.f64 = double(temp.f32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// lfs f2,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// lfs f1,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f1.f64 = double(temp.f32);
	// lfs f8,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// bne cr6,0x8216c230
	if (!ctx.cr6.eq) goto loc_8216C230;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// li r7,-32768
	ctx.r7.s64 = -32768;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r3,r10,6136
	ctx.r3.s64 = ctx.r10.s64 + 6136;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r7,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r7.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x821aedf8
	ctx.lr = 0x8216C224;
	sub_821AEDF8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8216C230:
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r9,20(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// mulli r10,r27,76
	ctx.r10.s64 = ctx.r27.s64 * 76;
	// lwz r8,16(r28)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r6,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r6.u16);
	// bl 0x821aedf8
	ctx.lr = 0x8216C25C;
	sub_821AEDF8(ctx, base);
loc_8216C25C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216C268"))) PPC_WEAK_FUNC(sub_8216C268);
PPC_FUNC_IMPL(__imp__sub_8216C268) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216C270;
	__savegprlr_25(ctx, base);
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,22040
	ctx.r9.u64 = ctx.r10.u64 | 22040;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// rlwinm r8,r11,0,28,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r8,0
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216c2c0
	if (ctx.cr6.eq) goto loc_8216C2C0;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,24288
	ctx.r10.u64 = ctx.r11.u64 | 24288;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x8216c5e0
	if (ctx.cr6.eq) goto loc_8216C5E0;
loc_8216C2C0:
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// ori r5,r9,11444
	ctx.r5.u64 = ctx.r9.u64 | 11444;
	// ori r4,r8,11440
	ctx.r4.u64 = ctx.r8.u64 | 11440;
	// ori r3,r7,11436
	ctx.r3.u64 = ctx.r7.u64 | 11436;
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// li r26,0
	ctx.r26.s64 = 0;
	// lfs f31,-3068(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// lfsx f12,r31,r5
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r11,11536
	ctx.r11.s64 = ctx.r11.s64 + 11536;
	// lfsx f11,r31,r4
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// lfsx f10,r31,r3
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
loc_8216C2FC:
	// fcmpu cr6,f10,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f10.f64, ctx.f31.f64);
	// bne cr6,0x8216c394
	if (!ctx.cr6.eq) goto loc_8216C394;
	// fcmpu cr6,f11,f31
	ctx.cr6.compare(ctx.f11.f64, ctx.f31.f64);
	// bne cr6,0x8216c394
	if (!ctx.cr6.eq) goto loc_8216C394;
	// fcmpu cr6,f12,f31
	ctx.cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// bne cr6,0x8216c394
	if (!ctx.cr6.eq) goto loc_8216C394;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,4
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// beq cr6,0x8216c344
	if (ctx.cr6.eq) goto loc_8216C344;
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// beq cr6,0x8216c344
	if (ctx.cr6.eq) goto loc_8216C344;
	// addis r9,r31,3
	ctx.r9.s64 = ctx.r31.s64 + 196608;
	// addi r11,r11,2160
	ctx.r11.s64 = ctx.r11.s64 + 2160;
	// addi r9,r9,-19440
	ctx.r9.s64 = ctx.r9.s64 + -19440;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8216c2fc
	if (ctx.cr6.lt) goto loc_8216C2FC;
	// b 0x8216c3d0
	goto loc_8216C3D0;
loc_8216C344:
	// addis r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 131072;
	// mulli r10,r10,2160
	ctx.r10.s64 = ctx.r10.s64 * 2160;
	// addi r11,r11,11540
	ctx.r11.s64 = ctx.r11.s64 + 11540;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r6,r9,22060
	ctx.r6.u64 = ctx.r9.u64 | 22060;
	// ori r5,r8,22064
	ctx.r5.u64 = ctx.r8.u64 | 22064;
	// ori r4,r7,22068
	ctx.r4.u64 = ctx.r7.u64 | 22068;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f0,r31,r6
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfsx f0,r31,r5
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r4
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fsubs f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// b 0x8216c3c4
	goto loc_8216C3C4;
loc_8216C394:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,22060
	ctx.r8.u64 = ctx.r11.u64 | 22060;
	// ori r7,r10,22064
	ctx.r7.u64 = ctx.r10.u64 | 22064;
	// ori r6,r9,22068
	ctx.r6.u64 = ctx.r9.u64 | 22068;
	// lfsx f0,r31,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f0.f64));
	// lfsx f13,r31,r7
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r31,r6
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fsubs f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
loc_8216C3C4:
	// stfs f8,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f9,140(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f10,136(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_8216C3D0:
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// bl 0x822dbe08
	ctx.lr = 0x8216C3DC;
	sub_822DBE08(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lfs f11,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// ori r9,r11,22316
	ctx.r9.u64 = ctx.r11.u64 | 22316;
	// lis r29,-32251
	ctx.r29.s64 = -2113601536;
	// lfs f13,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r31,r9
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f12,8824(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f30,f10,f13
	ctx.f30.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fadds f1,f30,f12
	ctx.f1.f64 = double(float(ctx.f30.f64 + ctx.f12.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216C40C;
	sub_825A88A8(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f12,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,6776(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 6776);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f30,f9
	ctx.f8.f64 = double(float(ctx.f30.f64 - ctx.f9.f64));
	// fmuls f0,f8,f0
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// fabs f7,f0
	ctx.f7.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f7,f13
	ctx.cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// bgt cr6,0x8216c5e0
	if (ctx.cr6.gt) goto loc_8216C5E0;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,13044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 13044);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f13,f10
	ctx.cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// lfs f13,8824(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// ble cr6,0x8216c490
	if (!ctx.cr6.gt) goto loc_8216C490;
	// fabs f9,f0
	ctx.f9.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fabs f7,f0
	ctx.f7.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f6,12(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f11,-8344(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8344);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fdivs f4,f0,f7
	ctx.f4.f64 = double(float(ctx.f0.f64 / ctx.f7.f64));
	// fnmsubs f3,f5,f11,f8
	ctx.f3.f64 = double(float(-(ctx.f5.f64 * ctx.f11.f64 - ctx.f8.f64)));
	// fmuls f2,f3,f6
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// stfs f2,12(r28)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r28.u32 + 12, temp.u32);
	// lfs f1,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f1,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmadds f1,f4,f0,f12
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f0.f64 + ctx.f12.f64));
	// b 0x8216c4a8
	goto loc_8216C4A8;
loc_8216C490:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f11,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f11,13040(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 13040);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f0,f11
	ctx.f9.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// fmadds f1,f10,f9,f12
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f12.f64));
loc_8216C4A8:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,11448
	ctx.r10.u64 = ctx.r11.u64 | 11448;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216c5a0
	if (ctx.cr6.eq) goto loc_8216C5A0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,21996
	ctx.r9.u64 = ctx.r10.u64 | 21996;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmpwi cr6,r8,1000
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1000, ctx.xer);
	// bge cr6,0x8216c5a0
	if (!ctx.cr6.lt) goto loc_8216C5A0;
	// lis r9,4194
	ctx.r9.s64 = 274857984;
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// sth r26,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r26.u16);
	// ori r7,r9,19923
	ctx.r7.u64 = ctx.r9.u64 | 19923;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// mulhw r5,r8,r7
	ctx.r5.s64 = (int64_t(ctx.r8.s32) * int64_t(ctx.r7.s32)) >> 32;
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// lfs f0,13036(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 13036);
	ctx.f0.f64 = double(temp.f32);
	// srawi r11,r5,4
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xF) != 0);
	ctx.r11.s64 = ctx.r5.s32 >> 4;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lis r3,-32153
	ctx.r3.s64 = -2107179008;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// mulli r9,r11,250
	ctx.r9.s64 = ctx.r11.s64 * 250;
	// lfs f12,27888(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 27888);
	ctx.f12.f64 = double(temp.f32);
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// addi r7,r3,-2752
	ctx.r7.s64 = ctx.r3.s64 + -2752;
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// addi r11,r10,5896
	ctx.r11.s64 = ctx.r10.s64 + 5896;
	// std r6,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r6.u64);
	// lfd f11,128(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// mulli r10,r27,76
	ctx.r10.s64 = ctx.r27.s64 * 76;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// fmuls f4,f9,f0
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fnmsubs f3,f4,f12,f8
	ctx.f3.f64 = double(float(-(ctx.f4.f64 * ctx.f12.f64 - ctx.f8.f64)));
	// stfs f3,12(r28)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r28.u32 + 12, temp.u32);
	// lfs f2,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// fmadds f12,f4,f13,f8
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f13.f64 + ctx.f8.f64));
	// lwz r11,704(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 704);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// fsubs f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// fmuls f3,f2,f12
	ctx.f3.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f9,f11,f2
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fmuls f10,f11,f2
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fmr f4,f3
	ctx.f4.f64 = ctx.f3.f64;
	// fnmsubs f1,f9,f13,f1
	ctx.f1.f64 = double(float(-(ctx.f9.f64 * ctx.f13.f64 - ctx.f1.f64)));
	// fnmsubs f2,f10,f13,f0
	ctx.f2.f64 = double(float(-(ctx.f10.f64 * ctx.f13.f64 - ctx.f0.f64)));
	// bl 0x821aedf8
	ctx.lr = 0x8216C590;
	sub_821AEDF8(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_8216C5A0:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lfs f3,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// mulli r10,r27,76
	ctx.r10.s64 = ctx.r27.s64 * 76;
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lfs f2,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// fmr f4,f3
	ctx.f4.f64 = ctx.f3.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// sth r26,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r26.u16);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x821aedf8
	ctx.lr = 0x8216C5E0;
	sub_821AEDF8(ctx, base);
loc_8216C5E0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216C5F0"))) PPC_WEAK_FUNC(sub_8216C5F0);
PPC_FUNC_IMPL(__imp__sub_8216C5F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8216C5F8;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8a90
	ctx.lr = 0x8216C600;
	__savefpr_22(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x8216c8ac
	if (ctx.cr6.eq) goto loc_8216C8AC;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r29,r11,384
	ctx.r29.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwzx r4,r29,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216C644;
	sub_8216C0A0(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f1,12(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r27.u32 + 12, temp.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216c8ac
	if (ctx.cr6.eq) goto loc_8216C8AC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216C67C;
	sub_8216BE00(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,58216
	ctx.r9.u64 = ctx.r11.u64 | 58216;
	// ori r8,r10,11484
	ctx.r8.u64 = ctx.r10.u64 | 11484;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// ori r5,r7,58212
	ctx.r5.u64 = ctx.r7.u64 | 58212;
	// lfsx f0,r29,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r4,r6,11480
	ctx.r4.u64 = ctx.r6.u64 | 11480;
	// lfsx f13,r29,r8
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfsx f0,r29,r5
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-30412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30412);
	// lfsx f13,r29,r4
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f11,f0,f13,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64));
	// lfs f10,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fadds f25,f8,f9
	ctx.f25.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// bl 0x82564d48
	ctx.lr = 0x8216C6D4;
	sub_82564D48(ctx, base);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// lfs f30,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f30.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// fctiwz f7,f25
	ctx.f7.s64 = (ctx.f25.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f25.f64));
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f6,128(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stfd f7,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f7.u64);
	// li r7,100
	ctx.r7.s64 = 100;
	// lwz r29,132(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// addi r24,r9,13056
	ctx.r24.s64 = ctx.r9.s64 + 13056;
	// divw r4,r29,r7
	ctx.r4.s32 = PPCDivide(ctx.r29.s32, ctx.r7.s32);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// lfs f29,3340(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 3340);
	ctx.f29.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fdivs f24,f30,f4
	ctx.f24.f64 = double(float(ctx.f30.f64 / ctx.f4.f64));
	// fmuls f23,f24,f29
	ctx.f23.f64 = double(float(ctx.f24.f64 * ctx.f29.f64));
	// bl 0x822eba78
	ctx.lr = 0x8216C720;
	sub_822EBA78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// bl 0x82564c58
	ctx.lr = 0x8216C730;
	sub_82564C58(ctx, base);
	// extsw r6,r3
	ctx.r6.s64 = ctx.r3.s32;
	// lis r5,-32118
	ctx.r5.s64 = -2104885248;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// std r6,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r6.u64);
	// lfd f3,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// frsp f1,f2
	ctx.f1.f64 = double(float(ctx.f2.f64));
	// addi r11,r5,5896
	ctx.r11.s64 = ctx.r5.s64 + 5896;
	// mulli r9,r25,76
	ctx.r9.s64 = ctx.r25.s64 * 76;
	// lfs f31,16532(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16532);
	ctx.f31.f64 = double(temp.f32);
	// lfs f27,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f27.f64 = double(temp.f32);
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// lfs f28,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f28.f64 = double(temp.f32);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lfs f26,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f26.f64 = double(temp.f32);
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// fmr f5,f23
	ctx.f5.f64 = ctx.f23.f64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fadds f2,f27,f28
	ctx.f2.f64 = double(float(ctx.f27.f64 + ctx.f28.f64));
	// add r28,r9,r11
	ctx.r28.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// fmuls f22,f1,f23
	ctx.f22.f64 = double(float(ctx.f1.f64 * ctx.f23.f64));
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// fmadds f1,f30,f29,f26
	ctx.f1.f64 = double(float(ctx.f30.f64 * ctx.f29.f64 + ctx.f26.f64));
	// bl 0x821bd380
	ctx.lr = 0x8216C7A8;
	sub_821BD380(ctx, base);
	// lis r11,20971
	ctx.r11.s64 = 1374355456;
	// fsubs f29,f27,f22
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f27.f64 - ctx.f22.f64));
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// ori r8,r11,34079
	ctx.r8.u64 = ctx.r11.u64 | 34079;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mulhw r7,r9,r8
	ctx.r7.s64 = (int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32)) >> 32;
	// srawi r11,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 5;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r5,r6,100
	ctx.r5.s64 = ctx.r6.s64 * 100;
	// subf r4,r5,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r5.s64;
	// bl 0x822eba78
	ctx.lr = 0x8216C7D8;
	sub_822EBA78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x82564c58
	ctx.lr = 0x8216C7E8;
	sub_82564C58(ctx, base);
	// extsw r4,r3
	ctx.r4.s64 = ctx.r3.s32;
	// fadds f30,f26,f30
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f26.f64 + ctx.f30.f64));
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// std r4,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r4.u64);
	// lfd f0,144(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r5,40
	ctx.r5.s64 = 40;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// fmr f5,f24
	ctx.f5.f64 = ctx.f24.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fadds f2,f29,f28
	ctx.f2.f64 = double(float(ctx.f29.f64 + ctx.f28.f64));
	// fmr f4,f24
	ctx.f4.f64 = ctx.f24.f64;
	// fmuls f27,f12,f24
	ctx.f27.f64 = double(float(ctx.f12.f64 * ctx.f24.f64));
	// bl 0x821bd380
	ctx.lr = 0x8216C840;
	sub_821BD380(ctx, base);
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// fsubs f29,f29,f27
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = double(float(ctx.f29.f64 - ctx.f27.f64));
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r11.u64);
	// lfd f11,144(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// addi r3,r10,13048
	ctx.r3.s64 = ctx.r10.s64 + 13048;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fsubs f1,f25,f9
	ctx.f1.f64 = double(float(ctx.f25.f64 - ctx.f9.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8216C870;
	sub_822EBA78(ctx, base);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r4,r3,2
	ctx.r4.s64 = ctx.r3.s64 + 2;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r5,40
	ctx.r5.s64 = 40;
	// fmr f5,f23
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f23.f64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r26,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r26.u32);
	// stw r27,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r27.u32);
	// fmr f4,f23
	ctx.f4.f64 = ctx.f23.f64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fadds f2,f29,f28
	ctx.f2.f64 = double(float(ctx.f29.f64 + ctx.f28.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x821bd380
	ctx.lr = 0x8216C8AC;
	sub_821BD380(ctx, base);
loc_8216C8AC:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8adc
	ctx.lr = 0x8216C8B8;
	__restfpr_22(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216C8BC"))) PPC_WEAK_FUNC(sub_8216C8BC);
PPC_FUNC_IMPL(__imp__sub_8216C8BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216C8C0"))) PPC_WEAK_FUNC(sub_8216C8C0);
PPC_FUNC_IMPL(__imp__sub_8216C8C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x8216C8C8;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8a9c
	ctx.lr = 0x8216C8D0;
	__savefpr_25(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x8216cb5c
	if (ctx.cr6.eq) goto loc_8216CB5C;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r29,r11,384
	ctx.r29.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwzx r4,r29,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r9.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216C914;
	sub_8216C0A0(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f1,12(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r27.u32 + 12, temp.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216cb5c
	if (ctx.cr6.eq) goto loc_8216CB5C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216C94C;
	sub_8216BE00(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,11484
	ctx.r8.u64 = ctx.r11.u64 | 11484;
	// ori r7,r10,11480
	ctx.r7.u64 = ctx.r10.u64 | 11480;
	// ori r6,r9,58212
	ctx.r6.u64 = ctx.r9.u64 | 58212;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lis r4,-32153
	ctx.r4.s64 = -2107179008;
	// lfsx f0,r29,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r10,r5,58216
	ctx.r10.u64 = ctx.r5.u64 | 58216;
	// lfsx f13,r29,r7
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfsx f12,r29,r6
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r6.u32);
	ctx.f12.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfsx f0,r29,r10
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-30412(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + -30412);
	// fmadds f11,f0,f13,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64));
	// lfs f10,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f8,f11,f10
	ctx.f8.f64 = double(float(ctx.f11.f64 / ctx.f10.f64));
	// fadds f27,f8,f9
	ctx.f27.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// bl 0x82564d48
	ctx.lr = 0x8216C9A8;
	sub_82564D48(ctx, base);
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// lfs f31,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f31.f64 = double(temp.f32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fctiwz f7,f27
	ctx.f7.s64 = (ctx.f27.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f27.f64));
	// std r9,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r9.u64);
	// lfd f6,128(r1)
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// stfd f7,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f7.u64);
	// li r6,100
	ctx.r6.s64 = 100;
	// lwz r29,132(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// addi r24,r8,13056
	ctx.r24.s64 = ctx.r8.s64 + 13056;
	// divw r4,r29,r6
	ctx.r4.s32 = PPCDivide(ctx.r29.s32, ctx.r6.s32);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// lfs f30,-12956(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -12956);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fdivs f26,f31,f4
	ctx.f26.f64 = double(float(ctx.f31.f64 / ctx.f4.f64));
	// fmuls f25,f26,f30
	ctx.f25.f64 = double(float(ctx.f26.f64 * ctx.f30.f64));
	// bl 0x822eba78
	ctx.lr = 0x8216C9F4;
	sub_822EBA78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// bl 0x82564c58
	ctx.lr = 0x8216CA04;
	sub_82564C58(ctx, base);
	// extsw r5,r3
	ctx.r5.s64 = ctx.r3.s32;
	// lis r4,-32118
	ctx.r4.s64 = -2104885248;
	// lfs f29,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f29.f64 = double(temp.f32);
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// lfd f3,128(r1)
	ctx.f3.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// addi r11,r4,5896
	ctx.r11.s64 = ctx.r4.s64 + 5896;
	// frsp f0,f2
	ctx.f0.f64 = double(float(ctx.f2.f64));
	// mulli r8,r25,76
	ctx.r8.s64 = ctx.r25.s64 * 76;
	// lfs f28,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f28.f64 = double(temp.f32);
	// fmadds f2,f31,f30,f29
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f30.f64 + ctx.f29.f64));
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// fmr f4,f25
	ctx.f4.f64 = ctx.f25.f64;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// add r28,r8,r11
	ctx.r28.u64 = ctx.r8.u64 + ctx.r11.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,40
	ctx.r5.s64 = 40;
	// fmuls f30,f0,f25
	ctx.f30.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821bd2f8
	ctx.lr = 0x8216CA68;
	sub_821BD2F8(ctx, base);
	// lis r3,20971
	ctx.r3.s64 = 1374355456;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// fadds f30,f30,f28
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// ori r8,r3,34079
	ctx.r8.u64 = ctx.r3.u64 | 34079;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// mulhw r7,r9,r8
	ctx.r7.s64 = (int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32)) >> 32;
	// srawi r11,r7,5
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 5;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r5,r6,100
	ctx.r5.s64 = ctx.r6.s64 * 100;
	// subf r4,r5,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r5.s64;
	// bl 0x822eba78
	ctx.lr = 0x8216CA98;
	sub_822EBA78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x82564c58
	ctx.lr = 0x8216CAA8;
	sub_82564C58(ctx, base);
	// extsw r4,r3
	ctx.r4.s64 = ctx.r3.s32;
	// fadds f31,f29,f31
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f29.f64 + ctx.f31.f64));
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// li r5,40
	ctx.r5.s64 = 40;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// fmr f3,f26
	ctx.f3.f64 = ctx.f26.f64;
	// fmuls f29,f11,f26
	ctx.f29.f64 = double(float(ctx.f11.f64 * ctx.f26.f64));
	// bl 0x821bd2f8
	ctx.lr = 0x8216CAF8;
	sub_821BD2F8(ctx, base);
	// extsw r3,r29
	ctx.r3.s64 = ctx.r29.s32;
	// fadds f30,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f29.f64 + ctx.f30.f64));
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// std r3,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r3.u64);
	// lfd f10,128(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// addi r3,r11,13048
	ctx.r3.s64 = ctx.r11.s64 + 13048;
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// fsubs f1,f27,f8
	ctx.f1.f64 = double(float(ctx.f27.f64 - ctx.f8.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8216CB28;
	sub_822EBA78(ctx, base);
	// addi r4,r3,2
	ctx.r4.s64 = ctx.r3.s64 + 2;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f4,f25
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f25.f64;
	// stw r26,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r26.u32);
	// fmr f3,f25
	ctx.f3.f64 = ctx.f25.f64;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x821bd2f8
	ctx.lr = 0x8216CB5C;
	sub_821BD2F8(ctx, base);
loc_8216CB5C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8ae8
	ctx.lr = 0x8216CB68;
	__restfpr_25(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216CB6C"))) PPC_WEAK_FUNC(sub_8216CB6C);
PPC_FUNC_IMPL(__imp__sub_8216CB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216CB70"))) PPC_WEAK_FUNC(sub_8216CB70);
PPC_FUNC_IMPL(__imp__sub_8216CB70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8216CB78;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8a98
	ctx.lr = 0x8216CB80;
	__savefpr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x8216cde0
	if (ctx.cr6.eq) goto loc_8216CDE0;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwzx r4,r31,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216CBC4;
	sub_8216C0A0(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f1,12(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r26.u32 + 12, temp.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216cde0
	if (ctx.cr6.eq) goto loc_8216CDE0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// addi r8,r1,120
	ctx.r8.s64 = ctx.r1.s64 + 120;
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216CBFC;
	sub_8216BE00(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,58216
	ctx.r9.u64 = ctx.r11.u64 | 58216;
	// ori r8,r10,11484
	ctx.r8.u64 = ctx.r10.u64 | 11484;
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lfsx f0,r31,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r9,r6,11480
	ctx.r9.u64 = ctx.r6.u64 | 11480;
	// lfsx f13,r31,r8
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// ori r8,r5,58212
	ctx.r8.u64 = ctx.r5.u64 | 58212;
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lfs f29,2416(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// lfs f12,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r4,13064
	ctx.r3.s64 = ctx.r4.s64 + 13064;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,-30412(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30412);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lfsx f0,r31,r9
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r8
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f8,f0,f13,f11
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f11.f64));
	// lfs f27,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f26.f64 = double(temp.f32);
	// lfs f10,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// lwz r10,-30464(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30464);
	// fdivs f9,f29,f10
	ctx.f9.f64 = double(float(ctx.f29.f64 / ctx.f10.f64));
	// lfs f6,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fdivs f5,f10,f7
	ctx.f5.f64 = double(float(ctx.f10.f64 / ctx.f7.f64));
	// fmuls f4,f7,f9
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fmadds f3,f8,f9,f6
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f6.f64));
	// fmuls f28,f5,f26
	ctx.f28.f64 = double(float(ctx.f5.f64 * ctx.f26.f64));
	// fmadds f2,f4,f12,f3
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f12.f64 + ctx.f3.f64));
	// fctiwz f1,f2
	ctx.f1.s64 = (ctx.f2.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f2.f64));
	// stfd f1,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f1.u64);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r10.u64);
	// lfd f0,120(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fsubs f11,f2,f12
	ctx.f11.f64 = double(float(ctx.f2.f64 - ctx.f12.f64));
	// fsubs f10,f29,f11
	ctx.f10.f64 = double(float(ctx.f29.f64 - ctx.f11.f64));
	// fnmsubs f31,f10,f28,f27
	ctx.f31.f64 = double(float(-(ctx.f10.f64 * ctx.f28.f64 - ctx.f27.f64)));
	// fadds f30,f10,f2
	ctx.f30.f64 = double(float(ctx.f10.f64 + ctx.f2.f64));
	// bl 0x82564c58
	ctx.lr = 0x8216CCC4;
	sub_82564C58(ctx, base);
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// lfs f25,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f25.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// std r9,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r9.u64);
	// lfd f9,128(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fdivs f24,f25,f7
	ctx.f24.f64 = double(float(ctx.f25.f64 / ctx.f7.f64));
	// bl 0x82564d48
	ctx.lr = 0x8216CCE8;
	sub_82564D48(ctx, base);
	// extsw r8,r3
	ctx.r8.s64 = ctx.r3.s32;
	// std r8,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r8.u64);
	// lfd f6,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fmuls f3,f4,f24
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f24.f64));
	// fadds f0,f3,f27
	ctx.f0.f64 = double(float(ctx.f3.f64 + ctx.f27.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8216cd1c
	if (!ctx.cr6.lt) goto loc_8216CD1C;
loc_8216CD0C:
	// fadds f31,f31,f28
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f28.f64));
	// fsubs f30,f30,f29
	ctx.f30.f64 = double(float(ctx.f30.f64 - ctx.f29.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8216cd0c
	if (ctx.cr6.lt) goto loc_8216CD0C;
loc_8216CD1C:
	// fadds f27,f27,f26
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f27.f64 + ctx.f26.f64));
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// bge cr6,0x8216cde0
	if (!ctx.cr6.lt) goto loc_8216CDE0;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lfs f26,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f26.f64 = double(temp.f32);
	// mulli r10,r27,76
	ctx.r10.s64 = ctx.r27.s64 * 76;
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r10,20971
	ctx.r10.s64 = 1374355456;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// ori r31,r10,34079
	ctx.r31.u64 = ctx.r10.u64 | 34079;
	// addi r28,r11,13060
	ctx.r28.s64 = ctx.r11.s64 + 13060;
loc_8216CD4C:
	// fctiwz f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f30.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f30.f64));
	// stfd f0,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.f0.u64);
	// lwz r9,140(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// mulhw r8,r9,r31
	ctx.r8.s64 = (int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32)) >> 32;
	// srawi r11,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 5;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r6,r7,100
	ctx.r6.s64 = ctx.r7.s64 * 100;
	// subf r4,r6,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r6.s64;
	// bl 0x822eba78
	ctx.lr = 0x8216CD78;
	sub_822EBA78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x82564c58
	ctx.lr = 0x8216CD88;
	sub_82564C58(ctx, base);
	// extsw r5,r3
	ctx.r5.s64 = ctx.r3.s32;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r10,20(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// lfd f13,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// li r5,40
	ctx.r5.s64 = 40;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r9,16(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// fdivs f3,f25,f11
	ctx.f3.f64 = double(float(ctx.f25.f64 / ctx.f11.f64));
	// fmr f4,f3
	ctx.f4.f64 = ctx.f3.f64;
	// bl 0x821bd2f8
	ctx.lr = 0x8216CDD0;
	sub_821BD2F8(ctx, base);
	// fadds f31,f31,f28
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f28.f64));
	// fsubs f30,f30,f29
	ctx.f30.f64 = double(float(ctx.f30.f64 - ctx.f29.f64));
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// blt cr6,0x8216cd4c
	if (ctx.cr6.lt) goto loc_8216CD4C;
loc_8216CDE0:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8ae4
	ctx.lr = 0x8216CDEC;
	__restfpr_24(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216CDF0"))) PPC_WEAK_FUNC(sub_8216CDF0);
PPC_FUNC_IMPL(__imp__sub_8216CDF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8216CDF8;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aa0
	ctx.lr = 0x8216CE00;
	__savefpr_26(ctx, base);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// cmpwi cr6,r29,2
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 2, ctx.xer);
	// beq cr6,0x8216d050
	if (ctx.cr6.eq) goto loc_8216D050;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwzx r4,r31,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216CE44;
	sub_8216C0A0(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stfs f1,12(r25)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r25.u32 + 12, temp.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// beq cr6,0x8216d050
	if (ctx.cr6.eq) goto loc_8216D050;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216CE7C;
	sub_8216BE00(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,11484
	ctx.r8.u64 = ctx.r11.u64 | 11484;
	// ori r7,r10,11480
	ctx.r7.u64 = ctx.r10.u64 | 11480;
	// ori r6,r9,58212
	ctx.r6.u64 = ctx.r9.u64 | 58212;
	// lis r5,-32153
	ctx.r5.s64 = -2107179008;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lfsx f0,r31,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfsx f13,r31,r7
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r4,58216
	ctx.r9.u64 = ctx.r4.u64 | 58216;
	// lfsx f11,r31,r6
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	ctx.f11.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f12,2416(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f10,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	ctx.f10.f64 = double(temp.f32);
	// lwz r11,-30412(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -30412);
	// lfsx f0,r31,r9
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f8,f0,f13,f11
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 + ctx.f11.f64));
	// lwz r10,-30464(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30464);
	// lfs f28,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f28.f64 = double(temp.f32);
	// lfs f27,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f27.f64 = double(temp.f32);
	// lfs f9,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fdivs f7,f12,f9
	ctx.f7.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
	// lfs f6,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fdivs f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 / ctx.f6.f64));
	// fmuls f3,f6,f7
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmadds f2,f8,f7,f5
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fmuls f30,f4,f27
	ctx.f30.f64 = double(float(ctx.f4.f64 * ctx.f27.f64));
	// fnmsubs f1,f3,f10,f2
	ctx.f1.f64 = double(float(-(ctx.f3.f64 * ctx.f10.f64 - ctx.f2.f64)));
	// fctiwz f0,f1
	ctx.f0.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// stfd f0,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f0.u64);
	// lwz r31,124(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// extsw r6,r31
	ctx.r6.s64 = ctx.r31.s32;
	// std r6,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r6.u64);
	// lfd f13,120(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fsubs f10,f1,f11
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f11.f64));
	// fnmsubs f31,f10,f30,f28
	ctx.f31.f64 = double(float(-(ctx.f10.f64 * ctx.f30.f64 - ctx.f28.f64)));
	// bl 0x82564d48
	ctx.lr = 0x8216CF34;
	sub_82564D48(ctx, base);
	// extsw r5,r3
	ctx.r5.s64 = ctx.r3.s32;
	// lfs f26,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f26.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// std r5,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r5.u64);
	// lfd f9,128(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// addi r3,r4,13064
	ctx.r3.s64 = ctx.r4.s64 + 13064;
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// fdivs f29,f26,f7
	ctx.f29.f64 = double(float(ctx.f26.f64 / ctx.f7.f64));
	// bl 0x82564c58
	ctx.lr = 0x8216CF64;
	sub_82564C58(ctx, base);
	// extsw r3,r3
	ctx.r3.s64 = ctx.r3.s32;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// std r3,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r3.u64);
	// lfd f6,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// lwz r11,-30528(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30528);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// lwz r10,-30396(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30396);
	// lfs f3,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f0,f3,f2,f28
	ctx.f0.f64 = double(float(ctx.f3.f64 * ctx.f2.f64 + ctx.f28.f64));
	// fmuls f13,f4,f29
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f29.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8216cfb0
	if (!ctx.cr6.lt) goto loc_8216CFB0;
loc_8216CFA0:
	// fadds f31,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f30.f64));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8216cfa0
	if (ctx.cr6.lt) goto loc_8216CFA0;
loc_8216CFB0:
	// fadds f0,f28,f27
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 + ctx.f27.f64));
	// fsubs f28,f0,f13
	ctx.f28.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// bge cr6,0x8216d050
	if (!ctx.cr6.lt) goto loc_8216D050;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lfs f0,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// fadds f27,f0,f26
	ctx.f27.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r10,20971
	ctx.r10.s64 = 1374355456;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// ori r29,r10,34079
	ctx.r29.u64 = ctx.r10.u64 | 34079;
	// addi r27,r11,13060
	ctx.r27.s64 = ctx.r11.s64 + 13060;
loc_8216CFE8:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mulhw r8,r9,r29
	ctx.r8.s64 = (int64_t(ctx.r9.s32) * int64_t(ctx.r29.s32)) >> 32;
	// srawi r11,r8,5
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1F) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 5;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r6,r7,100
	ctx.r6.s64 = ctx.r7.s64 * 100;
	// subf r4,r6,r9
	ctx.r4.s64 = ctx.r9.s64 - ctx.r6.s64;
	// bl 0x822eba78
	ctx.lr = 0x8216D00C;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// li r5,40
	ctx.r5.s64 = 40;
	// lwz r9,16(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// fmr f4,f29
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f29.f64;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x821bd2f8
	ctx.lr = 0x8216D040;
	sub_821BD2F8(ctx, base);
	// fadds f31,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f30.f64));
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// fcmpu cr6,f31,f28
	ctx.cr6.compare(ctx.f31.f64, ctx.f28.f64);
	// blt cr6,0x8216cfe8
	if (ctx.cr6.lt) goto loc_8216CFE8;
loc_8216D050:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8aec
	ctx.lr = 0x8216D05C;
	__restfpr_26(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216D060"))) PPC_WEAK_FUNC(sub_8216D060);
PPC_FUNC_IMPL(__imp__sub_8216D060) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8216D068;
	__savegprlr_24(ctx, base);
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8a9c
	ctx.lr = 0x8216D070;
	__savefpr_25(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r29,r8
	ctx.r29.u64 = ctx.r8.u64;
	// bl 0x8216c0a0
	ctx.lr = 0x8216D0A8;
	sub_8216C0A0(ctx, base);
	// lfs f0,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stfs f13,12(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 12, temp.u32);
	// lfs f27,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f27.f64 = double(temp.f32);
	// fcmpu cr6,f13,f27
	ctx.cr6.compare(ctx.f13.f64, ctx.f27.f64);
	// beq cr6,0x8216d354
	if (ctx.cr6.eq) goto loc_8216D354;
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x8216d164
	if (ctx.cr6.eq) goto loc_8216D164;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x8216d164
	if (ctx.cr6.eq) goto loc_8216D164;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,148
	ctx.r9.s64 = ctx.r1.s64 + 148;
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216D0F8;
	sub_8216BE00(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// ori r6,r10,11488
	ctx.r6.u64 = ctx.r10.u64 | 11488;
	// lfs f4,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f4.f64 = double(temp.f32);
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// lfs f3,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f3.f64 = double(temp.f32);
	// lfs f8,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// stw r29,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r29.u32);
	// lfs f2,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f6,f27
	ctx.f6.f64 = ctx.f27.f64;
	// lfs f1,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f1.f64 = double(temp.f32);
	// fmr f5,f27
	ctx.f5.f64 = ctx.f27.f64;
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r5,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r5.u16);
	// lwzx r11,r30,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r6.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x821aedf8
	ctx.lr = 0x8216D154;
	sub_821AEDF8(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8ae8
	ctx.lr = 0x8216D160;
	__restfpr_25(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8216D164:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r7,r11,11480
	ctx.r7.u64 = ctx.r11.u64 | 11480;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// ori r6,r10,58216
	ctx.r6.u64 = ctx.r10.u64 | 58216;
	// ori r5,r9,11496
	ctx.r5.u64 = ctx.r9.u64 | 11496;
	// ori r4,r8,11484
	ctx.r4.u64 = ctx.r8.u64 | 11484;
	// lfsx f0,r30,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	ctx.f0.f64 = double(temp.f32);
	// fneg f8,f0
	ctx.f8.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lfsx f13,r30,r6
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r6.u32);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r11,11492
	ctx.r9.u64 = ctx.r11.u64 | 11492;
	// lfsx f0,r30,r5
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r10,r3,58212
	ctx.r10.u64 = ctx.r3.u64 | 58212;
	// lfsx f9,r30,r4
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r4.u32);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fneg f6,f9
	ctx.f6.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// lis r7,2
	ctx.r7.s64 = 131072;
	// lfsx f13,r30,r9
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfsx f0,r30,r10
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r5,r8,11500
	ctx.r5.u64 = ctx.r8.u64 | 11500;
	// fsubs f5,f0,f13
	ctx.f5.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// ori r4,r7,11504
	ctx.r4.u64 = ctx.r7.u64 | 11504;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r11,-30464
	ctx.r27.s64 = ctx.r11.s64 + -30464;
	// lfsx f13,r30,r5
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r10,8824
	ctx.r11.s64 = ctx.r10.s64 + 8824;
	// fmuls f4,f7,f8
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// lfsx f12,r30,r4
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f3,f7,f6
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fdivs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fdivs f10,f0,f12
	ctx.f10.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lfs f31,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	ctx.cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// fmadds f2,f5,f9,f4
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f9.f64 + ctx.f4.f64));
	// fmadds f1,f5,f8,f3
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f8.f64 + ctx.f3.f64));
	// fmuls f25,f2,f11
	ctx.f25.f64 = double(float(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f26,f1,f10
	ctx.f26.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// ble cr6,0x8216d230
	if (!ctx.cr6.gt) goto loc_8216D230;
	// fmr f30,f0
	ctx.f30.f64 = ctx.f0.f64;
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f29,f10,f13
	ctx.f29.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f13,f0,f11
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// b 0x8216d240
	goto loc_8216D240;
loc_8216D230:
	// fmr f29,f0
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f0.f64;
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f30,f11,f12
	ctx.f30.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f13,f0,f10
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
loc_8216D240:
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// fmuls f28,f13,f31
	ctx.fpscr.disableFlushMode();
	ctx.f28.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// lwz r11,-30468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30468);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216d278
	if (ctx.cr6.eq) goto loc_8216D278;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,10708
	ctx.r9.u64 = ctx.r11.u64 | 10708;
	// ori r8,r10,11476
	ctx.r8.u64 = ctx.r10.u64 | 11476;
	// lfsx f0,r30,r9
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r30,r8
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fneg f27,f0
	ctx.f27.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_8216D278:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// addi r9,r1,148
	ctx.r9.s64 = ctx.r1.s64 + 148;
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216D29C;
	sub_8216BE00(ctx, base);
	// lfs f4,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f3.f64 = double(temp.f32);
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// lfs f2,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// fmr f10,f27
	ctx.f10.f64 = ctx.f27.f64;
	// lfs f1,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f1.f64 = double(temp.f32);
	// fmr f9,f29
	ctx.f9.f64 = ctx.f29.f64;
	// fmr f8,f30
	ctx.f8.f64 = ctx.f30.f64;
	// bne cr6,0x8216d30c
	if (!ctx.cr6.eq) goto loc_8216D30C;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// fmr f7,f28
	ctx.f7.f64 = ctx.f28.f64;
	// ori r7,r11,11488
	ctx.r7.u64 = ctx.r11.u64 | 11488;
	// fmr f6,f26
	ctx.f6.f64 = ctx.f26.f64;
	// li r6,-32768
	ctx.r6.s64 = -32768;
	// fmr f5,f25
	ctx.f5.f64 = ctx.f25.f64;
	// addi r3,r10,6136
	ctx.r3.s64 = ctx.r10.s64 + 6136;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r6,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r6.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwzx r11,r30,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// bl 0x821aef30
	ctx.lr = 0x8216D2FC;
	sub_821AEF30(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8ae8
	ctx.lr = 0x8216D308;
	__restfpr_25(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_8216D30C:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mulli r7,r26,76
	ctx.r7.s64 = ctx.r26.s64 * 76;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r24,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r24.u32);
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,13068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 13068);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// addi r10,r10,5896
	ctx.r10.s64 = ctx.r10.s64 + 5896;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r3,r7,r10
	ctx.r3.u64 = ctx.r7.u64 + ctx.r10.u64;
	// sth r5,142(r1)
	PPC_STORE_U16(ctx.r1.u32 + 142, ctx.r5.u16);
	// bl 0x821aef30
	ctx.lr = 0x8216D354;
	sub_821AEF30(ctx, base);
loc_8216D354:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-72
	ctx.r12.s64 = ctx.r1.s64 + -72;
	// bl 0x825a8ae8
	ctx.lr = 0x8216D360;
	__restfpr_25(ctx, base);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216D364"))) PPC_WEAK_FUNC(sub_8216D364);
PPC_FUNC_IMPL(__imp__sub_8216D364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216D368"))) PPC_WEAK_FUNC(sub_8216D368);
PPC_FUNC_IMPL(__imp__sub_8216D368) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8216D370;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,24228
	ctx.r9.u64 = ctx.r10.u64 | 24228;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8216d554
	if (ctx.cr6.eq) goto loc_8216D554;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r10,r1,156
	ctx.r10.s64 = ctx.r1.s64 + 156;
	// addi r9,r1,152
	ctx.r9.s64 = ctx.r1.s64 + 152;
	// addi r8,r1,148
	ctx.r8.s64 = ctx.r1.s64 + 148;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// bl 0x8216be00
	ctx.lr = 0x8216D3C0;
	sub_8216BE00(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r10,r11,24228
	ctx.r10.u64 = ctx.r11.u64 | 24228;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// addi r4,r11,668
	ctx.r4.s64 = ctx.r11.s64 + 668;
	// bl 0x821aed08
	ctx.lr = 0x8216D3DC;
	sub_821AED08(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x82565398
	ctx.lr = 0x8216D3E4;
	sub_82565398(ctx, base);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// ori r7,r9,24228
	ctx.r7.u64 = ctx.r9.u64 | 24228;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f0,13072(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 13072);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// lfs f3,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f3.f64 = double(temp.f32);
	// srawi r5,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r11.s32 >> 2;
	// extsw r4,r5
	ctx.r4.s64 = ctx.r5.s32;
	// std r4,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// lfd f13,128(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f3
	ctx.cr6.compare(ctx.f0.f64, ctx.f3.f64);
	// ble cr6,0x8216d554
	if (!ctx.cr6.gt) goto loc_8216D554;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lfs f11,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// ori r10,r11,11468
	ctx.r10.u64 = ctx.r11.u64 | 11468;
	// lfs f8,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f8.f64 = double(temp.f32);
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lfs f12,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// fadds f10,f8,f13
	ctx.f10.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// ori r7,r9,11472
	ctx.r7.u64 = ctx.r9.u64 | 11472;
	// fadds f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// lfsx f0,r31,r10
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fmr f2,f12
	ctx.f2.f64 = ctx.f12.f64;
	// fmadds f6,f0,f8,f13
	ctx.f6.f64 = double(float(ctx.f0.f64 * ctx.f8.f64 + ctx.f13.f64));
	// lfs f4,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// lfsx f8,r31,r7
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f5,f8,f11,f12
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f12.f64));
	// lfs f0,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f31,f4,f7
	ctx.f31.f64 = double(float(ctx.f4.f64 / ctx.f7.f64));
	// fmr f11,f9
	ctx.f11.f64 = ctx.f9.f64;
	// fsubs f8,f13,f6
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f6.f64));
	// fsubs f30,f10,f6
	ctx.f30.f64 = double(float(ctx.f10.f64 - ctx.f6.f64));
	// fsubs f7,f12,f5
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fsubs f9,f9,f5
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// fmadds f5,f8,f31,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fmadds f6,f7,f31,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fmadds f7,f30,f31,f0
	ctx.f7.f64 = double(float(ctx.f30.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fmadds f8,f9,f31,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fcmpu cr6,f5,f3
	ctx.cr6.compare(ctx.f5.f64, ctx.f3.f64);
	// bge cr6,0x8216d4c0
	if (!ctx.cr6.lt) goto loc_8216D4C0;
	// fneg f0,f5
	ctx.f0.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// fsubs f9,f7,f5
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f1,f10,f13
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fmr f5,f3
	ctx.f5.f64 = ctx.f3.f64;
	// fdivs f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f9.f64));
	// fmadds f1,f0,f1,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f1.f64 + ctx.f13.f64));
loc_8216D4C0:
	// fcmpu cr6,f6,f3
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f6.f64, ctx.f3.f64);
	// bge cr6,0x8216d4e0
	if (!ctx.cr6.lt) goto loc_8216D4E0;
	// fneg f0,f6
	ctx.f0.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fsubs f13,f8,f6
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fmr f6,f3
	ctx.f6.f64 = ctx.f3.f64;
	// fsubs f9,f11,f12
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fdivs f3,f0,f13
	ctx.f3.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fmadds f2,f3,f9,f12
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f9.f64 + ctx.f12.f64));
loc_8216D4E0:
	// fcmpu cr6,f7,f4
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f7.f64, ctx.f4.f64);
	// ble cr6,0x8216d500
	if (!ctx.cr6.gt) goto loc_8216D500;
	// fsubs f0,f7,f5
	ctx.f0.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f13,f4,f5
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// fsubs f12,f10,f1
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// fmr f7,f4
	ctx.f7.f64 = ctx.f4.f64;
	// fdivs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fmadds f10,f10,f12,f1
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f1.f64));
loc_8216D500:
	// fcmpu cr6,f8,f4
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f8.f64, ctx.f4.f64);
	// ble cr6,0x8216d520
	if (!ctx.cr6.gt) goto loc_8216D520;
	// fsubs f0,f8,f6
	ctx.f0.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fsubs f13,f4,f6
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// fsubs f12,f11,f2
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f2.f64));
	// fmr f8,f4
	ctx.f8.f64 = ctx.f4.f64;
	// fdivs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fmadds f11,f11,f12,f2
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f2.f64));
loc_8216D520:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// mulli r10,r29,76
	ctx.r10.s64 = ctx.r29.s64 * 76;
	// lwz r9,20(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// fsubs f4,f11,f2
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = double(float(ctx.f11.f64 - ctx.f2.f64));
	// fsubs f3,f10,f1
	ctx.f3.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// li r7,0
	ctx.r7.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r7,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r7.u16);
	// bl 0x821aedf8
	ctx.lr = 0x8216D554;
	sub_821AEDF8(ctx, base);
loc_8216D554:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216D564"))) PPC_WEAK_FUNC(sub_8216D564);
PPC_FUNC_IMPL(__imp__sub_8216D564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216D568"))) PPC_WEAK_FUNC(sub_8216D568);
PPC_FUNC_IMPL(__imp__sub_8216D568) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8216D570;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa0
	ctx.lr = 0x8216D578;
	__savefpr_26(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r8,r1,132
	ctx.r8.s64 = ctx.r1.s64 + 132;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216D5B4;
	sub_8216BE00(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lfs f13,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f11.f64 = double(temp.f32);
	// lfs f28,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f28.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmadds f27,f0,f28,f13
	ctx.f27.f64 = double(float(ctx.f0.f64 * ctx.f28.f64 + ctx.f13.f64));
	// addi r11,r11,-3068
	ctx.r11.s64 = ctx.r11.s64 + -3068;
	// fmadds f26,f12,f28,f11
	ctx.f26.f64 = double(float(ctx.f12.f64 * ctx.f28.f64 + ctx.f11.f64));
	// lfs f31,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x8216d66c
	if (ctx.cr6.eq) goto loc_8216D66C;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// beq cr6,0x8216d650
	if (ctx.cr6.eq) goto loc_8216D650;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addis r5,r31,2
	ctx.r5.s64 = ctx.r31.s64 + 131072;
	// li r3,1
	ctx.r3.s64 = 1;
	// addis r8,r31,2
	ctx.r8.s64 = ctx.r31.s64 + 131072;
	// lwz r7,-30540(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30540);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r6,-30400(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30400);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stb r3,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r3.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r8,-7324
	ctx.r8.s64 = ctx.r8.s64 + -7324;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f30,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// addi r7,r5,-7324
	ctx.r7.s64 = ctx.r5.s64 + -7324;
	// lfs f29,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	ctx.f29.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// bl 0x8216bbc8
	ctx.lr = 0x8216D644;
	sub_8216BBC8(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8216d6a0
	goto loc_8216D6A0;
loc_8216D650:
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// lwz r10,-30428(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30428);
	// lwz r9,-30500(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30500);
	// lfs f30,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f29.f64 = double(temp.f32);
	// b 0x8216d698
	goto loc_8216D698;
loc_8216D66C:
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// lis r9,-32153
	ctx.r9.s64 = -2107179008;
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lwz r10,-30528(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30528);
	// lwz r9,-30428(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30428);
	// lwz r8,-30500(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + -30500);
	// lfs f12,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f30,f11,f12
	ctx.f30.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmuls f29,f10,f12
	ctx.f29.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
loc_8216D698:
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f31.f64;
	// fmr f13,f31
	ctx.f13.f64 = ctx.f31.f64;
loc_8216D6A0:
	// fnmsubs f12,f30,f28,f27
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(-(ctx.f30.f64 * ctx.f28.f64 - ctx.f27.f64)));
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// fnmsubs f11,f29,f28,f26
	ctx.f11.f64 = double(float(-(ctx.f29.f64 * ctx.f28.f64 - ctx.f26.f64)));
	// fadds f27,f12,f0
	ctx.f27.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// fadds f26,f11,f13
	ctx.f26.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// beq cr6,0x8216d6c0
	if (ctx.cr6.eq) goto loc_8216D6C0;
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// bne cr6,0x8216d6dc
	if (!ctx.cr6.eq) goto loc_8216D6DC;
loc_8216D6C0:
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lwz r11,-30468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30468);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216d6dc
	if (ctx.cr6.eq) goto loc_8216D6DC;
	// fmr f5,f31
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f31.f64;
	// b 0x8216d720
	goto loc_8216D720;
loc_8216D6DC:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// ori r9,r11,11476
	ctx.r9.u64 = ctx.r11.u64 | 11476;
	// ori r8,r10,10708
	ctx.r8.u64 = ctx.r10.u64 | 10708;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfsx f0,r31,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r31,r8
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,2424(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2424);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fadds f1,f31,f28
	ctx.f1.f64 = double(float(ctx.f31.f64 + ctx.f28.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216D70C;
	sub_825A88A8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,2420(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f11,f31,f12
	ctx.f11.f64 = double(float(ctx.f31.f64 - ctx.f12.f64));
	// fmuls f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
loc_8216D720:
	// cmpwi cr6,r30,2
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 2, ctx.xer);
	// fmr f4,f29
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f29.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f26
	ctx.f2.f64 = ctx.f26.f64;
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bne cr6,0x8216d76c
	if (!ctx.cr6.eq) goto loc_8216D76C;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// li r10,-32768
	ctx.r10.s64 = -32768;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r3,r11,6136
	ctx.r3.s64 = ctx.r11.s64 + 6136;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r10,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r10.u16);
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82174500
	ctx.lr = 0x8216D75C;
	sub_82174500(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x8216D768;
	__restfpr_26(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_8216D76C:
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r9,20(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// mulli r10,r26,76
	ctx.r10.s64 = ctx.r26.s64 * 76;
	// lwz r8,16(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r27.u32);
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// li r7,0
	ctx.r7.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r7,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r7.u16);
	// bl 0x82174500
	ctx.lr = 0x8216D798;
	sub_82174500(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aec
	ctx.lr = 0x8216D7A4;
	__restfpr_26(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216D7A8"))) PPC_WEAK_FUNC(sub_8216D7A8);
PPC_FUNC_IMPL(__imp__sub_8216D7A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x8216D7B0;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8a84
	ctx.lr = 0x8216D7B8;
	__savefpr_19(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// lwz r11,-30392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30392);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lfs f28,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f28.f64 = double(temp.f32);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// lfs f30,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f30,f28
	ctx.cr6.compare(ctx.f30.f64, ctx.f28.f64);
	// ble cr6,0x8216daa4
	if (!ctx.cr6.gt) goto loc_8216DAA4;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r26,r11,384
	ctx.r26.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// lwzx r4,r26,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r9.u32);
	// bl 0x8216c0a0
	ctx.lr = 0x8216D80C;
	sub_8216C0A0(ctx, base);
	// stfs f1,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// fcmpu cr6,f1,f28
	ctx.cr6.compare(ctx.f1.f64, ctx.f28.f64);
	// beq cr6,0x8216daa4
	if (ctx.cr6.eq) goto loc_8216DAA4;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r10,r1,140
	ctx.r10.s64 = ctx.r1.s64 + 140;
	// addi r9,r1,136
	ctx.r9.s64 = ctx.r1.s64 + 136;
	// addi r8,r1,132
	ctx.r8.s64 = ctx.r1.s64 + 132;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216D83C;
	sub_8216BE00(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f31,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// lfs f24,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f24.f64 = double(temp.f32);
	// fmuls f0,f24,f31
	ctx.f0.f64 = double(float(ctx.f24.f64 * ctx.f31.f64));
	// fcmpu cr6,f30,f0
	ctx.cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// ble cr6,0x8216d858
	if (!ctx.cr6.gt) goto loc_8216D858;
	// fmr f30,f0
	ctx.f30.f64 = ctx.f0.f64;
loc_8216D858:
	// lfs f25,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f0,f25,f31
	ctx.f0.f64 = double(float(ctx.f25.f64 * ctx.f31.f64));
	// fcmpu cr6,f30,f0
	ctx.cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// ble cr6,0x8216d86c
	if (!ctx.cr6.gt) goto loc_8216D86C;
	// fmr f30,f0
	ctx.f30.f64 = ctx.f0.f64;
loc_8216D86C:
	// lfs f27,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f27.f64 = double(temp.f32);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fadds f13,f27,f25
	ctx.f13.f64 = double(float(ctx.f27.f64 + ctx.f25.f64));
	// lfs f26,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f26.f64 = double(temp.f32);
	// lis r7,-32118
	ctx.r7.s64 = -2104885248;
	// fsubs f23,f26,f30
	ctx.f23.f64 = double(float(ctx.f26.f64 - ctx.f30.f64));
	// mulli r10,r29,76
	ctx.r10.s64 = ctx.r29.s64 * 76;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// lfs f0,-9096(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmuls f22,f30,f0
	ctx.f22.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// fsubs f21,f13,f30
	ctx.f21.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// addi r11,r7,5896
	ctx.r11.s64 = ctx.r7.s64 + 5896;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f4,f22
	ctx.f4.f64 = ctx.f22.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// lfs f29,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f29.f64 = double(temp.f32);
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216D8E4;
	sub_821AEDF8(ctx, base);
	// fsubs f20,f27,f30
	ctx.fpscr.disableFlushMode();
	ctx.f20.f64 = double(float(ctx.f27.f64 - ctx.f30.f64));
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// fmr f4,f22
	ctx.f4.f64 = ctx.f22.f64;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// fmr f2,f20
	ctx.f2.f64 = ctx.f20.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216D924;
	sub_821AEDF8(ctx, base);
	// fadds f12,f26,f24
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f26.f64 + ctx.f24.f64));
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// fmr f8,f29
	ctx.f8.f64 = ctx.f29.f64;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f4,f22
	ctx.f4.f64 = ctx.f22.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// fsubs f19,f12,f30
	ctx.f19.f64 = double(float(ctx.f12.f64 - ctx.f30.f64));
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216D968;
	sub_821AEDF8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f4,f22
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f22.f64;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// fmr f2,f20
	ctx.f2.f64 = ctx.f20.f64;
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216D9A4;
	sub_821AEDF8(ctx, base);
	// fsubs f25,f25,f22
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = double(float(ctx.f25.f64 - ctx.f22.f64));
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fadds f27,f27,f30
	ctx.f27.f64 = double(float(ctx.f27.f64 + ctx.f30.f64));
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// fmr f3,f22
	ctx.f3.f64 = ctx.f22.f64;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f4,f25
	ctx.f4.f64 = ctx.f25.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f28
	ctx.f5.f64 = ctx.f28.f64;
	// fmr f1,f23
	ctx.f1.f64 = ctx.f23.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216D9E8;
	sub_821AEDF8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f3,f22
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f22.f64;
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f4,f25
	ctx.f4.f64 = ctx.f25.f64;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// fmr f1,f19
	ctx.f1.f64 = ctx.f19.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216DA24;
	sub_821AEDF8(ctx, base);
	// fsubs f27,f24,f22
	ctx.fpscr.disableFlushMode();
	ctx.f27.f64 = double(float(ctx.f24.f64 - ctx.f22.f64));
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fadds f30,f26,f30
	ctx.f30.f64 = double(float(ctx.f26.f64 + ctx.f30.f64));
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f4,f22
	ctx.f4.f64 = ctx.f22.f64;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f6,f28
	ctx.f6.f64 = ctx.f28.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f2,f20
	ctx.f2.f64 = ctx.f20.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216DA68;
	sub_821AEDF8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// fmr f8,f29
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f29.f64;
	// sth r28,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r28.u16);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f4,f22
	ctx.f4.f64 = ctx.f22.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f2,f21
	ctx.f2.f64 = ctx.f21.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x821aedf8
	ctx.lr = 0x8216DAA4;
	sub_821AEDF8(ctx, base);
loc_8216DAA4:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8ad0
	ctx.lr = 0x8216DAB0;
	__restfpr_19(ctx, base);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216DAB4"))) PPC_WEAK_FUNC(sub_8216DAB4);
PPC_FUNC_IMPL(__imp__sub_8216DAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216DAB8"))) PPC_WEAK_FUNC(sub_8216DAB8);
PPC_FUNC_IMPL(__imp__sub_8216DAB8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32153
	r11.s64 = -2107179008;
	// lwz r11,-30468(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -30468);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216dae0
	if (cr6.eq) goto loc_8216DAE0;
	// lis r11,2
	r11.s64 = 131072;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r10,r11,10708
	ctx.r10.u64 = r11.u64 | 10708;
	// lfsx f1,r3,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// b 0x822dc090
	sub_822DC090(ctx, base);
	return;
loc_8216DAE0:
	// addis r11,r3,2
	r11.s64 = ctx.r3.s64 + 131072;
	// addi r11,r11,11480
	r11.s64 = r11.s64 + 11480;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216DAFC"))) PPC_WEAK_FUNC(sub_8216DAFC);
PPC_FUNC_IMPL(__imp__sub_8216DAFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216DB00"))) PPC_WEAK_FUNC(sub_8216DB00);
PPC_FUNC_IMPL(__imp__sub_8216DB00) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32153
	r11.s64 = -2107179008;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r31,r11,-30384
	r31.s64 = r11.s64 + -30384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1296
	ctx.r3.s64 = r31.s64 + 1296;
	// bl 0x825a8b10
	ctx.lr = 0x8216DB28;
	sub_825A8B10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1280
	ctx.r5.s64 = 1280;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8216DB38;
	sub_825A8B10(ctx, base);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32153
	ctx.r8.s64 = -2107179008;
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lfs f13,12876(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12876);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f13,-29096(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + -29096, temp.u32);
	// stfs f0,-29100(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + -29100, temp.u32);
	// stfs f0,-29092(r6)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + -29092, temp.u32);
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

__attribute__((alias("__imp__sub_8216DB74"))) PPC_WEAK_FUNC(sub_8216DB74);
PPC_FUNC_IMPL(__imp__sub_8216DB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216DB78"))) PPC_WEAK_FUNC(sub_8216DB78);
PPC_FUNC_IMPL(__imp__sub_8216DB78) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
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
	// lis r11,-32153
	r11.s64 = -2107179008;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mulli r10,r4,492
	ctx.r10.s64 = ctx.r4.s64 * 492;
	// addi r11,r11,16256
	r11.s64 = r11.s64 + 16256;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x821f1708
	ctx.lr = 0x8216DBA8;
	sub_821F1708(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8216dbf8
	if (cr6.lt) goto loc_8216DBF8;
	// rlwinm r11,r30,5,0,26
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 5) & 0xFFFFFFE0;
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lis r10,-32137
	ctx.r10.s64 = -2106130432;
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lfs f12,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// add r8,r11,r3
	ctx.r8.u64 = r11.u64 + ctx.r3.u64;
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// addi r6,r10,384
	ctx.r6.s64 = ctx.r10.s64 + 384;
	// ori r5,r9,21996
	ctx.r5.u64 = ctx.r9.u64 | 21996;
	// addi r10,r7,-29088
	ctx.r10.s64 = ctx.r7.s64 + -29088;
	// rlwinm r11,r8,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r10,r6,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r5.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
loc_8216DBF8:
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

__attribute__((alias("__imp__sub_8216DC10"))) PPC_WEAK_FUNC(sub_8216DC10);
PPC_FUNC_IMPL(__imp__sub_8216DC10) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8216DC18;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// li r30,0
	r30.s64 = 0;
	// rlwinm r5,r11,8,0,23
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// addi r9,r10,-30384
	ctx.r9.s64 = ctx.r10.s64 + -30384;
	// mr r11,r30
	r11.u64 = r30.u64;
	// add r10,r5,r9
	ctx.r10.u64 = ctx.r5.u64 + ctx.r9.u64;
loc_8216DC38:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r4
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x8216dca4
	if (cr6.eq) goto loc_8216DCA4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, ctx.xer);
	// blt cr6,0x8216dc38
	if (cr6.lt) goto loc_8216DC38;
	// addi r10,r9,24
	ctx.r10.s64 = ctx.r9.s64 + 24;
	// mr r11,r30
	r11.u64 = r30.u64;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
loc_8216DC60:
	// lwz r8,-20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216dcd4
	if (cr6.eq) goto loc_8216DCD4;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216dcc0
	if (cr6.eq) goto loc_8216DCC0;
	// lwz r8,20(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216dcc8
	if (cr6.eq) goto loc_8216DCC8;
	// lwz r8,40(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8216dcd0
	if (cr6.eq) goto loc_8216DCD0;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,80
	ctx.r10.s64 = ctx.r10.s64 + 80;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, ctx.xer);
	// blt cr6,0x8216dc60
	if (cr6.lt) goto loc_8216DC60;
	// b 0x8216dcdc
	goto loc_8216DCDC;
loc_8216DCA4:
	// rlwinm r10,r3,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r9
	ctx.r3.u64 = r11.u64 + ctx.r9.u64;
	// b 0x825a8a48
	return;
loc_8216DCC0:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// b 0x8216dcd4
	goto loc_8216DCD4;
loc_8216DCC8:
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// b 0x8216dcd4
	goto loc_8216DCD4;
loc_8216DCD0:
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
loc_8216DCD4:
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, ctx.xer);
	// blt cr6,0x8216dd6c
	if (cr6.lt) goto loc_8216DD6C;
loc_8216DCDC:
	// addi r10,r9,44
	ctx.r10.s64 = ctx.r9.s64 + 44;
	// mr r31,r30
	r31.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r11,r30
	r11.u64 = r30.u64;
	// li r8,60
	ctx.r8.s64 = 60;
	// add r10,r5,r10
	ctx.r10.u64 = ctx.r5.u64 + ctx.r10.u64;
loc_8216DCF4:
	// add r7,r11,r5
	ctx.r7.u64 = r11.u64 + ctx.r5.u64;
	// lwz r29,-20(r10)
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	// addi r28,r9,4
	r28.s64 = ctx.r9.s64 + 4;
	// lwzx r7,r7,r28
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r28.u32);
	// cmpw cr6,r29,r7
	cr6.compare<int32_t>(r29.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8216dd14
	if (!cr6.lt) goto loc_8216DD14;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// addi r11,r8,-40
	r11.s64 = ctx.r8.s64 + -40;
loc_8216DD14:
	// add r7,r11,r5
	ctx.r7.u64 = r11.u64 + ctx.r5.u64;
	// lwz r29,0(r10)
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r28,r9,4
	r28.s64 = ctx.r9.s64 + 4;
	// lwzx r7,r7,r28
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r28.u32);
	// cmpw cr6,r29,r7
	cr6.compare<int32_t>(r29.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8216dd34
	if (!cr6.lt) goto loc_8216DD34;
	// addi r31,r6,1
	r31.s64 = ctx.r6.s64 + 1;
	// addi r11,r8,-20
	r11.s64 = ctx.r8.s64 + -20;
loc_8216DD34:
	// add r7,r11,r5
	ctx.r7.u64 = r11.u64 + ctx.r5.u64;
	// lwz r29,20(r10)
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// addi r28,r9,4
	r28.s64 = ctx.r9.s64 + 4;
	// lwzx r7,r7,r28
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r28.u32);
	// cmpw cr6,r29,r7
	cr6.compare<int32_t>(r29.s32, ctx.r7.s32, ctx.xer);
	// bge cr6,0x8216dd54
	if (!cr6.lt) goto loc_8216DD54;
	// addi r31,r6,2
	r31.s64 = ctx.r6.s64 + 2;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_8216DD54:
	// addi r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 + 60;
	// addi r6,r6,3
	ctx.r6.s64 = ctx.r6.s64 + 3;
	// addi r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 + 60;
	// cmpwi cr6,r8,1320
	cr6.compare<int32_t>(ctx.r8.s32, 1320, ctx.xer);
	// blt cr6,0x8216dcf4
	if (cr6.lt) goto loc_8216DCF4;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_8216DD6C:
	// rlwinm r10,r3,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r9
	ctx.r3.u64 = r11.u64 + ctx.r9.u64;
	// stwx r30,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, r30.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stwx r4,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r4.u32);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8216DDA0"))) PPC_WEAK_FUNC(sub_8216DDA0);
PPC_FUNC_IMPL(__imp__sub_8216DDA0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32153
	r11.s64 = -2107179008;
	// mulli r10,r4,492
	ctx.r10.s64 = ctx.r4.s64 * 492;
	// addi r11,r11,16256
	r11.s64 = r11.s64 + 16256;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x8216dc10
	ctx.lr = 0x8216DDC4;
	sub_8216DC10(ctx, base);
	// lis r10,-32137
	ctx.r10.s64 = -2106130432;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r10,384
	ctx.r8.s64 = ctx.r10.s64 + 384;
	// ori r7,r9,21996
	ctx.r7.u64 = ctx.r9.u64 | 21996;
	// lwzx r11,r8,r7
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f12,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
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

__attribute__((alias("__imp__sub_8216DE08"))) PPC_WEAK_FUNC(sub_8216DE08);
PPC_FUNC_IMPL(__imp__sub_8216DE08) {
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
	ctx.lr = 0x8216DE10;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,224(r4)
	r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 224);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(r11.u32, 17, ctx.xer);
	// beq cr6,0x8216df04
	if (cr6.eq) goto loc_8216DF04;
	// lhz r3,364(r4)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + 364);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x821f1640
	ctx.lr = 0x8216DE3C;
	sub_821F1640(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// beq cr6,0x8216df04
	if (cr6.eq) goto loc_8216DF04;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// beq cr6,0x8216df04
	if (cr6.eq) goto loc_8216DF04;
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r31,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r8,-32137
	ctx.r8.s64 = -2106130432;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// lis r5,-32153
	ctx.r5.s64 = -2107179008;
	// addi r4,r8,384
	ctx.r4.s64 = ctx.r8.s64 + 384;
	// ori r3,r7,21996
	ctx.r3.u64 = ctx.r7.u64 | 21996;
	// addi r10,r5,-29088
	ctx.r10.s64 = ctx.r5.s64 + -29088;
	// rlwinm r11,r6,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r10,r4,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// add r6,r10,r30
	ctx.r6.u64 = ctx.r10.u64 + r30.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// stb r7,24(r11)
	PPC_STORE_U8(r11.u32 + 24, ctx.r7.u8);
	// stw r6,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r6.u32);
	// beq cr6,0x8216df04
	if (cr6.eq) goto loc_8216DF04;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r8,r10,-800
	ctx.r8.s64 = ctx.r10.s64 + -800;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x8216dee0
	if (!cr6.gt) goto loc_8216DEE0;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x8216dec0
	if (!cr6.gt) goto loc_8216DEC0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_8216DEC0:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8216dee0
	if (cr6.lt) goto loc_8216DEE0;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
loc_8216DEE0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f13,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lfs f11,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
loc_8216DF04:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8216DF0C"))) PPC_WEAK_FUNC(sub_8216DF0C);
PPC_FUNC_IMPL(__imp__sub_8216DF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216DF10"))) PPC_WEAK_FUNC(sub_8216DF10);
PPC_FUNC_IMPL(__imp__sub_8216DF10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x8216DF18;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa0
	ctx.lr = 0x8216DF20;
	__savefpr_26(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r27,r11,384
	ctx.r27.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,35536
	ctx.r9.u64 = ctx.r10.u64 | 35536;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// lwz r7,40(r27)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// lwzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8216e308
	if (!ctx.cr6.gt) goto loc_8216E308;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r15,0
	ctx.r15.s64 = 0;
	// lfs f28,2420(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2420);
	ctx.f28.f64 = double(temp.f32);
	// lis r7,-32153
	ctx.r7.s64 = -2107179008;
	// lfs f29,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f29.f64 = double(temp.f32);
	// lis r6,-32153
	ctx.r6.s64 = -2107179008;
	// lfs f30,2424(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2424);
	ctx.f30.f64 = double(temp.f32);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// lfs f27,13188(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 13188);
	ctx.f27.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// lis r31,-32255
	ctx.r31.s64 = -2113863680;
	// lis r30,-32255
	ctx.r30.s64 = -2113863680;
	// lis r29,-32255
	ctx.r29.s64 = -2113863680;
	// lis r28,-32255
	ctx.r28.s64 = -2113863680;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// ori r15,r15,35540
	ctx.r15.u64 = ctx.r15.u64 | 35540;
	// addi r23,r7,-29088
	ctx.r23.s64 = ctx.r7.s64 + -29088;
	// addi r22,r6,16256
	ctx.r22.s64 = ctx.r6.s64 + 16256;
	// addi r25,r5,13184
	ctx.r25.s64 = ctx.r5.s64 + 13184;
	// addi r24,r4,13172
	ctx.r24.s64 = ctx.r4.s64 + 13172;
	// addi r21,r3,13168
	ctx.r21.s64 = ctx.r3.s64 + 13168;
	// addi r20,r31,13160
	ctx.r20.s64 = ctx.r31.s64 + 13160;
	// addi r30,r30,13144
	ctx.r30.s64 = ctx.r30.s64 + 13144;
	// addi r29,r29,13128
	ctx.r29.s64 = ctx.r29.s64 + 13128;
	// addi r28,r28,13120
	ctx.r28.s64 = ctx.r28.s64 + 13120;
	// addi r19,r8,13104
	ctx.r19.s64 = ctx.r8.s64 + 13104;
	// addi r18,r9,13096
	ctx.r18.s64 = ctx.r9.s64 + 13096;
	// addi r17,r10,13080
	ctx.r17.s64 = ctx.r10.s64 + 13080;
	// addi r16,r11,5372
	ctx.r16.s64 = ctx.r11.s64 + 5372;
loc_8216DFE8:
	// lwz r11,40(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// lwzx r10,r15,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r15.u32 + ctx.r11.u32);
	// mulli r11,r10,492
	ctx.r11.s64 = ctx.r10.s64 * 492;
	// add r31,r11,r22
	ctx.r31.u64 = ctx.r11.u64 + ctx.r22.u64;
	// lbz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 224);
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// bne cr6,0x8216e024
	if (!ctx.cr6.eq) goto loc_8216E024;
	// lbz r11,429(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 429);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e2e0
	if (ctx.cr6.eq) goto loc_8216E2E0;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823d2bc0
	ctx.lr = 0x8216E020;
	sub_823D2BC0(ctx, base);
	// b 0x8216e048
	goto loc_8216E048;
loc_8216E024:
	// cmplwi cr6,r11,15
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 15, ctx.xer);
	// bne cr6,0x8216e2e0
	if (!ctx.cr6.eq) goto loc_8216E2E0;
	// lwz r11,232(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 232);
	// rlwinm r10,r11,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x400000;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8216e2e0
	if (!ctx.cr6.eq) goto loc_8216E2E0;
	// rlwinm r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8216e2e0
	if (!ctx.cr6.eq) goto loc_8216E2E0;
loc_8216E048:
	// lbz r11,224(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 224);
	// cmplwi cr6,r11,6
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 6, ctx.xer);
	// beq cr6,0x8216e178
	if (ctx.cr6.eq) goto loc_8216E178;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// lhz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 364);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821f1640
	ctx.lr = 0x8216E064;
	sub_821F1640(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// bgt cr6,0x8216e2e0
	if (ctx.cr6.gt) goto loc_8216E2E0;
	// lhz r3,364(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 364);
	// bl 0x821f1668
	ctx.lr = 0x8216E078;
	sub_821F1668(ctx, base);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// beq cr6,0x8216e2e0
	if (ctx.cr6.eq) goto loc_8216E2E0;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r10,r14,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r11,480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 480);
	// ori r7,r8,21996
	ctx.r7.u64 = ctx.r8.u64 | 21996;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r6,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r10,r27,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r7.u32);
	// add r8,r9,r23
	ctx.r8.u64 = ctx.r9.u64 + ctx.r23.u64;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8216e0b8
	if (ctx.cr6.lt) goto loc_8216E0B8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// bne cr6,0x8216e0bc
	if (!ctx.cr6.eq) goto loc_8216E0BC;
loc_8216E0B8:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8216E0BC:
	// lwz r11,16(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8216e0d8
	if (ctx.cr6.lt) goto loc_8216E0D8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8216e0dc
	if (!ctx.cr6.eq) goto loc_8216E0DC;
loc_8216E0D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8216E0DC:
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// stb r5,24(r8)
	PPC_STORE_U8(ctx.r8.u32 + 24, ctx.r5.u8);
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8216e168
	if (ctx.cr6.eq) goto loc_8216E168;
	// cmplwi cr6,r3,1
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// blt cr6,0x8216e150
	if (ctx.cr6.lt) goto loc_8216E150;
	// beq cr6,0x8216e138
	if (ctx.cr6.eq) goto loc_8216E138;
	// cmplwi cr6,r3,3
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bge cr6,0x8216e178
	if (!ctx.cr6.lt) goto loc_8216E178;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e120
	if (ctx.cr6.eq) goto loc_8216E120;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// b 0x8216e16c
	goto loc_8216E16C;
loc_8216E120:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216e16c
	if (!ctx.cr6.eq) goto loc_8216E16C;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// b 0x8216e16c
	goto loc_8216E16C;
loc_8216E138:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216e16c
	if (!ctx.cr6.eq) goto loc_8216E16C;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// b 0x8216e16c
	goto loc_8216E16C;
loc_8216E150:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// mr r5,r17
	ctx.r5.u64 = ctx.r17.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8216e16c
	if (!ctx.cr6.eq) goto loc_8216E16C;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// b 0x8216e16c
	goto loc_8216E16C;
loc_8216E168:
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
loc_8216E16C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d2bc0
	ctx.lr = 0x8216E178;
	sub_823D2BC0(ctx, base);
loc_8216E178:
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.f0.u64);
	// lwz r11,124(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// cmpwi cr6,r11,42
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 42, ctx.xer);
	// bne cr6,0x8216e258
	if (!ctx.cr6.eq) goto loc_8216E258;
	// stfs f27,152(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stfs f27,156(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x8216dab8
	ctx.lr = 0x8216E1A0;
	sub_8216DAB8(ctx, base);
	// addis r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 65536;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stb r9,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r9.u8);
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// addi r7,r11,22060
	ctx.r7.s64 = ctx.r11.s64 + 22060;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8216bbc8
	ctx.lr = 0x8216E1CC;
	sub_8216BBC8(ctx, base);
	// lfs f3,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lfs f1,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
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
	ctx.lr = 0x8216E1F8;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d2bc0
	ctx.lr = 0x8216E208;
	sub_823D2BC0(ctx, base);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,2
	ctx.r7.s64 = 131072;
	// ori r6,r8,22316
	ctx.r6.u64 = ctx.r8.u64 | 22316;
	// ori r5,r7,11476
	ctx.r5.u64 = ctx.r7.u64 | 11476;
	// lfsx f0,r27,r6
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfsx f0,r27,r5
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r5.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f11,f0,f12
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fmuls f26,f11,f30
	ctx.f26.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
	// fadds f1,f26,f29
	ctx.f1.f64 = double(float(ctx.f26.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216E238;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// fsubs f9,f26,f10
	ctx.f9.f64 = double(float(ctx.f26.f64 - ctx.f10.f64));
	// fmuls f1,f9,f28
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f28.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8216E254;
	sub_822EBA78(ctx, base);
	// b 0x8216e2d0
	goto loc_8216E2D0;
loc_8216E258:
	// lfs f2,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lfs f1,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// stfd f2,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f2.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// stfd f3,40(r1)
	PPC_STORE_U64(ctx.r1.u32 + 40, ctx.f3.u64);
	// ld r6,40(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 40);
	// bl 0x822eba78
	ctx.lr = 0x8216E284;
	sub_822EBA78(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823d2bc0
	ctx.lr = 0x8216E294;
	sub_823D2BC0(ctx, base);
	// lis r11,2
	ctx.r11.s64 = 131072;
	// lfs f13,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// ori r10,r11,11476
	ctx.r10.u64 = ctx.r11.u64 | 11476;
	// lfsx f0,r27,r10
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmuls f26,f12,f30
	ctx.f26.f64 = double(float(ctx.f12.f64 * ctx.f30.f64));
	// fadds f1,f26,f29
	ctx.f1.f64 = double(float(ctx.f26.f64 + ctx.f29.f64));
	// bl 0x825a88a8
	ctx.lr = 0x8216E2B4;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// fsubs f10,f26,f11
	ctx.f10.f64 = double(float(ctx.f26.f64 - ctx.f11.f64));
	// fmuls f1,f10,f28
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f28.f64));
	// stfd f1,24(r1)
	PPC_STORE_U64(ctx.r1.u32 + 24, ctx.f1.u64);
	// ld r4,24(r1)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r1.u32 + 24);
	// bl 0x822eba78
	ctx.lr = 0x8216E2D0;
	sub_822EBA78(ctx, base);
loc_8216E2D0:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x823d2bc0
	ctx.lr = 0x8216E2E0;
	sub_823D2BC0(ctx, base);
loc_8216E2E0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,40(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	// lwz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r15,r15,4
	ctx.r15.s64 = ctx.r15.s64 + 4;
	// ori r8,r11,35536
	ctx.r8.u64 = ctx.r11.u64 | 35536;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpw cr6,r11,r7
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x8216dfe8
	if (ctx.cr6.lt) goto loc_8216DFE8;
loc_8216E308:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aec
	ctx.lr = 0x8216E314;
	__restfpr_26(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216E318"))) PPC_WEAK_FUNC(sub_8216E318);
PPC_FUNC_IMPL(__imp__sub_8216E318) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89cc
	ctx.lr = 0x8216E320;
	__savegprlr_17(ctx, base);
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x825a8aa0
	ctx.lr = 0x8216E328;
	__savefpr_26(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r30,r11,384
	ctx.r30.s64 = ctx.r11.s64 + 384;
	// ori r9,r10,11508
	ctx.r9.u64 = ctx.r10.u64 | 11508;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwzx r4,r30,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// bl 0x8216c0a0
	ctx.lr = 0x8216E360;
	sub_8216C0A0(ctx, base);
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = ctx.f1.f64;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f26,f0
	ctx.cr6.compare(ctx.f26.f64, ctx.f0.f64);
	// beq cr6,0x8216e5a8
	if (ctx.cr6.eq) goto loc_8216E5A8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r10,r1,156
	ctx.r10.s64 = ctx.r1.s64 + 156;
	// addi r9,r1,152
	ctx.r9.s64 = ctx.r1.s64 + 152;
	// addi r8,r1,148
	ctx.r8.s64 = ctx.r1.s64 + 148;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216be00
	ctx.lr = 0x8216E398;
	sub_8216BE00(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lfs f30,8824(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f30.f64 = double(temp.f32);
	// lfs f10,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f29,f10,f30,f9
	ctx.f29.f64 = double(float(ctx.f10.f64 * ctx.f30.f64 + ctx.f9.f64));
	// lfs f7,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f28,f8,f30,f7
	ctx.f28.f64 = double(float(ctx.f8.f64 * ctx.f30.f64 + ctx.f7.f64));
	// bl 0x8216dab8
	ctx.lr = 0x8216E3E4;
	sub_8216DAB8(ctx, base);
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// add r9,r27,r11
	ctx.r9.u64 = ctx.r27.u64 + ctx.r11.u64;
	// addi r11,r10,-30384
	ctx.r11.s64 = ctx.r10.s64 + -30384;
	// rlwinm r10,r9,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lfs f27,8872(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8872);
	ctx.f27.f64 = double(temp.f32);
	// li r20,64
	ctx.r20.s64 = 64;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r21,1
	ctx.r21.s64 = 1;
	// ori r17,r8,32768
	ctx.r17.u64 = ctx.r8.u64 | 32768;
	// lis r18,-32153
	ctx.r18.s64 = -2107179008;
	// lis r22,-32153
	ctx.r22.s64 = -2107179008;
	// lis r19,-32153
	ctx.r19.s64 = -2107179008;
	// addi r29,r10,5896
	ctx.r29.s64 = ctx.r10.s64 + 5896;
	// addi r23,r11,6136
	ctx.r23.s64 = ctx.r11.s64 + 6136;
loc_8216E438:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// ori r9,r11,21996
	ctx.r9.u64 = ctx.r11.u64 | 21996;
	// lwzx r8,r30,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// cmpw cr6,r10,r8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// ble cr6,0x8216e454
	if (!ctx.cr6.gt) goto loc_8216E454;
	// stw r25,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r25.u32);
loc_8216E454:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// ori r9,r11,21996
	ctx.r9.u64 = ctx.r11.u64 | 21996;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// addi r8,r11,-800
	ctx.r8.s64 = ctx.r11.s64 + -800;
	// cmpw cr6,r10,r8
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8216e59c
	if (ctx.cr6.lt) goto loc_8216E59C;
	// addis r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 131072;
	// stb r21,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r21.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r31,4
	ctx.r8.s64 = ctx.r31.s64 + 4;
	// addi r7,r11,-7324
	ctx.r7.s64 = ctx.r11.s64 + -7324;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8216bbc8
	ctx.lr = 0x8216E49C;
	sub_8216BBC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e4b8
	if (ctx.cr6.eq) goto loc_8216E4B8;
	// lwz r11,-30480(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -30480);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e59c
	if (ctx.cr6.eq) goto loc_8216E59C;
loc_8216E4B8:
	// lwz r11,-30528(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -30528);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f31,f12,f27
	ctx.f31.f64 = double(float(ctx.f12.f64 * ctx.f27.f64));
	// fnmsubs f11,f31,f30,f29
	ctx.f11.f64 = double(float(-(ctx.f31.f64 * ctx.f30.f64 - ctx.f29.f64)));
	// fnmsubs f10,f31,f30,f28
	ctx.f10.f64 = double(float(-(ctx.f31.f64 * ctx.f30.f64 - ctx.f28.f64)));
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f0.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// beq cr6,0x8216e4f4
	if (ctx.cr6.eq) goto loc_8216E4F4;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// bne cr6,0x8216e510
	if (!ctx.cr6.eq) goto loc_8216E510;
loc_8216E4F4:
	// lwz r11,-30468(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -30468);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e510
	if (ctx.cr6.eq) goto loc_8216E510;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,10708
	ctx.r10.u64 = ctx.r11.u64 | 10708;
	// b 0x8216e518
	goto loc_8216E518;
loc_8216E510:
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r10,r11,11476
	ctx.r10.u64 = ctx.r11.u64 | 11476;
loc_8216E518:
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r30,r10
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// bl 0x822ddc58
	ctx.lr = 0x8216E528;
	sub_822DDC58(ctx, base);
	// lfs f0,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fmr f5,f1
	ctx.f5.f64 = ctx.f1.f64;
	// fcmpu cr6,f26,f0
	ctx.cr6.compare(ctx.f26.f64, ctx.f0.f64);
	// bge cr6,0x8216e53c
	if (!ctx.cr6.lt) goto loc_8216E53C;
	// stfs f26,140(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
loc_8216E53C:
	// lfs f2,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f2.f64 = double(temp.f32);
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// lfs f1,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// bne cr6,0x8216e578
	if (!ctx.cr6.eq) goto loc_8216E578;
	// sth r17,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r17.u16);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82174500
	ctx.lr = 0x8216E574;
	sub_82174500(ctx, base);
	// b 0x8216e59c
	goto loc_8216E59C;
loc_8216E578:
	// mulli r11,r27,76
	ctx.r11.s64 = ctx.r27.s64 * 76;
	// lwz r9,20(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 20);
	// lwz r8,16(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// sth r25,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r25.u16);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82174500
	ctx.lr = 0x8216E59C;
	sub_82174500(ctx, base);
loc_8216E59C:
	// addic. r20,r20,-1
	ctx.xer.ca = ctx.r20.u32 > 0;
	ctx.r20.s64 = ctx.r20.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// bne 0x8216e438
	if (!ctx.cr0.eq) goto loc_8216E438;
loc_8216E5A8:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-128
	ctx.r12.s64 = ctx.r1.s64 + -128;
	// bl 0x825a8aec
	ctx.lr = 0x8216E5B4;
	__restfpr_26(ctx, base);
	// b 0x825a8a1c
	__restgprlr_17(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216E5B8"))) PPC_WEAK_FUNC(sub_8216E5B8);
PPC_FUNC_IMPL(__imp__sub_8216E5B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31946
	r11.s64 = -2093613056;
	// addi r11,r11,28536
	r11.s64 = r11.s64 + 28536;
	// addi r9,r11,36
	ctx.r9.s64 = r11.s64 + 36;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, ctx.xer);
	// bge cr6,0x8216e5ec
	if (!cr6.lt) goto loc_8216E5EC;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwzx r3,r8,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// blr 
	return;
loc_8216E5EC:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = r11.s64 + 14192;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216E5F8"))) PPC_WEAK_FUNC(sub_8216E5F8);
PPC_FUNC_IMPL(__imp__sub_8216E5F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8216E600;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// addi r10,r11,384
	ctx.r10.s64 = ctx.r11.s64 + 384;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e6a4
	if (ctx.cr6.eq) goto loc_8216E6A4;
	// bl 0x822c47c0
	ctx.lr = 0x8216E61C;
	sub_822C47C0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// ble cr6,0x8216e6a4
	if (!ctx.cr6.gt) goto loc_8216E6A4;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r29,4
	ctx.r29.s64 = 4;
	// addi r28,r9,14192
	ctx.r28.s64 = ctx.r9.s64 + 14192;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x8216e664
	if (!ctx.cr6.lt) goto loc_8216E664;
loc_8216E654:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwzx r3,r9,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r29.u32);
	// b 0x8216e668
	goto loc_8216E668;
loc_8216E664:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8216E668:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822af3b0
	ctx.lr = 0x8216E670;
	sub_822AF3B0(ctx, base);
	// clrlwi r27,r3,16
	ctx.r27.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823cd018
	ctx.lr = 0x8216E67C;
	sub_823CD018(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x822afa58
	ctx.lr = 0x8216E684;
	sub_822AFA58(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8216e654
	if (ctx.cr6.lt) goto loc_8216E654;
loc_8216E6A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216E6AC"))) PPC_WEAK_FUNC(sub_8216E6AC);
PPC_FUNC_IMPL(__imp__sub_8216E6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216E6B0"))) PPC_WEAK_FUNC(sub_8216E6B0);
PPC_FUNC_IMPL(__imp__sub_8216E6B0) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// addi r11,r11,384
	ctx.r11.s64 = ctx.r11.s64 + 384;
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216e71c
	if (ctx.cr6.eq) goto loc_8216E71C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r7,r10,22068
	ctx.r7.u64 = ctx.r10.u64 | 22068;
	// ori r6,r9,22064
	ctx.r6.u64 = ctx.r9.u64 | 22064;
	// ori r5,r8,22060
	ctx.r5.u64 = ctx.r8.u64 | 22060;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfsx f3,r11,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f3.f64 = double(temp.f32);
	// addi r4,r4,13192
	ctx.r4.s64 = ctx.r4.s64 + 13192;
	// lfsx f2,r11,r6
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	ctx.f2.f64 = double(temp.f32);
	// lfsx f1,r11,r5
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	ctx.f1.f64 = double(temp.f32);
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
	// bl 0x8229a258
	ctx.lr = 0x8216E71C;
	sub_8229A258(ctx, base);
loc_8216E71C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216E72C"))) PPC_WEAK_FUNC(sub_8216E72C);
PPC_FUNC_IMPL(__imp__sub_8216E72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216E730"))) PPC_WEAK_FUNC(sub_8216E730);
PPC_FUNC_IMPL(__imp__sub_8216E730) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// addi r11,r11,384
	ctx.r11.s64 = ctx.r11.s64 + 384;
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216e7c8
	if (ctx.cr6.eq) goto loc_8216E7C8;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// ori r4,r9,10708
	ctx.r4.u64 = ctx.r9.u64 | 10708;
	// ori r5,r10,10704
	ctx.r5.u64 = ctx.r10.u64 | 10704;
	// ori r3,r8,58220
	ctx.r3.u64 = ctx.r8.u64 | 58220;
	// ori r9,r6,58212
	ctx.r9.u64 = ctx.r6.u64 | 58212;
	// ori r10,r7,58216
	ctx.r10.u64 = ctx.r7.u64 | 58216;
	// lfsx f4,r11,r4
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r4.u32);
	ctx.f4.f64 = double(temp.f32);
	// lis r31,-32255
	ctx.r31.s64 = -2113863680;
	// lfsx f5,r11,r5
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfsx f3,r11,r3
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	ctx.f3.f64 = double(temp.f32);
	// addi r4,r31,13228
	ctx.r4.s64 = ctx.r31.s64 + 13228;
	// lfsx f1,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfsx f2,r11,r10
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f2.f64 = double(temp.f32);
	// stfd f5,64(r1)
	PPC_STORE_U64(ctx.r1.u32 + 64, ctx.f5.u64);
	// ld r9,64(r1)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 64);
	// stfd f4,56(r1)
	PPC_STORE_U64(ctx.r1.u32 + 56, ctx.f4.u64);
	// ld r8,56(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 56);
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
	// bl 0x8229a258
	ctx.lr = 0x8216E7C8;
	sub_8229A258(ctx, base);
loc_8216E7C8:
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

__attribute__((alias("__imp__sub_8216E7DC"))) PPC_WEAK_FUNC(sub_8216E7DC);
PPC_FUNC_IMPL(__imp__sub_8216E7DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216E7E0"))) PPC_WEAK_FUNC(sub_8216E7E0);
PPC_FUNC_IMPL(__imp__sub_8216E7E0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// addi r10,r11,384
	ctx.r10.s64 = ctx.r11.s64 + 384;
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r11,r11,28536
	ctx.r11.s64 = ctx.r11.s64 + 28536;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8216e824
	if (!ctx.cr6.gt) goto loc_8216E824;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8216e82c
	goto loc_8216E82C;
loc_8216E824:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,14192
	ctx.r4.s64 = ctx.r11.s64 + 14192;
loc_8216E82C:
	// lis r11,-32153
	ctx.r11.s64 = -2107179008;
	// lwz r3,-11096(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -11096);
	// b 0x822e49d0
	sub_822E49D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8216E838"))) PPC_WEAK_FUNC(sub_8216E838);
PPC_FUNC_IMPL(__imp__sub_8216E838) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216E83C"))) PPC_WEAK_FUNC(sub_8216E83C);
PPC_FUNC_IMPL(__imp__sub_8216E83C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8216E840"))) PPC_WEAK_FUNC(sub_8216E840);
PPC_FUNC_IMPL(__imp__sub_8216E840) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32137
	r11.s64 = -2106130432;
	// addi r11,r11,384
	r11.s64 = r11.s64 + 384;
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r9,2
	ctx.r9.s64 = 131072;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,11424
	ctx.r8.u64 = ctx.r9.u64 | 11424;
	// stbx r10,r11,r8
	PPC_STORE_U8(r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8216E868"))) PPC_WEAK_FUNC(sub_8216E868);
PPC_FUNC_IMPL(__imp__sub_8216E868) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lis r11,-32137
	r11.s64 = -2106130432;
	// addi r31,r11,384
	r31.s64 = r11.s64 + 384;
	// lwz r11,40(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8216e8e0
	if (cr6.eq) goto loc_8216E8E0;
	// lis r11,-31946
	r11.s64 = -2093613056;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// addi r11,r11,28536
	r11.s64 = r11.s64 + 28536;
	// ori r8,r10,11424
	ctx.r8.u64 = ctx.r10.u64 | 11424;
	// addi r7,r11,36
	ctx.r7.s64 = r11.s64 + 36;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stbx r9,r31,r8
	PPC_STORE_U8(r31.u32 + ctx.r8.u32, ctx.r9.u8);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x8216e8e0
	if (!cr6.gt) goto loc_8216E8E0;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x825a9460
	ctx.lr = 0x8216E8CC;
	sub_825A9460(ctx, base);
	// lis r11,2
	r11.s64 = 131072;
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// ori r9,r11,11424
	ctx.r9.u64 = r11.u64 | 11424;
	// rlwinm r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stbx r11,r31,r9
	PPC_STORE_U8(r31.u32 + ctx.r9.u32, r11.u8);
loc_8216E8E0:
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

__attribute__((alias("__imp__sub_8216E8F4"))) PPC_WEAK_FUNC(sub_8216E8F4);
PPC_FUNC_IMPL(__imp__sub_8216E8F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

