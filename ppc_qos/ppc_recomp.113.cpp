#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8256EFE8"))) PPC_WEAK_FUNC(sub_8256EFE8);
PPC_FUNC_IMPL(__imp__sub_8256EFE8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8256EFF0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r27,0
	r27.s64 = 0;
	// addi r30,r10,-12104
	r30.s64 = ctx.r10.s64 + -12104;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r11,r27
	r11.u64 = r27.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,1
	r28.s64 = 1;
	// stw r11,24(r30)
	PPC_STORE_U32(r30.u32 + 24, r11.u32);
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bne cr6,0x8256f028
	if (!cr6.eq) goto loc_8256F028;
	// li r11,2
	r11.s64 = 2;
	// b 0x8256f038
	goto loc_8256F038;
loc_8256F028:
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// mr r11,r28
	r11.u64 = r28.u64;
	// bge cr6,0x8256f038
	if (!cr6.lt) goto loc_8256F038;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_8256F038:
	// li r5,124
	ctx.r5.s64 = 124;
	// stw r11,20(r30)
	PPC_STORE_U32(r30.u32 + 20, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8256F04C;
	sub_825A8B10(ctx, base);
	// lwz r8,16(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 16);
	// lis r11,6184
	r11.s64 = 405274624;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// ori r9,r11,390
	ctx.r9.u64 = r11.u64 | 390;
	// stw r8,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// lwz r7,20(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 20);
	// stw r7,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r7.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// stw r28,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r28.u32);
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r28,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r28.u32);
	// stw r27,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r27.u32);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// stw r11,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r11.u32);
	// lwz r11,23596(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23596);
	// lbz r6,12(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// mr r11,r28
	r11.u64 = r28.u64;
	// bne cr6,0x8256f0a8
	if (!cr6.eq) goto loc_8256F0A8;
	// lis r11,-32768
	r11.s64 = -2147483648;
loc_8256F0A8:
	// stw r11,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r11.u32);
	// lis r11,10280
	r11.s64 = 673710080;
	// stw r27,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r27.u32);
	// addi r10,r30,80
	ctx.r10.s64 = r30.s64 + 80;
	// lbz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// ori r6,r11,262
	ctx.r6.u64 = r11.u64 | 262;
	// stw r27,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r27.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// stw r27,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r27.u32);
	// addi r5,r31,72
	ctx.r5.s64 = r31.s64 + 72;
	// stw r28,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r28.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// stw r7,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r7.u32);
	// stw r28,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r28.u32);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// stw r6,64(r31)
	PPC_STORE_U32(r31.u32 + 64, ctx.r6.u32);
	// li r9,6
	ctx.r9.s64 = 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8256F0F4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8256f0f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8256F0F4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8256F110"))) PPC_WEAK_FUNC(sub_8256F110);
PPC_FUNC_IMPL(__imp__sub_8256F110) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,-11992
	r11.s64 = r11.s64 + -11992;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r8,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// stw r7,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// lbz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// stw r6,20(r11)
	PPC_STORE_U32(r11.u32 + 20, ctx.r6.u32);
	// lbz r6,1(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// stw r6,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r6.u32);
	// lbz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x8256f160
	if (cr6.eq) goto loc_8256F160;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f0,-22900(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -22900);
	f0.f64 = double(temp.f32);
	// b 0x8256f168
	goto loc_8256F168;
loc_8256F160:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// lfs f0,30984(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 30984);
	f0.f64 = double(temp.f32);
loc_8256F168:
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// stfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// clrldi r5,r7,32
	ctx.r5.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// std r9,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r9.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// std r5,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r5.u64);
	// lfd f12,-32(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// clrldi r6,r10,32
	ctx.r6.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// fcfid f10,f13
	ctx.f10.f64 = double(ctx.f13.s64);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// clrldi r8,r8,32
	ctx.r8.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f4,f10
	ctx.f4.f64 = double(float(ctx.f10.f64));
	// li r10,1
	ctx.r10.s64 = 1;
	// std r8,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.r8.u64);
	// stw r10,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,16(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 16, temp.u32);
	// lfd f9,-24(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// frsp f6,f11
	ctx.f6.f64 = double(float(ctx.f11.f64));
	// fcfid f7,f9
	ctx.f7.f64 = double(ctx.f9.s64);
	// fcfid f5,f8
	ctx.f5.f64 = double(ctx.f8.s64);
	// fmuls f13,f4,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * f0.f64));
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// frsp f1,f5
	ctx.f1.f64 = double(float(ctx.f5.f64));
	// fdivs f0,f2,f3
	f0.f64 = double(float(ctx.f2.f64 / ctx.f3.f64));
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 40, temp.u32);
	// fdivs f0,f13,f1
	f0.f64 = double(float(ctx.f13.f64 / ctx.f1.f64));
	// stfs f0,36(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 36, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F1E8"))) PPC_WEAK_FUNC(sub_8256F1E8);
PPC_FUNC_IMPL(__imp__sub_8256F1E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-11992
	ctx.r10.s64 = r11.s64 + -11992;
	// lwz r3,24(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F1F8"))) PPC_WEAK_FUNC(sub_8256F1F8);
PPC_FUNC_IMPL(__imp__sub_8256F1F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-11992
	ctx.r10.s64 = r11.s64 + -11992;
	// lwz r3,20(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F208"))) PPC_WEAK_FUNC(sub_8256F208);
PPC_FUNC_IMPL(__imp__sub_8256F208) {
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
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-11992
	ctx.r10.s64 = r11.s64 + -11992;
	// lbz r9,52(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 52);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8256f284
	if (cr6.eq) goto loc_8256F284;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lfs f13,32004(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 32004);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-9116(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9116);
	f0.f64 = double(temp.f32);
loc_8256F240:
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, ctx.xer);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fctidz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lhz r8,86(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// blt cr6,0x8256f240
	if (cr6.lt) goto loc_8256F240;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82577eb0
	ctx.lr = 0x8256F284;
	sub_82577EB0(ctx, base);
loc_8256F284:
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F294"))) PPC_WEAK_FUNC(sub_8256F294);
PPC_FUNC_IMPL(__imp__sub_8256F294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F298"))) PPC_WEAK_FUNC(sub_8256F298);
PPC_FUNC_IMPL(__imp__sub_8256F298) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256f2d4
	if (!ctx.cr6.eq) goto loc_8256F2D4;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21720
	ctx.r4.s64 = ctx.r11.s64 + -21720;
	// bl 0x8229a258
	ctx.lr = 0x8256F2CC;
	sub_8229A258(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_8256F2D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x820eb758
	ctx.lr = 0x8256F2EC;
	sub_820EB758(ctx, base);
	// lwz r10,172(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	// lwz r9,168(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// addi r11,r11,-11992
	ctx.r11.s64 = ctx.r11.s64 + -11992;
	// blt cr6,0x8256f30c
	if (ctx.cr6.lt) goto loc_8256F30C;
	// stw r9,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r9.u32);
	// b 0x8256f310
	goto loc_8256F310;
loc_8256F30C:
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
loc_8256F310:
	// lwz r10,232(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r8,244(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// rlwinm r9,r9,15,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x1;
	// cmpwi cr6,r8,6
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 6, ctx.xer);
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// stb r9,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r9.u8);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r11,r11,-11740
	ctx.r11.s64 = ctx.r11.s64 + -11740;
	// blt cr6,0x8256f344
	if (ctx.cr6.lt) goto loc_8256F344;
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// b 0x8256f348
	goto loc_8256F348;
loc_8256F344:
	// stw r8,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r8.u32);
loc_8256F348:
	// lwz r10,144(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r8,188(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwinm r9,r10,22,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x1;
	// lwz r6,140(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// rlwinm r10,r10,6,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0x1;
	// stb r7,25(r11)
	PPC_STORE_U8(ctx.r11.u32 + 25, ctx.r7.u8);
	// stb r9,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r9.u8);
	// rlwinm r9,r6,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0x1;
	// stb r10,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r10.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r7,97
	ctx.r7.s64 = 97;
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
	// stb r9,26(r11)
	PPC_STORE_U8(ctx.r11.u32 + 26, ctx.r9.u8);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// stb r7,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r7.u8);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F3A0"))) PPC_WEAK_FUNC(sub_8256F3A0);
PPC_FUNC_IMPL(__imp__sub_8256F3A0) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r3,6184
	ctx.r3.s64 = 405274624;
	// ori r3,r3,390
	ctx.r3.u64 = ctx.r3.u64 | 390;
	// bl 0x82592250
	ctx.lr = 0x8256F3C4;
	sub_82592250(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r31,r10,-12104
	ctx.r31.s64 = ctx.r10.s64 + -12104;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x8256efe8
	ctx.lr = 0x8256F3E0;
	sub_8256EFE8(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r9,-21752
	ctx.r4.s64 = ctx.r9.s64 + -21752;
	// bl 0x8229a258
	ctx.lr = 0x8256F3F0;
	sub_8229A258(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,257
	ctx.r6.s64 = 257;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// addi r8,r31,8
	ctx.r8.s64 = ctx.r31.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x820eb328
	ctx.lr = 0x8256F40C;
	sub_820EB328(ctx, base);
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// stb r11,-11932(r8)
	PPC_STORE_U8(ctx.r8.u32 + -11932, ctx.r11.u8);
	// bge cr6,0x8256f458
	if (!ctx.cr6.lt) goto loc_8256F458;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-3512
	ctx.r31.s64 = ctx.r11.s64 + -3512;
	// addi r4,r10,-21756
	ctx.r4.s64 = ctx.r10.s64 + -21756;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a9560
	ctx.lr = 0x8256F43C;
	sub_825A9560(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r9,-21684
	ctx.r4.s64 = ctx.r9.s64 + -21684;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a258
	ctx.lr = 0x8256F450;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8256f45c
	goto loc_8256F45C;
loc_8256F458:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8256F45C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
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

__attribute__((alias("__imp__sub_8256F474"))) PPC_WEAK_FUNC(sub_8256F474);
PPC_FUNC_IMPL(__imp__sub_8256F474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F478"))) PPC_WEAK_FUNC(sub_8256F478);
PPC_FUNC_IMPL(__imp__sub_8256F478) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825cefac
	ctx.lr = 0x8256F498;
	__imp__XGetVideoMode(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f4,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// stfs f4,4(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lfs f5,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f5.f64 = double(temp.f32);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lfs f11,-31652(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -31652);
	ctx.f11.f64 = double(temp.f32);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lfs f7,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f7.f64 = double(temp.f32);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f6,12564(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12564);
	ctx.f6.f64 = double(temp.f32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f8,-18256(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -18256);
	ctx.f8.f64 = double(temp.f32);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lfs f13,-21616(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -21616);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r4,r9,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lfs f12,-21620(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -21620);
	ctx.f12.f64 = double(temp.f32);
	// lis r30,-32245
	r30.s64 = -2113208320;
	// addi r11,r11,-11920
	r11.s64 = r11.s64 + -11920;
	// lfs f10,3632(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 3632);
	ctx.f10.f64 = double(temp.f32);
	// li r6,2
	ctx.r6.s64 = 2;
	// lfs f9,-9208(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9208);
	ctx.f9.f64 = double(temp.f32);
	// xori r3,r4,1
	ctx.r3.u64 = ctx.r4.u64 ^ 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// stb r3,1(r31)
	PPC_STORE_U8(r31.u32 + 1, ctx.r3.u8);
	// lfs f0,-21624(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + -21624);
	f0.f64 = double(temp.f32);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cntlzw r7,r10
	ctx.r7.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r5,r7,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// xori r4,r5,1
	ctx.r4.u64 = ctx.r5.u64 ^ 1;
	// stb r4,0(r31)
	PPC_STORE_U8(r31.u32 + 0, ctx.r4.u8);
	// stfs f7,32(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// stfs f7,28(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 28, temp.u32);
	// stb r9,20(r11)
	PPC_STORE_U8(r11.u32 + 20, ctx.r9.u8);
	// stfs f5,24(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r11.u32 + 24, temp.u32);
	// stw r8,80(r11)
	PPC_STORE_U32(r11.u32 + 80, ctx.r8.u32);
	// stfs f12,36(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f11,40(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f6,44(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + 44, temp.u32);
	// stfs f10,48(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 48, temp.u32);
	// stfs f9,52(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 52, temp.u32);
	// stfs f8,56(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 56, temp.u32);
	// stfs f0,60(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 60, temp.u32);
	// stfs f13,64(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 64, temp.u32);
	// beq cr6,0x8256f5d0
	if (cr6.eq) goto loc_8256F5D0;
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// stw r6,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r6.u32);
	// li r9,1280
	ctx.r9.s64 = 1280;
	// li r8,720
	ctx.r8.s64 = 720;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// li r3,608
	ctx.r3.s64 = 608;
	// stw r8,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r8.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r4,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r4.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// stfs f12,84(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 84, temp.u32);
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// stfs f11,88(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 88, temp.u32);
	// stw r9,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stfs f6,92(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r11.u32 + 92, temp.u32);
	// stw r8,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stfs f10,96(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 96, temp.u32);
	// stb r7,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r7.u8);
	// stfs f9,100(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 100, temp.u32);
	// stb r10,-11936(r5)
	PPC_STORE_U8(ctx.r5.u32 + -11936, ctx.r10.u8);
	// stfs f8,104(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 104, temp.u32);
	// stfs f0,108(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 108, temp.u32);
	// stfs f13,112(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 112, temp.u32);
	// b 0x8256f6b0
	goto loc_8256F6B0;
loc_8256F5D0:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,608
	ctx.r8.s64 = 608;
	// stb r10,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r10.u8);
	// li r5,720
	ctx.r5.s64 = 720;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, ctx.xer);
	// beq cr6,0x8256f5fc
	if (cr6.eq) goto loc_8256F5FC;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,768
	ctx.r9.s64 = 768;
	// li r7,960
	ctx.r7.s64 = 960;
	// b 0x8256f608
	goto loc_8256F608;
loc_8256F5FC:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,1024
	ctx.r9.s64 = 1024;
	// li r7,1280
	ctx.r7.s64 = 1280;
loc_8256F608:
	// stb r10,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// lwz r10,104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// stw r6,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r6.u32);
	// stw r5,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r5.u32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, ctx.xer);
	// stw r7,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r7.u32);
	// stw r8,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r8.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// stfs f0,108(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 108, temp.u32);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// stfs f13,112(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 112, temp.u32);
	// bne cr6,0x8256f660
	if (!cr6.eq) goto loc_8256F660;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stfs f12,84(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 84, temp.u32);
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// stfs f11,88(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 88, temp.u32);
	// stfs f10,96(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 96, temp.u32);
	// stfs f9,100(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 100, temp.u32);
	// stfs f8,104(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 104, temp.u32);
	// lfs f12,-21628(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -21628);
	ctx.f12.f64 = double(temp.f32);
	// stb r10,-11936(r8)
	PPC_STORE_U8(ctx.r8.u32 + -11936, ctx.r10.u8);
	// b 0x8256f6ac
	goto loc_8256F6AC;
loc_8256F660:
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lfs f0,-8928(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8928);
	f0.f64 = double(temp.f32);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// lfs f13,25676(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 25676);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,-21632(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -21632);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-21636(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -21636);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-21640(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -21640);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,-21644(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -21644);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,84(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 84, temp.u32);
	// stb r10,-11936(r9)
	PPC_STORE_U8(ctx.r9.u32 + -11936, ctx.r10.u8);
	// stfs f13,88(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 88, temp.u32);
	// stfs f11,96(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 96, temp.u32);
	// stfs f10,100(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 100, temp.u32);
	// stfs f9,104(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 104, temp.u32);
loc_8256F6AC:
	// stfs f12,92(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 92, temp.u32);
loc_8256F6B0:
	// stw r6,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r6.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_8256F6CC"))) PPC_WEAK_FUNC(sub_8256F6CC);
PPC_FUNC_IMPL(__imp__sub_8256F6CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F6D0"))) PPC_WEAK_FUNC(sub_8256F6D0);
PPC_FUNC_IMPL(__imp__sub_8256F6D0) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8256f478
	ctx.lr = 0x8256F6F4;
	sub_8256F478(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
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

__attribute__((alias("__imp__sub_8256F71C"))) PPC_WEAK_FUNC(sub_8256F71C);
PPC_FUNC_IMPL(__imp__sub_8256F71C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F720"))) PPC_WEAK_FUNC(sub_8256F720);
PPC_FUNC_IMPL(__imp__sub_8256F720) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8255ce90
	ctx.lr = 0x8256F734;
	sub_8255CE90(ctx, base);
	// bl 0x8256f298
	ctx.lr = 0x8256F738;
	sub_8256F298(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8256f478
	ctx.lr = 0x8256F740;
	sub_8256F478(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
	// ori r11,r10,32768
	ctx.r11.u64 = ctx.r10.u64 | 32768;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1028
	ctx.r5.s64 = 1028;
	// li r4,32
	ctx.r4.s64 = 32;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822e9a98
	ctx.lr = 0x8256F768;
	sub_822E9A98(ctx, base);
	// lis r11,16
	ctx.r11.s64 = 1048576;
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// li r5,1028
	ctx.r5.s64 = 1028;
	// li r4,32
	ctx.r4.s64 = 32;
	// lis r3,16
	ctx.r3.s64 = 1048576;
	// bl 0x822e9a98
	ctx.lr = 0x8256F788;
	sub_822E9A98(ctx, base);
	// li r11,64
	ctx.r11.s64 = 64;
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// bl 0x8256f3a0
	ctx.lr = 0x8256F79C;
	sub_8256F3A0(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x820eb598
	ctx.lr = 0x8256F7A4;
	sub_820EB598(ctx, base);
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

__attribute__((alias("__imp__sub_8256F7B8"))) PPC_WEAK_FUNC(sub_8256F7B8);
PPC_FUNC_IMPL(__imp__sub_8256F7B8) {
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
	// bl 0x82570820
	ctx.lr = 0x8256F7D0;
	sub_82570820(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
loc_8256F7DC:
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x820e36f0
	ctx.lr = 0x8256F7F0;
	sub_820E36F0(ctx, base);
	// lwz r11,5312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256f7dc
	if (!ctx.cr6.eq) goto loc_8256F7DC;
loc_8256F7FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x82124d70
	ctx.lr = 0x8256F80C;
	sub_82124D70(ctx, base);
	// lwz r11,5312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256f7fc
	if (!ctx.cr6.eq) goto loc_8256F7FC;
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

__attribute__((alias("__imp__sub_8256F830"))) PPC_WEAK_FUNC(sub_8256F830);
PPC_FUNC_IMPL(__imp__sub_8256F830) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21592
	ctx.r4.s64 = ctx.r11.s64 + -21592;
	// bl 0x8229a258
	ctx.lr = 0x8256F84C;
	sub_8229A258(ctx, base);
	// bl 0x825707d0
	ctx.lr = 0x8256F850;
	sub_825707D0(ctx, base);
	// bl 0x825894f0
	ctx.lr = 0x8256F854;
	sub_825894F0(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r10,-21608
	ctx.r4.s64 = ctx.r10.s64 + -21608;
	// bl 0x8229a258
	ctx.lr = 0x8256F864;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F874"))) PPC_WEAK_FUNC(sub_8256F874);
PPC_FUNC_IMPL(__imp__sub_8256F874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F878"))) PPC_WEAK_FUNC(sub_8256F878);
PPC_FUNC_IMPL(__imp__sub_8256F878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x820eb558
	sub_820EB558(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256F888"))) PPC_WEAK_FUNC(sub_8256F888);
PPC_FUNC_IMPL(__imp__sub_8256F888) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r11,8(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r11,r11,-80
	r11.s64 = r11.s64 + -80;
	// addi r3,r11,136
	ctx.r3.s64 = r11.s64 + 136;
	// b 0x82599f70
	sub_82599F70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256F8AC"))) PPC_WEAK_FUNC(sub_8256F8AC);
PPC_FUNC_IMPL(__imp__sub_8256F8AC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F8B0"))) PPC_WEAK_FUNC(sub_8256F8B0);
PPC_FUNC_IMPL(__imp__sub_8256F8B0) {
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
	// bl 0x82570820
	ctx.lr = 0x8256F8C0;
	sub_82570820(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-11932
	ctx.r9.s64 = ctx.r10.s64 + -11932;
	// stb r11,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r11.u8);
	// bl 0x8257e088
	ctx.lr = 0x8256F8D4;
	sub_8257E088(ctx, base);
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// addi r7,r8,-12104
	ctx.r7.s64 = ctx.r8.s64 + -12104;
	// lwz r11,8(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256f8f8
	if (ctx.cr6.eq) goto loc_8256F8F8;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r11,r11,-80
	ctx.r11.s64 = ctx.r11.s64 + -80;
	// addi r3,r11,136
	ctx.r3.s64 = ctx.r11.s64 + 136;
	// bl 0x82599f70
	ctx.lr = 0x8256F8F8;
	sub_82599F70(ctx, base);
loc_8256F8F8:
	// bl 0x82596c60
	ctx.lr = 0x8256F8FC;
	sub_82596C60(ctx, base);
	// bl 0x8254b4e8
	ctx.lr = 0x8256F900;
	sub_8254B4E8(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// stw r11,6648(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6648, ctx.r11.u32);
	// bl 0x82597688
	ctx.lr = 0x8256F914;
	sub_82597688(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F924"))) PPC_WEAK_FUNC(sub_8256F924);
PPC_FUNC_IMPL(__imp__sub_8256F924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F928"))) PPC_WEAK_FUNC(sub_8256F928);
PPC_FUNC_IMPL(__imp__sub_8256F928) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,-21564
	ctx.r3.s64 = ctx.r11.s64 + -21564;
	// b 0x82307258
	sub_82307258(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256F948"))) PPC_WEAK_FUNC(sub_8256F948);
PPC_FUNC_IMPL(__imp__sub_8256F948) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F94C"))) PPC_WEAK_FUNC(sub_8256F94C);
PPC_FUNC_IMPL(__imp__sub_8256F94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F950"))) PPC_WEAK_FUNC(sub_8256F950);
PPC_FUNC_IMPL(__imp__sub_8256F950) {
	PPC_FUNC_PROLOGUE();
	// b 0x8254b4e8
	sub_8254B4E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256F954"))) PPC_WEAK_FUNC(sub_8256F954);
PPC_FUNC_IMPL(__imp__sub_8256F954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F958"))) PPC_WEAK_FUNC(sub_8256F958);
PPC_FUNC_IMPL(__imp__sub_8256F958) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-11712
	ctx.r10.s64 = r11.s64 + -11712;
	// stw r3,7852(r10)
	PPC_STORE_U32(ctx.r10.u32 + 7852, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256F968"))) PPC_WEAK_FUNC(sub_8256F968);
PPC_FUNC_IMPL(__imp__sub_8256F968) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8256f478
	ctx.lr = 0x8256F984;
	sub_8256F478(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8256efe8
	ctx.lr = 0x8256F990;
	sub_8256EFE8(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r30,-31885
	ctx.r30.s64 = -2089615360;
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
loc_8256F99C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x820eb4d8
	ctx.lr = 0x8256F9A8;
	sub_820EB4D8(ctx, base);
	// lwz r11,5312(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 5312);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256f99c
	if (!ctx.cr6.eq) goto loc_8256F99C;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_8256F9CC"))) PPC_WEAK_FUNC(sub_8256F9CC);
PPC_FUNC_IMPL(__imp__sub_8256F9CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256F9D0"))) PPC_WEAK_FUNC(sub_8256F9D0);
PPC_FUNC_IMPL(__imp__sub_8256F9D0) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r10,-12124
	ctx.r10.s64 = ctx.r10.s64 + -12124;
	// li r9,5
	ctx.r9.s64 = 5;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_8256F9E4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8256f9e4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8256F9E4;
	// b 0x825721c0
	sub_825721C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256F9FC"))) PPC_WEAK_FUNC(sub_8256F9FC);
PPC_FUNC_IMPL(__imp__sub_8256F9FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256FA00"))) PPC_WEAK_FUNC(sub_8256FA00);
PPC_FUNC_IMPL(__imp__sub_8256FA00) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x825723b0
	ctx.lr = 0x8256FA10;
	sub_825723B0(ctx, base);
	// bl 0x82570820
	ctx.lr = 0x8256FA14;
	sub_82570820(ctx, base);
	// bl 0x825667c8
	ctx.lr = 0x8256FA18;
	sub_825667C8(ctx, base);
	// bl 0x825668a8
	ctx.lr = 0x8256FA1C;
	sub_825668A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256FA2C"))) PPC_WEAK_FUNC(sub_8256FA2C);
PPC_FUNC_IMPL(__imp__sub_8256FA2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256FA30"))) PPC_WEAK_FUNC(sub_8256FA30);
PPC_FUNC_IMPL(__imp__sub_8256FA30) {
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
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r10,r11,-12104
	ctx.r10.s64 = ctx.r11.s64 + -12104;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb8f8
	ctx.lr = 0x8256FA58;
	sub_820EB8F8(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8256faa0
	if (!ctx.cr6.eq) goto loc_8256FAA0;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r31,r11,-3512
	ctx.r31.s64 = ctx.r11.s64 + -3512;
	// lis r5,-32761
	ctx.r5.s64 = -2147024896;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r5,r5,14
	ctx.r5.u64 = ctx.r5.u64 | 14;
	// addi r4,r10,-21756
	ctx.r4.s64 = ctx.r10.s64 + -21756;
	// bl 0x825a9560
	ctx.lr = 0x8256FA80;
	sub_825A9560(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r6,-32761
	ctx.r6.s64 = -2147024896;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r9,-21524
	ctx.r4.s64 = ctx.r9.s64 + -21524;
	// ori r6,r6,14
	ctx.r6.u64 = ctx.r6.u64 | 14;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a258
	ctx.lr = 0x8256FA9C;
	sub_8229A258(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8256FAA0:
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

__attribute__((alias("__imp__sub_8256FAB4"))) PPC_WEAK_FUNC(sub_8256FAB4);
PPC_FUNC_IMPL(__imp__sub_8256FAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256FAB8"))) PPC_WEAK_FUNC(sub_8256FAB8);
PPC_FUNC_IMPL(__imp__sub_8256FAB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x8256FAC0;
	__savegprlr_21(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21368
	ctx.r4.s64 = ctx.r11.s64 + -21368;
	// bl 0x8229a258
	ctx.lr = 0x8256FAD4;
	sub_8229A258(ctx, base);
	// bl 0x82592ce0
	ctx.lr = 0x8256FAD8;
	sub_82592CE0(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-3496(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3496);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8256fbec
	if (!ctx.cr6.eq) goto loc_8256FBEC;
	// lis r9,44
	ctx.r9.s64 = 2883584;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r31,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r31.u16);
	// ori r8,r9,9125
	ctx.r8.u64 = ctx.r9.u64 | 9125;
	// stb r31,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r31.u8);
	// li r7,255
	ctx.r7.s64 = 255;
	// stw r11,-3496(r10)
	PPC_STORE_U32(ctx.r10.u32 + -3496, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stb r31,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r31,90(r1)
	PPC_STORE_U8(ctx.r1.u32 + 90, ctx.r31.u8);
	// sth r7,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r7.u16);
	// sth r31,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r31.u16);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stb r31,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r31.u8);
	// stb r31,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r31.u8);
	// stb r31,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r31.u8);
	// bl 0x820e3668
	ctx.lr = 0x8256FB3C;
	sub_820E3668(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r11,13728(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13728, ctx.r11.u32);
	// bl 0x820e53c0
	ctx.lr = 0x8256FB58;
	sub_820E53C0(ctx, base);
	// lis r30,-31682
	ctx.r30.s64 = -2076311552;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,13732(r30)
	PPC_STORE_U32(ctx.r30.u32 + 13732, ctx.r3.u32);
	// bl 0x820e5488
	ctx.lr = 0x8256FB70;
	sub_820E5488(ctx, base);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r11,13732(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 13732);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lfs f0,-9168(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,0(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f13,8(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// stfs f0,12(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 12, temp.u32);
	// stfs f0,16(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 16, temp.u32);
	// stfs f13,20(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + 20, temp.u32);
	// bl 0x820e54d8
	ctx.lr = 0x8256FBA8;
	sub_820E54D8(ctx, base);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// addi r3,r6,-14320
	ctx.r3.s64 = ctx.r6.s64 + -14320;
	// bl 0x820e3250
	ctx.lr = 0x8256FBB4;
	sub_820E3250(ctx, base);
	// lis r5,-31682
	ctx.r5.s64 = -2076311552;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// addi r3,r4,-13800
	ctx.r3.s64 = ctx.r4.s64 + -13800;
	// stw r11,13736(r5)
	PPC_STORE_U32(ctx.r5.u32 + 13736, ctx.r11.u32);
	// bl 0x820e2e88
	ctx.lr = 0x8256FBCC;
	sub_820E2E88(ctx, base);
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r3,r9,-12264
	ctx.r3.s64 = ctx.r9.s64 + -12264;
	// stw r11,13740(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13740, ctx.r11.u32);
	// bl 0x820e2e88
	ctx.lr = 0x8256FBE4;
	sub_820E2E88(ctx, base);
	// lis r8,-31682
	ctx.r8.s64 = -2076311552;
	// stw r3,13744(r8)
	PPC_STORE_U32(ctx.r8.u32 + 13744, ctx.r3.u32);
loc_8256FBEC:
	// bl 0x8259baf8
	ctx.lr = 0x8256FBF0;
	sub_8259BAF8(ctx, base);
	// bl 0x8257df88
	ctx.lr = 0x8256FBF4;
	sub_8257DF88(ctx, base);
	// bl 0x82567638
	ctx.lr = 0x8256FBF8;
	sub_82567638(ctx, base);
	// lis r30,-31713
	ctx.r30.s64 = -2078343168;
	// lbz r11,-3516(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3516);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256fc10
	if (!ctx.cr6.eq) goto loc_8256FC10;
	// bl 0x82570530
	ctx.lr = 0x8256FC0C;
	sub_82570530(ctx, base);
	// bl 0x82573168
	ctx.lr = 0x8256FC10;
	sub_82573168(ctx, base);
loc_8256FC10:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21404
	ctx.r4.s64 = ctx.r11.s64 + -21404;
	// bl 0x8229a258
	ctx.lr = 0x8256FC20;
	sub_8229A258(ctx, base);
	// bl 0x8257be88
	ctx.lr = 0x8256FC24;
	sub_8257BE88(ctx, base);
	// lbz r10,-3516(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3516);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8256fc44
	if (!ctx.cr6.eq) goto loc_8256FC44;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21444
	ctx.r4.s64 = ctx.r11.s64 + -21444;
	// bl 0x8229a258
	ctx.lr = 0x8256FC40;
	sub_8229A258(ctx, base);
	// bl 0x8257bc28
	ctx.lr = 0x8256FC44;
	sub_8257BC28(ctx, base);
loc_8256FC44:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21476
	ctx.r4.s64 = ctx.r11.s64 + -21476;
	// bl 0x8229a258
	ctx.lr = 0x8256FC54;
	sub_8229A258(ctx, base);
	// lbz r10,-3516(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + -3516);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8256fd30
	if (!ctx.cr6.eq) goto loc_8256FD30;
	// lis r21,-31713
	ctx.r21.s64 = -2078343168;
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
	// lwz r11,-12124(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -12124);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256fd20
	if (ctx.cr6.eq) goto loc_8256FD20;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r7,-32761
	ctx.r7.s64 = -2147024896;
	// addi r11,r11,16056
	ctx.r11.s64 = ctx.r11.s64 + 16056;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r27,r11,25
	ctx.r27.s64 = ctx.r11.s64 + 25;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// ori r26,r7,14
	ctx.r26.u64 = ctx.r7.u64 | 14;
	// addi r28,r11,-3512
	ctx.r28.s64 = ctx.r11.s64 + -3512;
	// addi r25,r10,-21756
	ctx.r25.s64 = ctx.r10.s64 + -21756;
	// addi r24,r9,-21524
	ctx.r24.s64 = ctx.r9.s64 + -21524;
	// addi r23,r8,-12104
	ctx.r23.s64 = ctx.r8.s64 + -12104;
loc_8256FCA8:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// addi r29,r27,3
	ctx.r29.s64 = ctx.r27.s64 + 3;
loc_8256FCB0:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,8(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// li r4,9
	ctx.r4.s64 = 9;
	// bl 0x820eb8f8
	ctx.lr = 0x8256FCC0;
	sub_820EB8F8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8256fcf4
	if (!ctx.cr6.eq) goto loc_8256FCF4;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x825a9560
	ctx.lr = 0x8256FCDC;
	sub_825A9560(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a258
	ctx.lr = 0x8256FCF0;
	sub_8229A258(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8256FCF4:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// stbx r31,r27,r30
	PPC_STORE_U8(ctx.r27.u32 + ctx.r30.u32, ctx.r31.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,2
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 2, ctx.xer);
	// blt cr6,0x8256fcb0
	if (ctx.cr6.lt) goto loc_8256FCB0;
	// lwz r11,-12124(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -12124);
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r27,r27,40
	ctx.r27.s64 = ctx.r27.s64 + 40;
	// cmplw cr6,r22,r11
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8256fca8
	if (ctx.cr6.lt) goto loc_8256FCA8;
loc_8256FD20:
	// bl 0x8256fa30
	ctx.lr = 0x8256FD24;
	sub_8256FA30(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r11,-18972(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18972, ctx.r11.u32);
loc_8256FD30:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256FD3C"))) PPC_WEAK_FUNC(sub_8256FD3C);
PPC_FUNC_IMPL(__imp__sub_8256FD3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8256FD40"))) PPC_WEAK_FUNC(sub_8256FD40);
PPC_FUNC_IMPL(__imp__sub_8256FD40) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8256FD48;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r9,-11935(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11935);
	// stb r11,-11935(r10)
	PPC_STORE_U8(ctx.r10.u32 + -11935, ctx.r11.u8);
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x8256fda0
	if (!ctx.cr6.eq) goto loc_8256FDA0;
	// bl 0x8257c168
	ctx.lr = 0x8256FD70;
	sub_8257C168(ctx, base);
	// bl 0x825653d8
	ctx.lr = 0x8256FD74;
	sub_825653D8(ctx, base);
	// bl 0x8258c568
	ctx.lr = 0x8256FD78;
	sub_8258C568(ctx, base);
	// bl 0x82573a38
	ctx.lr = 0x8256FD7C;
	sub_82573A38(ctx, base);
	// bl 0x8254b4e8
	ctx.lr = 0x8256FD80;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256ed10
	ctx.lr = 0x8256FD88;
	sub_8256ED10(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,-11932
	ctx.r9.s64 = ctx.r10.s64 + -11932;
	// stb r11,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_8256FDA0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r29,-31739
	ctx.r29.s64 = -2080047104;
	// addi r31,r11,-21336
	ctx.r31.s64 = ctx.r11.s64 + -21336;
	// addi r30,r10,-11932
	ctx.r30.s64 = ctx.r10.s64 + -11932;
loc_8256FDB4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8256f478
	ctx.lr = 0x8256FDBC;
	sub_8256F478(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8256f110
	ctx.lr = 0x8256FDC4;
	sub_8256F110(ctx, base);
	// bl 0x8257d560
	ctx.lr = 0x8256FDC8;
	sub_8257D560(ctx, base);
	// bl 0x8257b4d8
	ctx.lr = 0x8256FDCC;
	sub_8257B4D8(ctx, base);
	// bl 0x8256fab8
	ctx.lr = 0x8256FDD0;
	sub_8256FAB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256fe24
	if (ctx.cr6.eq) goto loc_8256FE24;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a258
	ctx.lr = 0x8256FDE8;
	sub_8229A258(ctx, base);
	// bl 0x8257d5a0
	ctx.lr = 0x8256FDEC;
	sub_8257D5A0(ctx, base);
	// lwz r3,23516(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 23516);
	// bl 0x822e3290
	ctx.lr = 0x8256FDF4;
	sub_822E3290(ctx, base);
	// bl 0x82562e88
	ctx.lr = 0x8256FDF8;
	sub_82562E88(ctx, base);
	// bl 0x8257c168
	ctx.lr = 0x8256FDFC;
	sub_8257C168(ctx, base);
	// bl 0x825653d8
	ctx.lr = 0x8256FE00;
	sub_825653D8(ctx, base);
	// bl 0x8258c568
	ctx.lr = 0x8256FE04;
	sub_8258C568(ctx, base);
	// bl 0x82573a38
	ctx.lr = 0x8256FE08;
	sub_82573A38(ctx, base);
	// bl 0x8254b4e8
	ctx.lr = 0x8256FE0C;
	sub_8254B4E8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8256ed10
	ctx.lr = 0x8256FE14;
	sub_8256ED10(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r11.u8);
	// bl 0x82570880
	ctx.lr = 0x8256FE20;
	sub_82570880(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_8256FE24:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8256fdb4
	if (ctx.cr6.eq) goto loc_8256FDB4;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8256FE38"))) PPC_WEAK_FUNC(sub_8256FE38);
PPC_FUNC_IMPL(__imp__sub_8256FE38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8256FE40;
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,-21308
	ctx.r4.s64 = ctx.r11.s64 + -21308;
	// bl 0x8229a258
	ctx.lr = 0x8256FE5C;
	sub_8229A258(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,-11932(r10)
	PPC_STORE_U8(ctx.r10.u32 + -11932, ctx.r11.u8);
	// bl 0x822eb350
	ctx.lr = 0x8256FE6C;
	sub_822EB350(ctx, base);
	// bl 0x8255ce90
	ctx.lr = 0x8256FE70;
	sub_8255CE90(ctx, base);
	// bl 0x82597618
	ctx.lr = 0x8256FE74;
	sub_82597618(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r5,8192
	ctx.r5.s64 = 8192;
	// addi r31,r11,-11712
	ctx.r31.s64 = ctx.r11.s64 + -11712;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8256FE8C;
	sub_825A8B10(ctx, base);
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// li r5,6844
	ctx.r5.s64 = 6844;
	// addi r3,r9,-18968
	ctx.r3.s64 = ctx.r9.s64 + -18968;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8256FEA0;
	sub_825A8B10(ctx, base);
	// bl 0x8257b880
	ctx.lr = 0x8256FEA4;
	sub_8257B880(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,7908(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7908, temp.u32);
	// stfs f0,7912(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7912, temp.u32);
	// stfs f0,7916(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7916, temp.u32);
	// stfs f13,7920(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7920, temp.u32);
	// stfs f0,7924(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7924, temp.u32);
	// stfs f0,7928(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7928, temp.u32);
	// stfs f0,7932(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7932, temp.u32);
	// stfs f13,7936(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7936, temp.u32);
	// bl 0x823c90c8
	ctx.lr = 0x8256FEDC;
	sub_823C90C8(ctx, base);
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x823c90c8
	ctx.lr = 0x8256FEE4;
	sub_823C90C8(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x823c90c8
	ctx.lr = 0x8256FEEC;
	sub_823C90C8(ctx, base);
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// bl 0x823c90c8
	ctx.lr = 0x8256FEF4;
	sub_823C90C8(ctx, base);
	// bl 0x8258a708
	ctx.lr = 0x8256FEF8;
	sub_8258A708(ctx, base);
	// bl 0x8256fd40
	ctx.lr = 0x8256FEFC;
	sub_8256FD40(ctx, base);
	// bl 0x8257b830
	ctx.lr = 0x8256FF00;
	sub_8257B830(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,676
	ctx.r30.s64 = ctx.r31.s64 + 676;
	// lfs f30,6436(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,-21612(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -21612);
	ctx.f31.f64 = double(temp.f32);
loc_8256FF18:
	// extsw r11,r29
	ctx.r11.s64 = ctx.r29.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f12,f31
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fmuls f1,f11,f30
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f30.f64));
	// bl 0x825a91a0
	ctx.lr = 0x8256FF38;
	sub_825A91A0(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r10,r31,4772
	ctx.r10.s64 = ctx.r31.s64 + 4772;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r30,r10
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8256ff18
	if (ctx.cr6.lt) goto loc_8256FF18;
	// addi r4,r31,4772
	ctx.r4.s64 = ctx.r31.s64 + 4772;
	// addi r3,r31,6820
	ctx.r3.s64 = ctx.r31.s64 + 6820;
	// bl 0x822e5650
	ctx.lr = 0x8256FF60;
	sub_822E5650(ctx, base);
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

__attribute__((alias("__imp__sub_8256FF70"))) PPC_WEAK_FUNC(sub_8256FF70);
PPC_FUNC_IMPL(__imp__sub_8256FF70) {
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
	// bl 0x8256fe38
	ctx.lr = 0x8256FF88;
	sub_8256FE38(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r4,r11,-11992
	ctx.r4.s64 = ctx.r11.s64 + -11992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825a8c70
	ctx.lr = 0x8256FF9C;
	sub_825A8C70(ctx, base);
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

__attribute__((alias("__imp__sub_8256FFB0"))) PPC_WEAK_FUNC(sub_8256FFB0);
PPC_FUNC_IMPL(__imp__sub_8256FFB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_8256FFC8:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r3,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// xor r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// extsb r10,r8
	ctx.r10.s64 = ctx.r8.s8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8256ffc8
	if (!cr6.eq) goto loc_8256FFC8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8256FFF0"))) PPC_WEAK_FUNC(sub_8256FFF0);
PPC_FUNC_IMPL(__imp__sub_8256FFF0) {
	PPC_FUNC_PROLOGUE();
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// b 0x822e9a98
	sub_822E9A98(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82570000"))) PPC_WEAK_FUNC(sub_82570000);
PPC_FUNC_IMPL(__imp__sub_82570000) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x82570058
	if (!cr6.gt) goto loc_82570058;
	// lfs f0,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// fneg f12,f1
	ctx.f12.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r5,4
	r11.s64 = ctx.r5.s64 + 4;
	// lfs f11,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
loc_82570020:
	// lfs f10,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f8,-4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f11,f9
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f9.f64));
	// fmadds f4,f13,f7,f5
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f7.f64 + ctx.f5.f64));
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fcmpu cr6,f3,f12
	cr6.compare(ctx.f3.f64, ctx.f12.f64);
	// blt cr6,0x82570060
	if (cr6.lt) goto loc_82570060;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x82570020
	if (cr6.lt) goto loc_82570020;
loc_82570058:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82570060:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570068"))) PPC_WEAK_FUNC(sub_82570068);
PPC_FUNC_IMPL(__imp__sub_82570068) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8257007c
	if (!cr6.eq) goto loc_8257007C;
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
loc_8257007C:
	// b 0x821b48c8
	sub_821B48C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82570080"))) PPC_WEAK_FUNC(sub_82570080);
PPC_FUNC_IMPL(__imp__sub_82570080) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89d4
	ctx.lr = 0x82570088;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// lfs f10,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r6,r10,2404
	ctx.r6.s64 = ctx.r10.s64 + 2404;
	// lfs f9,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lfs f0,18364(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 18364);
	f0.f64 = double(temp.f32);
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// lfs f8,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f10,f0,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f13.f64));
	// fmadds f6,f9,f0,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64 + ctx.f12.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f5,f8,f0,f11
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64 + ctx.f11.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82294f40
	ctx.lr = 0x825700F8;
	sub_82294F40(ctx, base);
	// lbz r8,137(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 137);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// lbz r10,136(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 136);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82570344
	if (cr6.eq) goto loc_82570344;
	// lwz r11,120(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82570344
	if (cr6.eq) goto loc_82570344;
	// subf r10,r11,r31
	ctx.r10.s64 = r31.s64 - r11.s64;
loc_82570134:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x82570134
	if (!cr6.eq) goto loc_82570134;
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// add r20,r23,r24
	r20.u64 = r23.u64 + r24.u64;
	// li r11,0
	r11.s64 = 0;
	// add r19,r22,r24
	r19.u64 = r22.u64 + r24.u64;
	// srawi r8,r10,20
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 20;
	// stb r11,0(r23)
	PPC_STORE_U8(r23.u32 + 0, r11.u8);
	// lis r9,-32161
	ctx.r9.s64 = -2107703296;
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// stb r11,-1(r20)
	PPC_STORE_U8(r20.u32 + -1, r11.u8);
	// stb r11,0(r22)
	PPC_STORE_U8(r22.u32 + 0, r11.u8);
	// addi r28,r9,-16280
	r28.s64 = ctx.r9.s64 + -16280;
	// stb r11,-1(r19)
	PPC_STORE_U8(r19.u32 + -1, r11.u8);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x825701a0
	if (!cr6.gt) goto loc_825701A0;
	// cmpwi cr6,r10,30
	cr6.compare<int32_t>(ctx.r10.s32, 30, ctx.xer);
	// bge cr6,0x825701a0
	if (!cr6.lt) goto loc_825701A0;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// lwz r4,-20(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20);
	// b 0x825701a8
	goto loc_825701A8;
loc_825701A0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-21272
	ctx.r4.s64 = r11.s64 + -21272;
loc_825701A8:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x825a96e8
	ctx.lr = 0x825701B4;
	sub_825A96E8(ctx, base);
	// lbz r11,-1(r20)
	r11.u64 = PPC_LOAD_U8(r20.u32 + -1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// mr r11,r23
	r11.u64 = r23.u64;
loc_825701C4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825701c4
	if (!cr6.eq) goto loc_825701C4;
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// subf r11,r23,r11
	r11.s64 = r11.s64 - r23.s64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// rotlwi r26,r8,0
	r26.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// beq cr6,0x82570204
	if (cr6.eq) goto loc_82570204;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,-3496
	ctx.r4.s64 = r11.s64 + -3496;
	// b 0x8257020c
	goto loc_8257020C;
loc_82570204:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r4,r11,-21288
	ctx.r4.s64 = r11.s64 + -21288;
loc_8257020C:
	// bl 0x825a96e8
	ctx.lr = 0x82570210;
	sub_825A96E8(ctx, base);
	// lbz r11,-1(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + -1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// mr r11,r22
	r11.u64 = r22.u64;
loc_82570220:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82570220
	if (!cr6.eq) goto loc_82570220;
	// subf r10,r22,r11
	ctx.r10.s64 = r11.s64 - r22.s64;
	// lwz r11,580(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 580);
	// li r21,29
	r21.s64 = 29;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// rotlwi r27,r10,0
	r27.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// beq cr6,0x82570338
	if (cr6.eq) goto loc_82570338;
	// li r29,580
	r29.s64 = 580;
	// li r25,32
	r25.s64 = 32;
loc_82570254:
	// addi r11,r28,8
	r11.s64 = r28.s64 + 8;
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lwzx r9,r29,r11
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x825702b8
	if (cr6.eq) goto loc_825702B8;
	// stbx r25,r26,r23
	PPC_STORE_U8(r26.u32 + r23.u32, r25.u8);
	// addi r31,r26,1
	r31.s64 = r26.s64 + 1;
	// lwzx r4,r29,r28
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r28.u32);
	// add r30,r31,r23
	r30.u64 = r31.u64 + r23.u64;
	// subf r5,r31,r24
	ctx.r5.s64 = r24.s64 - r31.s64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a96e8
	ctx.lr = 0x82570288;
	sub_825A96E8(ctx, base);
	// lbz r11,-1(r20)
	r11.u64 = PPC_LOAD_U8(r20.u32 + -1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82570298:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82570298
	if (!cr6.eq) goto loc_82570298;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// add r26,r11,r31
	r26.u64 = r11.u64 + r31.u64;
loc_825702B8:
	// addi r11,r28,12
	r11.s64 = r28.s64 + 12;
	// lwz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// lwzx r9,r29,r11
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// and r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x8257031c
	if (cr6.eq) goto loc_8257031C;
	// stbx r25,r27,r22
	PPC_STORE_U8(r27.u32 + r22.u32, r25.u8);
	// addi r31,r27,1
	r31.s64 = r27.s64 + 1;
	// lwzx r4,r29,r28
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + r28.u32);
	// add r30,r31,r22
	r30.u64 = r31.u64 + r22.u64;
	// subf r5,r31,r24
	ctx.r5.s64 = r24.s64 - r31.s64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a96e8
	ctx.lr = 0x825702EC;
	sub_825A96E8(ctx, base);
	// lbz r11,-1(r19)
	r11.u64 = PPC_LOAD_U8(r19.u32 + -1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82570344
	if (!cr6.eq) goto loc_82570344;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_825702FC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825702fc
	if (!cr6.eq) goto loc_825702FC;
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// add r27,r11,r31
	r27.u64 = r11.u64 + r31.u64;
loc_8257031C:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// rlwinm r11,r21,2,0,29
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r21,r11
	r11.u64 = r21.u64 + r11.u64;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r29,r28
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + r28.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82570254
	if (!cr6.eq) goto loc_82570254;
loc_82570338:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a24
	return;
loc_82570344:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_82570350"))) PPC_WEAK_FUNC(sub_82570350);
PPC_FUNC_IMPL(__imp__sub_82570350) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// lfs f13,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,616(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 616);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x825703d8
	if (cr6.eq) goto loc_825703D8;
	// lbz r6,610(r11)
	ctx.r6.u64 = PPC_LOAD_U8(r11.u32 + 610);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,-9116(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9116);
	f0.f64 = double(temp.f32);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f13,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,0(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lbz r4,609(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 609);
	// std r4,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r4.u64);
	// lfd f9,-16(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// frsp f7,f8
	ctx.f7.f64 = double(float(ctx.f8.f64));
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f6,4(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lbz r10,608(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 608);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f5,-16(r1)
	ctx.f5.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f2,8(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// blr 
	return;
loc_825703D8:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,24244(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24244);
	// lfs f0,-9116(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9116);
	f0.f64 = double(temp.f32);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lbz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,0(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lbz r5,13(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 13);
	// std r5,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r5.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f5,4(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lbz r11,14(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 14);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f4,-16(r1)
	ctx.f4.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// frsp f2,f3
	ctx.f2.f64 = double(float(ctx.f3.f64));
	// fmuls f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f1,8(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570450"))) PPC_WEAK_FUNC(sub_82570450);
PPC_FUNC_IMPL(__imp__sub_82570450) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r9,r11,-21260
	ctx.r9.s64 = r11.s64 + -21260;
	// addi r10,r4,8
	ctx.r10.s64 = ctx.r4.s64 + 8;
	// addi r8,r9,4
	ctx.r8.s64 = ctx.r9.s64 + 4;
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// lfs f0,2416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	f0.f64 = double(temp.f32);
	// subf r8,r8,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r8.s64;
loc_82570470:
	// lfs f13,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r9,52
	ctx.r7.s64 = ctx.r9.s64 + 52;
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f5,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f13,f6
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// lfs f10,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f3,f13,f5
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// lfs f8,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// lfs f1,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f8,f10,f8,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f8.f64 + ctx.f11.f64));
	// lfs f6,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f1,f10,f1,f7
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f1.f64 + ctx.f7.f64));
	// lfs f11,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f4,f10,f12,f4
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f12.f64 + ctx.f4.f64));
	// lfs f7,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f10,f10,f9,f3
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f3.f64));
	// lfs f5,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f9.f64 = double(temp.f32);
	// lfs f3,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f13,f2,f13,f8
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fmadds f8,f2,f6,f1
	ctx.f8.f64 = double(float(ctx.f2.f64 * ctx.f6.f64 + ctx.f1.f64));
	// fmadds f6,f2,f11,f4
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f11.f64 + ctx.f4.f64));
	// fmadds f4,f2,f7,f10
	ctx.f4.f64 = double(float(ctx.f2.f64 * ctx.f7.f64 + ctx.f10.f64));
	// fadds f2,f13,f5
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f5.f64));
	// fadds f1,f8,f12
	ctx.f1.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// fadds f13,f6,f9
	ctx.f13.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f12,f4,f3
	ctx.f12.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// fdivs f11,f0,f2
	ctx.f11.f64 = double(float(f0.f64 / ctx.f2.f64));
	// fmuls f10,f1,f11
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// stfsx f10,r8,r11
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r8.u32 + r11.u32, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// fmuls f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f9,-4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + -4, temp.u32);
	// stfs f8,0(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x82570470
	if (cr6.lt) goto loc_82570470;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570530"))) PPC_WEAK_FUNC(sub_82570530);
PPC_FUNC_IMPL(__imp__sub_82570530) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82570538;
	__savegprlr_14(ctx, base);
	// stfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-12104
	ctx.r31.s64 = ctx.r11.s64 + -12104;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x820e7478
	ctx.lr = 0x82570554;
	sub_820E7478(ctx, base);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r9,r10,-3328
	ctx.r9.s64 = ctx.r10.s64 + -3328;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// addis r11,r9,5
	ctx.r11.s64 = ctx.r9.s64 + 327680;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// lis r10,4
	ctx.r10.s64 = 262144;
	// addi r31,r11,-22488
	ctx.r31.s64 = ctx.r11.s64 + -22488;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r9,4
	ctx.r9.s64 = 262144;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// lis r6,4
	ctx.r6.s64 = 262144;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// lis r3,4
	ctx.r3.s64 = 262144;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r26,32
	ctx.r26.s64 = 32;
	// ori r14,r10,25744
	ctx.r14.u64 = ctx.r10.u64 | 25744;
	// ori r15,r9,25776
	ctx.r15.u64 = ctx.r9.u64 | 25776;
	// ori r16,r8,25740
	ctx.r16.u64 = ctx.r8.u64 | 25740;
	// ori r17,r7,25736
	ctx.r17.u64 = ctx.r7.u64 | 25736;
	// addi r28,r11,-20980
	ctx.r28.s64 = ctx.r11.s64 + -20980;
	// ori r18,r6,25824
	ctx.r18.u64 = ctx.r6.u64 | 25824;
	// ori r19,r5,25780
	ctx.r19.u64 = ctx.r5.u64 | 25780;
	// ori r20,r4,25836
	ctx.r20.u64 = ctx.r4.u64 | 25836;
	// ori r21,r3,47712
	ctx.r21.u64 = ctx.r3.u64 | 47712;
	// li r23,6
	ctx.r23.s64 = 6;
	// b 0x825705d4
	goto loc_825705D4;
loc_825705D0:
	// lwz r30,104(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
loc_825705D4:
	// lis r4,0
	ctx.r4.s64 = 0;
	// addis r22,r31,-5
	ctx.r22.s64 = ctx.r31.s64 + -327680;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// ori r4,r4,49152
	ctx.r4.u64 = ctx.r4.u64 | 49152;
	// addi r3,r31,-32
	ctx.r3.s64 = ctx.r31.s64 + -32;
	// addi r22,r22,22488
	ctx.r22.s64 = ctx.r22.s64 + 22488;
	// bl 0x8257be38
	ctx.lr = 0x825705F0;
	sub_8257BE38(ctx, base);
	// li r11,24576
	ctx.r11.s64 = 24576;
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lis r4,8
	ctx.r4.s64 = 524288;
	// stw r11,-36(r31)
	PPC_STORE_U32(ctx.r31.u32 + -36, ctx.r11.u32);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r27,-40(r31)
	PPC_STORE_U32(ctx.r31.u32 + -40, ctx.r27.u32);
	// stw r26,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r26.u32);
	// bl 0x8257be40
	ctx.lr = 0x82570610;
	sub_8257BE40(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,9216
	ctx.r4.s64 = 9216;
	// add r3,r31,r14
	ctx.r3.u64 = ctx.r31.u64 + ctx.r14.u64;
	// bl 0x8257be38
	ctx.lr = 0x82570620;
	sub_8257BE38(ctx, base);
	// li r10,4608
	ctx.r10.s64 = 4608;
	// li r9,44
	ctx.r9.s64 = 44;
	// stwx r3,r31,r15
	PPC_STORE_U32(ctx.r31.u32 + ctx.r15.u32, ctx.r3.u32);
	// stwx r10,r31,r16
	PPC_STORE_U32(ctx.r31.u32 + ctx.r16.u32, ctx.r10.u32);
	// lis r4,2
	ctx.r4.s64 = 131072;
	// stwx r27,r31,r17
	PPC_STORE_U32(ctx.r31.u32 + ctx.r17.u32, ctx.r27.u32);
	// add r3,r31,r19
	ctx.r3.u64 = ctx.r31.u64 + ctx.r19.u64;
	// stwx r9,r31,r18
	PPC_STORE_U32(ctx.r31.u32 + ctx.r18.u32, ctx.r9.u32);
	// ori r4,r4,4096
	ctx.r4.u64 = ctx.r4.u64 | 4096;
	// bl 0x8257be40
	ctx.lr = 0x82570648;
	sub_8257BE40(ctx, base);
	// li r24,4
	ctx.r24.s64 = 4;
	// add r25,r31,r21
	ctx.r25.u64 = ctx.r31.u64 + ctx.r21.u64;
	// stwx r30,r31,r20
	PPC_STORE_U32(ctx.r31.u32 + ctx.r20.u32, ctx.r30.u32);
loc_82570654:
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// li r29,4
	ctx.r29.s64 = 4;
loc_8257065C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r30,-32
	ctx.r3.s64 = ctx.r30.s64 + -32;
	// bl 0x8257be38
	ctx.lr = 0x8257066C;
	sub_8257BE38(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r23,-36(r30)
	PPC_STORE_U32(ctx.r30.u32 + -36, ctx.r23.u32);
	// li r4,128
	ctx.r4.s64 = 128;
	// stw r27,-40(r30)
	PPC_STORE_U32(ctx.r30.u32 + -40, ctx.r27.u32);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// stw r26,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r26.u32);
	// bl 0x8257be40
	ctx.lr = 0x82570688;
	sub_8257BE40(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,96
	ctx.r30.s64 = ctx.r30.s64 + 96;
	// bne 0x8257065c
	if (!ctx.cr0.eq) goto loc_8257065C;
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r25,r25,29360
	ctx.r25.s64 = ctx.r25.s64 + 29360;
	// bne 0x82570654
	if (!ctx.cr0.eq) goto loc_82570654;
	// addis r25,r22,9
	ctx.r25.s64 = ctx.r22.s64 + 589824;
	// li r24,4
	ctx.r24.s64 = 4;
	// addi r25,r25,25768
	ctx.r25.s64 = ctx.r25.s64 + 25768;
loc_825706AC:
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// li r29,4
	ctx.r29.s64 = 4;
loc_825706B4:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r30,-32
	ctx.r3.s64 = ctx.r30.s64 + -32;
	// bl 0x8257be38
	ctx.lr = 0x825706C4;
	sub_8257BE38(ctx, base);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// stw r23,-36(r30)
	PPC_STORE_U32(ctx.r30.u32 + -36, ctx.r23.u32);
	// li r4,128
	ctx.r4.s64 = 128;
	// stw r27,-40(r30)
	PPC_STORE_U32(ctx.r30.u32 + -40, ctx.r27.u32);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// stw r26,48(r30)
	PPC_STORE_U32(ctx.r30.u32 + 48, ctx.r26.u32);
	// bl 0x8257be40
	ctx.lr = 0x825706E0;
	sub_8257BE40(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,96
	ctx.r30.s64 = ctx.r30.s64 + 96;
	// bne 0x825706b4
	if (!ctx.cr0.eq) goto loc_825706B4;
	// addic. r24,r24,-1
	ctx.xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r25,r25,29360
	ctx.r25.s64 = ctx.r25.s64 + 29360;
	// bne 0x825706ac
	if (!ctx.cr0.eq) goto loc_825706AC;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// addis r31,r31,15
	ctx.r31.s64 = ctx.r31.s64 + 983040;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// addi r31,r31,-10112
	ctx.r31.s64 = ctx.r31.s64 + -10112;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bne 0x825705d0
	if (!ctx.cr0.eq) goto loc_825705D0;
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,14640
	ctx.r11.s64 = ctx.r11.s64 + 14640;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// addi r31,r11,56
	ctx.r31.s64 = ctx.r11.s64 + 56;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lfs f30,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// li r30,4
	ctx.r30.s64 = 4;
	// li r25,-1
	ctx.r25.s64 = -1;
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// addi r29,r11,-11992
	ctx.r29.s64 = ctx.r11.s64 + -11992;
loc_8257073C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,-32
	ctx.r3.s64 = ctx.r31.s64 + -32;
	// bl 0x8257be38
	ctx.lr = 0x8257074C;
	sub_8257BE38(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r23,-36(r31)
	PPC_STORE_U32(ctx.r31.u32 + -36, ctx.r23.u32);
	// li r4,128
	ctx.r4.s64 = 128;
	// stw r27,-40(r31)
	PPC_STORE_U32(ctx.r31.u32 + -40, ctx.r27.u32);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// stw r26,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r26.u32);
	// bl 0x8257be40
	ctx.lr = 0x82570768;
	sub_8257BE40(ctx, base);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r3,r31,-56
	ctx.r3.s64 = ctx.r31.s64 + -56;
	// fmr f8,f30
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f30.f64;
	// stw r25,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// fmr f7,f30
	ctx.f7.f64 = ctx.f30.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// frsp f3,f11
	ctx.f3.f64 = double(float(ctx.f11.f64));
	// frsp f4,f12
	ctx.f4.f64 = double(float(ctx.f12.f64));
	// bl 0x8258a9f0
	ctx.lr = 0x825707B4;
	sub_8258A9F0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,112
	ctx.r31.s64 = ctx.r31.s64 + 112;
	// bne 0x8257073c
	if (!ctx.cr0.eq) goto loc_8257073C;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f30,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825707D0"))) PPC_WEAK_FUNC(sub_825707D0);
PPC_FUNC_IMPL(__imp__sub_825707D0) {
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
	// lis r11,-32168
	ctx.r11.s64 = -2108162048;
	// addi r3,r11,-19816
	ctx.r3.s64 = ctx.r11.s64 + -19816;
	// bl 0x822a1630
	ctx.lr = 0x825707E8;
	sub_822A1630(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82570810
	if (!ctx.cr6.eq) goto loc_82570810;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r6,r11,-20912
	ctx.r6.s64 = ctx.r11.s64 + -20912;
	// addi r3,r10,-20960
	ctx.r3.s64 = ctx.r10.s64 + -20960;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,499
	ctx.r4.s64 = 499;
	// bl 0x8229a700
	ctx.lr = 0x82570810;
	sub_8229A700(ctx, base);
loc_82570810:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570820"))) PPC_WEAK_FUNC(sub_82570820);
PPC_FUNC_IMPL(__imp__sub_82570820) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257086c
	if (cr6.eq) goto loc_8257086C;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8257086c
	if (!cr6.eq) goto loc_8257086C;
	// bl 0x822a0be8
	ctx.lr = 0x82570854;
	sub_822A0BE8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb558
	ctx.lr = 0x82570864;
	sub_820EB558(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
loc_8257086C:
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

__attribute__((alias("__imp__sub_82570880"))) PPC_WEAK_FUNC(sub_82570880);
PPC_FUNC_IMPL(__imp__sub_82570880) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825708cc
	if (cr6.eq) goto loc_825708CC;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825708cc
	if (cr6.eq) goto loc_825708CC;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb598
	ctx.lr = 0x825708C0;
	sub_820EB598(ctx, base);
	// bl 0x822a1300
	ctx.lr = 0x825708C4;
	sub_822A1300(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
loc_825708CC:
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

__attribute__((alias("__imp__sub_825708E0"))) PPC_WEAK_FUNC(sub_825708E0);
PPC_FUNC_IMPL(__imp__sub_825708E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,9
	ctx.r10.s64 = 589824;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// ori r8,r10,3400
	ctx.r8.u64 = ctx.r10.u64 | 3400;
	// lis r7,9
	ctx.r7.s64 = 589824;
	// lwz r10,-3456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// ori r6,r7,26696
	ctx.r6.u64 = ctx.r7.u64 | 26696;
	// lwz r11,-3440(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -3440);
	// lwzx r5,r10,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// mulli r9,r5,29360
	ctx.r9.s64 = ctx.r5.s64 * 29360;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + r11.u64;
	// stwx r3,r4,r6
	PPC_STORE_U32(ctx.r4.u32 + ctx.r6.u32, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570920"))) PPC_WEAK_FUNC(sub_82570920);
PPC_FUNC_IMPL(__imp__sub_82570920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r9,10
	ctx.r9.s64 = 655360;
	// ori r8,r9,55312
	ctx.r8.u64 = ctx.r9.u64 | 55312;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r10,-3456(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + r11.u64;
	// stwx r7,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r7.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257094C"))) PPC_WEAK_FUNC(sub_8257094C);
PPC_FUNC_IMPL(__imp__sub_8257094C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82570950"))) PPC_WEAK_FUNC(sub_82570950);
PPC_FUNC_IMPL(__imp__sub_82570950) {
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
	// lis r11,-31683
	r11.s64 = -2076377088;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82570970
	if (cr6.eq) goto loc_82570970;
	// bl 0x824249f0
	ctx.lr = 0x82570970;
	sub_824249F0(ctx, base);
loc_82570970:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x825709a8
	if (!cr6.lt) goto loc_825709A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_825709A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// addi r5,r8,4
	ctx.r5.s64 = ctx.r8.s64 + 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r4,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r4.u16);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825709E8"))) PPC_WEAK_FUNC(sub_825709E8);
PPC_FUNC_IMPL(__imp__sub_825709E8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825709F0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r29,r11,-11712
	r29.s64 = r11.s64 + -11712;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// addi r31,r10,-3328
	r31.s64 = ctx.r10.s64 + -3328;
	// addi r30,r11,-6000
	r30.s64 = r11.s64 + -6000;
	// lwz r11,8168(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8168);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82570a64
	if (!cr6.eq) goto loc_82570A64;
	// bl 0x82170bb8
	ctx.lr = 0x82570A1C;
	sub_82170BB8(ctx, base);
	// lwz r10,-116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + -116);
	// lwz r11,160(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 160);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// srawi r8,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 1;
	// addze r7,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r7.s64 = temp.s64;
	// srawi r6,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r6.s64 = ctx.r9.s32 >> 1;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addze r4,r6
	temp.s64 = ctx.r6.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r4.s64 = temp.s64;
	// subf r11,r5,r10
	r11.s64 = ctx.r10.s64 - ctx.r5.s64;
	// rlwinm r3,r4,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,-116(r31)
	PPC_STORE_U32(r31.u32 + -116, r11.u32);
	// subf r9,r3,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r3.s64;
	// stw r9,160(r30)
	PPC_STORE_U32(r30.u32 + 160, ctx.r9.u32);
	// lwz r10,544(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 544);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,544(r29)
	PPC_STORE_U32(r29.u32 + 544, ctx.r10.u32);
	// b 0x82570a6c
	goto loc_82570A6C;
loc_82570A64:
	// lwz r10,544(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 544);
	// lwz r11,-116(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -116);
loc_82570A6C:
	// lis r9,14
	ctx.r9.s64 = 917504;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r7,r9,55424
	ctx.r7.u64 = ctx.r9.u64 | 55424;
	// lis r28,-31713
	r28.s64 = -2078343168;
	// mullw r11,r11,r7
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// ori r6,r8,59520
	ctx.r6.u64 = ctx.r8.u64 | 59520;
	// stw r11,-3456(r28)
	PPC_STORE_U32(r28.u32 + -3456, r11.u32);
	// stwx r10,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r10.u32);
	// bl 0x82572b08
	ctx.lr = 0x82570A94;
	sub_82572B08(ctx, base);
	// lis r5,9
	ctx.r5.s64 = 589824;
	// lwz r10,-3456(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// ori r11,r5,3344
	r11.u64 = ctx.r5.u64 | 3344;
	// lis r3,10
	ctx.r3.s64 = 655360;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// lis r11,8
	r11.s64 = 524288;
	// ori r7,r4,59524
	ctx.r7.u64 = ctx.r4.u64 | 59524;
	// ori r27,r11,59544
	r27.u64 = r11.u64 | 59544;
	// lis r11,8
	r11.s64 = 524288;
	// li r31,0
	r31.s64 = 0;
	// ori r26,r11,59552
	r26.u64 = r11.u64 | 59552;
	// lis r6,8
	ctx.r6.s64 = 524288;
	// ori r5,r3,55396
	ctx.r5.u64 = ctx.r3.u64 | 55396;
	// lis r4,8
	ctx.r4.s64 = 524288;
	// ori r3,r6,59528
	ctx.r3.u64 = ctx.r6.u64 | 59528;
	// ori r6,r4,59536
	ctx.r6.u64 = ctx.r4.u64 | 59536;
	// lis r4,8
	ctx.r4.s64 = 524288;
	// lis r25,-31713
	r25.s64 = -2078343168;
	// ori r4,r4,59548
	ctx.r4.u64 = ctx.r4.u64 | 59548;
	// lwz r11,160(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 160);
	// mulli r11,r11,44
	r11.s64 = r11.s64 * 44;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stwx r11,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r11.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// add r10,r11,r8
	ctx.r10.u64 = r11.u64 + ctx.r8.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,40(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// stw r11,88(r30)
	PPC_STORE_U32(r30.u32 + 88, r11.u32);
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// addis r10,r11,9
	ctx.r10.s64 = r11.s64 + 589824;
	// stwx r31,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, r31.u32);
	// addi r10,r10,3384
	ctx.r10.s64 = ctx.r10.s64 + 3384;
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r3
	PPC_STORE_U32(r11.u32 + ctx.r3.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r27
	PPC_STORE_U32(r11.u32 + r27.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r4
	PPC_STORE_U32(r11.u32 + ctx.r4.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r26
	PPC_STORE_U32(r11.u32 + r26.u32, r31.u32);
	// stw r10,-3440(r25)
	PPC_STORE_U32(r25.u32 + -3440, ctx.r10.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// addis r3,r11,5
	ctx.r3.s64 = r11.s64 + 327680;
	// addi r3,r3,-22528
	ctx.r3.s64 = ctx.r3.s64 + -22528;
	// bl 0x8258a8c8
	ctx.lr = 0x82570B68;
	sub_8258A8C8(ctx, base);
	// lis r7,8
	ctx.r7.s64 = 524288;
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// ori r6,r7,59556
	ctx.r6.u64 = ctx.r7.u64 | 59556;
	// stwx r31,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// addis r3,r11,9
	ctx.r3.s64 = r11.s64 + 589824;
	// addi r3,r3,3248
	ctx.r3.s64 = ctx.r3.s64 + 3248;
	// bl 0x8258a8c8
	ctx.lr = 0x82570B88;
	sub_8258A8C8(ctx, base);
	// lis r5,9
	ctx.r5.s64 = 589824;
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// lis r4,9
	ctx.r4.s64 = 589824;
	// ori r3,r5,3356
	ctx.r3.u64 = ctx.r5.u64 | 3356;
	// lis r9,10
	ctx.r9.s64 = 655360;
	// lis r8,9
	ctx.r8.s64 = 589824;
	// ori r10,r4,3400
	ctx.r10.u64 = ctx.r4.u64 | 3400;
	// ori r7,r9,55312
	ctx.r7.u64 = ctx.r9.u64 | 55312;
	// stwx r31,r11,r3
	PPC_STORE_U32(r11.u32 + ctx.r3.u32, r31.u32);
	// ori r6,r8,3352
	ctx.r6.u64 = ctx.r8.u64 | 3352;
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stwx r31,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, r31.u32);
	// stw r31,8172(r29)
	PPC_STORE_U32(r29.u32 + 8172, r31.u32);
	// lwz r11,-3456(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -3456);
	// stw r31,8168(r29)
	PPC_STORE_U32(r29.u32 + 8168, r31.u32);
	// stwx r31,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82570BD8"))) PPC_WEAK_FUNC(sub_82570BD8);
PPC_FUNC_IMPL(__imp__sub_82570BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// addis r9,r11,9
	ctx.r9.s64 = r11.s64 + 589824;
	// addi r9,r9,3356
	ctx.r9.s64 = ctx.r9.s64 + 3356;
	// lwz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// addi r8,r10,560
	ctx.r8.s64 = ctx.r10.s64 + 560;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82570C04"))) PPC_WEAK_FUNC(sub_82570C04);
PPC_FUNC_IMPL(__imp__sub_82570C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82570C08"))) PPC_WEAK_FUNC(sub_82570C08);
PPC_FUNC_IMPL(__imp__sub_82570C08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82570C10;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a98
	ctx.lr = 0x82570C18;
	__savefpr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,268(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// addi r29,r11,-18968
	ctx.r29.s64 = ctx.r11.s64 + -18968;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// fmr f27,f5
	ctx.f27.f64 = ctx.f5.f64;
	// fmr f26,f6
	ctx.f26.f64 = ctx.f6.f64;
	// fmr f25,f7
	ctx.f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	ctx.f24.f64 = ctx.f8.f64;
	// bne cr6,0x82570c58
	if (!ctx.cr6.eq) goto loc_82570C58;
	// lwz r31,6540(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6540);
loc_82570C58:
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82570c7c
	if (!ctx.cr6.eq) goto loc_82570C7C;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x82570c80
	if (ctx.cr6.eq) goto loc_82570C80;
loc_82570C7C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82570C80:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82570cb4
	if (ctx.cr6.eq) goto loc_82570CB4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82565330
	ctx.lr = 0x82570C94;
	sub_82565330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82570cb4
	if (!ctx.cr6.eq) goto loc_82570CB4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825653d0
	ctx.lr = 0x82570CA8;
	sub_825653D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-20760
	ctx.r4.s64 = ctx.r11.s64 + -20760;
	// b 0x82570cd4
	goto loc_82570CD4;
loc_82570CB4:
	// lbz r11,63(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 63);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82570ce4
	if (ctx.cr6.eq) goto loc_82570CE4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825653d0
	ctx.lr = 0x82570CCC;
	sub_825653D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-20880
	ctx.r4.s64 = ctx.r11.s64 + -20880;
loc_82570CD4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a470
	ctx.lr = 0x82570CE0;
	sub_8229A470(ctx, base);
	// lwz r31,6540(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6540);
loc_82570CE4:
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lwz r11,-23552(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23552);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82570cf8
	if (ctx.cr6.eq) goto loc_82570CF8;
	// bl 0x824249f0
	ctx.lr = 0x82570CF8;
	sub_824249F0(ctx, base);
loc_82570CF8:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = ctx.r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,44
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 44, ctx.xer);
	// bge cr6,0x82570d3c
	if (!ctx.cr6.lt) goto loc_82570D3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x82570D38;
	__restfpr_24(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82570D3C:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,44
	ctx.r8.s64 = ctx.r11.s64 + 44;
	// lhz r5,278(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 278);
	// li r6,44
	ctx.r6.s64 = 44;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r3,260(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// ori r10,r5,6
	ctx.r10.u64 = ctx.r5.u64 | 6;
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// stfs f31,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f30,12(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stfs f29,16(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f28,20(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f27,24(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stfs f26,28(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stfs f25,32(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stfs f24,36(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82570D94;
	sub_82570068(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x82570DA0;
	__restfpr_24(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82570DA4"))) PPC_WEAK_FUNC(sub_82570DA4);
PPC_FUNC_IMPL(__imp__sub_82570DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82570DA8"))) PPC_WEAK_FUNC(sub_82570DA8);
PPC_FUNC_IMPL(__imp__sub_82570DA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82570DB0;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a98
	ctx.lr = 0x82570DB8;
	__savefpr_24(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,268(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// addi r29,r11,-18968
	ctx.r29.s64 = ctx.r11.s64 + -18968;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// fmr f27,f5
	ctx.f27.f64 = ctx.f5.f64;
	// fmr f26,f6
	ctx.f26.f64 = ctx.f6.f64;
	// fmr f25,f7
	ctx.f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	ctx.f24.f64 = ctx.f8.f64;
	// bne cr6,0x82570df8
	if (!ctx.cr6.eq) goto loc_82570DF8;
	// lwz r31,6540(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6540);
loc_82570DF8:
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82570e1c
	if (!ctx.cr6.eq) goto loc_82570E1C;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x82570e20
	if (ctx.cr6.eq) goto loc_82570E20;
loc_82570E1C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82570E20:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82570e54
	if (ctx.cr6.eq) goto loc_82570E54;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82565330
	ctx.lr = 0x82570E34;
	sub_82565330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82570e54
	if (!ctx.cr6.eq) goto loc_82570E54;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825653d0
	ctx.lr = 0x82570E48;
	sub_825653D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-20536
	ctx.r4.s64 = ctx.r11.s64 + -20536;
	// b 0x82570e74
	goto loc_82570E74;
loc_82570E54:
	// lbz r11,63(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 63);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82570e84
	if (ctx.cr6.eq) goto loc_82570E84;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825653d0
	ctx.lr = 0x82570E6C;
	sub_825653D0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,-20664
	ctx.r4.s64 = ctx.r11.s64 + -20664;
loc_82570E74:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8229a470
	ctx.lr = 0x82570E80;
	sub_8229A470(ctx, base);
	// lwz r31,6540(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6540);
loc_82570E84:
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lwz r11,-23552(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -23552);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82570e98
	if (ctx.cr6.eq) goto loc_82570E98;
	// bl 0x824249f0
	ctx.lr = 0x82570E98;
	sub_824249F0(ctx, base);
loc_82570E98:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = ctx.r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,44
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 44, ctx.xer);
	// bge cr6,0x82570edc
	if (!ctx.cr6.lt) goto loc_82570EDC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x82570ED8;
	__restfpr_24(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82570EDC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,44
	ctx.r8.s64 = ctx.r11.s64 + 44;
	// li r7,7
	ctx.r7.s64 = 7;
	// lwz r3,260(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// li r6,44
	ctx.r6.s64 = 44;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// addi r4,r11,40
	ctx.r4.s64 = ctx.r11.s64 + 40;
	// sth r7,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r7.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r6.u16);
	// stfs f31,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f30,12(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stfs f29,16(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f28,20(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f27,24(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stfs f26,28(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stfs f25,32(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stfs f24,36(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82570F30;
	sub_82570068(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae4
	ctx.lr = 0x82570F3C;
	__restfpr_24(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82570F40"))) PPC_WEAK_FUNC(sub_82570F40);
PPC_FUNC_IMPL(__imp__sub_82570F40) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8a94
	ctx.lr = 0x82570F54;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// fmr f25,f7
	f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fmr f23,f9
	f23.f64 = ctx.f9.f64;
	// beq cr6,0x82570f90
	if (cr6.eq) goto loc_82570F90;
	// bl 0x824249f0
	ctx.lr = 0x82570F90;
	sub_824249F0(ctx, base);
loc_82570F90:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,48
	cr6.compare<int32_t>(ctx.r7.s32, 48, ctx.xer);
	// bge cr6,0x82570fc8
	if (!cr6.lt) goto loc_82570FC8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// b 0x82571040
	goto loc_82571040;
loc_82570FC8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,48
	ctx.r7.s64 = ctx.r10.s64 + 48;
	// lwz r8,276(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// li r6,8
	ctx.r6.s64 = 8;
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// li r5,48
	ctx.r5.s64 = 48;
	// stw r31,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r31.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// sthx r6,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r6.u16);
	// sth r5,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r5.u16);
	// bne cr6,0x82571004
	if (!cr6.eq) goto loc_82571004;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r8,6540(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6540);
loc_82571004:
	// stfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// stfs f30,12(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// addi r4,r31,40
	ctx.r4.s64 = r31.s64 + 40;
	// stfs f29,16(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// lwz r3,268(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// stfs f28,20(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f27,24(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f26,28(r31)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f25,32(r31)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f24,36(r31)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82571034;
	sub_82570068(ctx, base);
	// fmr f1,f23
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f23.f64;
	// bl 0x822ddc58
	ctx.lr = 0x8257103C;
	sub_822DDC58(ctx, base);
	// stfs f1,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
loc_82571040:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8ae0
	ctx.lr = 0x8257104C;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257105C"))) PPC_WEAK_FUNC(sub_8257105C);
PPC_FUNC_IMPL(__imp__sub_8257105C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571060"))) PPC_WEAK_FUNC(sub_82571060);
PPC_FUNC_IMPL(__imp__sub_82571060) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8a90
	ctx.lr = 0x82571074;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// fmr f25,f7
	f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// fmr f23,f9
	f23.f64 = ctx.f9.f64;
	// fmr f22,f10
	f22.f64 = ctx.f10.f64;
	// beq cr6,0x825710b4
	if (cr6.eq) goto loc_825710B4;
	// bl 0x824249f0
	ctx.lr = 0x825710B4;
	sub_824249F0(ctx, base);
loc_825710B4:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,52
	cr6.compare<int32_t>(ctx.r7.s32, 52, ctx.xer);
	// bge cr6,0x825710ec
	if (!cr6.lt) goto loc_825710EC;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// b 0x8257116c
	goto loc_8257116C;
loc_825710EC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,52
	ctx.r7.s64 = ctx.r10.s64 + 52;
	// lhz r4,294(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 294);
	// li r5,52
	ctx.r5.s64 = 52;
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r8,284(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// ori r3,r4,9
	ctx.r3.u64 = ctx.r4.u64 | 9;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r31.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// sthx r3,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r3.u16);
	// sth r5,2(r31)
	PPC_STORE_U16(r31.u32 + 2, ctx.r5.u16);
	// bne cr6,0x8257112c
	if (!cr6.eq) goto loc_8257112C;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r8,6540(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6540);
loc_8257112C:
	// stfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// stfs f30,12(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// addi r4,r31,44
	ctx.r4.s64 = r31.s64 + 44;
	// stfs f29,16(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// stfs f28,20(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f27,24(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f26,28(r31)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f25,32(r31)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f24,36(r31)
	temp.f32 = float(f24.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f23,40(r31)
	temp.f32 = float(f23.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82571160;
	sub_82570068(ctx, base);
	// fmr f1,f22
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f22.f64;
	// bl 0x822ddc58
	ctx.lr = 0x82571168;
	sub_822DDC58(ctx, base);
	// stfs f1,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
loc_8257116C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8adc
	ctx.lr = 0x82571178;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571188"))) PPC_WEAK_FUNC(sub_82571188);
PPC_FUNC_IMPL(__imp__sub_82571188) {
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
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82571190;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa4
	ctx.lr = 0x82571198;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r25,292(r1)
	r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// lbz r11,0(r26)
	r11.u64 = PPC_LOAD_U8(r26.u32 + 0);
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825711d4
	if (!cr6.eq) goto loc_825711D4;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, ctx.xer);
	// blt cr6,0x82571310
	if (cr6.lt) goto loc_82571310;
loc_825711D4:
	// mr r11,r26
	r11.u64 = r26.u64;
loc_825711D8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825711d8
	if (!cr6.eq) goto loc_825711D8;
	// subf r11,r26,r11
	r11.s64 = r11.s64 - r26.s64;
	// lis r10,-31683
	ctx.r10.s64 = -2076377088;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// rotlwi r29,r9,0
	r29.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,-23552(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23552);
	// addi r8,r29,84
	ctx.r8.s64 = r29.s64 + 84;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// rlwinm r30,r8,0,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// beq cr6,0x82571210
	if (cr6.eq) goto loc_82571210;
	// bl 0x824249f0
	ctx.lr = 0x82571210;
	sub_824249F0(ctx, base);
loc_82571210:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(r30.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x82571254
	if (!cr6.gt) goto loc_82571254;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af0
	ctx.lr = 0x82571250;
	// b 0x825a8a3c
	return;
loc_82571254:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r8,r10,r30
	ctx.r8.u64 = ctx.r10.u64 + r30.u64;
	// li r7,13
	ctx.r7.s64 = 13;
	// lwz r3,276(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r31.u32);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// sthx r7,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u16);
	// sth r30,2(r31)
	PPC_STORE_U16(r31.u32 + 2, r30.u16);
	// stfs f31,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r27.u32);
	// stfs f27,12(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f29,20(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f28,24(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82571298;
	sub_82570068(ctx, base);
	// lwz r11,284(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// li r30,0
	r30.s64 = 0;
	// stw r28,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r28.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// bne cr6,0x825712b8
	if (!cr6.eq) goto loc_825712B8;
	// li r11,4
	r11.s64 = 4;
	// b 0x825712d4
	goto loc_825712D4;
loc_825712B8:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x825712c8
	if (!cr6.eq) goto loc_825712C8;
	// li r11,12
	r11.s64 = 12;
	// b 0x825712d4
	goto loc_825712D4;
loc_825712C8:
	// cmpwi cr6,r11,128
	cr6.compare<int32_t>(r11.s32, 128, ctx.xer);
	// bne cr6,0x825712d8
	if (!cr6.eq) goto loc_825712D8;
	// li r11,1
	r11.s64 = 1;
loc_825712D4:
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_825712D8:
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(r25.s32, -1, ctx.xer);
	// ble cr6,0x825712f8
	if (!cr6.gt) goto loc_825712F8;
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lbz r10,303(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 303);
	// ori r9,r11,2
	ctx.r9.u64 = r11.u64 | 2;
	// stw r25,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r25.u32);
	// stw r9,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r9.u32);
	// stb r10,44(r31)
	PPC_STORE_U8(r31.u32 + 44, ctx.r10.u8);
loc_825712F8:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x825a8c70
	ctx.lr = 0x82571308;
	sub_825A8C70(ctx, base);
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// stb r30,80(r11)
	PPC_STORE_U8(r11.u32 + 80, r30.u8);
loc_82571310:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af0
	ctx.lr = 0x8257131C;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82571320"))) PPC_WEAK_FUNC(sub_82571320);
PPC_FUNC_IMPL(__imp__sub_82571320) {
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
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82571328;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8aa8
	ctx.lr = 0x82571330;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bne cr6,0x82571374
	if (!cr6.eq) goto loc_82571374;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x82571370;
	// b 0x825a8a3c
	return;
loc_82571374:
	// lis r11,-31683
	r11.s64 = -2076377088;
	// addi r10,r29,84
	ctx.r10.s64 = r29.s64 + 84;
	// rlwinm r30,r10,0,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571390
	if (cr6.eq) goto loc_82571390;
	// bl 0x824249f0
	ctx.lr = 0x82571390;
	sub_824249F0(ctx, base);
loc_82571390:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(r30.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x825713d8
	if (!cr6.gt) goto loc_825713D8;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x825713D4;
	// b 0x825a8a3c
	return;
loc_825713D8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r8,r10,r30
	ctx.r8.u64 = ctx.r10.u64 + r30.u64;
	// li r7,13
	ctx.r7.s64 = 13;
	// lwz r3,268(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r31.u32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// sthx r7,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u16);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// sth r30,2(r31)
	PPC_STORE_U16(r31.u32 + 2, r30.u16);
	// stfs f31,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r27.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f29,20(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f28,24(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82571424;
	sub_82570068(ctx, base);
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// lwz r11,276(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// li r27,0
	r27.s64 = 0;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// stw r27,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r27.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// bne cr6,0x8257144c
	if (!cr6.eq) goto loc_8257144C;
	// li r11,4
	r11.s64 = 4;
	// b 0x82571468
	goto loc_82571468;
loc_8257144C:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x8257145c
	if (!cr6.eq) goto loc_8257145C;
	// li r11,12
	r11.s64 = 12;
	// b 0x82571468
	goto loc_82571468;
loc_8257145C:
	// cmpwi cr6,r11,128
	cr6.compare<int32_t>(r11.s32, 128, ctx.xer);
	// bne cr6,0x8257146c
	if (!cr6.eq) goto loc_8257146C;
	// li r11,1
	r11.s64 = 1;
loc_82571468:
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_8257146C:
	// subf r30,r28,r25
	r30.s64 = r25.s64 - r28.s64;
	// add r4,r26,r28
	ctx.r4.u64 = r26.u64 + r28.u64;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(r29.s32, r30.s32, ctx.xer);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bgt cr6,0x82571488
	if (cr6.gt) goto loc_82571488;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// b 0x825714a0
	goto loc_825714A0;
loc_82571488:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x82571490;
	sub_825A8C70(ctx, base);
	// add r11,r30,r31
	r11.u64 = r30.u64 + r31.u64;
	// subf r5,r30,r29
	ctx.r5.s64 = r29.s64 - r30.s64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r11,80
	ctx.r3.s64 = r11.s64 + 80;
loc_825714A0:
	// bl 0x825a8c70
	ctx.lr = 0x825714A4;
	sub_825A8C70(ctx, base);
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r27,80(r11)
	PPC_STORE_U8(r11.u32 + 80, r27.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x825a8af4
	ctx.lr = 0x825714BC;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_825714C0"))) PPC_WEAK_FUNC(sub_825714C0);
PPC_FUNC_IMPL(__imp__sub_825714C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,212(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r10,204(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x82571320
	ctx.lr = 0x825714E0;
	sub_82571320(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825714F0"))) PPC_WEAK_FUNC(sub_825714F0);
PPC_FUNC_IMPL(__imp__sub_825714F0) {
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
	// lwz r11,212(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lwz r10,220(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// bl 0x82571320
	ctx.lr = 0x82571510;
	sub_82571320(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82571560
	if (cr6.eq) goto loc_82571560;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lbz r9,263(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 263);
	// lwz r8,228(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	// ori r7,r10,192
	ctx.r7.u64 = ctx.r10.u64 | 192;
	// lwz r6,236(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 236);
	// lwz r5,244(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lwz r4,252(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// lwz r11,268(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// stfs f0,76(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// stb r9,52(r3)
	PPC_STORE_U8(ctx.r3.u32 + 52, ctx.r9.u8);
	// stw r8,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r8.u32);
	// stw r7,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r7.u32);
	// stw r6,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r6.u32);
	// stw r5,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r5.u32);
	// stw r4,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r4.u32);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, r11.u32);
loc_82571560:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571570"))) PPC_WEAK_FUNC(sub_82571570);
PPC_FUNC_IMPL(__imp__sub_82571570) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82571578;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825715a0
	if (cr6.eq) goto loc_825715A0;
	// bl 0x824249f0
	ctx.lr = 0x825715A0;
	sub_824249F0(ctx, base);
loc_825715A0:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,44
	cr6.compare<int32_t>(ctx.r7.s32, 44, ctx.xer);
	// bge cr6,0x825715dc
	if (!cr6.lt) goto loc_825715DC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_825715DC:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,44
	ctx.r8.s64 = r11.s64 + 44;
	// clrlwi r7,r29,16
	ctx.r7.u64 = r29.u32 & 0xFFFF;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// ori r6,r7,11
	ctx.r6.u64 = ctx.r7.u64 | 11;
	// li r5,44
	ctx.r5.s64 = 44;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// sth r6,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r6.u16);
	// sth r5,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r5.u16);
	// bne cr6,0x82571618
	if (!cr6.eq) goto loc_82571618;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// lwz r30,6540(r9)
	r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6540);
loc_82571618:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stw r30,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r30.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,20(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r11.u32 + 20, temp.u32);
	// lfs f10,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,24(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 24, temp.u32);
	// lfs f9,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,28(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r11.u32 + 28, temp.u32);
	// lfs f8,24(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,32(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r11.u32 + 32, temp.u32);
	// lfs f7,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,36(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r11.u32 + 36, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x82571668;
	sub_82570068(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82571670"))) PPC_WEAK_FUNC(sub_82571670);
PPC_FUNC_IMPL(__imp__sub_82571670) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825716ac
	if (!cr6.eq) goto loc_825716AC;
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_825716AC:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r3,24108(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24108);
	// bl 0x82560208
	ctx.lr = 0x825716B8;
	sub_82560208(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,23396(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23396);
	// bl 0x82560208
	ctx.lr = 0x825716C8;
	sub_82560208(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r7,r31,24
	ctx.r7.u64 = r31.u32 & 0xFF;
	// or r31,r8,r7
	r31.u64 = ctx.r8.u64 | ctx.r7.u64;
	// lwz r3,23424(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23424);
	// bl 0x82560208
	ctx.lr = 0x825716E0;
	sub_82560208(ctx, base);
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r4,r31,24
	ctx.r4.u64 = r31.u32 & 0xFF;
	// or r31,r5,r4
	r31.u64 = ctx.r5.u64 | ctx.r4.u64;
	// lwz r3,23840(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 23840);
	// bl 0x82560208
	ctx.lr = 0x825716F8;
	sub_82560208(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r9,r31,24
	ctx.r9.u64 = r31.u32 & 0xFF;
	// or r31,r10,r9
	r31.u64 = ctx.r10.u64 | ctx.r9.u64;
	// lwz r3,24176(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 24176);
	// bl 0x82560208
	ctx.lr = 0x82571710;
	sub_82560208(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r6,r31,24
	ctx.r6.u64 = r31.u32 & 0xFF;
	// or r31,r7,r6
	r31.u64 = ctx.r7.u64 | ctx.r6.u64;
	// lwz r3,24160(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24160);
	// bl 0x82560208
	ctx.lr = 0x82571728;
	sub_82560208(ctx, base);
	// lis r5,-31739
	ctx.r5.s64 = -2080047104;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
	// or r31,r4,r3
	r31.u64 = ctx.r4.u64 | ctx.r3.u64;
	// lwz r3,24012(r5)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r5.u32 + 24012);
	// bl 0x82560208
	ctx.lr = 0x82571740;
	sub_82560208(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r31,24
	ctx.r10.u64 = r31.u32 & 0xFF;
	// or r3,r11,r10
	ctx.r3.u64 = r11.u64 | ctx.r10.u64;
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

__attribute__((alias("__imp__sub_82571760"))) PPC_WEAK_FUNC(sub_82571760);
PPC_FUNC_IMPL(__imp__sub_82571760) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lwz r11,24400(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24400);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r9,44(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x825717e0
	if (cr6.eq) goto loc_825717E0;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// li r31,0
	r31.s64 = 0;
	// lfs f30,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	f30.f64 = double(temp.f32);
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f31.f64 = double(temp.f32);
	// b 0x825717b0
	goto loc_825717B0;
loc_825717AC:
	// lwz r11,24400(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24400);
loc_825717B0:
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// bne cr6,0x825717c4
	if (!cr6.eq) goto loc_825717C4;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x825717c8
	goto loc_825717C8;
loc_825717C4:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
loc_825717C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x825717D0;
	sub_823011A8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x825717ac
	if (cr6.lt) goto loc_825717AC;
	// b 0x82571830
	goto loc_82571830;
loc_825717E0:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,24388(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24388);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823011a8
	ctx.lr = 0x825717F4;
	sub_823011A8(ctx, base);
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,24008(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24008);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823011a8
	ctx.lr = 0x82571808;
	sub_823011A8(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r11,23700(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23700);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823011a8
	ctx.lr = 0x8257181C;
	sub_823011A8(ctx, base);
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r11,23524(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 23524);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823011a8
	ctx.lr = 0x82571830;
	sub_823011A8(ctx, base);
loc_82571830:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571850"))) PPC_WEAK_FUNC(sub_82571850);
PPC_FUNC_IMPL(__imp__sub_82571850) {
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
	// bl 0x82571670
	ctx.lr = 0x82571864;
	sub_82571670(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82571874
	if (ctx.cr6.eq) goto loc_82571874;
	// bl 0x825736a8
	ctx.lr = 0x82571874;
	sub_825736A8(ctx, base);
loc_82571874:
	// bl 0x82571760
	ctx.lr = 0x82571878;
	sub_82571760(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24248(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24248);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x82571894
	if (ctx.cr6.eq) goto loc_82571894;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x825718cc
	goto loc_825718CC;
loc_82571894:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24412);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x825718b0
	if (ctx.cr6.eq) goto loc_825718B0;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x825718cc
	goto loc_825718CC;
loc_825718B0:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,23920(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23920);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r11,r8,1
	ctx.r11.u64 = ctx.r8.u64 ^ 1;
loc_825718CC:
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31713
	ctx.r9.s64 = -2078343168;
	// addi r8,r9,-11712
	ctx.r8.s64 = ctx.r9.s64 + -11712;
	// lwz r3,24144(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24144);
	// stb r11,7880(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7880, ctx.r11.u8);
	// lbz r7,11(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x825718f4
	if (ctx.cr6.eq) goto loc_825718F4;
	// bl 0x822e3280
	ctx.lr = 0x825718F0;
	sub_822E3280(ctx, base);
	// bl 0x825730e0
	ctx.lr = 0x825718F4;
	sub_825730E0(ctx, base);
loc_825718F4:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r31,-31739
	ctx.r31.s64 = -2080047104;
	// lwz r3,23820(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23820);
	// lbz r10,11(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 11);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8257191c
	if (!ctx.cr6.eq) goto loc_8257191C;
	// lwz r11,23748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23748);
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82571968
	if (ctx.cr6.eq) goto loc_82571968;
loc_8257191C:
	// bl 0x822e3280
	ctx.lr = 0x82571920;
	sub_822E3280(ctx, base);
	// lwz r3,23748(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 23748);
	// bl 0x822e3280
	ctx.lr = 0x82571928;
	sub_822E3280(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-11932
	ctx.r31.s64 = ctx.r11.s64 + -11932;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82571964
	if (ctx.cr6.eq) goto loc_82571964;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82571964
	if (!ctx.cr6.eq) goto loc_82571964;
	// bl 0x822a0be8
	ctx.lr = 0x8257194C;
	sub_822A0BE8(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = ctx.r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb558
	ctx.lr = 0x8257195C;
	sub_820EB558(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_82571964:
	// bl 0x8258a708
	ctx.lr = 0x82571968;
	sub_8258A708(ctx, base);
loc_82571968:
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

__attribute__((alias("__imp__sub_8257197C"))) PPC_WEAK_FUNC(sub_8257197C);
PPC_FUNC_IMPL(__imp__sub_8257197C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571980"))) PPC_WEAK_FUNC(sub_82571980);
PPC_FUNC_IMPL(__imp__sub_82571980) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82571988;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825719b4
	if (cr6.eq) goto loc_825719B4;
	// bl 0x824249f0
	ctx.lr = 0x825719B4;
	sub_824249F0(ctx, base);
loc_825719B4:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpwi cr6,r9,28
	cr6.compare<int32_t>(ctx.r9.s32, 28, ctx.xer);
	// bge cr6,0x825719e0
	if (!cr6.lt) goto loc_825719E0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// b 0x82571a10
	goto loc_82571A10;
loc_825719E0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,28
	ctx.r7.s64 = ctx.r10.s64 + 28;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// li r6,4
	ctx.r6.s64 = 4;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// addi r5,r8,28
	ctx.r5.s64 = ctx.r8.s64 + 28;
	// li r4,28
	ctx.r4.s64 = 28;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r4,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r4.u16);
loc_82571A10:
	// stfs f31,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stb r29,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, r29.u8);
	// stb r30,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, r30.u8);
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,16(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,20(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,24(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82571A48"))) PPC_WEAK_FUNC(sub_82571A48);
PPC_FUNC_IMPL(__imp__sub_82571A48) {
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
	// lis r11,-31683
	r11.s64 = -2076377088;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571a70
	if (cr6.eq) goto loc_82571A70;
	// bl 0x824249f0
	ctx.lr = 0x82571A70;
	sub_824249F0(ctx, base);
loc_82571A70:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, ctx.xer);
	// bge cr6,0x82571ab0
	if (!cr6.lt) goto loc_82571AB0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r31,0(0)
	PPC_STORE_U32(0, r31.u32);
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
loc_82571AB0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// li r6,2
	ctx.r6.s64 = 2;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// addi r5,r8,8
	ctx.r5.s64 = ctx.r8.s64 + 8;
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r4,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r4.u16);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r31.u32);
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

__attribute__((alias("__imp__sub_82571AF8"))) PPC_WEAK_FUNC(sub_82571AF8);
PPC_FUNC_IMPL(__imp__sub_82571AF8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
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
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8aa8
	ctx.lr = 0x82571B0C;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571b38
	if (cr6.eq) goto loc_82571B38;
	// bl 0x824249f0
	ctx.lr = 0x82571B38;
	sub_824249F0(ctx, base);
loc_82571B38:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cmpwi cr6,r9,24
	cr6.compare<int32_t>(ctx.r9.s32, 24, ctx.xer);
	// bge cr6,0x82571b64
	if (!cr6.lt) goto loc_82571B64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// b 0x82571b94
	goto loc_82571B94;
loc_82571B64:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r7,r10,24
	ctx.r7.s64 = ctx.r10.s64 + 24;
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// li r6,3
	ctx.r6.s64 = 3;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// addi r5,r8,24
	ctx.r5.s64 = ctx.r8.s64 + 24;
	// li r4,24
	ctx.r4.s64 = 24;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r5,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r5.u32);
	// sth r6,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r6.u16);
	// sth r4,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r4.u16);
loc_82571B94:
	// stfs f31,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r31,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, r31.u32);
	// stfs f30,8(r10)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f29,12(r10)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f28,16(r10)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x825a8af4
	ctx.lr = 0x82571BB4;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571BC4"))) PPC_WEAK_FUNC(sub_82571BC4);
PPC_FUNC_IMPL(__imp__sub_82571BC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571BC8"))) PPC_WEAK_FUNC(sub_82571BC8);
PPC_FUNC_IMPL(__imp__sub_82571BC8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	ctx.lr = 0x82571BE0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// ble cr6,0x82571c8c
	if (!cr6.gt) goto loc_82571C8C;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571c18
	if (cr6.eq) goto loc_82571C18;
	// bl 0x824249f0
	ctx.lr = 0x82571C18;
	sub_824249F0(ctx, base);
loc_82571C18:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,28
	cr6.compare<int32_t>(ctx.r7.s32, 28, ctx.xer);
	// bge cr6,0x82571c50
	if (!cr6.lt) goto loc_82571C50;
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// b 0x82571c8c
	goto loc_82571C8C;
loc_82571C50:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,28
	ctx.r8.s64 = r11.s64 + 28;
	// li r7,15
	ctx.r7.s64 = 15;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// li r6,28
	ctx.r6.s64 = 28;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// sth r7,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r7.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// stfs f31,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f30,12(r11)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r31.u32);
	// stfs f29,16(r11)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r11.u32 + 16, temp.u32);
	// stw r30,24(r11)
	PPC_STORE_U32(r11.u32 + 24, r30.u32);
	// stfs f28,20(r11)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r11.u32 + 20, temp.u32);
loc_82571C8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x82571C98;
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

__attribute__((alias("__imp__sub_82571CAC"))) PPC_WEAK_FUNC(sub_82571CAC);
PPC_FUNC_IMPL(__imp__sub_82571CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571CB0"))) PPC_WEAK_FUNC(sub_82571CB0);
PPC_FUNC_IMPL(__imp__sub_82571CB0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	ctx.lr = 0x82571CC0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571cf0
	if (cr6.eq) goto loc_82571CF0;
	// bl 0x824249f0
	ctx.lr = 0x82571CF0;
	sub_824249F0(ctx, base);
loc_82571CF0:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,28
	cr6.compare<int32_t>(ctx.r7.s32, 28, ctx.xer);
	// bge cr6,0x82571d28
	if (!cr6.lt) goto loc_82571D28;
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// b 0x82571d64
	goto loc_82571D64;
loc_82571D28:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,28
	ctx.r8.s64 = r11.s64 + 28;
	// li r7,16
	ctx.r7.s64 = 16;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// li r6,28
	ctx.r6.s64 = 28;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// sth r7,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r7.u16);
	// sth r6,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r6.u16);
	// stfs f31,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f30,8(r11)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f29,12(r11)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f28,16(r11)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f27,20(r11)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f26,24(r11)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r11.u32 + 24, temp.u32);
loc_82571D64:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aec
	ctx.lr = 0x82571D70;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571D7C"))) PPC_WEAK_FUNC(sub_82571D7C);
PPC_FUNC_IMPL(__imp__sub_82571D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571D80"))) PPC_WEAK_FUNC(sub_82571D80);
PPC_FUNC_IMPL(__imp__sub_82571D80) {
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
	// lis r11,-31683
	r11.s64 = -2076377088;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571da8
	if (cr6.eq) goto loc_82571DA8;
	// bl 0x824249f0
	ctx.lr = 0x82571DA8;
	sub_824249F0(ctx, base);
loc_82571DA8:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, ctx.xer);
	// bge cr6,0x82571df0
	if (!cr6.lt) goto loc_82571DF0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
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
loc_82571DF0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// li r7,20
	ctx.r7.s64 = 20;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// sth r6,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r6.u16);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, r31.u32);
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

__attribute__((alias("__imp__sub_82571E2C"))) PPC_WEAK_FUNC(sub_82571E2C);
PPC_FUNC_IMPL(__imp__sub_82571E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571E30"))) PPC_WEAK_FUNC(sub_82571E30);
PPC_FUNC_IMPL(__imp__sub_82571E30) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82571d80
	sub_82571D80(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82571E38"))) PPC_WEAK_FUNC(sub_82571E38);
PPC_FUNC_IMPL(__imp__sub_82571E38) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82571E50;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// lwz r11,-23552(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -23552);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571e80
	if (cr6.eq) goto loc_82571E80;
	// bl 0x824249f0
	ctx.lr = 0x82571E80;
	sub_824249F0(ctx, base);
loc_82571E80:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r9,r11,-3440
	ctx.r9.s64 = r11.s64 + -3440;
	// lwz r10,-3440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r11,r8
	ctx.r8.s64 = ctx.r8.s64 - r11.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpwi cr6,r7,28
	cr6.compare<int32_t>(ctx.r7.s32, 28, ctx.xer);
	// bge cr6,0x82571eb8
	if (!cr6.lt) goto loc_82571EB8;
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// b 0x82571f14
	goto loc_82571F14;
loc_82571EB8:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,28
	ctx.r8.s64 = r11.s64 + 28;
	// li r7,12
	ctx.r7.s64 = 12;
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	f0.s64 = (f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f31.f64));
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r8,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// li r6,16
	ctx.r6.s64 = 16;
	// fctiwz f13,f30
	ctx.f13.s64 = (f30.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f30.f64));
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// li r5,21
	ctx.r5.s64 = 21;
	// li r4,28
	ctx.r4.s64 = 28;
	// fctiwz f12,f29
	ctx.f12.s64 = (f29.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f29.f64));
	// li r3,20
	ctx.r3.s64 = 20;
	// fctiwz f11,f28
	ctx.f11.s64 = (f28.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f28.f64));
	// li r10,24
	ctx.r10.s64 = 24;
	// sth r5,0(r11)
	PPC_STORE_U16(r11.u32 + 0, ctx.r5.u16);
	// sth r4,2(r11)
	PPC_STORE_U16(r11.u32 + 2, ctx.r4.u16);
	// stfiwx f0,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, f0.u32);
	// stfiwx f13,r11,r6
	PPC_STORE_U32(r11.u32 + ctx.r6.u32, ctx.f13.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r31.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(r11.u32 + 8, r30.u32);
	// stfiwx f12,r11,r3
	PPC_STORE_U32(r11.u32 + ctx.r3.u32, ctx.f12.u32);
	// stfiwx f11,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.f11.u32);
loc_82571F14:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x82571F20;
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

__attribute__((alias("__imp__sub_82571F34"))) PPC_WEAK_FUNC(sub_82571F34);
PPC_FUNC_IMPL(__imp__sub_82571F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571F38"))) PPC_WEAK_FUNC(sub_82571F38);
PPC_FUNC_IMPL(__imp__sub_82571F38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	r11.s64 = 1;
	// addi r9,r10,-11932
	ctx.r9.s64 = ctx.r10.s64 + -11932;
	// stb r11,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571F4C"))) PPC_WEAK_FUNC(sub_82571F4C);
PPC_FUNC_IMPL(__imp__sub_82571F4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571F50"))) PPC_WEAK_FUNC(sub_82571F50);
PPC_FUNC_IMPL(__imp__sub_82571F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-11932
	ctx.r9.s64 = ctx.r10.s64 + -11932;
	// stb r11,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82571F64"))) PPC_WEAK_FUNC(sub_82571F64);
PPC_FUNC_IMPL(__imp__sub_82571F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82571F68"))) PPC_WEAK_FUNC(sub_82571F68);
PPC_FUNC_IMPL(__imp__sub_82571F68) {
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
	// bl 0x822a1198
	ctx.lr = 0x82571F7C;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572010
	if (cr6.eq) goto loc_82572010;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572010
	if (cr6.eq) goto loc_82572010;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcad8
	ctx.lr = 0x82571FA4;
	sub_821BCAD8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82571fcc
	if (cr6.eq) goto loc_82571FCC;
	// lbz r11,3(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 3);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572010
	if (cr6.eq) goto loc_82572010;
	// lis r11,-31945
	r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82572010
	if (cr6.eq) goto loc_82572010;
loc_82571FCC:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82571ff8
	if (cr6.eq) goto loc_82571FF8;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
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
loc_82571FF8:
	// lwsync 
	PPC_LWSYNC();
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x82570880
	ctx.lr = 0x8257200C;
	sub_82570880(ctx, base);
	// bl 0x822a0c90
	ctx.lr = 0x82572010;
	sub_822A0C90(ctx, base);
loc_82572010:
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

__attribute__((alias("__imp__sub_82572024"))) PPC_WEAK_FUNC(sub_82572024);
PPC_FUNC_IMPL(__imp__sub_82572024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572028"))) PPC_WEAK_FUNC(sub_82572028);
PPC_FUNC_IMPL(__imp__sub_82572028) {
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
	ctx.lr = 0x82572030;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x822a1198
	ctx.lr = 0x82572038;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572120
	if (cr6.eq) goto loc_82572120;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572120
	if (cr6.eq) goto loc_82572120;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821bcad8
	ctx.lr = 0x82572060;
	sub_821BCAD8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82572088
	if (cr6.eq) goto loc_82572088;
	// lbz r11,3(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 3);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572120
	if (cr6.eq) goto loc_82572120;
	// lis r11,-31945
	r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82572120
	if (cr6.eq) goto loc_82572120;
loc_82572088:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x825720a8
	if (cr6.eq) goto loc_825720A8;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_825720A8:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// mr r30,r29
	r30.u64 = r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x825720dc
	if (!cr6.eq) goto loc_825720DC;
loc_825720BC:
	// cmpwi cr6,r30,500
	cr6.compare<int32_t>(r30.s32, 500, ctx.xer);
	// bge cr6,0x825720dc
	if (!cr6.lt) goto loc_825720DC;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a09d0
	ctx.lr = 0x825720CC;
	sub_822A09D0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825720bc
	if (cr6.eq) goto loc_825720BC;
loc_825720DC:
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// mr r30,r29
	r30.u64 = r29.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8257211c
	if (!cr6.eq) goto loc_8257211C;
loc_825720FC:
	// cmpwi cr6,r30,500
	cr6.compare<int32_t>(r30.s32, 500, ctx.xer);
	// bge cr6,0x8257211c
	if (!cr6.lt) goto loc_8257211C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x822a09d0
	ctx.lr = 0x8257210C;
	sub_822A09D0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825720fc
	if (cr6.eq) goto loc_825720FC;
loc_8257211C:
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
loc_82572120:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82572128"))) PPC_WEAK_FUNC(sub_82572128);
PPC_FUNC_IMPL(__imp__sub_82572128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x82572150
	if (cr6.eq) goto loc_82572150;
loc_82572144:
	// bl 0x82571f68
	ctx.lr = 0x82572148;
	sub_82571F68(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne 0x82572144
	if (!cr0.eq) goto loc_82572144;
loc_82572150:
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

__attribute__((alias("__imp__sub_82572164"))) PPC_WEAK_FUNC(sub_82572164);
PPC_FUNC_IMPL(__imp__sub_82572164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572168"))) PPC_WEAK_FUNC(sub_82572168);
PPC_FUNC_IMPL(__imp__sub_82572168) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lwz r30,8(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x825721a4
	if (cr6.eq) goto loc_825721A4;
loc_82572194:
	// bl 0x82572028
	ctx.lr = 0x82572198;
	sub_82572028(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82572194
	if (!cr6.eq) goto loc_82572194;
loc_825721A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

__attribute__((alias("__imp__sub_825721C0"))) PPC_WEAK_FUNC(sub_825721C0);
PPC_FUNC_IMPL(__imp__sub_825721C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x825721C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r30,r11,-3328
	ctx.r30.s64 = ctx.r11.s64 + -3328;
	// lwz r11,-12124(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12124);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r27,r11,9,0,22
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r26,r11,12,0,19
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0xFFFFF000;
	// rlwinm r11,r9,14,0,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 14) & 0xFFFFC000;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,-120(r30)
	PPC_STORE_U32(ctx.r30.u32 + -120, ctx.r11.u32);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// srawi r7,r8,2
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// addze r11,r7
	temp.s64 = ctx.r7.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,-124(r30)
	PPC_STORE_U32(ctx.r30.u32 + -124, ctx.r11.u32);
	// bl 0x82572ef0
	ctx.lr = 0x82572214;
	sub_82572EF0(ctx, base);
	// addis r11,r30,9
	ctx.r11.s64 = ctx.r30.s64 + 589824;
	// lis r9,14
	ctx.r9.s64 = 917504;
	// addi r31,r11,-5996
	ctx.r31.s64 = ctx.r11.s64 + -5996;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r29,2
	ctx.r29.s64 = 2;
	// ori r28,r9,55424
	ctx.r28.u64 = ctx.r9.u64 | 55424;
	// addi r25,r10,-20424
	ctx.r25.s64 = ctx.r10.s64 + -20424;
	// addi r24,r11,-20436
	ctx.r24.s64 = ctx.r11.s64 + -20436;
loc_82572238:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r3,-120(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -120);
	// bl 0x8256fff0
	ctx.lr = 0x82572244;
	sub_8256FFF0(ctx, base);
	// stw r3,9380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 9380, ctx.r3.u32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8256fff0
	ctx.lr = 0x82572254;
	sub_8256FFF0(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// stw r27,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r27.u32);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// add r31,r31,r28
	ctx.r31.u64 = ctx.r31.u64 + ctx.r28.u64;
	// bne 0x82572238
	if (!ctx.cr0.eq) goto loc_82572238;
	// bl 0x8256e490
	ctx.lr = 0x8257226C;
	sub_8256E490(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// lwz r10,-3456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3456);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82572288
	if (!ctx.cr6.eq) goto loc_82572288;
	// bl 0x825709e8
	ctx.lr = 0x82572280;
	sub_825709E8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82572288:
	// addis r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 589824;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,3384
	ctx.r10.s64 = ctx.r10.s64 + 3384;
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825722A8"))) PPC_WEAK_FUNC(sub_825722A8);
PPC_FUNC_IMPL(__imp__sub_825722A8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825722B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82570950
	ctx.lr = 0x825722B8;
	sub_82570950(ctx, base);
	// lis r29,-31713
	ctx.r29.s64 = -2078343168;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-3456(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3456);
	// addis r9,r11,9
	ctx.r9.s64 = ctx.r11.s64 + 589824;
	// addi r9,r9,3384
	ctx.r9.s64 = ctx.r9.s64 + 3384;
	// stw r30,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r30.u32);
	// stw r30,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r30.u32);
	// stw r30,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r30.u32);
	// lwz r11,23688(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23688);
	// lbz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82572370
	if (ctx.cr6.eq) goto loc_82572370;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-11932
	ctx.r31.s64 = ctx.r11.s64 + -11932;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82572370
	if (!ctx.cr6.eq) goto loc_82572370;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82572334
	if (ctx.cr6.eq) goto loc_82572334;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82572334
	if (ctx.cr6.eq) goto loc_82572334;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = ctx.r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb598
	ctx.lr = 0x82572328;
	sub_820EB598(ctx, base);
	// bl 0x822a1300
	ctx.lr = 0x8257232C;
	sub_822A1300(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
loc_82572334:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-11712
	ctx.r31.s64 = ctx.r11.s64 + -11712;
	// lwz r11,8168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8168);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8257234c
	if (!ctx.cr6.eq) goto loc_8257234C;
	// bl 0x822a0c30
	ctx.lr = 0x8257234C;
	sub_822A0C30(ctx, base);
loc_8257234C:
	// bl 0x82589780
	ctx.lr = 0x82572350;
	sub_82589780(ctx, base);
	// lwz r11,8168(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8168);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825723a4
	if (!ctx.cr6.eq) goto loc_825723A4;
	// lwz r3,-3456(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3456);
	// bl 0x822a0c40
	ctx.lr = 0x82572364;
	sub_822A0C40(ctx, base);
	// bl 0x825709e8
	ctx.lr = 0x82572368;
	sub_825709E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_82572370:
	// bl 0x822a1198
	ctx.lr = 0x82572374;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82572384
	if (ctx.cr6.eq) goto loc_82572384;
	// bl 0x82570820
	ctx.lr = 0x82572384;
	sub_82570820(ctx, base);
loc_82572384:
	// bl 0x822a1198
	ctx.lr = 0x82572388;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82572398
	if (ctx.cr6.eq) goto loc_82572398;
	// bl 0x82589780
	ctx.lr = 0x82572398;
	sub_82589780(ctx, base);
loc_82572398:
	// lwz r3,-3456(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -3456);
	// bl 0x8257b100
	ctx.lr = 0x825723A0;
	sub_8257B100(ctx, base);
	// bl 0x8257ac58
	ctx.lr = 0x825723A4;
	sub_8257AC58(ctx, base);
loc_825723A4:
	// bl 0x825709e8
	ctx.lr = 0x825723A8;
	sub_825709E8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825723B0"))) PPC_WEAK_FUNC(sub_825723B0);
PPC_FUNC_IMPL(__imp__sub_825723B0) {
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
	// bl 0x82572168
	ctx.lr = 0x825723C4;
	sub_82572168(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r31,r11,-11932
	r31.s64 = r11.s64 + -11932;
	// lbz r11,1(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 1);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572400
	if (cr6.eq) goto loc_82572400;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82572400
	if (!cr6.eq) goto loc_82572400;
	// bl 0x822a0be8
	ctx.lr = 0x825723E8;
	sub_822A0BE8(ctx, base);
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eb558
	ctx.lr = 0x825723F8;
	sub_820EB558(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r31)
	PPC_STORE_U8(r31.u32 + 0, r11.u8);
loc_82572400:
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	r11.s64 = 0;
	// lwz r10,-3456(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// addis r9,r10,9
	ctx.r9.s64 = ctx.r10.s64 + 589824;
	// addi r9,r9,3384
	ctx.r9.s64 = ctx.r9.s64 + 3384;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, r11.u32);
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// stw r11,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, r11.u32);
	// bl 0x825709e8
	ctx.lr = 0x82572424;
	sub_825709E8(ctx, base);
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

__attribute__((alias("__imp__sub_82572438"))) PPC_WEAK_FUNC(sub_82572438);
PPC_FUNC_IMPL(__imp__sub_82572438) {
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
	ctx.lr = 0x82572440;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8aa4
	ctx.lr = 0x82572448;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// fmr f30,f2
	f30.f64 = ctx.f2.f64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82572594
	if (cr6.eq) goto loc_82572594;
	// mr r11,r28
	r11.u64 = r28.u64;
loc_8257247C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8257247c
	if (!cr6.eq) goto loc_8257247C;
	// subf r11,r28,r11
	r11.s64 = r11.s64 - r28.s64;
	// lis r10,-31683
	ctx.r10.s64 = -2076377088;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// rotlwi r29,r9,0
	r29.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,-23552(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -23552);
	// addi r8,r29,84
	ctx.r8.s64 = r29.s64 + 84;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// rlwinm r30,r8,0,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// beq cr6,0x825724b4
	if (cr6.eq) goto loc_825724B4;
	// bl 0x824249f0
	ctx.lr = 0x825724B4;
	sub_824249F0(ctx, base);
loc_825724B4:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-3440
	ctx.r10.s64 = r11.s64 + -3440;
	// lwz r11,-3440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3440);
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r7,r9,-8192
	ctx.r7.s64 = ctx.r9.s64 + -8192;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(r30.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x825724f8
	if (!cr6.gt) goto loc_825724F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af0
	ctx.lr = 0x825724F4;
	// b 0x825a8a40
	return;
loc_825724F8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// add r8,r10,r30
	ctx.r8.u64 = ctx.r10.u64 + r30.u64;
	// li r7,13
	ctx.r7.s64 = 13;
	// lwz r3,260(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// add r31,r9,r10
	r31.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r31.u32);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// sthx r7,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r7.u16);
	// sth r30,2(r31)
	PPC_STORE_U16(r31.u32 + 2, r30.u16);
	// stfs f31,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f30,8(r31)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stw r26,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r26.u32);
	// stfs f27,12(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f29,20(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// stfs f28,24(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// bl 0x82570068
	ctx.lr = 0x8257253C;
	sub_82570068(ctx, base);
	// lwz r11,268(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// li r30,0
	r30.s64 = 0;
	// stw r27,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r27.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// stw r30,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r30.u32);
	// bne cr6,0x8257255c
	if (!cr6.eq) goto loc_8257255C;
	// li r11,4
	r11.s64 = 4;
	// b 0x82572578
	goto loc_82572578;
loc_8257255C:
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x8257256c
	if (!cr6.eq) goto loc_8257256C;
	// li r11,12
	r11.s64 = 12;
	// b 0x82572578
	goto loc_82572578;
loc_8257256C:
	// cmpwi cr6,r11,128
	cr6.compare<int32_t>(r11.s32, 128, ctx.xer);
	// bne cr6,0x8257257c
	if (!cr6.eq) goto loc_8257257C;
	// li r11,1
	r11.s64 = 1;
loc_82572578:
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
loc_8257257C:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x825a8c70
	ctx.lr = 0x8257258C;
	sub_825A8C70(ctx, base);
	// add r11,r31,r29
	r11.u64 = r31.u64 + r29.u64;
	// stb r30,80(r11)
	PPC_STORE_U8(r11.u32 + 80, r30.u8);
loc_82572594:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8af0
	ctx.lr = 0x825725A0;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_825725A4"))) PPC_WEAK_FUNC(sub_825725A4);
PPC_FUNC_IMPL(__imp__sub_825725A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825725A8"))) PPC_WEAK_FUNC(sub_825725A8);
PPC_FUNC_IMPL(__imp__sub_825725A8) {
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
	// bl 0x82571850
	ctx.lr = 0x825725BC;
	sub_82571850(ctx, base);
	// bl 0x8257d990
	ctx.lr = 0x825725C0;
	sub_8257D990(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-18968
	ctx.r11.s64 = ctx.r11.s64 + -18968;
	// lwz r10,6648(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6648);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8257260c
	if (ctx.cr6.eq) goto loc_8257260C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x8257260c
	if (ctx.cr6.eq) goto loc_8257260C;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwsync 
	PPC_LWSYNC();
	// bl 0x822a1198
	ctx.lr = 0x825725F4;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82572604
	if (ctx.cr6.eq) goto loc_82572604;
	// bl 0x82570820
	ctx.lr = 0x82572604;
	sub_82570820(ctx, base);
loc_82572604:
	// bl 0x8259ccb0
	ctx.lr = 0x82572608;
	sub_8259CCB0(ctx, base);
	// bl 0x8258eb60
	ctx.lr = 0x8257260C;
	sub_8258EB60(ctx, base);
loc_8257260C:
	// bl 0x821b5250
	ctx.lr = 0x82572610;
	sub_821B5250(ctx, base);
	// bl 0x8259c3a8
	ctx.lr = 0x82572614;
	sub_8259C3A8(ctx, base);
	// stw r31,14400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 14400, ctx.r31.u32);
	// bl 0x8259c398
	ctx.lr = 0x8257261C;
	sub_8259C398(ctx, base);
	// lis r10,-31714
	ctx.r10.s64 = -2078408704;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r31,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r31.u32);
	// stw r11,22160(r10)
	PPC_STORE_U32(ctx.r10.u32 + 22160, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82572640"))) PPC_WEAK_FUNC(sub_82572640);
PPC_FUNC_IMPL(__imp__sub_82572640) {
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
	// bl 0x823011a8
	ctx.lr = 0x82572650;
	sub_823011A8(ctx, base);
	// bl 0x825722a8
	ctx.lr = 0x82572654;
	sub_825722A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572664"))) PPC_WEAK_FUNC(sub_82572664);
PPC_FUNC_IMPL(__imp__sub_82572664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572668"))) PPC_WEAK_FUNC(sub_82572668);
PPC_FUNC_IMPL(__imp__sub_82572668) {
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
	// bl 0x821edce8
	ctx.lr = 0x82572678;
	sub_821EDCE8(ctx, base);
	// bl 0x822a1270
	ctx.lr = 0x8257267C;
	sub_822A1270(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257268C"))) PPC_WEAK_FUNC(sub_8257268C);
PPC_FUNC_IMPL(__imp__sub_8257268C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572690"))) PPC_WEAK_FUNC(sub_82572690);
PPC_FUNC_IMPL(__imp__sub_82572690) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821ec110
	ctx.lr = 0x825726A4;
	sub_821EC110(ctx, base);
	// bl 0x822a1280
	ctx.lr = 0x825726A8;
	sub_822A1280(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x825896b8
	ctx.lr = 0x825726B8;
	sub_825896B8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825726C8"))) PPC_WEAK_FUNC(sub_825726C8);
PPC_FUNC_IMPL(__imp__sub_825726C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,23
	ctx.r10.s64 = 1507328;
	// addi r9,r11,24544
	ctx.r9.s64 = r11.s64 + 24544;
	// ori r10,r10,14532
	ctx.r10.u64 = ctx.r10.u64 | 14532;
	// lis r8,23
	ctx.r8.s64 = 1507328;
	// ori r8,r8,14536
	ctx.r8.u64 = ctx.r8.u64 | 14536;
	// lwzx r7,r9,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stwx r7,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r7.u32);
	// lwsync 
	PPC_LWSYNC();
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821ec110
	ctx.lr = 0x82572700;
	sub_821EC110(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x825896b8
	ctx.lr = 0x82572710;
	sub_825896B8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572720"))) PPC_WEAK_FUNC(sub_82572720);
PPC_FUNC_IMPL(__imp__sub_82572720) {
	PPC_FUNC_PROLOGUE();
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
	// stw r3,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x825896b8
	ctx.lr = 0x82572740;
	sub_825896B8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572750"))) PPC_WEAK_FUNC(sub_82572750);
PPC_FUNC_IMPL(__imp__sub_82572750) {
	PPC_FUNC_PROLOGUE();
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
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// bl 0x8259c3a8
	ctx.lr = 0x82572764;
	sub_8259C3A8(ctx, base);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x825896b8
	ctx.lr = 0x82572778;
	sub_825896B8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572788"))) PPC_WEAK_FUNC(sub_82572788);
PPC_FUNC_IMPL(__imp__sub_82572788) {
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
	// bl 0x821edd10
	ctx.lr = 0x825727A4;
	sub_821EDD10(ctx, base);
	// bl 0x822a1260
	ctx.lr = 0x825727A8;
	sub_822A1260(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// bl 0x821ebc50
	ctx.lr = 0x825727B4;
	sub_821EBC50(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x825896b8
	ctx.lr = 0x825727C4;
	sub_825896B8(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x821ebc80
	ctx.lr = 0x825727CC;
	sub_821EBC80(ctx, base);
	// bl 0x8259c398
	ctx.lr = 0x825727D0;
	sub_8259C398(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r11,124
	ctx.r8.s64 = ctx.r11.s64 + 124;
loc_825727D8:
	// mfmsr r9
	ctx.r9.u64 = ctx.msr;
	// mtmsrd r13,1
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// lwarx r10,0,r8
	ctx.reserved.u32 = *(uint32_t*)(base + ctx.r8.u32);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r8
	ctx.cr0.lt = 0;
	ctx.cr0.gt = 0;
	ctx.cr0.eq = __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(base + ctx.r8.u32), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.cr0.so = ctx.xer.so;
	// mtmsrd r9,1
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	// bne 0x825727d8
	if (!ctx.cr0.eq) goto loc_825727D8;
	// mulli r10,r10,124
	ctx.r10.s64 = ctx.r10.s64 * 124;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,-124
	ctx.r4.s64 = ctx.r11.s64 + -124;
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// bl 0x821e2318
	ctx.lr = 0x8257280C;
	sub_821E2318(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x825896b8
	ctx.lr = 0x8257281C;
	sub_825896B8(ctx, base);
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

__attribute__((alias("__imp__sub_82572834"))) PPC_WEAK_FUNC(sub_82572834);
PPC_FUNC_IMPL(__imp__sub_82572834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572838"))) PPC_WEAK_FUNC(sub_82572838);
PPC_FUNC_IMPL(__imp__sub_82572838) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addi r11,r4,128
	r11.s64 = ctx.r4.s64 + 128;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82572874
	if (!cr6.eq) goto loc_82572874;
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bne cr6,0x82572874
	if (!cr6.eq) goto loc_82572874;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// beqlr cr6
	if (cr6.eq) return;
loc_82572874:
	// stfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// rlwinm r9,r4,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f0,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r10,r4,2250
	ctx.r10.s64 = ctx.r4.s64 + 2250;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f13,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// add r7,r9,r3
	ctx.r7.u64 = ctx.r9.u64 + ctx.r3.u64;
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,2060(r7)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 2060, temp.u32);
	// lhzx r11,r10,r3
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r3.u32);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// sthx r6,r10,r3
	PPC_STORE_U16(ctx.r10.u32 + ctx.r3.u32, ctx.r6.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825728B4"))) PPC_WEAK_FUNC(sub_825728B4);
PPC_FUNC_IMPL(__imp__sub_825728B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825728B8"))) PPC_WEAK_FUNC(sub_825728B8);
PPC_FUNC_IMPL(__imp__sub_825728B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r8,-31683
	ctx.r8.s64 = -2076377088;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// rlwinm r10,r11,2,24,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,-23288(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -23288);
	f0.f64 = double(temp.f32);
	// frsp f6,f11
	ctx.f6.f64 = double(float(ctx.f11.f64));
	// lfs f13,-9188(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9188);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f13,-9096(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,-8780(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8780);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-9196(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -9196);
	ctx.f9.f64 = double(temp.f32);
	// frsp f8,f12
	ctx.f8.f64 = double(float(ctx.f12.f64));
	// lfs f12,-19948(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19948);
	ctx.f12.f64 = double(temp.f32);
	// fadds f4,f6,f13
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f13.f64));
	// lfs f11,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// stfs f11,12(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// fadds f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fmadds f2,f4,f10,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f9.f64));
	// stfs f2,0(r4)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fmadds f3,f5,f0,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f7.f64));
	// stfs f3,4(r4)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572948"))) PPC_WEAK_FUNC(sub_82572948);
PPC_FUNC_IMPL(__imp__sub_82572948) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r8,-31683
	ctx.r8.s64 = -2076377088;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// rlwinm r10,r11,2,24,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// rlwinm r9,r11,28,4,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f0,-23288(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -23288);
	f0.f64 = double(temp.f32);
	// frsp f6,f11
	ctx.f6.f64 = double(float(ctx.f11.f64));
	// lfs f13,-9188(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9188);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f13,-9096(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f10,-8780(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -8780);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,-9196(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -9196);
	ctx.f9.f64 = double(temp.f32);
	// frsp f8,f12
	ctx.f8.f64 = double(float(ctx.f12.f64));
	// lfs f12,-19948(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19948);
	ctx.f12.f64 = double(temp.f32);
	// fadds f4,f6,f13
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f13.f64));
	// lfs f11,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,2696(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 2696, temp.u32);
	// stfs f11,2700(r4)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r4.u32 + 2700, temp.u32);
	// fadds f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fmadds f2,f4,f10,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f10.f64 + ctx.f9.f64));
	// stfs f2,2688(r4)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r4.u32 + 2688, temp.u32);
	// fmadds f3,f5,f0,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 * f0.f64 + ctx.f7.f64));
	// stfs f3,2692(r4)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r4.u32 + 2692, temp.u32);
	// lhz r11,4580(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4580);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r9,4580(r4)
	PPC_STORE_U16(ctx.r4.u32 + 4580, ctx.r9.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825729E4"))) PPC_WEAK_FUNC(sub_825729E4);
PPC_FUNC_IMPL(__imp__sub_825729E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825729E8"))) PPC_WEAK_FUNC(sub_825729E8);
PPC_FUNC_IMPL(__imp__sub_825729E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,-6272
	ctx.r9.s64 = ctx.r10.s64 + -6272;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// lis r7,-31683
	ctx.r7.s64 = -2076377088;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lwz r11,56(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 56);
	// lis r5,-32244
	ctx.r5.s64 = -2113142784;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f0,-23288(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -23288);
	f0.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lfs f12,-9188(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9188);
	ctx.f12.f64 = double(temp.f32);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f13,-9096(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -9096);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f0,f12
	ctx.f9.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f11,-8780(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8780);
	ctx.f11.f64 = double(temp.f32);
	// lhz r11,38(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 38);
	// lfs f10,-9196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9196);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lfs f12,-19948(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -19948);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// rlwinm r7,r11,2,24,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFC;
	// lfs f12,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// rlwinm r6,r11,28,4,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFFFFFFC;
	// stfs f12,12(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// std r7,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r7.u64);
	// lfd f8,-16(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f7,-16(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f5,f8
	ctx.f5.f64 = double(ctx.f8.s64);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// frsp f3,f5
	ctx.f3.f64 = double(float(ctx.f5.f64));
	// frsp f4,f6
	ctx.f4.f64 = double(float(ctx.f6.f64));
	// fadds f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fadds f2,f4,f13
	ctx.f2.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// fmadds f13,f1,f11,f10
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f11.f64 + ctx.f10.f64));
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// fmadds f0,f2,f0,f9
	f0.f64 = double(float(ctx.f2.f64 * f0.f64 + ctx.f9.f64));
	// stfs f0,4(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572A94"))) PPC_WEAK_FUNC(sub_82572A94);
PPC_FUNC_IMPL(__imp__sub_82572A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572A98"))) PPC_WEAK_FUNC(sub_82572A98);
PPC_FUNC_IMPL(__imp__sub_82572A98) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r31,2688
	ctx.r4.s64 = r31.s64 + 2688;
	// bl 0x825729e8
	ctx.lr = 0x82572AB4;
	sub_825729E8(ctx, base);
	// lhz r11,4580(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 4580);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4580(r31)
	PPC_STORE_U16(r31.u32 + 4580, r11.u16);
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

__attribute__((alias("__imp__sub_82572AD4"))) PPC_WEAK_FUNC(sub_82572AD4);
PPC_FUNC_IMPL(__imp__sub_82572AD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572AD8"))) PPC_WEAK_FUNC(sub_82572AD8);
PPC_FUNC_IMPL(__imp__sub_82572AD8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82572afc
	if (cr6.eq) goto loc_82572AFC;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// addi r9,r11,-23288
	ctx.r9.s64 = r11.s64 + -23288;
	// lwz r11,64(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 64);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// lbz r3,-1(r8)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + -1);
	// blr 
	return;
loc_82572AFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572B04"))) PPC_WEAK_FUNC(sub_82572B04);
PPC_FUNC_IMPL(__imp__sub_82572B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572B08"))) PPC_WEAK_FUNC(sub_82572B08);
PPC_FUNC_IMPL(__imp__sub_82572B08) {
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
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// addi r31,r11,-23288
	r31.s64 = r11.s64 + -23288;
	// lwz r8,8168(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8168);
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82572b50
	if (!cr6.eq) goto loc_82572B50;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r11.u32);
loc_82572B50:
	// addi r10,r11,-2
	ctx.r10.s64 = r11.s64 + -2;
	// lwz r5,104(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// rlwinm r7,r10,2,28,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC;
	// addi r8,r31,76
	ctx.r8.s64 = r31.s64 + 76;
	// rlwinm r4,r9,2,28,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r6,r31,76
	ctx.r6.s64 = r31.s64 + 76;
	// rlwinm r3,r11,2,28,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// stw r10,72(r31)
	PPC_STORE_U32(r31.u32 + 72, ctx.r10.u32);
	// addi r9,r31,76
	ctx.r9.s64 = r31.s64 + 76;
	// lwzx r10,r7,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// lwzx r11,r4,r6
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r6.u32);
	// li r4,255
	ctx.r4.s64 = 255;
	// stw r11,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r11.u32);
	// lwzx r3,r3,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// stw r3,100(r31)
	PPC_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// bl 0x822e0d58
	ctx.lr = 0x82572B9C;
	sub_822E0D58(ctx, base);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82572c00
	if (cr6.eq) goto loc_82572C00;
	// li r8,0
	ctx.r8.s64 = 0;
loc_82572BB8:
	// lwz r7,12(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r6,48(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwzx r5,r8,r7
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// subf r4,r5,r6
	ctx.r4.s64 = ctx.r6.s64 - ctx.r5.s64;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, ctx.xer);
	// blt cr6,0x82572bf0
	if (cr6.lt) goto loc_82572BF0;
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// sthx r7,r11,r9
	PPC_STORE_U16(r11.u32 + ctx.r9.u32, ctx.r7.u16);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
loc_82572BF0:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82572bb8
	if (cr6.lt) goto loc_82572BB8;
loc_82572C00:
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

__attribute__((alias("__imp__sub_82572C14"))) PPC_WEAK_FUNC(sub_82572C14);
PPC_FUNC_IMPL(__imp__sub_82572C14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572C18"))) PPC_WEAK_FUNC(sub_82572C18);
PPC_FUNC_IMPL(__imp__sub_82572C18) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r8,-31683
	ctx.r8.s64 = -2076377088;
	// rlwinm r10,r31,0,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFF00;
	// rlwinm r11,r31,2,24,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xE0;
	// rlwinm r9,r31,28,28,28
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 28) & 0x8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r6,r31,2,24,29
	ctx.r6.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFC;
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r3,r31,29,3,27
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 29) & 0x1FFFFFF0;
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r31,28,29,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 28) & 0x4;
	// addi r30,r8,-23288
	r30.s64 = ctx.r8.s64 + -23288;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// xor r9,r3,r6
	ctx.r9.u64 = ctx.r3.u64 ^ ctx.r6.u64;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r9,0,27,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x18;
	// lwz r11,56(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// rlwinm r9,r31,2,29,29
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0x4;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r3,r8,-18968
	ctx.r3.s64 = ctx.r8.s64 + -18968;
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,6648(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6648);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r11,408
	ctx.r3.s64 = r11.s64 + 408;
	// bl 0x825968d8
	ctx.lr = 0x82572CA8;
	sub_825968D8(ctx, base);
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// stbx r3,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, ctx.r3.u8);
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

__attribute__((alias("__imp__sub_82572CC8"))) PPC_WEAK_FUNC(sub_82572CC8);
PPC_FUNC_IMPL(__imp__sub_82572CC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// add r8,r3,r10
	ctx.r8.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r11,r3,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,6648(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f0,8824(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	f0.f64 = double(temp.f32);
	// lwz r9,384(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f9,16(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fmuls f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f5,20(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r6,24(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// lwz r10,380(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// add r5,r10,r8
	ctx.r5.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lhz r10,38(r5)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r5.u32 + 38);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// beq cr6,0x82572e10
	if (cr6.eq) goto loc_82572E10;
	// rlwinm r8,r3,2,24,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xE0;
	// lbz r5,28(r11)
	ctx.r5.u64 = PPC_LOAD_U8(r11.u32 + 28);
	// rlwinm r10,r3,0,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFF00;
	// rlwinm r9,r3,28,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x8;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lis r7,-31683
	ctx.r7.s64 = -2076377088;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r8,r3,28,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 28) & 0x4;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r3,2,24,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFC;
	// rlwinm r4,r3,29,3,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFF0;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r9,r7,-23544
	ctx.r9.s64 = ctx.r7.s64 + -23544;
	// xor r8,r4,r6
	ctx.r8.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r7,r8,0,27,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x18;
	// rlwinm r6,r3,2,29,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x4;
	// lwz r8,312(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 312);
	// add r7,r10,r7
	ctx.r7.u64 = ctx.r10.u64 + ctx.r7.u64;
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// add r4,r7,r6
	ctx.r4.u64 = ctx.r7.u64 + ctx.r6.u64;
	// li r7,16
	ctx.r7.s64 = 16;
	// lwz r6,24(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24);
	// rlwinm r8,r4,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
loc_82572DBC:
	// lwz r6,-4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stwx r4,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r6,0(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stwx r4,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r6,4(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stwx r4,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r6,8(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// stwx r4,r6,r8
	PPC_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r4.u32);
	// bne 0x82572dbc
	if (!cr0.eq) goto loc_82572DBC;
	// lwz r11,320(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 320);
	// stbx r5,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r5.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82572E10:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82572c18
	ctx.lr = 0x82572E1C;
	sub_82572C18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572E2C"))) PPC_WEAK_FUNC(sub_82572E2C);
PPC_FUNC_IMPL(__imp__sub_82572E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572E30"))) PPC_WEAK_FUNC(sub_82572E30);
PPC_FUNC_IMPL(__imp__sub_82572E30) {
	PPC_FUNC_PROLOGUE();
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
	// lis r11,-31683
	r11.s64 = -2076377088;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f13,-23288(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -23288);
	ctx.f13.f64 = double(temp.f32);
	// li r4,41
	ctx.r4.s64 = 41;
	// lfs f12,-8444(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8444);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f0,-19944(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -19944);
	f0.f64 = double(temp.f32);
	// lfs f13,2476(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2476);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x82572838
	ctx.lr = 0x82572E78;
	sub_82572838(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572E88"))) PPC_WEAK_FUNC(sub_82572E88);
PPC_FUNC_IMPL(__imp__sub_82572E88) {
	PPC_FUNC_PROLOGUE();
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
	// lis r10,-31683
	ctx.r10.s64 = -2076377088;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r10,-23288
	ctx.r8.s64 = ctx.r10.s64 + -23288;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f0,-19944(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -19944);
	f0.f64 = double(temp.f32);
	// li r4,41
	ctx.r4.s64 = 41;
	// lwz r11,56(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 56);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f12,-8444(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -8444);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,2476(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2476);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stw r11,3496(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3496, r11.u32);
	// lfs f0,-23288(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -23288);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x82572838
	ctx.lr = 0x82572EDC;
	sub_82572838(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82572EEC"))) PPC_WEAK_FUNC(sub_82572EEC);
PPC_FUNC_IMPL(__imp__sub_82572EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82572EF0"))) PPC_WEAK_FUNC(sub_82572EF0);
PPC_FUNC_IMPL(__imp__sub_82572EF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82572EF8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r31,r11,-23544
	ctx.r31.s64 = ctx.r11.s64 + -23544;
	// lwz r11,-12124(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -12124);
	// rlwinm r10,r11,10,0,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0xFFFFFC00;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stw r10,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r10.u32);
	// subfic r11,r9,32
	ctx.xer.ca = ctx.r9.u32 <= 32;
	ctx.r11.s64 = 32 - ctx.r9.s64;
	// slw r9,r8,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
	// cmplwi cr6,r10,2048
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 2048, ctx.xer);
	// bge cr6,0x82572f40
	if (!ctx.cr6.lt) goto loc_82572F40;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r10.u32);
loc_82572F40:
	// addi r9,r11,-6
	ctx.r9.s64 = ctx.r11.s64 + -6;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r6,r9,2
	ctx.r6.s64 = ctx.r9.s64 + 2;
	// stw r9,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r9.u32);
	// slw r11,r8,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// slw r9,r8,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r6.u8 & 0x3F));
	// lfs f0,2416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// clrldi r5,r9,32
	ctx.r5.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// stw r9,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r9.u32);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// rlwinm r3,r10,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// li r6,1
	ctx.r6.s64 = 1;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// fdivs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// stfs f0,256(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// bl 0x822e9a98
	ctx.lr = 0x82572F94;
	sub_822E9A98(ctx, base);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x822e9a98
	ctx.lr = 0x82572FB0;
	sub_822E9A98(ctx, base);
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x822e9a98
	ctx.lr = 0x82572FCC;
	sub_822E9A98(ctx, base);
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r3,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r3.u32);
	// addi r6,r31,4
	ctx.r6.s64 = ctx.r31.s64 + 4;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
loc_82572FE0:
	// clrlwi r10,r5,31
	ctx.r10.u64 = ctx.r5.u32 & 0x1;
	// rlwinm r9,r5,1,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x4;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r7,r9,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r6,64
	ctx.r6.s64 = ctx.r6.s64 + 64;
loc_82572FFC:
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplwi cr6,r10,4
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 4, ctx.xer);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r9,2
	ctx.r4.s64 = ctx.r9.s64 + 2;
	// addi r3,r9,3
	ctx.r3.s64 = ctx.r9.s64 + 3;
	// stw r8,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r8.u32);
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r3,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stw r4,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r4.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// blt cr6,0x82572ffc
	if (ctx.cr6.lt) goto loc_82572FFC;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi cr6,r5,4
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 4, ctx.xer);
	// blt cr6,0x82572fe0
	if (ctx.cr6.lt) goto loc_82572FE0;
	// lwz r11,316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 316);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,4
	ctx.r5.s64 = 4;
	// rlwinm r10,r11,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// stw r10,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r10.u32);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r9.u32);
	// li r4,128
	ctx.r4.s64 = 128;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822e9a98
	ctx.lr = 0x82573088;
	sub_822E9A98(ctx, base);
	// addi r11,r31,256
	ctx.r11.s64 = ctx.r31.s64 + 256;
	// li r30,4
	ctx.r30.s64 = 4;
	// stw r3,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r3.u32);
	// addi r29,r11,76
	ctx.r29.s64 = ctx.r11.s64 + 76;
loc_82573098:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 360);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x822e9a98
	ctx.lr = 0x825730AC;
	sub_822E9A98(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82573098
	if (!ctx.cr0.eq) goto loc_82573098;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,288(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 288);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,128
	ctx.r4.s64 = 128;
	// bl 0x822e9a98
	ctx.lr = 0x825730D0;
	sub_822E9A98(ctx, base);
	// stw r3,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825730DC"))) PPC_WEAK_FUNC(sub_825730DC);
PPC_FUNC_IMPL(__imp__sub_825730DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825730E0"))) PPC_WEAK_FUNC(sub_825730E0);
PPC_FUNC_IMPL(__imp__sub_825730E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x825730E8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// li r30,4
	r30.s64 = 4;
	// addi r31,r11,-23288
	r31.s64 = r11.s64 + -23288;
	// addi r29,r31,76
	r29.s64 = r31.s64 + 76;
loc_825730FC:
	// li r4,255
	ctx.r4.s64 = 255;
	// lwz r5,104(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 104);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// bl 0x822e0d58
	ctx.lr = 0x8257310C;
	sub_822E0D58(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x825730fc
	if (!cr0.eq) goto loc_825730FC;
	// lwz r11,60(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257315c
	if (cr6.eq) goto loc_8257315C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// lfs f0,3260(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3260);
	f0.f64 = double(temp.f32);
loc_82573134:
	// lwz r9,68(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// stfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// stfs f0,4(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfs f0,8(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// lwz r9,60(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x82573134
	if (cr6.lt) goto loc_82573134;
loc_8257315C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82573164"))) PPC_WEAK_FUNC(sub_82573164);
PPC_FUNC_IMPL(__imp__sub_82573164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573168"))) PPC_WEAK_FUNC(sub_82573168);
PPC_FUNC_IMPL(__imp__sub_82573168) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x8257bf60
	ctx.lr = 0x82573184;
	sub_8257BF60(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r10,r11,-23288
	ctx.r10.s64 = ctx.r11.s64 + -23288;
	// lis r8,6184
	ctx.r8.s64 = 405274624;
	// addi r9,r9,-19940
	ctx.r9.s64 = ctx.r9.s64 + -19940;
	// ori r8,r8,390
	ctx.r8.u64 = ctx.r8.u64 | 390;
	// li r7,10
	ctx.r7.s64 = 10;
	// stw r3,56(r10)
	PPC_STORE_U32(ctx.r10.u32 + 56, ctx.r3.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,256
	ctx.r4.s64 = 256;
	// lwz r5,40(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// bl 0x8259d300
	ctx.lr = 0x825731B4;
	sub_8259D300(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825731C4"))) PPC_WEAK_FUNC(sub_825731C4);
PPC_FUNC_IMPL(__imp__sub_825731C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825731C8"))) PPC_WEAK_FUNC(sub_825731C8);
PPC_FUNC_IMPL(__imp__sub_825731C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31683
	ctx.r10.s64 = -2076377088;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-23288
	ctx.r9.s64 = ctx.r10.s64 + -23288;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, r11.u32);
	// stw r10,20(r9)
	PPC_STORE_U32(ctx.r9.u32 + 20, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825731E4"))) PPC_WEAK_FUNC(sub_825731E4);
PPC_FUNC_IMPL(__imp__sub_825731E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825731E8"))) PPC_WEAK_FUNC(sub_825731E8);
PPC_FUNC_IMPL(__imp__sub_825731E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// addi r3,r11,408
	ctx.r3.s64 = r11.s64 + 408;
	// b 0x825968d8
	sub_825968D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82573210"))) PPC_WEAK_FUNC(sub_82573210);
PPC_FUNC_IMPL(__imp__sub_82573210) {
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
	ctx.lr = 0x82573218;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r31,r11,-23288
	r31.s64 = r11.s64 + -23288;
	// lwz r5,6648(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,380(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 380);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// lhz r11,38(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 38);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257325c
	if (cr6.eq) goto loc_8257325C;
	// addi r30,r11,-1
	r30.s64 = r11.s64 + -1;
	// b 0x825732fc
	goto loc_825732FC;
loc_8257325C:
	// lwz r30,16(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x8257327c
	if (!cr6.lt) goto loc_8257327C;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// b 0x825732e4
	goto loc_825732E4;
loc_8257327C:
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
loc_8257328C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82573324
	if (cr6.eq) goto loc_82573324;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// lhzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r7.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// addi r30,r9,-1
	r30.s64 = ctx.r9.s64 + -1;
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8257328c
	if (cr6.eq) goto loc_8257328C;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r8,r30,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,380(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + 380);
	// li r7,0
	ctx.r7.s64 = 0;
	// lhzx r11,r8,r11
	r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + r11.u32);
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 2);
	// add r6,r11,r8
	ctx.r6.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r9
	ctx.r5.u64 = r11.u64 + ctx.r9.u64;
	// sth r7,38(r5)
	PPC_STORE_U16(ctx.r5.u32 + 38, ctx.r7.u16);
loc_825732E4:
	// sth r10,38(r4)
	PPC_STORE_U16(ctx.r4.u32 + 38, ctx.r10.u16);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// sthx r9,r10,r11
	PPC_STORE_U16(ctx.r10.u32 + r11.u32, ctx.r9.u16);
	// bl 0x82572cc8
	ctx.lr = 0x825732FC;
	sub_82572CC8(ctx, base);
loc_825732FC:
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbzx r8,r11,r30
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + r30.u32);
	// stb r8,0(r29)
	PPC_STORE_U8(r29.u32 + 0, ctx.r8.u8);
	// lwz r11,48(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stwx r11,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82573324:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82573330"))) PPC_WEAK_FUNC(sub_82573330);
PPC_FUNC_IMPL(__imp__sub_82573330) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82573338;
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	r11.s64 = -2076377088;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r31,r11,-23288
	r31.s64 = r11.s64 + -23288;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// lwz r11,72(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82573568
	if (!cr6.eq) goto loc_82573568;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r8,22
	ctx.r8.s64 = 1441792;
	// addi r27,r11,24544
	r27.s64 = r11.s64 + 24544;
	// ori r7,r8,9868
	ctx.r7.u64 = ctx.r8.u64 | 9868;
	// lwz r11,-3456(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3456);
	// addis r11,r11,9
	r11.s64 = r11.s64 + 589824;
	// addi r11,r11,-6000
	r11.s64 = r11.s64 + -6000;
	// lwzx r10,r27,r7
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + ctx.r7.u32);
	// addi r5,r10,512
	ctx.r5.s64 = ctx.r10.s64 + 512;
	// lwz r26,0(r11)
	r26.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r26,r5
	cr6.compare<int32_t>(r26.s32, ctx.r5.s32, ctx.xer);
	// bge cr6,0x82573568
	if (!cr6.lt) goto loc_82573568;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lhz r29,0(r6)
	r29.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82573434
	if (cr6.eq) goto loc_82573434;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// lfs f0,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// subf r11,r11,r8
	r11.s64 = ctx.r8.s64 - r11.s64;
	// rlwinm r7,r11,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r11,r7
	ctx.r7.u64 = r11.u64 + ctx.r7.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82573434
	if (!cr6.eq) goto loc_82573434;
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82573434
	if (!cr6.eq) goto loc_82573434;
	// lfs f0,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82573434
	if (!cr6.eq) goto loc_82573434;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// rlwinm r9,r11,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	// lis r7,-32768
	ctx.r7.s64 = -2147483648;
	// srw r6,r7,r11
	ctx.r6.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (r11.u8 & 0x3F));
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// andc r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 & ~ctx.r6.u64;
	// stwx r4,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r4.u32);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lbzx r3,r11,r8
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + ctx.r8.u32);
	// stw r3,0(r28)
	PPC_STORE_U32(r28.u32 + 0, ctx.r3.u32);
	// b 0x8257352c
	goto loc_8257352C;
loc_82573434:
	// lwz r4,112(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 112);
	// lwz r8,92(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// lwz r5,96(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,100(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 100);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwzx r3,r10,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r30,r10,r5
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// and r3,r3,r30
	ctx.r3.u64 = ctx.r3.u64 & r30.u64;
	// and r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 & ctx.r10.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// blt cr6,0x825734ac
	if (cr6.lt) goto loc_825734AC;
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 108);
loc_82573470:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// divwu r10,r11,r3
	ctx.r10.u32 = PPCDivide(r11.u32, ctx.r3.u32);
	// mullw r10,r10,r3
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r3.s32);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82573560
	if (cr6.eq) goto loc_82573560;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r10,r8
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r29,r10,r5
	r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// and r30,r30,r29
	r30.u64 = r30.u64 & r29.u64;
	// and r10,r30,r10
	ctx.r10.u64 = r30.u64 & ctx.r10.u64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, ctx.xer);
	// bge cr6,0x82573470
	if (!cr6.lt) goto loc_82573470;
loc_825734AC:
	// stw r11,112(r31)
	PPC_STORE_U32(r31.u32 + 112, r11.u32);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r5,-32768
	ctx.r5.s64 = -2147483648;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// srw r4,r5,r10
	ctx.r4.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r10.u8 & 0x3F));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// andc r4,r3,r4
	ctx.r4.u64 = ctx.r3.u64 & ~ctx.r4.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// stwx r4,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r4.u32);
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// rlwinm r7,r3,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r30,r8,r11
	r30.u64 = ctx.r8.u64 + r11.u64;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f13,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// stfs f13,4(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// clrlwi r29,r11,16
	r29.u64 = r11.u32 & 0xFFFF;
	// lfs f12,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// sth r29,0(r6)
	PPC_STORE_U16(ctx.r6.u32 + 0, r29.u16);
	// bl 0x82572c18
	ctx.lr = 0x82573520;
	sub_82572C18(ctx, base);
	// lwz r11,64(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + r30.u32);
	// stw r10,0(r28)
	PPC_STORE_U32(r28.u32 + 0, ctx.r10.u32);
loc_8257352C:
	// lis r11,22
	r11.s64 = 1441792;
	// lwz r10,8(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// ori r8,r11,9868
	ctx.r8.u64 = r11.u64 | 9868;
	// lwzx r11,r27,r8
	r11.u64 = PPC_LOAD_U32(r27.u32 + ctx.r8.u32);
	// subf r3,r11,r26
	ctx.r3.s64 = r26.s64 - r11.s64;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stfs f31,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// sth r29,2(r11)
	PPC_STORE_U16(r11.u32 + 2, r29.u16);
	// sth r25,0(r11)
	PPC_STORE_U16(r11.u32 + 0, r25.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
loc_82573560:
	// li r11,1
	r11.s64 = 1;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
loc_82573568:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82573578"))) PPC_WEAK_FUNC(sub_82573578);
PPC_FUNC_IMPL(__imp__sub_82573578) {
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
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r10,r11,-18968
	ctx.r10.s64 = ctx.r11.s64 + -18968;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6648(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// addi r4,r11,204
	ctx.r4.s64 = ctx.r11.s64 + 204;
	// bl 0x825a8c70
	ctx.lr = 0x825735A8;
	sub_825A8C70(ctx, base);
	// lfs f0,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lis r30,-31739
	ctx.r30.s64 = -2080047104;
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f10,80(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lwz r11,23424(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 23424);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f11,f10,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f10.f64 + ctx.f0.f64));
	// stfs f13,84(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// fcmpu cr6,f13,f1
	ctx.cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x825735f8
	if (ctx.cr6.gt) goto loc_825735F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stfs f1,84(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lwz r3,23424(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 23424);
	// bl 0x822e49b8
	ctx.lr = 0x825735EC;
	sub_822E49B8(ctx, base);
	// lwz r3,23424(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 23424);
	// bl 0x822e3280
	ctx.lr = 0x825735F4;
	sub_822E3280(ctx, base);
	// b 0x82573608
	goto loc_82573608;
loc_825735F8:
	// fsubs f12,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fdivs f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// stfs f10,80(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
loc_82573608:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,23396(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23396);
	// bl 0x822e49b8
	ctx.lr = 0x82573618;
	sub_822E49B8(ctx, base);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// addi r4,r31,88
	ctx.r4.s64 = ctx.r31.s64 + 88;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r9,24176(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 24176);
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
loc_82573630:
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// stfs f12,0(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne cr6,0x82573630
	if (!ctx.cr6.eq) goto loc_82573630;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822de728
	ctx.lr = 0x82573660;
	sub_822DE728(ctx, base);
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// lwz r11,24012(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24012);
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 + 12;
	// stfs f0,116(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// lfs f13,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,120(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 120, temp.u32);
	// lfs f12,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,124(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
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

__attribute__((alias("__imp__sub_825736A4"))) PPC_WEAK_FUNC(sub_825736A4);
PPC_FUNC_IMPL(__imp__sub_825736A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825736A8"))) PPC_WEAK_FUNC(sub_825736A8);
PPC_FUNC_IMPL(__imp__sub_825736A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	ctx.r31.s64 = -2080047104;
	// lwz r11,24100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24100);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82573724
	if (!ctx.cr6.eq) goto loc_82573724;
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lwz r11,24012(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24012);
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82573704
	if (!ctx.cr6.eq) goto loc_82573704;
	// lfs f0,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bne cr6,0x82573704
	if (!ctx.cr6.eq) goto loc_82573704;
	// lfs f0,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,52(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x82573724
	if (ctx.cr6.eq) goto loc_82573724;
loc_82573704:
	// lis r11,-31739
	ctx.r11.s64 = -2080047104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,24156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24156);
	// lfs f1,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x82573718;
	sub_822E49B8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,24100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24100);
	// bl 0x822e49a8
	ctx.lr = 0x82573724;
	sub_822E49A8(ctx, base);
loc_82573724:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82573578
	ctx.lr = 0x8257372C;
	sub_82573578(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,-18968
	ctx.r31.s64 = ctx.r11.s64 + -18968;
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lwz r4,332(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// bl 0x82574b80
	ctx.lr = 0x82573744;
	sub_82574B80(ctx, base);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// addi r10,r11,336
	ctx.r10.s64 = ctx.r11.s64 + 336;
	// lwz r10,332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,336(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 336, temp.u32);
	// lfs f13,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,340(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 340, temp.u32);
	// lfs f12,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,344(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 344, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257377C"))) PPC_WEAK_FUNC(sub_8257377C);
PPC_FUNC_IMPL(__imp__sub_8257377C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573780"))) PPC_WEAK_FUNC(sub_82573780);
PPC_FUNC_IMPL(__imp__sub_82573780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	r11.s64 = 1;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// stb r11,7881(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7881, r11.u8);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,7884(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7884, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,7888(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7888, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,7892(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7892, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825737AC"))) PPC_WEAK_FUNC(sub_825737AC);
PPC_FUNC_IMPL(__imp__sub_825737AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825737B0"))) PPC_WEAK_FUNC(sub_825737B0);
PPC_FUNC_IMPL(__imp__sub_825737B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// stb r11,7881(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7881, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825737C4"))) PPC_WEAK_FUNC(sub_825737C4);
PPC_FUNC_IMPL(__imp__sub_825737C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825737C8"))) PPC_WEAK_FUNC(sub_825737C8);
PPC_FUNC_IMPL(__imp__sub_825737C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,1
	r11.s64 = 1;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// stb r11,7882(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7882, r11.u8);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,7896(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7896, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,7900(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7900, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,7904(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7904, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825737F4"))) PPC_WEAK_FUNC(sub_825737F4);
PPC_FUNC_IMPL(__imp__sub_825737F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825737F8"))) PPC_WEAK_FUNC(sub_825737F8);
PPC_FUNC_IMPL(__imp__sub_825737F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// stb r11,7882(r9)
	PPC_STORE_U8(ctx.r9.u32 + 7882, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257380C"))) PPC_WEAK_FUNC(sub_8257380C);
PPC_FUNC_IMPL(__imp__sub_8257380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573810"))) PPC_WEAK_FUNC(sub_82573810);
PPC_FUNC_IMPL(__imp__sub_82573810) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82573818;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8aa8
	ctx.lr = 0x82573820;
	__savefpr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31739
	ctx.r31.s64 = -2080047104;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r28,-31739
	ctx.r28.s64 = -2080047104;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,24012(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24012);
	// lfs f1,64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,24108(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24108);
	// lfs f30,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f28.f64 = double(temp.f32);
	// bl 0x822e49b8
	ctx.lr = 0x82573850;
	sub_822E49B8(ctx, base);
	// lis r27,-31739
	ctx.r27.s64 = -2080047104;
	// lfs f1,80(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,23396(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23396);
	// bl 0x822e49b8
	ctx.lr = 0x82573860;
	sub_822E49B8(ctx, base);
	// lis r26,-31739
	ctx.r26.s64 = -2080047104;
	// lfs f1,84(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,23424(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 23424);
	// bl 0x822e49b8
	ctx.lr = 0x82573870;
	sub_822E49B8(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f3,76(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	ctx.f3.f64 = double(temp.f32);
	// lis r25,-31739
	ctx.r25.s64 = -2080047104;
	// lfs f2,72(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,68(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lwz r3,23840(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 23840);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// bl 0x822e4a50
	ctx.lr = 0x82573894;
	sub_822E4A50(ctx, base);
	// lis r24,-31739
	ctx.r24.s64 = -2080047104;
	// lfs f3,96(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lfs f2,92(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,88(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,24176(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 24176);
	// bl 0x822e4a50
	ctx.lr = 0x825738B0;
	sub_822E4A50(ctx, base);
	// lis r23,-31739
	ctx.r23.s64 = -2080047104;
	// lfs f3,108(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,104(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f2.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// lfs f1,100(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,24160(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24160);
	// bl 0x822e4a50
	ctx.lr = 0x825738CC;
	sub_822E4A50(ctx, base);
	// lwz r3,24012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24012);
	// lfs f3,124(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,120(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e49c0
	ctx.lr = 0x825738E0;
	sub_822E49C0(ctx, base);
	// lwz r3,24108(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 24108);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x825738F0;
	sub_822E37D8(ctx, base);
	// lwz r3,23396(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 23396);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573900;
	sub_822E37D8(ctx, base);
	// lwz r3,23424(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 23424);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573910;
	sub_822E37D8(ctx, base);
	// lwz r3,23840(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 23840);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573920;
	sub_822E37D8(ctx, base);
	// lwz r3,24176(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + 24176);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573930;
	sub_822E37D8(ctx, base);
	// lwz r3,24160(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 24160);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573940;
	sub_822E37D8(ctx, base);
	// lwz r3,24012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24012);
	// ld r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r3.u32 + 12);
	// ld r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r3.u32 + 20);
	// bl 0x822e37d8
	ctx.lr = 0x82573950;
	sub_822E37D8(ctx, base);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8257396c
	if (ctx.cr6.eq) goto loc_8257396C;
	// lwz r3,24012(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24012);
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f28.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x822e49c0
	ctx.lr = 0x8257396C;
	sub_822E49C0(ctx, base);
loc_8257396C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8af4
	ctx.lr = 0x82573978;
	__restfpr_28(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8257397C"))) PPC_WEAK_FUNC(sub_8257397C);
PPC_FUNC_IMPL(__imp__sub_8257397C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573980"))) PPC_WEAK_FUNC(sub_82573980);
PPC_FUNC_IMPL(__imp__sub_82573980) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82573988;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82596b80
	ctx.lr = 0x8257399C;
	sub_82596B80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x821d3f28
	ctx.lr = 0x825739A8;
	sub_821D3F28(ctx, base);
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r31,r11,-18968
	ctx.r31.s64 = ctx.r11.s64 + -18968;
	// stw r3,6648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6648, ctx.r3.u32);
	// lwsync 
	PPC_LWSYNC();
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x825739d4
	if (ctx.cr6.eq) goto loc_825739D4;
	// lwz r11,492(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 492);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r3,6648(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
loc_825739D4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,204
	ctx.r3.s64 = ctx.r3.s64 + 204;
	// bl 0x82573810
	ctx.lr = 0x825739E0;
	sub_82573810(ctx, base);
	// bl 0x825736a8
	ctx.lr = 0x825739E4;
	sub_825736A8(ctx, base);
	// bl 0x8258a238
	ctx.lr = 0x825739E8;
	sub_8258A238(ctx, base);
	// bl 0x8259dfa0
	ctx.lr = 0x825739EC;
	sub_8259DFA0(ctx, base);
	// bl 0x82591508
	ctx.lr = 0x825739F0;
	sub_82591508(ctx, base);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82573a14
	if (ctx.cr6.eq) goto loc_82573A14;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82573a14
	if (ctx.cr6.eq) goto loc_82573A14;
	// bl 0x825914e0
	ctx.lr = 0x82573A10;
	sub_825914E0(ctx, base);
	// lwz r11,6648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6648);
loc_82573A14:
	// lwz r3,376(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// bl 0x825731c8
	ctx.lr = 0x82573A1C;
	sub_825731C8(ctx, base);
	// bl 0x825730e0
	ctx.lr = 0x82573A20;
	sub_825730E0(ctx, base);
	// bl 0x8257b510
	ctx.lr = 0x82573A24;
	sub_8257B510(ctx, base);
	// bl 0x8256e368
	ctx.lr = 0x82573A28;
	sub_8256E368(ctx, base);
	// bl 0x8256dde8
	ctx.lr = 0x82573A2C;
	sub_8256DDE8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82573A34"))) PPC_WEAK_FUNC(sub_82573A34);
PPC_FUNC_IMPL(__imp__sub_82573A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573A38"))) PPC_WEAK_FUNC(sub_82573A38);
PPC_FUNC_IMPL(__imp__sub_82573A38) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r5,120
	ctx.r5.s64 = 120;
	// addi r31,r11,-11712
	r31.s64 = r11.s64 + -11712;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,552
	ctx.r3.s64 = r31.s64 + 552;
	// bl 0x825a8b10
	ctx.lr = 0x82573A60;
	sub_825A8B10(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,672(r31)
	PPC_STORE_U32(r31.u32 + 672, r11.u32);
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

__attribute__((alias("__imp__sub_82573A7C"))) PPC_WEAK_FUNC(sub_82573A7C);
PPC_FUNC_IMPL(__imp__sub_82573A7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573A80"))) PPC_WEAK_FUNC(sub_82573A80);
PPC_FUNC_IMPL(__imp__sub_82573A80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// rlwimi r5,r6,8,16,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 8) & 0xFF00) | (ctx.r5.u64 & 0xFFFFFFFFFFFF00FF);
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// clrlwi r11,r5,16
	r11.u64 = ctx.r5.u32 & 0xFFFF;
	// addi r9,r10,-11712
	ctx.r9.s64 = ctx.r10.s64 + -11712;
	// rlwimi r4,r11,8,0,23
	ctx.r4.u64 = (__builtin_rotateleft32(r11.u32, 8) & 0xFFFFFF00) | (ctx.r4.u64 & 0xFFFFFFFF000000FF);
	// rlwinm r8,r4,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFFFFFF00;
	// ori r11,r8,255
	r11.u64 = ctx.r8.u64 | 255;
	// stfs f1,588(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r9.u32 + 588, temp.u32);
	// stfs f2,592(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 592, temp.u32);
	// stfs f3,596(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 596, temp.u32);
	// stw r11,584(r9)
	PPC_STORE_U32(ctx.r9.u32 + 584, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82573AB0"))) PPC_WEAK_FUNC(sub_82573AB0);
PPC_FUNC_IMPL(__imp__sub_82573AB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r11,r11,-11712
	r11.s64 = r11.s64 + -11712;
	// lfs f13,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,616(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 616);
	f0.f64 = double(temp.f32);
	// stw r3,672(r11)
	PPC_STORE_U32(r11.u32 + 672, ctx.r3.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82573af4
	if (cr6.eq) goto loc_82573AF4;
	// ld r10,600(r11)
	ctx.r10.u64 = PPC_LOAD_U64(r11.u32 + 600);
	// addi r9,r11,600
	ctx.r9.s64 = r11.s64 + 600;
	// ld r8,608(r11)
	ctx.r8.u64 = PPC_LOAD_U64(r11.u32 + 608);
	// addi r7,r11,624
	ctx.r7.s64 = r11.s64 + 624;
	// ld r6,616(r11)
	ctx.r6.u64 = PPC_LOAD_U64(r11.u32 + 616);
	// std r10,624(r11)
	PPC_STORE_U64(r11.u32 + 624, ctx.r10.u64);
	// std r8,632(r11)
	PPC_STORE_U64(r11.u32 + 632, ctx.r8.u64);
	// std r6,640(r11)
	PPC_STORE_U64(r11.u32 + 640, ctx.r6.u64);
	// b 0x82573b2c
	goto loc_82573B2C;
loc_82573AF4:
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,552
	ctx.r8.s64 = r11.s64 + 552;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// addi r9,r11,624
	ctx.r9.s64 = r11.s64 + 624;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r8,6
	ctx.r8.s64 = 6;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82573B14:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82573b14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82573B14;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82573B2C:
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r11,552
	ctx.r8.s64 = r11.s64 + 552;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// addi r9,r11,648
	ctx.r9.s64 = r11.s64 + 648;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// li r8,6
	ctx.r8.s64 = 6;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82573B4C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r8,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82573b4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82573B4C;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82573b7c
	if (!cr6.eq) goto loc_82573B7C;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,648(r11)
	PPC_STORE_U32(r11.u32 + 648, ctx.r10.u32);
	// stw r9,652(r11)
	PPC_STORE_U32(r11.u32 + 652, ctx.r9.u32);
	// blr 
	return;
loc_82573B7C:
	// add r10,r4,r5
	ctx.r10.u64 = ctx.r4.u64 + ctx.r5.u64;
	// stw r4,648(r11)
	PPC_STORE_U32(r11.u32 + 648, ctx.r4.u32);
	// stw r10,652(r11)
	PPC_STORE_U32(r11.u32 + 652, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82573B8C"))) PPC_WEAK_FUNC(sub_82573B8C);
PPC_FUNC_IMPL(__imp__sub_82573B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573B90"))) PPC_WEAK_FUNC(sub_82573B90);
PPC_FUNC_IMPL(__imp__sub_82573B90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r4,120
	ctx.r4.s64 = 120;
	// addi r31,r11,-11712
	r31.s64 = r11.s64 + -11712;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// addi r5,r31,552
	ctx.r5.s64 = r31.s64 + 552;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82573BC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,24(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r31,672
	ctx.r5.s64 = r31.s64 + 672;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82573BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82573BF4"))) PPC_WEAK_FUNC(sub_82573BF4);
PPC_FUNC_IMPL(__imp__sub_82573BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573BF8"))) PPC_WEAK_FUNC(sub_82573BF8);
PPC_FUNC_IMPL(__imp__sub_82573BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r9,64(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82573c30
	if (cr6.eq) goto loc_82573C30;
	// addi r10,r3,32
	ctx.r10.s64 = ctx.r3.s64 + 32;
loc_82573C10:
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82573cb0
	if (cr6.eq) goto loc_82573CB0;
	// lwz r7,64(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82573c10
	if (!cr6.eq) goto loc_82573C10;
loc_82573C30:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23536(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23536);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82573cac
	if (!cr6.lt) goto loc_82573CAC;
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// srawi r7,r4,5
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1F) != 0);
	ctx.r7.s64 = ctx.r4.s32 >> 5;
	// clrlwi r6,r4,27
	ctx.r6.u64 = ctx.r4.u32 & 0x1F;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// stbx r10,r9,r3
	PPC_STORE_U8(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u8);
	// slw r10,r4,r6
	ctx.r10.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r6.u8 & 0x3F));
	// lwz r9,64(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r11,r3
	ctx.r7.u64 = r11.u64 + ctx.r3.u64;
	// stb r8,33(r7)
	PPC_STORE_U8(ctx.r7.u32 + 33, ctx.r8.u8);
	// lwzx r6,r5,r3
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r3.u32);
	// and r5,r10,r6
	ctx.r5.u64 = ctx.r10.u64 & ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x82573c90
	if (!cr6.eq) goto loc_82573C90;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
loc_82573C90:
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// stfs f1,36(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
loc_82573CAC:
	// blr 
	return;
loc_82573CB0:
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f13,36(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stb r8,33(r11)
	PPC_STORE_U8(r11.u32 + 33, ctx.r8.u8);
	// fadds f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsel f10,f11,f0,f12
	ctx.f10.f64 = ctx.f11.f64 >= 0.0 ? f0.f64 : ctx.f12.f64;
	// stfs f10,36(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r11.u32 + 36, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82573CDC"))) PPC_WEAK_FUNC(sub_82573CDC);
PPC_FUNC_IMPL(__imp__sub_82573CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573CE0"))) PPC_WEAK_FUNC(sub_82573CE0);
PPC_FUNC_IMPL(__imp__sub_82573CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82573dbc
	if (cr6.eq) goto loc_82573DBC;
	// lis r4,-32244
	ctx.r4.s64 = -2113142784;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// addi r11,r3,32
	r11.s64 = ctx.r3.s64 + 32;
	// addi r8,r3,36
	ctx.r8.s64 = ctx.r3.s64 + 36;
	// addi r9,r3,33
	ctx.r9.s64 = ctx.r3.s64 + 33;
	// lfs f0,-9204(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -9204);
	f0.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r10,24544
	ctx.r5.s64 = ctx.r10.s64 + 24544;
loc_82573D14:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r4,r5,40
	ctx.r4.s64 = ctx.r5.s64 + 40;
	// srawi r31,r10,5
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1F) != 0);
	r31.s64 = ctx.r10.s32 >> 5;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// rlwinm r31,r31,2,0,29
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r10,r6,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r4,r31,r4
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	// and r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 & ctx.r4.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82573d88
	if (cr6.eq) goto loc_82573D88;
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82573d60
	if (!cr6.eq) goto loc_82573D60;
	// stb r6,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r6.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// b 0x82573db0
	goto loc_82573DB0;
loc_82573D60:
	// lfs f13,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f1
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f1.f64));
	// stfs f12,0(r8)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82573d88
	if (cr6.lt) goto loc_82573D88;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// b 0x82573db0
	goto loc_82573DB0;
loc_82573D88:
	// lwz r10,64(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r4,r10,4
	ctx.r4.s64 = ctx.r10.s64 + 4;
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r10,r3
	ctx.r4.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r4,4(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r4,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r4.u32);
loc_82573DB0:
	// lwz r10,64(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82573d14
	if (!cr6.eq) goto loc_82573D14;
loc_82573DBC:
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82573DC4"))) PPC_WEAK_FUNC(sub_82573DC4);
PPC_FUNC_IMPL(__imp__sub_82573DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573DC8"))) PPC_WEAK_FUNC(sub_82573DC8);
PPC_FUNC_IMPL(__imp__sub_82573DC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,-31683
	ctx.r10.s64 = -2076377088;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r11,r10,-23160
	r11.s64 = ctx.r10.s64 + -23160;
	// rlwinm r8,r9,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r11,64
	ctx.r7.s64 = r11.s64 + 64;
	// addi r6,r11,68
	ctx.r6.s64 = r11.s64 + 68;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, ctx.r10.u32);
	// stwx r10,r8,r6
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82573DF4"))) PPC_WEAK_FUNC(sub_82573DF4);
PPC_FUNC_IMPL(__imp__sub_82573DF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82573DF8"))) PPC_WEAK_FUNC(sub_82573DF8);
PPC_FUNC_IMPL(__imp__sub_82573DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// bl 0x82299db0
	ctx.lr = 0x82573E10;
	sub_82299DB0(ctx, base);
	// subfc r11,r3,r31
	xer.ca = r31.u32 >= ctx.r3.u32;
	r11.s64 = r31.s64 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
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

__attribute__((alias("__imp__sub_82573E30"))) PPC_WEAK_FUNC(sub_82573E30);
PPC_FUNC_IMPL(__imp__sub_82573E30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// bl 0x82299db0
	ctx.lr = 0x82573E48;
	sub_82299DB0(ctx, base);
	// subfc r11,r3,r31
	xer.ca = r31.u32 >= ctx.r3.u32;
	r11.s64 = r31.s64 - ctx.r3.s64;
	// subfe r10,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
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

__attribute__((alias("__imp__sub_82573E68"))) PPC_WEAK_FUNC(sub_82573E68);
PPC_FUNC_IMPL(__imp__sub_82573E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82573E70;
	// stfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r11,352(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r31,r10,1
	r31.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bge cr6,0x82573f78
	if (!cr6.lt) goto loc_82573F78;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r24,1
	r24.s64 = 1;
	// addi r25,r11,-12124
	r25.s64 = r11.s64 + -12124;
loc_82573EB8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82299dc0
	ctx.lr = 0x82573EC0;
	sub_82299DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r28,r30,28
	r28.s64 = r30.s64 + 28;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f0,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	f0.f64 = double(temp.f32);
	// fadds f30,f0,f31
	f30.f64 = double(float(f0.f64 + f31.f64));
	// bl 0x822db668
	ctx.lr = 0x82573EDC;
	sub_822DB668(ctx, base);
	// fmuls f13,f30,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f30.f64 * f30.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x82573f64
	if (!cr6.lt) goto loc_82573F64;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82573f18
	if (!cr6.eq) goto loc_82573F18;
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// lfs f1,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822dee70
	ctx.lr = 0x82573F0C;
	sub_822DEE70(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82573f64
	if (!cr6.eq) goto loc_82573F64;
loc_82573F18:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// mullw r9,r10,r27
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r27.s32);
	// lwz r8,348(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r7,352(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// lwz r10,800(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 800);
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// add r6,r9,r26
	ctx.r6.u64 = ctx.r9.u64 + r26.u64;
	// subf r5,r11,r7
	ctx.r5.s64 = ctx.r7.s64 - r11.s64;
	// mullw r4,r6,r5
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// subf r11,r11,r4
	r11.s64 = ctx.r4.s64 - r11.s64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// srawi r3,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r3.s64 = r11.s32 >> 5;
	// clrlwi r9,r11,27
	ctx.r9.u64 = r11.u32 & 0x1F;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r8,r24,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r6,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r6.u32);
loc_82573F64:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,352(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82573eb8
	if (cr6.lt) goto loc_82573EB8;
loc_82573F78:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-96(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82573F88"))) PPC_WEAK_FUNC(sub_82573F88);
PPC_FUNC_IMPL(__imp__sub_82573F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82573F90;
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lfs f11,0(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// lfs f10,4(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lfs f9,0(r22)
	temp.u32 = PPC_LOAD_U32(r22.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r22)
	temp.u32 = PPC_LOAD_U32(r22.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f6,8(r23)
	temp.u32 = PPC_LOAD_U32(r23.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// lfs f4,8(r22)
	temp.u32 = PPC_LOAD_U32(r22.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f13,f7,f0
	ctx.f13.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f12,f5,f0
	ctx.f12.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f2,f13,f11
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f1,f12,f10
	ctx.f1.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f0,f0,f6
	f0.f64 = double(float(f0.f64 - ctx.f6.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// addi r31,r10,1
	r31.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825740f0
	if (!cr6.lt) goto loc_825740F0;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// li r24,1
	r24.s64 = 1;
	// addi r25,r11,-12124
	r25.s64 = r11.s64 + -12124;
loc_82574030:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82299dc0
	ctx.lr = 0x82574038;
	sub_82299DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r28,r30,28
	r28.s64 = r30.s64 + 28;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f31,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	f31.f64 = double(temp.f32);
	// bl 0x822dc2a0
	ctx.lr = 0x82574054;
	sub_822DC2A0(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f31.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x825740dc
	if (!cr6.lt) goto loc_825740DC;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82574090
	if (!cr6.eq) goto loc_82574090;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f1,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822ded20
	ctx.lr = 0x82574084;
	sub_822DED20(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x825740dc
	if (!cr6.eq) goto loc_825740DC;
loc_82574090:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// mullw r8,r10,r27
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r27.s32);
	// lwz r9,348(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r7,352(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// lwz r10,800(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 800);
	// addi r11,r9,1
	r11.s64 = ctx.r9.s64 + 1;
	// add r6,r8,r26
	ctx.r6.u64 = ctx.r8.u64 + r26.u64;
	// subf r5,r11,r7
	ctx.r5.s64 = ctx.r7.s64 - r11.s64;
	// mullw r4,r6,r5
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// subf r11,r11,r4
	r11.s64 = ctx.r4.s64 - r11.s64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// srawi r3,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r3.s64 = r11.s32 >> 5;
	// clrlwi r9,r11,27
	ctx.r9.u64 = r11.u32 & 0x1F;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r8,r24,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r6,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r6.u32);
loc_825740DC:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,352(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x82574030
	if (cr6.lt) goto loc_82574030;
loc_825740F0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_825740FC"))) PPC_WEAK_FUNC(sub_825740FC);
PPC_FUNC_IMPL(__imp__sub_825740FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82574100"))) PPC_WEAK_FUNC(sub_82574100);
PPC_FUNC_IMPL(__imp__sub_82574100) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82574108;
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lfs f11,0(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// lfs f10,4(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lfs f9,0(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f6,8(r25)
	temp.u32 = PPC_LOAD_U32(r25.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// lfs f4,8(r24)
	temp.u32 = PPC_LOAD_U32(r24.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmuls f13,f7,f0
	ctx.f13.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f12,f5,f0
	ctx.f12.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f2,f13,f11
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// stfs f2,80(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f1,f12,f10
	ctx.f1.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f0,f0,f6
	f0.f64 = double(float(f0.f64 - ctx.f6.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// addi r31,r10,1
	r31.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x8257425c
	if (!cr6.lt) goto loc_8257425C;
	// li r23,1
	r23.s64 = 1;
loc_825741A0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82299dc0
	ctx.lr = 0x825741A8;
	sub_82299DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r28,r30,28
	r28.s64 = r30.s64 + 28;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f31,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 40);
	f31.f64 = double(temp.f32);
	// bl 0x822dc2a0
	ctx.lr = 0x825741C4;
	sub_822DC2A0(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f31.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82574248
	if (!cr6.lt) goto loc_82574248;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// bne cr6,0x82574200
	if (!cr6.eq) goto loc_82574200;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f1,44(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r4,r30,16
	ctx.r4.s64 = r30.s64 + 16;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822ded20
	ctx.lr = 0x825741F4;
	sub_822DED20(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82574248
	if (!cr6.eq) goto loc_82574248;
loc_82574200:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// addi r10,r26,201
	ctx.r10.s64 = r26.s64 + 201;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r8,352(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// subf r7,r10,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r10.s64;
	// mullw r6,r7,r27
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(r27.s32);
	// subf r11,r10,r6
	r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// srawi r5,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r5.s64 = r11.s32 >> 5;
	// clrlwi r4,r11,27
	ctx.r4.u64 = r11.u32 & 0x1F;
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r3,r23,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r4.u8 & 0x3F));
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// or r8,r3,r10
	ctx.r8.u64 = ctx.r3.u64 | ctx.r10.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r8.u32);
loc_82574248:
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,352(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x825741a0
	if (cr6.lt) goto loc_825741A0;
loc_8257425C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_82574268"))) PPC_WEAK_FUNC(sub_82574268);
PPC_FUNC_IMPL(__imp__sub_82574268) {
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
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r5,r11,-18968
	ctx.r5.s64 = r11.s64 + -18968;
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825742f4
	if (!cr6.lt) goto loc_825742F4;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// li r30,1
	r30.s64 = 1;
	// addi r31,r8,-12124
	r31.s64 = ctx.r8.s64 + -12124;
loc_8257429C:
	// lwz r8,348(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r7,800(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 800);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mullw r11,r6,r3
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r3.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// mullw r6,r11,r9
	ctx.r6.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// subf r11,r8,r6
	r11.s64 = ctx.r6.s64 - ctx.r8.s64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// clrlwi r8,r11,27
	ctx.r8.u64 = r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r30,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (r30.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r9,r11,r7
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// andc r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 & ~ctx.r6.u64;
	// stwx r8,r11,r7
	PPC_STORE_U32(r11.u32 + ctx.r7.u32, ctx.r8.u32);
	// lwz r11,6648(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 6648);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8257429c
	if (cr6.lt) goto loc_8257429C;
loc_825742F4:
	// ld r30,-16(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82574300"))) PPC_WEAK_FUNC(sub_82574300);
PPC_FUNC_IMPL(__imp__sub_82574300) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r6,r11,-18968
	ctx.r6.s64 = r11.s64 + -18968;
	// lwz r11,6648(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 6648);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r8,r4,201
	ctx.r8.s64 = ctx.r4.s64 + 201;
	// li r4,1
	ctx.r4.s64 = 1;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
loc_8257432C:
	// lwz r7,348(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwzx r8,r5,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + r11.u32);
	// addi r11,r7,1
	r11.s64 = ctx.r7.s64 + 1;
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - r11.s64;
	// mullw r7,r9,r3
	ctx.r7.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r3.s32);
	// subf r11,r11,r7
	r11.s64 = ctx.r7.s64 - r11.s64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// clrlwi r7,r11,27
	ctx.r7.u64 = r11.u32 & 0x1F;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r9,r4,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// andc r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r9.u64;
	// stwx r9,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// lwz r11,6648(r6)
	r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 6648);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x8257432c
	if (cr6.lt) goto loc_8257432C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257437C"))) PPC_WEAK_FUNC(sub_8257437C);
PPC_FUNC_IMPL(__imp__sub_8257437C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82574380"))) PPC_WEAK_FUNC(sub_82574380);
PPC_FUNC_IMPL(__imp__sub_82574380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// addi r8,r10,-12124
	ctx.r8.s64 = ctx.r10.s64 + -12124;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// mullw r9,r10,r3
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r3.s32);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r6,352(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// lwz r3,800(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 800);
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// add r10,r9,r4
	ctx.r10.u64 = ctx.r9.u64 + ctx.r4.u64;
	// subf r9,r11,r6
	ctx.r9.s64 = ctx.r6.s64 - r11.s64;
	// mullw r8,r10,r9
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// subf r11,r11,r8
	r11.s64 = ctx.r8.s64 - r11.s64;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// srawi r6,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r6.s64 = r11.s32 >> 5;
	// clrlwi r5,r11,27
	ctx.r5.u64 = r11.u32 & 0x1F;
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r11,r7,r5
	r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r10,r4,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r3.u32);
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & r11.u64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r3,r7,1
	ctx.r3.u64 = ctx.r7.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825743EC"))) PPC_WEAK_FUNC(sub_825743EC);
PPC_FUNC_IMPL(__imp__sub_825743EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825743F0"))) PPC_WEAK_FUNC(sub_825743F0);
PPC_FUNC_IMPL(__imp__sub_825743F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r4,201
	ctx.r10.s64 = ctx.r4.s64 + 201;
	// addi r9,r11,-18968
	ctx.r9.s64 = r11.s64 + -18968;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r6,352(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r4,r8,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + r11.u32);
	// subf r11,r10,r6
	r11.s64 = ctx.r6.s64 - ctx.r10.s64;
	// mullw r9,r11,r3
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(ctx.r3.s32);
	// subf r11,r10,r9
	r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// srawi r8,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r8.s64 = r11.s32 >> 5;
	// clrlwi r6,r11,27
	ctx.r6.u64 = r11.u32 & 0x1F;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r3,r7,r6
	ctx.r3.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r11,r4,r5
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// and r10,r11,r3
	ctx.r10.u64 = r11.u64 & ctx.r3.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r3,r8,1
	ctx.r3.u64 = ctx.r8.u64 ^ 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82574450"))) PPC_WEAK_FUNC(sub_82574450);
PPC_FUNC_IMPL(__imp__sub_82574450) {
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
	ctx.lr = 0x82574458;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lis r8,-31713
	ctx.r8.s64 = -2078343168;
	// addi r29,r11,-18968
	r29.s64 = r11.s64 + -18968;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r6,r8,-12124
	ctx.r6.s64 = ctx.r8.s64 + -12124;
	// li r27,0
	r27.s64 = 0;
	// lwz r11,6648(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// lwz r9,4008(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 4008);
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r7,26080(r30)
	ctx.r7.u64 = PPC_LOAD_U32(r30.u32 + 26080);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// lwz r9,348(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r5,352(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r11,r9,1
	r11.s64 = ctx.r9.s64 + 1;
	// add r4,r10,r4
	ctx.r4.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r3,r11,r5
	ctx.r3.s64 = ctx.r5.s64 - r11.s64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// mullw r10,r4,r3
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r3.s32);
	// subf r28,r11,r10
	r28.s64 = ctx.r10.s64 - r11.s64;
	// ble cr6,0x8257451c
	if (!cr6.gt) goto loc_8257451C;
	// addi r25,r30,26672
	r25.s64 = r30.s64 + 26672;
	// li r26,1
	r26.s64 = 1;
loc_825744B4:
	// lbz r31,0(r25)
	r31.u64 = PPC_LOAD_U8(r25.u32 + 0);
	// bl 0x82299db0
	ctx.lr = 0x825744BC;
	sub_82299DB0(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x825744cc
	if (cr6.lt) goto loc_825744CC;
	// li r11,0
	r11.s64 = 0;
	// b 0x825744fc
	goto loc_825744FC;
loc_825744CC:
	// lwz r10,6648(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// add r11,r31,r28
	r11.u64 = r31.u64 + r28.u64;
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// clrlwi r8,r11,27
	ctx.r8.u64 = r11.u32 & 0x1F;
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,800(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + 800);
	// slw r5,r26,r8
	ctx.r5.u64 = ctx.r8.u8 & 0x20 ? 0 : (r26.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r4,r7,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// and r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 & ctx.r5.u64;
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r10,1
	r11.u64 = ctx.r10.u64 ^ 1;
loc_825744FC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82574528
	if (!cr6.eq) goto loc_82574528;
	// lwz r11,26080(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 26080);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r25,r25,624
	r25.s64 = r25.s64 + 624;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, ctx.xer);
	// blt cr6,0x825744b4
	if (cr6.lt) goto loc_825744B4;
loc_8257451C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
loc_82574528:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_82574534"))) PPC_WEAK_FUNC(sub_82574534);
PPC_FUNC_IMPL(__imp__sub_82574534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82574538"))) PPC_WEAK_FUNC(sub_82574538);
PPC_FUNC_IMPL(__imp__sub_82574538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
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
	// bl 0x825a89e8
	ctx.lr = 0x82574540;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r30,r11,-18968
	r30.s64 = r11.s64 + -18968;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r25,0
	r25.s64 = 0;
	// lwz r10,26080(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 26080);
	// lwz r11,6648(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// lwz r9,352(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - r11.s64;
	// mullw r7,r8,r4
	ctx.r7.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r4.s32);
	// subf r28,r11,r7
	r28.s64 = ctx.r7.s64 - r11.s64;
	// ble cr6,0x825745f8
	if (!cr6.gt) goto loc_825745F8;
	// addi r24,r27,26672
	r24.s64 = r27.s64 + 26672;
	// li r26,1
	r26.s64 = 1;
loc_82574588:
	// lbz r31,0(r24)
	r31.u64 = PPC_LOAD_U8(r24.u32 + 0);
	// bl 0x82299db0
	ctx.lr = 0x82574590;
	sub_82299DB0(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// blt cr6,0x825745a0
	if (cr6.lt) goto loc_825745A0;
	// li r11,0
	r11.s64 = 0;
	// b 0x825745d8
	goto loc_825745D8;
loc_825745A0:
	// addi r9,r29,201
	ctx.r9.s64 = r29.s64 + 201;
	// lwz r10,6648(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 6648);
	// add r11,r31,r28
	r11.u64 = r31.u64 + r28.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r7,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r7.s64 = r11.s32 >> 5;
	// clrlwi r6,r11,27
	ctx.r6.u64 = r11.u32 & 0x1F;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r4,r26,r6
	ctx.r4.u64 = ctx.r6.u8 & 0x20 ? 0 : (r26.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r3,r8,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwzx r11,r3,r5
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r5.u32);
	// and r10,r11,r4
	ctx.r10.u64 = r11.u64 & ctx.r4.u64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r11,r8,1
	r11.u64 = ctx.r8.u64 ^ 1;
loc_825745D8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82574604
	if (!cr6.eq) goto loc_82574604;
	// lwz r11,26080(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 26080);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r24,r24,624
	r24.s64 = r24.s64 + 624;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, ctx.xer);
	// blt cr6,0x82574588
	if (cr6.lt) goto loc_82574588;
loc_825745F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
loc_82574604:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82574610"))) PPC_WEAK_FUNC(sub_82574610);
PPC_FUNC_IMPL(__imp__sub_82574610) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82574618;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82574694
	if (cr6.eq) goto loc_82574694;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r9,348(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(r30.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x825746a4
	if (!cr6.eq) goto loc_825746A4;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23792(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23792);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82574694
	if (cr6.eq) goto loc_82574694;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// srawi r10,r30,5
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x1F) != 0);
	ctx.r10.s64 = r30.s32 >> 5;
	// clrlwi r9,r30,27
	ctx.r9.u64 = r30.u32 & 0x1F;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r11,-3456(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -3456);
	// slw r7,r8,r9
	ctx.r7.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// addis r11,r11,5
	r11.s64 = r11.s64 + 327680;
	// addi r11,r11,-6048
	r11.s64 = r11.s64 + -6048;
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// or r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r5,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r5.u32);
loc_82574694:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
loc_825746A4:
	// mulli r11,r30,68
	r11.s64 = r30.s64 * 68;
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// lbz r11,4021(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 4021);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82574694
	if (cr6.eq) goto loc_82574694;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f11,4036(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4036);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4032(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4032);
	ctx.f10.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r11,7940
	ctx.r9.s64 = r11.s64 + 7940;
	// lfs f9,4028(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4028);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,7940(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 7940);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	f0.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f0,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmadds f7,f10,f0,f8
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64 + ctx.f8.f64));
	// fmadds f31,f9,f13,f7
	f31.f64 = double(float(ctx.f9.f64 * ctx.f13.f64 + ctx.f7.f64));
	// fcmpu cr6,f31,f12
	cr6.compare(f31.f64, ctx.f12.f64);
	// beq cr6,0x82574694
	if (cr6.eq) goto loc_82574694;
	// bl 0x82299db0
	ctx.lr = 0x825746F8;
	sub_82299DB0(ctx, base);
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lwz r8,28(r29)
	ctx.r8.u64 = PPC_LOAD_U32(r29.u32 + 28);
	// lfs f0,4064(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4064);
	f0.f64 = double(temp.f32);
	// subfc r7,r3,r30
	xer.ca = r30.u32 >= ctx.r3.u32;
	ctx.r7.s64 = r30.s64 - ctx.r3.s64;
	// lfs f13,4056(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4056);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4060(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4060);
	ctx.f12.f64 = double(temp.f32);
	// subfe r9,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,24076(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24076);
	// lfs f11,4044(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4044);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,24072(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24072);
	// lfs f10,468(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 468);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,452(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 452);
	ctx.f9.f64 = double(temp.f32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// lfs f8,472(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 472);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,456(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 456);
	ctx.f7.f64 = double(temp.f32);
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f10,f6,f9
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f6.f64 + ctx.f9.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = double(float(ctx.f5.f64 * f0.f64));
	// lfs f2,464(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 464);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f8,f6,f7
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f6.f64 + ctx.f7.f64));
	// lfs f10,448(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 448);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f2,f6,f10
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f6.f64 + ctx.f10.f64));
	// lfs f8,4052(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4052);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4048(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4048);
	ctx.f7.f64 = double(temp.f32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// lfs f6,4040(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4040);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f13,f4
	ctx.f5.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// fneg f4,f3
	ctx.f4.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// fsubs f3,f12,f1
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f1.f64));
	// fsubs f2,f8,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// fmadds f1,f11,f4,f5
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f4.f64 + ctx.f5.f64));
	// fmadds f13,f7,f4,f3
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f4.f64 + ctx.f3.f64));
	// fmadds f12,f6,f4,f2
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f4.f64 + ctx.f2.f64));
	// fmuls f11,f1,f1
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f11.f64));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f10.f64));
	// fsqrts f13,f9
	ctx.f13.f64 = double(float(sqrt(ctx.f9.f64)));
	// beq cr6,0x825747ac
	if (cr6.eq) goto loc_825747AC;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23828(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23828);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
loc_825747AC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f12,f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f0.f64 * f31.f64));
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fdivs f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// beq cr6,0x82574804
	if (cr6.eq) goto loc_82574804;
	// rlwinm r11,r28,3,0,28
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
loc_825747D8:
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82574804
	if (!cr6.gt) goto loc_82574804;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// stw r9,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// stw r7,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// bne 0x825747d8
	if (!cr0.eq) goto loc_825747D8;
loc_82574804:
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r10,r28,1
	ctx.r10.s64 = r28.s64 + 1;
	// stfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// stw r30,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,23536(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23536);
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bge cr6,0x82574830
	if (!cr6.lt) goto loc_82574830;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82574830:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82574840"))) PPC_WEAK_FUNC(sub_82574840);
PPC_FUNC_IMPL(__imp__sub_82574840) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82574848;
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r9,-31683
	ctx.r9.s64 = -2076377088;
	// lis r7,4
	ctx.r7.s64 = 262144;
	// addi r9,r9,-23160
	ctx.r9.s64 = ctx.r9.s64 + -23160;
	// ori r22,r7,59488
	r22.u64 = ctx.r7.u64 | 59488;
	// lwz r11,4008(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4008);
	// lis r21,-31713
	r21.s64 = -2078343168;
	// lwz r8,4(r30)
	ctx.r8.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r24,1
	r24.s64 = 1;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r23,r11,r9
	r23.u64 = r11.u64 + ctx.r9.u64;
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r5,68(r23)
	ctx.r5.u64 = PPC_LOAD_U32(r23.u32 + 68);
	// subf. r28,r5,r8
	r28.s64 = ctx.r8.s64 - ctx.r5.s64;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// bne 0x82574914
	if (!cr0.eq) goto loc_82574914;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// addi r8,r11,24544
	ctx.r8.s64 = r11.s64 + 24544;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lwz r11,348(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 348);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825748f8
	if (cr6.eq) goto loc_825748F8;
	// srawi r10,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r10.s64 = r11.s32 >> 5;
	// addi r9,r8,40
	ctx.r9.s64 = ctx.r8.s64 + 40;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r6,r11,27
	ctx.r6.u64 = r11.u32 & 0x1F;
	// slw r5,r24,r6
	ctx.r5.u64 = ctx.r6.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r4,r7,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// and r3,r5,r4
	ctx.r3.u64 = ctx.r5.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825748f8
	if (cr6.eq) goto loc_825748F8;
	// lwz r10,-3456(r21)
	ctx.r10.u64 = PPC_LOAD_U32(r21.u32 + -3456);
	// srawi r9,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r9.s64 = r11.s32 >> 5;
	// clrlwi r7,r11,27
	ctx.r7.u64 = r11.u32 & 0x1F;
	// add r10,r10,r22
	ctx.r10.u64 = ctx.r10.u64 + r22.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r6,r24,r7
	ctx.r6.u64 = ctx.r7.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r5,r9,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r9,r10
	PPC_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r4.u32);
loc_825748F8:
	// li r28,0
	r28.s64 = 0;
	// addi r11,r8,40
	r11.s64 = ctx.r8.s64 + 40;
	// std r28,40(r8)
	PPC_STORE_U64(ctx.r8.u32 + 40, r28.u64);
	// std r28,48(r8)
	PPC_STORE_U64(ctx.r8.u32 + 48, r28.u64);
	// std r28,56(r8)
	PPC_STORE_U64(ctx.r8.u32 + 56, r28.u64);
	// std r28,64(r8)
	PPC_STORE_U64(ctx.r8.u32 + 64, r28.u64);
	// b 0x82574ae4
	goto loc_82574AE4;
loc_82574914:
	// addi r8,r10,-18968
	ctx.r8.s64 = ctx.r10.s64 + -18968;
	// lwz r9,21360(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 21360);
	// addi r26,r11,24544
	r26.s64 = r11.s64 + 24544;
	// lwz r11,6648(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 6648);
	// lwz r31,352(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x825749ac
	if (!cr6.lt) goto loc_825749AC;
	// mulli r11,r31,68
	r11.s64 = r31.s64 * 68;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r29,r11,4076
	r29.s64 = r11.s64 + 4076;
loc_8257493C:
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// addi r3,r29,-24
	ctx.r3.s64 = r29.s64 + -24;
	// lfs f31,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f31.f64 = double(temp.f32);
	// addi r4,r11,448
	ctx.r4.s64 = r11.s64 + 448;
	// bl 0x822db668
	ctx.lr = 0x82574950;
	sub_822DB668(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f31.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82574998
	if (!cr6.lt) goto loc_82574998;
	// lwz r11,28(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// addi r3,r29,-56
	ctx.r3.s64 = r29.s64 + -56;
	// addi r4,r11,448
	ctx.r4.s64 = r11.s64 + 448;
	// bl 0x8256e768
	ctx.lr = 0x8257496C;
	sub_8256E768(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82574998
	if (!cr6.eq) goto loc_82574998;
	// srawi r11,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	r11.s64 = r31.s32 >> 5;
	// addi r10,r26,40
	ctx.r10.s64 = r26.s64 + 40;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r9,r31,27
	ctx.r9.u64 = r31.u32 & 0x1F;
	// slw r8,r24,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r7,r11,r10
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 | ctx.r7.u64;
	// stwx r6,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r6.u32);
loc_82574998:
	// lwz r11,21360(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 21360);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r29,r29,68
	r29.s64 = r29.s64 + 68;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// blt cr6,0x8257493c
	if (cr6.lt) goto loc_8257493C;
loc_825749AC:
	// clrldi r11,r28,32
	r11.u64 = r28.u64 & 0xFFFFFFFF;
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lwz r11,23468(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23468);
	// lfs f0,-8816(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8816);
	f0.f64 = double(temp.f32);
	// stw r10,68(r23)
	PPC_STORE_U32(r23.u32 + 68, ctx.r10.u32);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 / ctx.f11.f64));
	// fmuls f31,f10,f12
	f31.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82573ce0
	ctx.lr = 0x825749F0;
	sub_82573CE0(ctx, base);
	// addi r11,r26,40
	r11.s64 = r26.s64 + 40;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82574A00:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82574a00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82574A00;
	// lwz r11,21360(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 21360);
	// li r28,0
	r28.s64 = 0;
	// addi r11,r11,31
	r11.s64 = r11.s64 + 31;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// rlwinm r25,r11,27,5,31
	r25.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r27,r28
	r27.u64 = r28.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x82574a94
	if (cr6.eq) goto loc_82574A94;
	// addi r31,r26,40
	r31.s64 = r26.s64 + 40;
loc_82574A38:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// beq cr6,0x82574a84
	if (cr6.eq) goto loc_82574A84;
	// rlwinm r29,r27,5,0,26
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 5) & 0xFFFFFFE0;
loc_82574A4C:
	// subfic r11,r11,31
	xer.ca = r11.u32 <= 31;
	r11.s64 = 31 - r11.s64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// slw r9,r24,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 << (r11.u8 & 0x3F));
	// andc r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// add r4,r29,r11
	ctx.r4.u64 = r29.u64 + r11.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82574610
	ctx.lr = 0x82574A70;
	sub_82574610(ctx, base);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cntlzw r11,r7
	r11.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// bne cr6,0x82574a4c
	if (!cr6.eq) goto loc_82574A4C;
loc_82574A84:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(r27.u32, r25.u32, ctx.xer);
	// bne cr6,0x82574a38
	if (!cr6.eq) goto loc_82574A38;
loc_82574A94:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82574ac0
	if (cr6.eq) goto loc_82574AC0;
	// addi r29,r1,128
	r29.s64 = ctx.r1.s64 + 128;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
loc_82574AA4:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82573bf8
	ctx.lr = 0x82574AB4;
	sub_82573BF8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// bne 0x82574aa4
	if (!cr0.eq) goto loc_82574AA4;
loc_82574AC0:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r23
	ctx.r10.u64 = r23.u64;
	// li r9,8
	ctx.r9.s64 = 8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82574AD0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82574ad0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82574AD0;
loc_82574AE4:
	// lis r11,-31739
	r11.s64 = -2080047104;
	// lwz r11,23380(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 23380);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82574b70
	if (cr6.eq) goto loc_82574B70;
	// stw r28,29172(r30)
	PPC_STORE_U32(r30.u32 + 29172, r28.u32);
	// lwz r11,64(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x82574b70
	if (!cr6.gt) goto loc_82574B70;
	// addi r29,r23,32
	r29.s64 = r23.s64 + 32;
loc_82574B0C:
	// lbz r31,0(r29)
	r31.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// mulli r11,r31,68
	r11.s64 = r31.s64 * 68;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r11,4020
	ctx.r4.s64 = r11.s64 + 4020;
	// bl 0x8258f900
	ctx.lr = 0x82574B2C;
	sub_8258F900(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82574b5c
	if (cr6.eq) goto loc_82574B5C;
	// lwz r11,-3456(r21)
	r11.u64 = PPC_LOAD_U32(r21.u32 + -3456);
	// srawi r9,r31,5
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x1F) != 0);
	ctx.r9.s64 = r31.s32 >> 5;
	// clrlwi r8,r31,27
	ctx.r8.u64 = r31.u32 & 0x1F;
	// add r10,r11,r22
	ctx.r10.u64 = r11.u64 + r22.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r7,r24,r8
	ctx.r7.u64 = ctx.r8.u8 & 0x20 ? 0 : (r24.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// or r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 | ctx.r6.u64;
	// stwx r5,r11,r10
	PPC_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r5.u32);
loc_82574B5C:
	// lwz r11,64(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 64);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, ctx.xer);
	// blt cr6,0x82574b0c
	if (cr6.lt) goto loc_82574B0C;
loc_82574B70:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_82574B7C"))) PPC_WEAK_FUNC(sub_82574B7C);
PPC_FUNC_IMPL(__imp__sub_82574B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82574B80"))) PPC_WEAK_FUNC(sub_82574B80);
PPC_FUNC_IMPL(__imp__sub_82574B80) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f29.u64);
	// stfd f30,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// bl 0x822df3a0
	ctx.lr = 0x82574BBC;
	sub_822DF3A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// lfs f12,64(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f8,88(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fsubs f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f7,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,96(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f10,f9
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmuls f31,f5,f8
	f31.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f30,f7,f5
	f30.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f29,f6,f5
	f29.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// beq cr6,0x82574c38
	if (cr6.eq) goto loc_82574C38;
	// li r5,68
	ctx.r5.s64 = 68;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82574C0C;
	sub_825A8B10(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// stb r11,0(r30)
	PPC_STORE_U8(r30.u32 + 0, r11.u8);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,20(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 20, temp.u32);
	// stfs f13,24(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 24, temp.u32);
	// stfs f12,28(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 28, temp.u32);
	// stfs f31,8(r30)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f30,12(r30)
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(r30.u32 + 12, temp.u32);
	// stfs f29,16(r30)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r30.u32 + 16, temp.u32);
loc_82574C38:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-48(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f30,-40(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82574C5C"))) PPC_WEAK_FUNC(sub_82574C5C);
PPC_FUNC_IMPL(__imp__sub_82574C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82574C60"))) PPC_WEAK_FUNC(sub_82574C60);
PPC_FUNC_IMPL(__imp__sub_82574C60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82574C68;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r26,r11,-18968
	ctx.r26.s64 = ctx.r11.s64 + -18968;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// li r27,-1
	ctx.r27.s64 = -1;
	// li r28,254
	ctx.r28.s64 = 254;
	// lwz r11,6648(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 6648);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// lwz r10,352(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82574d64
	if (!ctx.cr6.gt) goto loc_82574D64;
	// addi r31,r29,16
	ctx.r31.s64 = ctx.r29.s64 + 16;
loc_82574CA0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82299dc0
	ctx.lr = 0x82574CA8;
	sub_82299DC0(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// stb r11,-16(r31)
	PPC_STORE_U8(ctx.r31.u32 + -16, ctx.r11.u8);
	// lbz r10,1(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// stb r10,-15(r31)
	PPC_STORE_U8(ctx.r31.u32 + -15, ctx.r10.u8);
	// sth r27,-14(r31)
	PPC_STORE_U16(ctx.r31.u32 + -14, ctx.r27.u16);
	// sth r28,-12(r31)
	PPC_STORE_U16(ctx.r31.u32 + -12, ctx.r28.u16);
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f11,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f10,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,8(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f9,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,12(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f8,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,16(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f7,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,20(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f6,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,24(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f5,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,28(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f4,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,32(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f3,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,36(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lwz r9,52(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// sth r9,-10(r31)
	PPC_STORE_U16(ctx.r31.u32 + -10, ctx.r9.u16);
	// lfs f2,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,40(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lwz r3,64(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82574d48
	if (ctx.cr6.eq) goto loc_82574D48;
	// bl 0x8258c558
	ctx.lr = 0x82574D40;
	sub_8258C558(ctx, base);
	// stw r3,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
	// b 0x82574d4c
	goto loc_82574D4C;
loc_82574D48:
	// stw r24,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r24.u32);
loc_82574D4C:
	// lwz r11,6648(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 6648);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,68
	ctx.r31.s64 = ctx.r31.s64 + 68;
	// lwz r10,352(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82574ca0
	if (ctx.cr6.lt) goto loc_82574CA0;
loc_82574D64:
	// lwz r10,348(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82574d88
	if (ctx.cr6.eq) goto loc_82574D88;
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// lwz r4,332(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// add r3,r10,r29
	ctx.r3.u64 = ctx.r10.u64 + ctx.r29.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x825a8c70
	ctx.lr = 0x82574D84;
	sub_825A8C70(ctx, base);
	// lwz r11,6648(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 6648);
loc_82574D88:
	// clrlwi r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82574e7c
	if (ctx.cr6.eq) goto loc_82574E7C;
	// lwz r10,356(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x82574e80
	if (!ctx.cr6.gt) goto loc_82574E80;
loc_82574DA4:
	// lwz r11,352(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 352);
	// add r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 + ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299dc0
	ctx.lr = 0x82574DB4;
	sub_82299DC0(ctx, base);
	// mulli r11,r31,68
	ctx.r11.s64 = ctx.r31.s64 * 68;
	// lbz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// stbx r10,r11,r29
	PPC_STORE_U8(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u8);
	// lbz r9,1(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1);
	// add r31,r11,r29
	ctx.r31.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stb r9,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r9.u8);
	// sth r27,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r27.u16);
	// sth r28,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r28.u16);
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lfs f12,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,16(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lfs f11,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,20(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lfs f10,20(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,24(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// lfs f9,24(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,28(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f8,28(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,32(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f7,32(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,36(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f6,36(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,40(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// lfs f5,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,44(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// lfs f4,44(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f4.f64 = double(temp.f32);
	// stfs f4,48(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lfs f3,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,52(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lwz r8,52(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// sth r8,6(r31)
	PPC_STORE_U16(ctx.r31.u32 + 6, ctx.r8.u16);
	// lfs f2,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,56(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lwz r3,64(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82574e5c
	if (ctx.cr6.eq) goto loc_82574E5C;
	// bl 0x8258c558
	ctx.lr = 0x82574E54;
	sub_8258C558(ctx, base);
	// stw r3,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r3.u32);
	// b 0x82574e60
	goto loc_82574E60;
loc_82574E5C:
	// stw r24,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r24.u32);
loc_82574E60:
	// lwz r11,6648(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 6648);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lwz r10,356(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// cmplw cr6,r30,r10
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82574da4
	if (ctx.cr6.lt) goto loc_82574DA4;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
loc_82574E7C:
	// stw r24,356(r11)
	PPC_STORE_U32(ctx.r11.u32 + 356, ctx.r24.u32);
loc_82574E80:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82574E88"))) PPC_WEAK_FUNC(sub_82574E88);
PPC_FUNC_IMPL(__imp__sub_82574E88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r23{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addi r11,r5,2
	r11.s64 = ctx.r5.s64 + 2;
	// extsw r9,r5
	ctx.r9.s64 = ctx.r5.s32;
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// li r9,0
	ctx.r9.s64 = 0;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,136(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 136, temp.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, ctx.xer);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 / ctx.f10.f64));
	// stfs f8,16(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f8,20(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// bgt cr6,0x82575018
	if (cr6.gt) goto loc_82575018;
	// lis r12,-32169
	r12.s64 = -2108227584;
	// addi r12,r12,20228
	r12.s64 = r12.s64 + 20228;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82574FC4;
	case 1:
		goto loc_82574F8C;
	case 2:
		goto loc_82575018;
	case 3:
		goto loc_82574FF4;
	case 4:
		goto loc_82574F1C;
	case 5:
		goto loc_82574F54;
	default:
		return;
	}
	// lwz r18,20420(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20420);
	// lwz r18,20364(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20364);
	// lwz r18,20504(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20504);
	// lwz r18,20468(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20468);
	// lwz r18,20252(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20252);
	// lwz r18,20308(r23)
	r18.u64 = PPC_LOAD_U32(r23.u32 + 20308);
loc_82574F1C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f12,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f12,60(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,68(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
loc_82574F54:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f13,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f13,60(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,68(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
loc_82574F8C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f0,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,36(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lfs f12,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f12,68(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
loc_82574FC4:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,36(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f13,68(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
loc_82574FF4:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,48(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// b 0x82575038
	goto loc_82575038;
loc_82575018:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f12,48(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
loc_82575038:
	// stfs f0,52(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stfs f13,68(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// stfs f0,64(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 64, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82575050"))) PPC_WEAK_FUNC(sub_82575050);
PPC_FUNC_IMPL(__imp__sub_82575050) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82575060
	if (cr6.eq) goto loc_82575060;
	// lwz r3,816(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 816);
	// blr 
	return;
loc_82575060:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257507c
	if (cr6.eq) goto loc_8257507C;
	// lwz r3,816(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 816);
	// blr 
	return;
loc_8257507C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82575084"))) PPC_WEAK_FUNC(sub_82575084);
PPC_FUNC_IMPL(__imp__sub_82575084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575088"))) PPC_WEAK_FUNC(sub_82575088);
PPC_FUNC_IMPL(__imp__sub_82575088) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,820(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 820);
	// lwz r8,796(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// lwz r10,68(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// rlwinm r7,r11,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r9,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r5,r8
	r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + ctx.r8.u32);
	// rotlwi r9,r11,3
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_825750C8:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825750c8
	if (!cr6.eq) goto loc_825750C8;
	// subf r10,r3,r11
	ctx.r10.s64 = r11.s64 - ctx.r3.s64;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_825750F0:
	// lbzx r9,r11,r3
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r9,47
	cr6.compare<uint32_t>(ctx.r9.u32, 47, ctx.xer);
	// beq cr6,0x8257510c
	if (cr6.eq) goto loc_8257510C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x825750f0
	if (cr6.lt) goto loc_825750F0;
	// blr 
	return;
loc_8257510C:
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82575118"))) PPC_WEAK_FUNC(sub_82575118);
PPC_FUNC_IMPL(__imp__sub_82575118) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-31713
	ctx.r10.s64 = -2078343168;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r10,-18968
	ctx.r9.s64 = ctx.r10.s64 + -18968;
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,6648(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 6648);
	// lfs f0,-9096(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lwz r11,820(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 820);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// stw r6,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r6.u32);
	// li r11,1
	r11.s64 = 1;
	// lfs f12,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bne cr6,0x82575164
	if (!cr6.eq) goto loc_82575164;
	// li r11,0
	r11.s64 = 0;
loc_82575164:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257516C"))) PPC_WEAK_FUNC(sub_8257516C);
PPC_FUNC_IMPL(__imp__sub_8257516C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575170"))) PPC_WEAK_FUNC(sub_82575170);
PPC_FUNC_IMPL(__imp__sub_82575170) {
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
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,820(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 820);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lwz r5,796(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 796);
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// lwz r9,68(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r4,r11,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r8,r4
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r5
	r11.u64 = PPC_LOAD_U16(r11.u32 + ctx.r5.u32);
	// rotlwi r8,r11,3
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r5,r11,r9
	ctx.r5.u64 = r11.u64 + ctx.r9.u64;
	// lwz r11,40(r5)
	r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 40);
	// lbz r9,60(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 60);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x825751e8
	if (!cr6.gt) goto loc_825751E8;
	// lwz r11,80(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 80);
loc_825751CC:
	// lbz r8,7(r11)
	ctx.r8.u64 = PPC_LOAD_U8(r11.u32 + 7);
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, ctx.xer);
	// beq cr6,0x825751fc
	if (cr6.eq) goto loc_825751FC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x825751cc
	if (cr6.lt) goto loc_825751CC;
loc_825751E8:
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
loc_825751FC:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r9,28(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,28(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// lwz r8,32(r7)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32);
	// xor r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r4,r5,20
	ctx.r4.u64 = ctx.r5.u32 & 0xFFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// lwz r9,36(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 36);
	// lwz r8,36(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// lwz r9,40(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 40);
	// lwz r8,40(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// lwz r9,44(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 44);
	// lwz r8,44(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// lwz r11,48(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// lwz r9,48(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 48);
	// xor r8,r11,r9
	ctx.r8.u64 = r11.u64 ^ ctx.r9.u64;
	// clrlwi r5,r8,20
	ctx.r5.u64 = ctx.r8.u32 & 0xFFF;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// bne cr6,0x825751e8
	if (!cr6.eq) goto loc_825751E8;
	// addi r5,r6,-52
	ctx.r5.s64 = ctx.r6.s64 + -52;
	// lwz r3,24(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// addi r4,r7,52
	ctx.r4.s64 = ctx.r7.s64 + 52;
	// bl 0x825a8c70
	ctx.lr = 0x82575284;
	sub_825A8C70(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82575298"))) PPC_WEAK_FUNC(sub_82575298);
PPC_FUNC_IMPL(__imp__sub_82575298) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x825752e8
	if (cr6.lt) goto loc_825752E8;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825752e8
	if (cr6.lt) goto loc_825752E8;
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x825752e8
	if (cr6.lt) goto loc_825752E8;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x825752e8
	if (cr6.gt) goto loc_825752E8;
	// lfs f0,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x825752e8
	if (cr6.lt) goto loc_825752E8;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// li r3,0
	ctx.r3.s64 = 0;
	// blelr cr6
	if (!cr6.gt) return;
loc_825752E8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825752F0"))) PPC_WEAK_FUNC(sub_825752F0);
PPC_FUNC_IMPL(__imp__sub_825752F0) {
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
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x825752F8;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8aa8
	ctx.lr = 0x82575300;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lfs f13,12(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f11,16(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fadds f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// lfs f8,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fadds f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// lfs f29,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f29.f64 = double(temp.f32);
	// lfs f5,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lfs f28,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f28.f64 = double(temp.f32);
	// li r29,0
	r29.s64 = 0;
	// stfs f28,108(r1)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f0,f12,f29
	f0.f64 = double(float(ctx.f12.f64 * f29.f64));
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f9,f29
	ctx.f13.f64 = double(float(ctx.f9.f64 * f29.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f12,f6,f29
	ctx.f12.f64 = double(float(ctx.f6.f64 * f29.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 - f0.f64));
	// stfs f4,0(r8)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// lfs f3,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f3,f13
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// stfs f2,4(r8)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f1,f12
	f0.f64 = double(float(ctx.f1.f64 - ctx.f12.f64));
	// stfs f0,8(r8)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// bl 0x822dce88
	ctx.lr = 0x825753A0;
	sub_822DCE88(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// lfs f31,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x825753f0
	if (cr6.lt) goto loc_825753F0;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x825753f0
	if (cr6.lt) goto loc_825753F0;
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x825753f0
	if (cr6.lt) goto loc_825753F0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x825753f0
	if (cr6.gt) goto loc_825753F0;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x825753f0
	if (cr6.lt) goto loc_825753F0;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x825753f4
	if (!cr6.gt) goto loc_825753F4;
loc_825753F0:
	// li r11,1
	r11.s64 = 1;
loc_825753F4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82575404
	if (cr6.eq) goto loc_82575404;
	// li r29,1
	r29.s64 = 1;
loc_82575404:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f12,20(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822dce88
	ctx.lr = 0x8257542C;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x82575474
	if (cr6.lt) goto loc_82575474;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82575474
	if (cr6.lt) goto loc_82575474;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82575474
	if (cr6.lt) goto loc_82575474;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82575474
	if (cr6.gt) goto loc_82575474;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82575474
	if (cr6.lt) goto loc_82575474;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x82575478
	if (!cr6.gt) goto loc_82575478;
loc_82575474:
	// li r11,1
	r11.s64 = 1;
loc_82575478:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82575488
	if (cr6.eq) goto loc_82575488;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_82575488:
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x825754A0;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x825754e8
	if (cr6.lt) goto loc_825754E8;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x825754e8
	if (cr6.lt) goto loc_825754E8;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825754e8
	if (cr6.lt) goto loc_825754E8;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x825754e8
	if (cr6.gt) goto loc_825754E8;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825754e8
	if (cr6.lt) goto loc_825754E8;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x825754ec
	if (!cr6.gt) goto loc_825754EC;
loc_825754E8:
	// li r11,1
	r11.s64 = 1;
loc_825754EC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825754fc
	if (cr6.eq) goto loc_825754FC;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_825754FC:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x82575514;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x8257555c
	if (cr6.lt) goto loc_8257555C;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x8257555c
	if (cr6.lt) goto loc_8257555C;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x8257555c
	if (cr6.lt) goto loc_8257555C;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x8257555c
	if (cr6.gt) goto loc_8257555C;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x8257555c
	if (cr6.lt) goto loc_8257555C;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x82575560
	if (!cr6.gt) goto loc_82575560;
loc_8257555C:
	// li r11,1
	r11.s64 = 1;
loc_82575560:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82575570
	if (cr6.eq) goto loc_82575570;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_82575570:
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x82575588;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x825755d0
	if (cr6.lt) goto loc_825755D0;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x825755d0
	if (cr6.lt) goto loc_825755D0;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825755d0
	if (cr6.lt) goto loc_825755D0;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x825755d0
	if (cr6.gt) goto loc_825755D0;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825755d0
	if (cr6.lt) goto loc_825755D0;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x825755d4
	if (!cr6.gt) goto loc_825755D4;
loc_825755D0:
	// li r11,1
	r11.s64 = 1;
loc_825755D4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825755e4
	if (cr6.eq) goto loc_825755E4;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_825755E4:
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, ctx.xer);
	// blt cr6,0x82575600
	if (cr6.lt) goto loc_82575600;
loc_825755EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x825755FC;
	// b 0x825a8a44
	return;
loc_82575600:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x82575618;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x82575660
	if (cr6.lt) goto loc_82575660;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82575660
	if (cr6.lt) goto loc_82575660;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82575660
	if (cr6.lt) goto loc_82575660;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82575660
	if (cr6.gt) goto loc_82575660;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82575660
	if (cr6.lt) goto loc_82575660;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x82575664
	if (!cr6.gt) goto loc_82575664;
loc_82575660:
	// li r11,1
	r11.s64 = 1;
loc_82575664:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257567c
	if (cr6.eq) goto loc_8257567C;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// bge cr6,0x825755ec
	if (!cr6.lt) goto loc_825755EC;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_8257567C:
	// lfs f0,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 20);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x82575694;
	sub_822DCE88(ctx, base);
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// blt cr6,0x825756dc
	if (cr6.lt) goto loc_825756DC;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x825756dc
	if (cr6.lt) goto loc_825756DC;
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825756dc
	if (cr6.lt) goto loc_825756DC;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x825756dc
	if (cr6.gt) goto loc_825756DC;
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x825756dc
	if (cr6.lt) goto loc_825756DC;
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// li r11,0
	r11.s64 = 0;
	// ble cr6,0x825756e0
	if (!cr6.gt) goto loc_825756E0;
loc_825756DC:
	// li r11,1
	r11.s64 = 1;
loc_825756E0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x825756f8
	if (cr6.eq) goto loc_825756F8;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// bge cr6,0x825755ec
	if (!cr6.lt) goto loc_825755EC;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_825756F8:
	// lfs f0,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822dce88
	ctx.lr = 0x82575710;
	sub_822DCE88(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82575298
	ctx.lr = 0x82575718;
	sub_82575298(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82575730
	if (cr6.eq) goto loc_82575730;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// bge cr6,0x825755ec
	if (!cr6.lt) goto loc_825755EC;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
loc_82575730:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f10,f28,f11
	ctx.f10.f64 = double(float(f28.f64 / ctx.f11.f64));
	// lfs f9,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f31,f10,f9
	f31.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// fmuls f30,f10,f8
	f30.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// bl 0x822dce88
	ctx.lr = 0x82575770;
	sub_822DCE88(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82575298
	ctx.lr = 0x82575778;
	sub_82575298(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8257578c
	if (cr6.eq) goto loc_8257578C;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// bge cr6,0x825755ec
	if (!cr6.lt) goto loc_825755EC;
loc_8257578C:
	// lwz r11,12(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// lfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// lfs f11,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// fdivs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 / f0.f64));
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f4,f10
	ctx.f4.f64 = double(ctx.f10.s64);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmuls f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// fmuls f6,f13,f11
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// frsp f1,f4
	ctx.f1.f64 = double(float(ctx.f4.f64));
	// fsubs f3,f31,f7
	ctx.f3.f64 = double(float(f31.f64 - ctx.f7.f64));
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// fsubs f2,f30,f6
	ctx.f2.f64 = double(float(f30.f64 - ctx.f6.f64));
	// fmuls f0,f3,f5
	f0.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f13,f2,f1
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f11,f13,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// fsqrts f10,f11
	ctx.f10.f64 = double(float(sqrt(ctx.f11.f64)));
	// fmuls f9,f10,f29
	ctx.f9.f64 = double(float(ctx.f10.f64 * f29.f64));
	// stfs f9,0(r27)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r27.u32 + 0, temp.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x825a8af4
	ctx.lr = 0x82575808;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8257580C"))) PPC_WEAK_FUNC(sub_8257580C);
PPC_FUNC_IMPL(__imp__sub_8257580C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575810"))) PPC_WEAK_FUNC(sub_82575810);
PPC_FUNC_IMPL(__imp__sub_82575810) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82575818;
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f29.u64);
	// stfd f30,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, f30.u64);
	// stfd f31,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,-18968
	ctx.r10.s64 = r11.s64 + -18968;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lwz r11,6648(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6648);
	// lwz r10,816(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 816);
	// lwz r9,820(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 820);
	// lwz r26,796(r11)
	r26.u64 = PPC_LOAD_U32(r11.u32 + 796);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwz r25,700(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 700);
	// lwz r27,68(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 68);
	// ble cr6,0x82575928
	if (!cr6.gt) goto loc_82575928;
	// addi r31,r9,20
	r31.s64 = ctx.r9.s64 + 20;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// li r23,-12
	r23.s64 = -12;
	// lfs f29,8824(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8824);
	f29.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f30.f64 = double(temp.f32);
	// lfs f31,-9096(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -9096);
	f31.f64 = double(temp.f32);
loc_82575880:
	// lwz r11,-20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -20);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r10,r26
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + r26.u32);
	// lbzx r9,r11,r25
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + r25.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82575918
	if (cr6.eq) goto loc_82575918;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r6,r11,48
	ctx.r6.s64 = r11.s64 + 48;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825752f0
	ctx.lr = 0x825758C8;
	sub_825752F0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82575918
	if (cr6.eq) goto loc_82575918;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// fadds f13,f0,f29
	ctx.f13.f64 = double(float(f0.f64 + f29.f64));
	// fctidz f12,f13
	ctx.f12.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfiwx f12,r31,r23
	PPC_STORE_U32(r31.u32 + r23.u32, ctx.f12.u32);
	// bl 0x822db948
	ctx.lr = 0x825758EC;
	sub_822DB948(ctx, base);
	// lfs f11,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// lfs f8,-4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f8,f7,f9
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f9.f64));
	// fmadds f3,f5,f6,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 + ctx.f4.f64));
	// stfs f3,-16(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + -16, temp.u32);
	// b 0x8257591c
	goto loc_8257591C;
loc_82575918:
	// stfs f31,-16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + -16, temp.u32);
loc_8257591C:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, ctx.xer);
	// addi r31,r31,24
	r31.s64 = r31.s64 + 24;
	// bne 0x82575880
	if (!cr0.eq) goto loc_82575880;
loc_82575928:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_8257593C"))) PPC_WEAK_FUNC(sub_8257593C);
PPC_FUNC_IMPL(__imp__sub_8257593C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575940"))) PPC_WEAK_FUNC(sub_82575940);
PPC_FUNC_IMPL(__imp__sub_82575940) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// addi r11,r4,128
	r11.s64 = ctx.r4.s64 + 128;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bne cr6,0x8257597c
	if (!cr6.eq) goto loc_8257597C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f2
	cr6.compare(f0.f64, ctx.f2.f64);
	// bne cr6,0x8257597c
	if (!cr6.eq) goto loc_8257597C;
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f3
	cr6.compare(f0.f64, ctx.f3.f64);
	// bne cr6,0x8257597c
	if (!cr6.eq) goto loc_8257597C;
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// beqlr cr6
	if (cr6.eq) return;
loc_8257597C:
	// addi r10,r4,2250
	ctx.r10.s64 = ctx.r4.s64 + 2250;
	// stfs f1,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stfs f3,8(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f4,12(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r11.u32 + 12, temp.u32);
	// lhzx r11,r10,r3
	r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r3.u32);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sthx r9,r10,r3
	PPC_STORE_U16(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825759A4"))) PPC_WEAK_FUNC(sub_825759A4);
PPC_FUNC_IMPL(__imp__sub_825759A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825759A8"))) PPC_WEAK_FUNC(sub_825759A8);
PPC_FUNC_IMPL(__imp__sub_825759A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa8
	ctx.lr = 0x825759B8;
	// lwz r10,64(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// addi r7,r9,-6272
	ctx.r7.s64 = ctx.r9.s64 + -6272;
	// lwz r11,4(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lfs f0,2416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	f0.f64 = double(temp.f32);
	// lfs f11,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f11.f64 = double(temp.f32);
	// stw r11,3676(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3676, r11.u32);
	// lwz r10,64(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 64);
	// lbz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 8);
	// stb r8,3672(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3672, ctx.r8.u8);
	// lfs f5,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,16(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f5
	ctx.f2.f64 = ctx.f5.f64;
	// lfs f6,4760(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4760);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,36(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// lfs f10,32(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,4756(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4756);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,44(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// lfs f29,40(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	f29.f64 = double(temp.f32);
	// lfs f28,4764(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4764);
	f28.f64 = double(temp.f32);
	// lfs f13,-6272(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -6272);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmr f31,f4
	f31.f64 = ctx.f4.f64;
	// fmr f30,f3
	f30.f64 = ctx.f3.f64;
	// fsubs f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f7,2052(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2052, temp.u32);
	// fsubs f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// stfs f6,2048(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2048, temp.u32);
	// fdivs f10,f0,f9
	ctx.f10.f64 = double(float(f0.f64 / ctx.f9.f64));
	// stfs f10,2060(r3)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2060, temp.u32);
	// fsubs f29,f29,f28
	f29.f64 = double(float(f29.f64 - f28.f64));
	// stfs f29,2056(r3)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2056, temp.u32);
	// lhz r11,4500(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4500);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// sth r7,4500(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4500, ctx.r7.u16);
	// fmuls f9,f5,f13
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f8,f4,f13
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// stfs f9,2064(r3)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2064, temp.u32);
	// fmuls f7,f3,f13
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// stfs f8,2068(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2068, temp.u32);
	// stfs f7,2072(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2072, temp.u32);
	// fmuls f6,f2,f12
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// stfs f0,2076(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2076, temp.u32);
	// lhz r11,4502(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4502);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,4502(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4502, r11.u16);
	// fmuls f5,f31,f12
	ctx.f5.f64 = double(float(f31.f64 * ctx.f12.f64));
	// stfs f6,2080(r3)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2080, temp.u32);
	// fmuls f4,f30,f12
	ctx.f4.f64 = double(float(f30.f64 * ctx.f12.f64));
	// stfs f5,2084(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2084, temp.u32);
	// stfs f4,2088(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2088, temp.u32);
	// stfs f0,2092(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2092, temp.u32);
	// lhz r11,4504(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4504);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// sth r9,4504(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4504, ctx.r9.u16);
	// lfs f3,28(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,24(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,20(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,2096(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2096, temp.u32);
	// stfs f2,2100(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2100, temp.u32);
	// stfs f3,2104(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2104, temp.u32);
	// stfs f11,2108(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2108, temp.u32);
	// lhz r11,4506(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4506);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// sth r7,4506(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4506, ctx.r7.u16);
	// lbz r11,0(r4)
	r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// beq cr6,0x82575ae0
	if (cr6.eq) goto loc_82575AE0;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x82575b2c
	if (!cr6.eq) goto loc_82575B2C;
loc_82575AE0:
	// lfs f13,48(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// lhz r11,6(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 6);
	// lfs f12,52(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// extsh r9,r11
	ctx.r9.s64 = r11.s16;
	// stfs f1,2124(r3)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2124, temp.u32);
	// std r9,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.r9.u64);
	// lfd f10,-48(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// fdivs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 / ctx.f11.f64));
	// stfs f8,2112(r3)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2112, temp.u32);
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// stfs f7,2120(r3)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2120, temp.u32);
	// fmuls f6,f13,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fneg f5,f6
	ctx.f5.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfs f5,2116(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2116, temp.u32);
	// lhz r11,4508(r3)
	r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4508);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,4508(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4508, ctx.r8.u16);
loc_82575B2C:
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8af4
	ctx.lr = 0x82575B34;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82575B40"))) PPC_WEAK_FUNC(sub_82575B40);
PPC_FUNC_IMPL(__imp__sub_82575B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	ctx.lr = 0x82575B48;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,4892(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4892);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x82575c98
	if (cr6.eq) goto loc_82575C98;
	// stw r30,4892(r31)
	PPC_STORE_U32(r31.u32 + 4892, r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82575c98
	if (cr6.eq) goto loc_82575C98;
	// lwz r11,3912(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 3912);
	// mulli r10,r30,68
	ctx.r10.s64 = r30.s64 * 68;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// addis r29,r10,9
	r29.s64 = ctx.r10.s64 + 589824;
	// addi r29,r29,7428
	r29.s64 = r29.s64 + 7428;
	// lbz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U8(r29.u32 + 0);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, ctx.xer);
	// bne cr6,0x82575bbc
	if (!cr6.eq) goto loc_82575BBC;
	// lwz r10,4772(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4772);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// beq cr6,0x82575c98
	if (cr6.eq) goto loc_82575C98;
	// stw r30,4772(r31)
	PPC_STORE_U32(r31.u32 + 4772, r30.u32);
	// addis r4,r11,9
	ctx.r4.s64 = r11.s64 + 589824;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r4,26880
	ctx.r4.s64 = ctx.r4.s64 + 26880;
	// bl 0x82599448
	ctx.lr = 0x82575BB0;
	sub_82599448(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
loc_82575BBC:
	// lwz r11,64(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 64);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lwz r7,12(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lfs f0,-1044(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -1044);
	f0.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = f31.f64;
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// lhz r5,16(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 16);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r11,r5
	r11.s64 = ctx.r5.s32;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f12
	ctx.f9.f64 = double(float(ctx.f12.f64));
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fmuls f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f1,f8,f0
	ctx.f1.f64 = double(float(ctx.f8.f64 * f0.f64));
	// bl 0x82575940
	ctx.lr = 0x82575C20;
	sub_82575940(ctx, base);
	// srawi r10,r30,5
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x1F) != 0);
	ctx.r10.s64 = r30.s32 >> 5;
	// lwz r11,3912(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 3912);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addis r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 65536;
	// clrlwi r8,r30,27
	ctx.r8.u64 = r30.u32 & 0x1F;
	// addi r9,r9,14872
	ctx.r9.s64 = ctx.r9.s64 + 14872;
	// slw r6,r5,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r8.u8 & 0x3F));
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r7,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// and r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 & ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82575c8c
	if (cr6.eq) goto loc_82575C8C;
	// lwz r10,60(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 60);
	// lwz r9,4772(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4772);
	// mulli r10,r10,624
	ctx.r10.s64 = ctx.r10.s64 * 624;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, ctx.xer);
	// addis r28,r8,9
	r28.s64 = ctx.r8.s64 + 589824;
	// addi r28,r28,29504
	r28.s64 = r28.s64 + 29504;
	// beq cr6,0x82575c84
	if (cr6.eq) goto loc_82575C84;
	// stw r30,4772(r31)
	PPC_STORE_U32(r31.u32 + 4772, r30.u32);
	// addi r4,r28,512
	ctx.r4.s64 = r28.s64 + 512;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82599448
	ctx.lr = 0x82575C84;
	sub_82599448(ctx, base);
loc_82575C84:
	// lfs f1,584(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r28.u32 + 584);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
loc_82575C8C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825759a8
	ctx.lr = 0x82575C98;
	sub_825759A8(ctx, base);
loc_82575C98:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82575CA4"))) PPC_WEAK_FUNC(sub_82575CA4);
PPC_FUNC_IMPL(__imp__sub_82575CA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575CA8"))) PPC_WEAK_FUNC(sub_82575CA8);
PPC_FUNC_IMPL(__imp__sub_82575CA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82575CB0;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// ld r31,0(r27)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r27.u32 + 0);
	// lwz r29,8(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// rldicl r11,r31,13,51
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u64, 13) & 0x1FFF;
	// lwz r24,132(r30)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// clrlwi r23,r11,28
	ctx.r23.u64 = ctx.r11.u32 & 0xF;
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82575cf0
	if (!ctx.cr6.gt) goto loc_82575CF0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82575CF0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82575d10
	if (ctx.cr6.eq) goto loc_82575D10;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825992c8
	ctx.lr = 0x82575D0C;
	sub_825992C8(ctx, base);
	// b 0x82575dac
	goto loc_82575DAC;
loc_82575D10:
	// cmpwi cr6,r29,7
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 7, ctx.xer);
	// bne cr6,0x82575d9c
	if (!ctx.cr6.eq) goto loc_82575D9C;
	// lwz r11,4428(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4428);
	// li r6,0
	ctx.r6.s64 = 0;
	// clrlwi r10,r11,28
	ctx.r10.u64 = ctx.r11.u32 & 0xF;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82575d30
	if (ctx.cr6.eq) goto loc_82575D30;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82575D30:
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
	// cmpwi cr6,r11,32
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 32, ctx.xer);
	// bne cr6,0x82575d40
	if (!ctx.cr6.eq) goto loc_82575D40;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82575D40:
	// lwz r10,12(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r11,3912(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 3912);
	// mulli r10,r10,29360
	ctx.r10.s64 = ctx.r10.s64 * 29360;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addis r4,r11,5
	ctx.r4.s64 = ctx.r11.s64 + 327680;
	// addis r3,r9,9
	ctx.r3.s64 = ctx.r9.s64 + 589824;
	// addi r4,r4,-6048
	ctx.r4.s64 = ctx.r4.s64 + -6048;
	// addi r3,r3,7428
	ctx.r3.s64 = ctx.r3.s64 + 7428;
	// bl 0x8258a798
	ctx.lr = 0x82575D68;
	sub_8258A798(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825991d8
	ctx.lr = 0x82575D78;
	sub_825991D8(ctx, base);
	// cntlzw r8,r3
	ctx.r8.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r7,0
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// bne cr6,0x82575ec4
	if (!ctx.cr6.eq) goto loc_82575EC4;
	// rldicl r11,r31,22,42
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u64, 22) & 0x3FFFFF;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82575b40
	ctx.lr = 0x82575D98;
	sub_82575B40(ctx, base);
	// b 0x82575dbc
	goto loc_82575DBC;
loc_82575D9C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825991d8
	ctx.lr = 0x82575DAC;
	sub_825991D8(ctx, base);
loc_82575DAC:
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82575ec4
	if (!ctx.cr6.eq) goto loc_82575EC4;
loc_82575DBC:
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x82575de0
	if (ctx.cr6.eq) goto loc_82575DE0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825992c8
	ctx.lr = 0x82575DD4;
	sub_825992C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82575de0
	if (!ctx.cr6.eq) goto loc_82575DE0;
	// li r22,0
	ctx.r22.s64 = 0;
loc_82575DE0:
	// li r12,1
	ctx.r12.s64 = 1;
	// rldicr r12,r12,62,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 62) & 0xFFFFFFFFFFFFFFFF;
	// and r11,r31,r12
	ctx.r11.u64 = ctx.r31.u64 & ctx.r12.u64;
	// cmpldi cr6,r11,0
	ctx.cr6.compare<uint64_t>(ctx.r11.u64, 0, ctx.xer);
	// beq cr6,0x82575e00
	if (ctx.cr6.eq) goto loc_82575E00;
	// cmpwi cr6,r29,7
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 7, ctx.xer);
	// li r26,1
	ctx.r26.s64 = 1;
	// beq cr6,0x82575e04
	if (ctx.cr6.eq) goto loc_82575E04;
loc_82575E00:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82575E04:
	// lwz r11,200(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// lhz r10,6(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 6);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82575ed0
	if (ctx.cr6.eq) goto loc_82575ED0;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r29,r11,-18508
	ctx.r29.s64 = ctx.r11.s64 + -18508;
	// lfs f31,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
loc_82575E2C:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82599c00
	ctx.lr = 0x82575E38;
	sub_82599C00(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825a18a0
	ctx.lr = 0x82575E48;
	sub_825A18A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82575ec4
	if (ctx.cr6.eq) goto loc_82575EC4;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82575e80
	if (!ctx.cr6.eq) goto loc_82575E80;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x82575e80
	if (ctx.cr6.eq) goto loc_82575E80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825a18a0
	ctx.lr = 0x82575E70;
	sub_825A18A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82575ec4
	if (ctx.cr6.eq) goto loc_82575EC4;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// b 0x82575e84
	goto loc_82575E84;
loc_82575E80:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82575E84:
	// rlwinm r11,r23,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82575EA4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,200(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lhz r8,6(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 6);
	// cmplw cr6,r31,r8
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82575e2c
	if (ctx.cr6.lt) goto loc_82575E2C;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_82575EC4:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8259eb88
	ctx.lr = 0x82575ED0;
	sub_8259EB88(ctx, base);
loc_82575ED0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82575EDC"))) PPC_WEAK_FUNC(sub_82575EDC);
PPC_FUNC_IMPL(__imp__sub_82575EDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82575EE0"))) PPC_WEAK_FUNC(sub_82575EE0);
PPC_FUNC_IMPL(__imp__sub_82575EE0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82575EE8;
	// lis r10,-31739
	ctx.r10.s64 = -2080047104;
	// lis r9,-31739
	ctx.r9.s64 = -2080047104;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// lis r8,-31739
	ctx.r8.s64 = -2080047104;
	// lis r7,-31739
	ctx.r7.s64 = -2080047104;
	// lwz r10,23768(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 23768);
	// addi r11,r11,-6272
	r11.s64 = r11.s64 + -6272;
	// lwz r9,23528(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 23528);
	// lis r5,-31713
	ctx.r5.s64 = -2078343168;
	// lis r6,-31739
	ctx.r6.s64 = -2080047104;
	// lwz r8,24248(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24248);
	// lis r4,-31739
	ctx.r4.s64 = -2080047104;
	// lwz r7,23920(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 23920);
	// addi r29,r5,-18968
	r29.s64 = ctx.r5.s64 + -18968;
	// lfs f0,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	f0.f64 = double(temp.f32);
	// lis r31,-31739
	r31.s64 = -2080047104;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 0, temp.u32);
	// lis r30,-31739
	r30.s64 = -2080047104;
	// lfs f0,12(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	f0.f64 = double(temp.f32);
	// lwz r6,24412(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24412);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r10,12(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lis r28,-31739
	r28.s64 = -2080047104;
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// lwz r8,23956(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 23956);
	// lwz r5,6524(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 6524);
	// lwz r7,6512(r29)
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + 6512);
	// lwz r4,6516(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 6516);
	// lwz r3,6520(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 6520);
	// lwz r31,24100(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 24100);
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lwz r9,12(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lwz r30,23480(r30)
	r30.u64 = PPC_LOAD_U32(r30.u32 + 23480);
	// stw r9,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r9.u32);
	// lwz r9,12(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// stw r5,24(r11)
	PPC_STORE_U32(r11.u32 + 24, ctx.r5.u32);
	// stw r7,28(r11)
	PPC_STORE_U32(r11.u32 + 28, ctx.r7.u32);
	// stw r4,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r4.u32);
	// stw r3,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r3.u32);
	// stw r9,20(r11)
	PPC_STORE_U32(r11.u32 + 20, ctx.r9.u32);
	// lbz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 12);
	// stw r9,40(r11)
	PPC_STORE_U32(r11.u32 + 40, ctx.r9.u32);
	// lfs f0,12(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// lwz r6,24416(r28)
	ctx.r6.u64 = PPC_LOAD_U32(r28.u32 + 24416);
	// stfs f0,44(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r10,6648(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 6648);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// lfs f0,12(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,48(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 48, temp.u32);
	// beq cr6,0x8257604c
	if (cr6.eq) goto loc_8257604C;
	// lwz r9,404(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 404);
	// stw r9,52(r11)
	PPC_STORE_U32(r11.u32 + 52, ctx.r9.u32);
	// lwz r9,380(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 380);
	// stw r9,56(r11)
	PPC_STORE_U32(r11.u32 + 56, ctx.r9.u32);
	// lwz r9,368(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 368);
	// stw r9,60(r11)
	PPC_STORE_U32(r11.u32 + 60, ctx.r9.u32);
	// lfs f0,600(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 600);
	f0.f64 = double(temp.f32);
	// stfs f0,64(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 64, temp.u32);
	// lfs f0,604(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 604);
	f0.f64 = double(temp.f32);
	// stfs f0,68(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 68, temp.u32);
	// lfs f0,608(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 608);
	f0.f64 = double(temp.f32);
	// stfs f0,72(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 72, temp.u32);
	// lfs f0,612(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 612);
	f0.f64 = double(temp.f32);
	// stfs f0,76(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 76, temp.u32);
	// lfs f0,616(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 616);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 80, temp.u32);
	// lfs f0,620(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 620);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 84, temp.u32);
	// lfs f0,624(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 624);
	f0.f64 = double(temp.f32);
	// stfs f0,88(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 88, temp.u32);
	// lfs f0,628(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 628);
	f0.f64 = double(temp.f32);
	// stfs f0,92(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 92, temp.u32);
	// lfs f0,632(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 632);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 96, temp.u32);
	// lfs f0,636(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 636);
	f0.f64 = double(temp.f32);
	// stfs f0,100(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 100, temp.u32);
	// lfs f0,640(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 640);
	f0.f64 = double(temp.f32);
	// stfs f0,104(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 104, temp.u32);
	// lfs f0,644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 644);
	f0.f64 = double(temp.f32);
	// stfs f0,108(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 108, temp.u32);
	// lfs f0,648(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 648);
	f0.f64 = double(temp.f32);
	// stfs f0,112(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 112, temp.u32);
	// lfs f0,652(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 652);
	f0.f64 = double(temp.f32);
	// stfs f0,116(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 116, temp.u32);
	// lfs f0,656(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 656);
	f0.f64 = double(temp.f32);
	// stfs f0,120(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 120, temp.u32);
	// lfs f0,660(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 660);
	f0.f64 = double(temp.f32);
	// stfs f0,124(r11)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r11.u32 + 124, temp.u32);
loc_8257604C:
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82576050"))) PPC_WEAK_FUNC(sub_82576050);
PPC_FUNC_IMPL(__imp__sub_82576050) {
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
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r11,-4992
	ctx.r31.s64 = ctx.r11.s64 + -4992;
	// lwz r11,4828(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4828);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x825760d8
	if (ctx.cr6.eq) goto loc_825760D8;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82576094
	if (ctx.cr6.eq) goto loc_82576094;
	// bl 0x8257d230
	ctx.lr = 0x82576094;
	sub_8257D230(ctx, base);
loc_82576094:
	// lis r11,-31713
	ctx.r11.s64 = -2078343168;
	// addi r3,r31,3920
	ctx.r3.s64 = ctx.r31.s64 + 3920;
	// addi r4,r11,-11712
	ctx.r4.s64 = ctx.r11.s64 + -11712;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r5,512
	ctx.r5.s64 = 512;
	// stw r11,4828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4828, ctx.r11.u32);
	// bl 0x825a8c70
	ctx.lr = 0x825760B0;
	sub_825A8C70(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,4756(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4756, temp.u32);
	// stfs f0,4760(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4760, temp.u32);
	// stfs f0,4764(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4764, temp.u32);
	// stfs f13,4768(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4768, temp.u32);
	// bl 0x8259a378
	ctx.lr = 0x825760D8;
	sub_8259A378(ctx, base);
loc_825760D8:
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

__attribute__((alias("__imp__sub_825760EC"))) PPC_WEAK_FUNC(sub_825760EC);
PPC_FUNC_IMPL(__imp__sub_825760EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825760F0"))) PPC_WEAK_FUNC(sub_825760F0);
PPC_FUNC_IMPL(__imp__sub_825760F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f1,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f2,4(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lis r9,8176
	ctx.r9.s64 = 535822336;
	// stw r8,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// stw r9,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f13,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f3,20(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f4,24(r3)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82576128"))) PPC_WEAK_FUNC(sub_82576128);
PPC_FUNC_IMPL(__imp__sub_82576128) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82576130;
	__savegprlr_19(ctx, base);
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8a98
	ctx.lr = 0x82576138;
	__savefpr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f25,f3
	ctx.f25.f64 = ctx.f3.f64;
	// fmr f24,f4
	ctx.f24.f64 = ctx.f4.f64;
	// fmr f29,f5
	ctx.f29.f64 = ctx.f5.f64;
	// fmr f28,f6
	ctx.f28.f64 = ctx.f6.f64;
	// fmr f27,f7
	ctx.f27.f64 = ctx.f7.f64;
	// fmr f26,f8
	ctx.f26.f64 = ctx.f8.f64;
	// bl 0x8257d2b0
	ctx.lr = 0x82576164;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x8257619c
	if (ctx.cr6.gt) goto loc_8257619C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r10,6
	ctx.r8.s64 = ctx.r10.s64 + 6;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x825761b8
	if (!ctx.cr6.gt) goto loc_825761B8;
loc_8257619C:
	// bl 0x8257d238
	ctx.lr = 0x825761A0;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_825761B8:
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r6,348(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// fadds f12,f31,f25
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f31.f64 + ctx.f25.f64));
	// addis r7,r31,1
	ctx.r7.s64 = ctx.r31.s64 + 65536;
	// fadds f11,f30,f24
	ctx.f11.f64 = double(float(ctx.f30.f64 + ctx.f24.f64));
	// addi r9,r8,3
	ctx.r9.s64 = ctx.r8.s64 + 3;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// sthx r9,r10,r7
	PPC_STORE_U16(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u16);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r10,r4,16392
	ctx.r10.u64 = ctx.r4.u64 | 16392;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 6;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r29,r4,16392
	ctx.r29.u64 = ctx.r4.u64 | 16392;
	// addi r28,r11,8
	ctx.r28.s64 = ctx.r11.s64 + 8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// rlwinm r7,r8,5,11,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1FFFE0;
	// ori r27,r11,16392
	ctx.r27.u64 = ctx.r11.u64 | 16392;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r9,r31,32
	ctx.r9.s64 = ctx.r31.s64 + 32;
	// ori r24,r11,16392
	ctx.r24.u64 = ctx.r11.u64 | 16392;
	// addi r4,r8,2
	ctx.r4.s64 = ctx.r8.s64 + 2;
	// lis r25,1
	ctx.r25.s64 = 65536;
	// clrlwi r26,r4,16
	ctx.r26.u64 = ctx.r4.u32 & 0xFFFF;
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// ori r25,r25,16392
	ctx.r25.u64 = ctx.r25.u64 | 16392;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r23,r8,1
	ctx.r23.s64 = ctx.r8.s64 + 1;
	// rlwinm r22,r11,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r7,r9
	ctx.r11.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r21,r10,10
	ctx.r21.s64 = ctx.r10.s64 + 10;
	// lis r20,-32251
	ctx.r20.s64 = -2113601536;
	// lis r19,-32256
	ctx.r19.s64 = -2113929216;
	// sthx r8,r22,r3
	PPC_STORE_U16(ctx.r22.u32 + ctx.r3.u32, ctx.r8.u16);
	// add r10,r7,r31
	ctx.r10.u64 = ctx.r7.u64 + ctx.r31.u64;
	// lwzx r9,r31,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r9,r5
	PPC_STORE_U16(ctx.r9.u32 + ctx.r5.u32, ctx.r26.u16);
	// add r9,r7,r4
	ctx.r9.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lwzx r4,r31,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r5,r30
	PPC_STORE_U16(ctx.r5.u32 + ctx.r30.u32, ctx.r26.u16);
	// lfs f0,-3068(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r4,r31,r24
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r24.u32);
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r8,r5,r28
	PPC_STORE_U16(ctx.r5.u32 + ctx.r28.u32, ctx.r8.u16);
	// lis r5,8176
	ctx.r5.s64 = 535822336;
	// lwzx r8,r31,r25
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r25.u32);
	// rlwinm r4,r8,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r23,r4,r21
	PPC_STORE_U16(ctx.r4.u32 + ctx.r21.u32, ctx.r23.u16);
	// lfs f13,2416(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f31,r7,r31
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, temp.u32);
	// stw r5,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r5.u32);
	// stfs f30,4(r10)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r6,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r6.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f29,20(r10)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f28,24(r10)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// stw r5,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stfs f30,4(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f27,20(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f28,24(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stw r6,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r6.u32);
	// stfs f11,4(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stw r5,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r5.u32);
	// stfs f27,20(r9)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f26,24(r9)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// ori r10,r3,16392
	ctx.r10.u64 = ctx.r3.u64 | 16392;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stw r5,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// ori r7,r9,16392
	ctx.r7.u64 = ctx.r9.u64 | 16392;
	// stfs f31,0(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// ori r6,r8,16396
	ctx.r6.u64 = ctx.r8.u64 | 16396;
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f26,24(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// ori r4,r5,16396
	ctx.r4.u64 = ctx.r5.u64 | 16396;
	// stfs f29,20(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// lwzx r11,r31,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stwx r11,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8ae4
	ctx.lr = 0x82576368;
	__restfpr_24(ctx, base);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8257636C"))) PPC_WEAK_FUNC(sub_8257636C);
PPC_FUNC_IMPL(__imp__sub_8257636C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82576370"))) PPC_WEAK_FUNC(sub_82576370);
PPC_FUNC_IMPL(__imp__sub_82576370) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82576378;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8a98
	ctx.lr = 0x82576380;
	__savefpr_24(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f27,f3
	ctx.f27.f64 = ctx.f3.f64;
	// fmr f26,f4
	ctx.f26.f64 = ctx.f4.f64;
	// fmr f29,f5
	ctx.f29.f64 = ctx.f5.f64;
	// fmr f28,f6
	ctx.f28.f64 = ctx.f6.f64;
	// fmr f25,f7
	ctx.f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	ctx.f24.f64 = ctx.f8.f64;
	// bl 0x8257d2b0
	ctx.lr = 0x825763AC;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x825763e4
	if (ctx.cr6.gt) goto loc_825763E4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r10,3
	ctx.r8.s64 = ctx.r10.s64 + 3;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x82576400
	if (!ctx.cr6.gt) goto loc_82576400;
loc_825763E4:
	// bl 0x8257d238
	ctx.lr = 0x825763E8;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_82576400:
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lwz r7,284(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 284);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addis r6,r31,1
	ctx.r6.s64 = ctx.r31.s64 + 65536;
	// ori r5,r9,16392
	ctx.r5.u64 = ctx.r9.u64 | 16392;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// sthx r11,r8,r6
	PPC_STORE_U16(ctx.r8.u32 + ctx.r6.u32, ctx.r11.u16);
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// lwzx r10,r31,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// ori r5,r4,16392
	ctx.r5.u64 = ctx.r4.u64 | 16392;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r6,r9,2
	ctx.r6.s64 = ctx.r9.s64 + 2;
	// lfs f0,-9096(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -9096);
	ctx.f0.f64 = double(temp.f32);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// fmadds f12,f26,f0,f30
	ctx.f12.f64 = double(float(ctx.f26.f64 * ctx.f0.f64 + ctx.f30.f64));
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// fmuls f11,f24,f0
	ctx.f11.f64 = double(float(ctx.f24.f64 * ctx.f0.f64));
	// addi r28,r11,1
	ctx.r28.s64 = ctx.r11.s64 + 1;
	// fmadds f10,f27,f0,f31
	ctx.f10.f64 = double(float(ctx.f27.f64 * ctx.f0.f64 + ctx.f31.f64));
	// fmuls f9,f25,f0
	ctx.f9.f64 = double(float(ctx.f25.f64 * ctx.f0.f64));
	// lis r29,-32256
	ctx.r29.s64 = -2113929216;
	// sthx r4,r8,r6
	PPC_STORE_U16(ctx.r8.u32 + ctx.r6.u32, ctx.r4.u16);
	// rlwinm r8,r11,5,11,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FFFE0;
	// lwzx r11,r31,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// addi r4,r10,4
	ctx.r4.s64 = ctx.r10.s64 + 4;
	// rlwinm r30,r11,1,0,30
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f0,-3068(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// add r9,r8,r31
	ctx.r9.u64 = ctx.r8.u64 + ctx.r31.u64;
	// sthx r28,r30,r4
	PPC_STORE_U16(ctx.r30.u32 + ctx.r4.u32, ctx.r28.u16);
	// addi r5,r31,32
	ctx.r5.s64 = ctx.r31.s64 + 32;
	// lfs f13,2416(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfsx f31,r8,r31
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, temp.u32);
	// lis r6,8176
	ctx.r6.s64 = 535822336;
	// addi r10,r31,64
	ctx.r10.s64 = ctx.r31.s64 + 64;
	// add r11,r8,r5
	ctx.r11.u64 = ctx.r8.u64 + ctx.r5.u64;
	// stfs f30,4(r9)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// ori r4,r3,16392
	ctx.r4.u64 = ctx.r3.u64 | 16392;
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stw r6,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r6.u32);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r7,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r7.u32);
	// stfs f29,20(r9)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f28,24(r9)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// ori r9,r3,16396
	ctx.r9.u64 = ctx.r3.u64 | 16396;
	// stfsx f31,r8,r5
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stw r6,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r6.u32);
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r7,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stfs f29,20(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// ori r5,r3,16396
	ctx.r5.u64 = ctx.r3.u64 | 16396;
	// stfs f11,24(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stw r6,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r6.u32);
	// stfs f10,0(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// stfs f30,4(r10)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// ori r3,r8,16392
	ctx.r3.u64 = ctx.r8.u64 | 16392;
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f9,20(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f28,24(r10)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r10,r31,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// stwx r10,r31,r3
	PPC_STORE_U32(ctx.r31.u32 + ctx.r3.u32, ctx.r10.u32);
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x825a8ae4
	ctx.lr = 0x82576540;
	__restfpr_24(ctx, base);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576544"))) PPC_WEAK_FUNC(sub_82576544);
PPC_FUNC_IMPL(__imp__sub_82576544) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82576548"))) PPC_WEAK_FUNC(sub_82576548);
PPC_FUNC_IMPL(__imp__sub_82576548) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82576550;
	__savegprlr_19(ctx, base);
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8a98
	ctx.lr = 0x82576558;
	__savefpr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f25,f3
	ctx.f25.f64 = ctx.f3.f64;
	// fmr f24,f4
	ctx.f24.f64 = ctx.f4.f64;
	// fmr f29,f5
	ctx.f29.f64 = ctx.f5.f64;
	// fmr f28,f6
	ctx.f28.f64 = ctx.f6.f64;
	// fmr f27,f7
	ctx.f27.f64 = ctx.f7.f64;
	// fmr f26,f8
	ctx.f26.f64 = ctx.f8.f64;
	// bl 0x8257d2b0
	ctx.lr = 0x82576584;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x825765bc
	if (ctx.cr6.gt) goto loc_825765BC;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r10,r31,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r10,6
	ctx.r8.s64 = ctx.r10.s64 + 6;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x825765d8
	if (!ctx.cr6.gt) goto loc_825765D8;
loc_825765BC:
	// bl 0x8257d238
	ctx.lr = 0x825765C0;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_825765D8:
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r6,348(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// fadds f12,f31,f25
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f31.f64 + ctx.f25.f64));
	// addis r7,r31,1
	ctx.r7.s64 = ctx.r31.s64 + 65536;
	// fadds f11,f30,f24
	ctx.f11.f64 = double(float(ctx.f30.f64 + ctx.f24.f64));
	// addi r9,r8,3
	ctx.r9.s64 = ctx.r8.s64 + 3;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// sthx r9,r10,r7
	PPC_STORE_U16(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u16);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r10,r4,16392
	ctx.r10.u64 = ctx.r4.u64 | 16392;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// addi r30,r11,6
	ctx.r30.s64 = ctx.r11.s64 + 6;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r29,r4,16392
	ctx.r29.u64 = ctx.r4.u64 | 16392;
	// addi r28,r11,8
	ctx.r28.s64 = ctx.r11.s64 + 8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// rlwinm r7,r8,5,11,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1FFFE0;
	// ori r27,r11,16392
	ctx.r27.u64 = ctx.r11.u64 | 16392;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addi r9,r31,32
	ctx.r9.s64 = ctx.r31.s64 + 32;
	// ori r24,r11,16392
	ctx.r24.u64 = ctx.r11.u64 | 16392;
	// addi r4,r8,2
	ctx.r4.s64 = ctx.r8.s64 + 2;
	// lis r25,1
	ctx.r25.s64 = 65536;
	// clrlwi r26,r4,16
	ctx.r26.u64 = ctx.r4.u32 & 0xFFFF;
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// ori r25,r25,16392
	ctx.r25.u64 = ctx.r25.u64 | 16392;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r23,r8,1
	ctx.r23.s64 = ctx.r8.s64 + 1;
	// rlwinm r22,r11,1,0,30
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r7,r9
	ctx.r11.u64 = ctx.r7.u64 + ctx.r9.u64;
	// addi r21,r10,10
	ctx.r21.s64 = ctx.r10.s64 + 10;
	// lis r20,-32251
	ctx.r20.s64 = -2113601536;
	// lis r19,-32256
	ctx.r19.s64 = -2113929216;
	// sthx r8,r22,r3
	PPC_STORE_U16(ctx.r22.u32 + ctx.r3.u32, ctx.r8.u16);
	// add r10,r7,r31
	ctx.r10.u64 = ctx.r7.u64 + ctx.r31.u64;
	// lwzx r9,r31,r29
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r29.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r9,r5
	PPC_STORE_U16(ctx.r9.u32 + ctx.r5.u32, ctx.r26.u16);
	// add r9,r7,r4
	ctx.r9.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lwzx r4,r31,r27
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r27.u32);
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r26,r5,r30
	PPC_STORE_U16(ctx.r5.u32 + ctx.r30.u32, ctx.r26.u16);
	// lfs f0,-3068(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r4,r31,r24
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r24.u32);
	// rlwinm r5,r4,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r8,r5,r28
	PPC_STORE_U16(ctx.r5.u32 + ctx.r28.u32, ctx.r8.u16);
	// lis r5,8176
	ctx.r5.s64 = 535822336;
	// lwzx r8,r31,r25
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r25.u32);
	// rlwinm r4,r8,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r23,r4,r21
	PPC_STORE_U16(ctx.r4.u32 + ctx.r21.u32, ctx.r23.u16);
	// lfs f13,2416(r19)
	temp.u32 = PPC_LOAD_U32(ctx.r19.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f31,r7,r31
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, temp.u32);
	// stw r5,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r5.u32);
	// stfs f30,4(r10)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r6,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r6.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f29,20(r10)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f28,24(r10)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// stw r5,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stfs f30,4(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f29,20(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f26,24(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stw r6,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r6.u32);
	// stfs f11,4(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stw r5,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r5.u32);
	// stfs f27,20(r9)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f26,24(r9)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// ori r10,r3,16392
	ctx.r10.u64 = ctx.r3.u64 | 16392;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stw r5,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r5.u32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// ori r7,r9,16392
	ctx.r7.u64 = ctx.r9.u64 | 16392;
	// stfs f31,0(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// ori r6,r8,16396
	ctx.r6.u64 = ctx.r8.u64 | 16396;
	// stfs f11,4(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f28,24(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// ori r4,r5,16396
	ctx.r4.u64 = ctx.r5.u64 | 16396;
	// stfs f27,20(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addi r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 6;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// lwzx r11,r31,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r6.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stwx r11,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8ae4
	ctx.lr = 0x82576788;
	__restfpr_24(ctx, base);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8257678C"))) PPC_WEAK_FUNC(sub_8257678C);
PPC_FUNC_IMPL(__imp__sub_8257678C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82576790"))) PPC_WEAK_FUNC(sub_82576790);
PPC_FUNC_IMPL(__imp__sub_82576790) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	PPCVRegister vTemp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82576798;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8aa8
	ctx.lr = 0x825767A0;
	__savefpr_28(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// bl 0x8257d2b0
	ctx.lr = 0x825767C0;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r9,5
	ctx.r8.s64 = ctx.r9.s64 + 5;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x825767f8
	if (ctx.cr6.gt) goto loc_825767F8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,16392
	ctx.r10.u64 = ctx.r11.u64 | 16392;
	// lwzx r8,r31,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// addi r7,r8,12
	ctx.r7.s64 = ctx.r8.s64 + 12;
	// cmpwi cr6,r7,8192
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 8192, ctx.xer);
	// ble cr6,0x82576814
	if (!ctx.cr6.gt) goto loc_82576814;
loc_825767F8:
	// bl 0x8257d238
	ctx.lr = 0x825767FC;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r8,r31,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_82576814:
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// fadds f12,f31,f29
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f31.f64 + ctx.f29.f64));
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// fadds f11,f30,f28
	ctx.f11.f64 = double(float(ctx.f30.f64 + ctx.f28.f64));
	// addi r7,r11,2
	ctx.r7.s64 = ctx.r11.s64 + 2;
	// addi r6,r10,8
	ctx.r6.s64 = ctx.r10.s64 + 8;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// rlwinm r27,r8,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r10,4
	ctx.r4.s64 = ctx.r10.s64 + 4;
	// addi r5,r11,4
	ctx.r5.s64 = ctx.r11.s64 + 4;
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// sthx r11,r27,r6
	PPC_STORE_U16(ctx.r27.u32 + ctx.r6.u32, ctx.r11.u16);
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// sthx r11,r27,r7
	PPC_STORE_U16(ctx.r27.u32 + ctx.r7.u32, ctx.r11.u16);
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// sthx r5,r27,r4
	PPC_STORE_U16(ctx.r27.u32 + ctx.r4.u32, ctx.r5.u16);
	// addis r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 65536;
	// addis r7,r31,1
	ctx.r7.s64 = ctx.r31.s64 + 65536;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// sthx r5,r27,r4
	PPC_STORE_U16(ctx.r27.u32 + ctx.r4.u32, ctx.r5.u16);
	// sthx r5,r27,r3
	PPC_STORE_U16(ctx.r27.u32 + ctx.r3.u32, ctx.r5.u16);
	// addis r8,r31,1
	ctx.r8.s64 = ctx.r31.s64 + 65536;
	// sthx r5,r27,r9
	PPC_STORE_U16(ctx.r27.u32 + ctx.r9.u32, ctx.r5.u16);
	// addi r26,r11,1
	ctx.r26.s64 = ctx.r11.s64 + 1;
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// addi r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 + 10;
	// addi r24,r7,12
	ctx.r24.s64 = ctx.r7.s64 + 12;
	// addis r28,r31,1
	ctx.r28.s64 = ctx.r31.s64 + 65536;
	// addis r6,r31,1
	ctx.r6.s64 = ctx.r31.s64 + 65536;
	// addi r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 + 3;
	// clrlwi r3,r26,16
	ctx.r3.u64 = ctx.r26.u32 & 0xFFFF;
	// addi r25,r11,2
	ctx.r25.s64 = ctx.r11.s64 + 2;
	// addi r9,r29,20
	ctx.r9.s64 = ctx.r29.s64 + 20;
	// sthx r3,r27,r8
	PPC_STORE_U16(ctx.r27.u32 + ctx.r8.u32, ctx.r3.u16);
	// addi r29,r28,22
	ctx.r29.s64 = ctx.r28.s64 + 22;
	// sthx r3,r27,r24
	PPC_STORE_U16(ctx.r27.u32 + ctx.r24.u32, ctx.r3.u16);
	// addi r6,r6,14
	ctx.r6.s64 = ctx.r6.s64 + 14;
	// addis r23,r31,1
	ctx.r23.s64 = ctx.r31.s64 + 65536;
	// rlwinm r7,r11,5,11,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FFFE0;
	// lis r28,-32251
	ctx.r28.s64 = -2113601536;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// addi r26,r1,88
	ctx.r26.s64 = ctx.r1.s64 + 88;
	// sthx r4,r27,r29
	PPC_STORE_U16(ctx.r27.u32 + ctx.r29.u32, ctx.r4.u16);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// sthx r11,r27,r9
	PPC_STORE_U16(ctx.r27.u32 + ctx.r9.u32, ctx.r11.u16);
	// addi r10,r31,64
	ctx.r10.s64 = ctx.r31.s64 + 64;
	// sthx r11,r27,r6
	PPC_STORE_U16(ctx.r27.u32 + ctx.r6.u32, ctx.r11.u16);
	// li r5,16
	ctx.r5.s64 = 16;
	// sthx r4,r27,r23
	PPC_STORE_U16(ctx.r27.u32 + ctx.r23.u32, ctx.r4.u16);
	// add r8,r7,r31
	ctx.r8.u64 = ctx.r7.u64 + ctx.r31.u64;
	// lfs f10,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// add r9,r7,r10
	ctx.r9.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lfs f9,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,-3068(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// lis r10,-32153
	ctx.r10.s64 = -2107179008;
	// stfs f9,92(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// addi r29,r1,104
	ctx.r29.s64 = ctx.r1.s64 + 104;
	// lvrx128 v63,r5,r26
	temp.u32 = ctx.r5.u32 + ctx.r26.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r28,r1,104
	ctx.r28.s64 = ctx.r1.s64 + 104;
	// lvlx128 v62,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r27,r1,80
	ctx.r27.s64 = ctx.r1.s64 + 80;
	// stfsx f31,r7,r31
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r31.u32, temp.u32);
	// addi r25,r1,104
	ctx.r25.s64 = ctx.r1.s64 + 104;
	// stfs f30,4(r8)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// addi r26,r1,104
	ctx.r26.s64 = ctx.r1.s64 + 104;
	// stfs f0,8(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f8,12(r8)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// vor128 v61,v62,v63
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r10,r10,-25072
	ctx.r10.s64 = ctx.r10.s64 + -25072;
	// lis r24,-32255
	ctx.r24.s64 = -2113863680;
	// lvx128 v63,r0,r10
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r10.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r4,15136
	ctx.r4.s64 = ctx.r4.s64 + 15136;
	// vand128 v12,v61,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// addi r24,r24,15120
	ctx.r24.s64 = ctx.r24.s64 + 15120;
	// lis r23,-32245
	ctx.r23.s64 = -2113208320;
	// lis r22,-32256
	ctx.r22.s64 = -2113929216;
	// addi r10,r31,96
	ctx.r10.s64 = ctx.r31.s64 + 96;
	// lvx128 v0,r0,r4
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r4.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r31,128
	ctx.r4.s64 = ctx.r31.s64 + 128;
	// lvx128 v13,r0,r24
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + ((ctx.r24.u32) & ~0xF))), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// vmaddfp v11,v12,v13,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// addi r24,r1,104
	ctx.r24.s64 = ctx.r1.s64 + 104;
	// addi r21,r1,104
	ctx.r21.s64 = ctx.r1.s64 + 104;
	// addi r20,r1,80
	ctx.r20.s64 = ctx.r1.s64 + 80;
	// addi r19,r1,104
	ctx.r19.s64 = ctx.r1.s64 + 104;
	// addi r18,r1,104
	ctx.r18.s64 = ctx.r1.s64 + 104;
	// addi r17,r1,80
	ctx.r17.s64 = ctx.r1.s64 + 80;
	// lis r16,-32251
	ctx.r16.s64 = -2113601536;
	// lis r15,1
	ctx.r15.s64 = 65536;
	// lis r14,1
	ctx.r14.s64 = 65536;
	// vpkd3d128 v12,v11,2,1,3
	vTemp.s32[0] = int32_t(ctx.v11.u32[3]) < 0 ? -511 : int32_t(ctx.v11.u32[3]) - 0x40400000;
	vTemp.s32[0] = ctx.v11.f32[3] != ctx.v11.f32[3] ? -512 : (vTemp.s32[0] < -511 ? -511 : (vTemp.s32[0] > 511 ? 511 : vTemp.s32[0]));
	temp.u32 = (uint32_t(vTemp.s32[0]) & 0x3FF) << 0;
	vTemp.s32[1] = int32_t(ctx.v11.u32[2]) < 0 ? -511 : int32_t(ctx.v11.u32[2]) - 0x40400000;
	vTemp.s32[1] = ctx.v11.f32[2] != ctx.v11.f32[2] ? -512 : (vTemp.s32[1] < -511 ? -511 : (vTemp.s32[1] > 511 ? 511 : vTemp.s32[1]));
	temp.u32 |= (uint32_t(vTemp.s32[1]) & 0x3FF) << 10;
	vTemp.s32[2] = int32_t(ctx.v11.u32[1]) < 0 ? -511 : int32_t(ctx.v11.u32[1]) - 0x40400000;
	vTemp.s32[2] = ctx.v11.f32[1] != ctx.v11.f32[1] ? -512 : (vTemp.s32[2] < -511 ? -511 : (vTemp.s32[2] > 511 ? 511 : vTemp.s32[2]));
	temp.u32 |= (uint32_t(vTemp.s32[2]) & 0x3FF) << 20;
	vTemp.s32[3] = int32_t(ctx.v11.u32[0]) < 0 ? 0 : int32_t(ctx.v11.u32[0]) - 0x40400000;
	vTemp.s32[3] = ctx.v11.f32[0] != ctx.v11.f32[0] ? 0 : (vTemp.s32[3] < 0 ? 0 : (vTemp.s32[3] > 3 ? 3 : vTemp.s32[3]));
	temp.u32 |= (uint32_t(vTemp.s32[3]) & 0x3) << 30;
	ctx.v12.u32[3] = temp.u32;
	// vspltw128 v60,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v60.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvewx128 v60,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v60.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r6,-18304(r23)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r23.u32 + -18304);
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r6,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r6.u32);
	// stw r23,28(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28, ctx.r23.u32);
	// stfs f0,20(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 20, temp.u32);
	// stfs f0,24(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 24, temp.u32);
	// lfs f7,20(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,16(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f5,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lvrx128 v59,r5,r29
	temp.u32 = ctx.r5.u32 + ctx.r29.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v58,r0,r28
	temp.u32 = ctx.r28.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v57,v58,v59
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8)));
	// vand128 v12,v57,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f30,4(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// vmaddfp v10,v12,v13,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpkd3d128 v12,v10,2,1,3
	vTemp.s32[0] = int32_t(ctx.v10.u32[3]) < 0 ? -511 : int32_t(ctx.v10.u32[3]) - 0x40400000;
	vTemp.s32[0] = ctx.v10.f32[3] != ctx.v10.f32[3] ? -512 : (vTemp.s32[0] < -511 ? -511 : (vTemp.s32[0] > 511 ? 511 : vTemp.s32[0]));
	temp.u32 = (uint32_t(vTemp.s32[0]) & 0x3FF) << 0;
	vTemp.s32[1] = int32_t(ctx.v10.u32[2]) < 0 ? -511 : int32_t(ctx.v10.u32[2]) - 0x40400000;
	vTemp.s32[1] = ctx.v10.f32[2] != ctx.v10.f32[2] ? -512 : (vTemp.s32[1] < -511 ? -511 : (vTemp.s32[1] > 511 ? 511 : vTemp.s32[1]));
	temp.u32 |= (uint32_t(vTemp.s32[1]) & 0x3FF) << 10;
	vTemp.s32[2] = int32_t(ctx.v10.u32[1]) < 0 ? -511 : int32_t(ctx.v10.u32[1]) - 0x40400000;
	vTemp.s32[2] = ctx.v10.f32[1] != ctx.v10.f32[1] ? -512 : (vTemp.s32[2] < -511 ? -511 : (vTemp.s32[2] > 511 ? 511 : vTemp.s32[2]));
	temp.u32 |= (uint32_t(vTemp.s32[2]) & 0x3FF) << 20;
	vTemp.s32[3] = int32_t(ctx.v10.u32[0]) < 0 ? 0 : int32_t(ctx.v10.u32[0]) - 0x40400000;
	vTemp.s32[3] = ctx.v10.f32[0] != ctx.v10.f32[0] ? 0 : (vTemp.s32[3] < 0 ? 0 : (vTemp.s32[3] > 3 ? 3 : vTemp.s32[3]));
	temp.u32 |= (uint32_t(vTemp.s32[3]) & 0x3) << 30;
	ctx.v12.u32[3] = temp.u32;
	// vspltw128 v56,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v56.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvewx128 v56,r0,r27
	ea = (ctx.r27.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v56.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// stfs f0,24(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f13,2416(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// add r11,r7,r4
	ctx.r11.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lfs f4,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f3.f64 = double(temp.f32);
	// stfs f3,108(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f4,104(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvrx128 v55,r5,r25
	temp.u32 = ctx.r5.u32 + ctx.r25.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v54,r0,r26
	temp.u32 = ctx.r26.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lfs f2,40(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	ctx.f2.f64 = double(temp.f32);
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f11,4(r9)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f2,12(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// vor128 v53,v54,v55
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8)));
	// vand128 v12,v53,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// vmaddfp v9,v12,v13,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v9.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpkd3d128 v12,v9,2,1,3
	vTemp.s32[0] = int32_t(ctx.v9.u32[3]) < 0 ? -511 : int32_t(ctx.v9.u32[3]) - 0x40400000;
	vTemp.s32[0] = ctx.v9.f32[3] != ctx.v9.f32[3] ? -512 : (vTemp.s32[0] < -511 ? -511 : (vTemp.s32[0] > 511 ? 511 : vTemp.s32[0]));
	temp.u32 = (uint32_t(vTemp.s32[0]) & 0x3FF) << 0;
	vTemp.s32[1] = int32_t(ctx.v9.u32[2]) < 0 ? -511 : int32_t(ctx.v9.u32[2]) - 0x40400000;
	vTemp.s32[1] = ctx.v9.f32[2] != ctx.v9.f32[2] ? -512 : (vTemp.s32[1] < -511 ? -511 : (vTemp.s32[1] > 511 ? 511 : vTemp.s32[1]));
	temp.u32 |= (uint32_t(vTemp.s32[1]) & 0x3FF) << 10;
	vTemp.s32[2] = int32_t(ctx.v9.u32[1]) < 0 ? -511 : int32_t(ctx.v9.u32[1]) - 0x40400000;
	vTemp.s32[2] = ctx.v9.f32[1] != ctx.v9.f32[1] ? -512 : (vTemp.s32[2] < -511 ? -511 : (vTemp.s32[2] > 511 ? 511 : vTemp.s32[2]));
	temp.u32 |= (uint32_t(vTemp.s32[2]) & 0x3FF) << 20;
	vTemp.s32[3] = int32_t(ctx.v9.u32[0]) < 0 ? 0 : int32_t(ctx.v9.u32[0]) - 0x40400000;
	vTemp.s32[3] = ctx.v9.f32[0] != ctx.v9.f32[0] ? 0 : (vTemp.s32[3] < 0 ? 0 : (vTemp.s32[3] > 3 ? 3 : vTemp.s32[3]));
	temp.u32 |= (uint32_t(vTemp.s32[3]) & 0x3) << 30;
	ctx.v12.u32[3] = temp.u32;
	// vspltw128 v52,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v52.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvewx128 v52,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v52.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r6,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r6.u32);
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r3,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r3.u32);
	// stfs f13,20(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f13,24(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// ori r3,r15,16396
	ctx.r3.u64 = ctx.r15.u64 | 16396;
	// lfs f12,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// ori r8,r14,16392
	ctx.r8.u64 = ctx.r14.u64 | 16392;
	// lfs f1,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f1.f64 = double(temp.f32);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lis r29,1
	ctx.r29.s64 = 65536;
	// stfs f1,108(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// ori r9,r9,16396
	ctx.r9.u64 = ctx.r9.u64 | 16396;
	// lfs f10,56(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// ori r29,r29,16392
	ctx.r29.u64 = ctx.r29.u64 | 16392;
	// stfs f10,12(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lvrx128 v51,r5,r24
	temp.u32 = ctx.r5.u32 + ctx.r24.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v50,r0,r21
	temp.u32 = ctx.r21.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v49,v50,v51
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)ctx.v51.u8)));
	// stfs f31,0(r10)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f11,4(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// vand128 v12,v49,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// vmaddfp v8,v12,v13,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v8.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpkd3d128 v12,v8,2,1,3
	vTemp.s32[0] = int32_t(ctx.v8.u32[3]) < 0 ? -511 : int32_t(ctx.v8.u32[3]) - 0x40400000;
	vTemp.s32[0] = ctx.v8.f32[3] != ctx.v8.f32[3] ? -512 : (vTemp.s32[0] < -511 ? -511 : (vTemp.s32[0] > 511 ? 511 : vTemp.s32[0]));
	temp.u32 = (uint32_t(vTemp.s32[0]) & 0x3FF) << 0;
	vTemp.s32[1] = int32_t(ctx.v8.u32[2]) < 0 ? -511 : int32_t(ctx.v8.u32[2]) - 0x40400000;
	vTemp.s32[1] = ctx.v8.f32[2] != ctx.v8.f32[2] ? -512 : (vTemp.s32[1] < -511 ? -511 : (vTemp.s32[1] > 511 ? 511 : vTemp.s32[1]));
	temp.u32 |= (uint32_t(vTemp.s32[1]) & 0x3FF) << 10;
	vTemp.s32[2] = int32_t(ctx.v8.u32[1]) < 0 ? -511 : int32_t(ctx.v8.u32[1]) - 0x40400000;
	vTemp.s32[2] = ctx.v8.f32[1] != ctx.v8.f32[1] ? -512 : (vTemp.s32[2] < -511 ? -511 : (vTemp.s32[2] > 511 ? 511 : vTemp.s32[2]));
	temp.u32 |= (uint32_t(vTemp.s32[2]) & 0x3FF) << 20;
	vTemp.s32[3] = int32_t(ctx.v8.u32[0]) < 0 ? 0 : int32_t(ctx.v8.u32[0]) - 0x40400000;
	vTemp.s32[3] = ctx.v8.f32[0] != ctx.v8.f32[0] ? 0 : (vTemp.s32[3] < 0 ? 0 : (vTemp.s32[3] > 3 ? 3 : vTemp.s32[3]));
	temp.u32 |= (uint32_t(vTemp.s32[3]) & 0x3) << 30;
	ctx.v12.u32[3] = temp.u32;
	// vspltw128 v48,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v48.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvewx128 v48,r0,r20
	ea = (ctx.r20.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v48.u32[3 - ((ea & 0xF) >> 2)]);
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r6,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r6.u32);
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r28,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r28.u32);
	// stfs f0,20(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f13,24(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lfs f7,68(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,64(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f12,8824(r16)
	temp.u32 = PPC_LOAD_U32(ctx.r16.u32 + 8824);
	ctx.f12.f64 = double(temp.f32);
	// lfs f5,72(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f9,f29,f12,f31
	ctx.f9.f64 = double(float(ctx.f29.f64 * ctx.f12.f64 + ctx.f31.f64));
	// fmadds f8,f28,f12,f30
	ctx.f8.f64 = double(float(ctx.f28.f64 * ctx.f12.f64 + ctx.f30.f64));
	// stfs f5,12(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lvlx128 v46,r0,r18
	temp.u32 = ctx.r18.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v47,r5,r19
	temp.u32 = ctx.r5.u32 + ctx.r19.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)(base + (temp.u32 & ~0xF))), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v45,v46,v47
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8)));
	// vand128 v12,v45,v63
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v63.u8)));
	// stfs f8,4(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfsx f9,r7,r4
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, temp.u32);
	// vmaddfp v7,v12,v13,v0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v7.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vpkd3d128 v12,v7,2,1,3
	vTemp.s32[0] = int32_t(ctx.v7.u32[3]) < 0 ? -511 : int32_t(ctx.v7.u32[3]) - 0x40400000;
	vTemp.s32[0] = ctx.v7.f32[3] != ctx.v7.f32[3] ? -512 : (vTemp.s32[0] < -511 ? -511 : (vTemp.s32[0] > 511 ? 511 : vTemp.s32[0]));
	temp.u32 = (uint32_t(vTemp.s32[0]) & 0x3FF) << 0;
	vTemp.s32[1] = int32_t(ctx.v7.u32[2]) < 0 ? -511 : int32_t(ctx.v7.u32[2]) - 0x40400000;
	vTemp.s32[1] = ctx.v7.f32[2] != ctx.v7.f32[2] ? -512 : (vTemp.s32[1] < -511 ? -511 : (vTemp.s32[1] > 511 ? 511 : vTemp.s32[1]));
	temp.u32 |= (uint32_t(vTemp.s32[1]) & 0x3FF) << 10;
	vTemp.s32[2] = int32_t(ctx.v7.u32[1]) < 0 ? -511 : int32_t(ctx.v7.u32[1]) - 0x40400000;
	vTemp.s32[2] = ctx.v7.f32[1] != ctx.v7.f32[1] ? -512 : (vTemp.s32[2] < -511 ? -511 : (vTemp.s32[2] > 511 ? 511 : vTemp.s32[2]));
	temp.u32 |= (uint32_t(vTemp.s32[2]) & 0x3FF) << 20;
	vTemp.s32[3] = int32_t(ctx.v7.u32[0]) < 0 ? 0 : int32_t(ctx.v7.u32[0]) - 0x40400000;
	vTemp.s32[3] = ctx.v7.f32[0] != ctx.v7.f32[0] ? 0 : (vTemp.s32[3] < 0 ? 0 : (vTemp.s32[3] > 3 ? 3 : vTemp.s32[3]));
	temp.u32 |= (uint32_t(vTemp.s32[3]) & 0x3) << 30;
	ctx.v12.u32[3] = temp.u32;
	// vspltw128 v44,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v44.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// stvewx128 v44,r0,r17
	ea = (ctx.r17.u32) & ~0x3;
	PPC_STORE_U32(ea, ctx.v44.u32[3 - ((ea & 0xF) >> 2)]);
	// stw r6,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r6.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r7,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r7.u32);
	// stfs f12,20(r11)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f12,24(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwzx r11,r31,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// stwx r10,r31,r29
	PPC_STORE_U32(ctx.r31.u32 + ctx.r29.u32, ctx.r10.u32);
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8af4
	ctx.lr = 0x82576B9C;
	__restfpr_28(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576BA0"))) PPC_WEAK_FUNC(sub_82576BA0);
PPC_FUNC_IMPL(__imp__sub_82576BA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82576BA8;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8a90
	ctx.lr = 0x82576BB0;
	__savefpr_22(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// fmr f27,f5
	ctx.f27.f64 = ctx.f5.f64;
	// fmr f26,f6
	ctx.f26.f64 = ctx.f6.f64;
	// fmr f25,f7
	ctx.f25.f64 = ctx.f7.f64;
	// fmr f24,f8
	ctx.f24.f64 = ctx.f8.f64;
	// fmr f23,f9
	ctx.f23.f64 = ctx.f9.f64;
	// fmr f22,f10
	ctx.f22.f64 = ctx.f10.f64;
	// bl 0x8257d2b0
	ctx.lr = 0x82576BE4;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x82576c1c
	if (ctx.cr6.gt) goto loc_82576C1C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r5,r31,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r5,6
	ctx.r8.s64 = ctx.r5.s64 + 6;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x82576c38
	if (!ctx.cr6.gt) goto loc_82576C38;
loc_82576C1C:
	// bl 0x8257d238
	ctx.lr = 0x82576C20;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r5,r31,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
loc_82576C38:
	// fmuls f0,f28,f23
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f23.f64));
	// lis r8,1
	ctx.r8.s64 = 65536;
	// fmuls f13,f29,f22
	ctx.f13.f64 = double(float(ctx.f29.f64 * ctx.f22.f64));
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// fmuls f12,f29,f23
	ctx.f12.f64 = double(float(ctx.f29.f64 * ctx.f23.f64));
	// ori r28,r8,16396
	ctx.r28.u64 = ctx.r8.u64 | 16396;
	// fmuls f11,f28,f22
	ctx.f11.f64 = double(float(ctx.f28.f64 * ctx.f22.f64));
	// lis r6,1
	ctx.r6.s64 = 65536;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r7,364(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// ori r6,r6,16392
	ctx.r6.u64 = ctx.r6.u64 | 16392;
	// stwx r11,r31,r28
	PPC_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r11.u32);
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// rlwinm r27,r5,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// fneg f10,f0
	ctx.f10.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// addis r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 65536;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fadds f9,f13,f31
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f31.f64));
	// addi r23,r3,6
	ctx.r23.s64 = ctx.r3.s64 + 6;
	// fadds f8,f12,f30
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f30.f64));
	// addi r5,r5,6
	ctx.r5.s64 = ctx.r5.s64 + 6;
	// fadds f7,f11,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// addis r29,r31,1
	ctx.r29.s64 = ctx.r31.s64 + 65536;
	// rlwinm r8,r9,5,11,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1FFFE0;
	// stwx r5,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r5.u32);
	// addi r26,r10,2
	ctx.r26.s64 = ctx.r10.s64 + 2;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r9,1
	ctx.r3.s64 = ctx.r9.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// addi r28,r4,4
	ctx.r28.s64 = ctx.r4.s64 + 4;
	// fadds f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// addi r24,r9,2
	ctx.r24.s64 = ctx.r9.s64 + 2;
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// sthx r9,r27,r26
	PPC_STORE_U16(ctx.r27.u32 + ctx.r26.u32, ctx.r9.u16);
	// addis r22,r31,1
	ctx.r22.s64 = ctx.r31.s64 + 65536;
	// fadds f3,f10,f31
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f31.f64));
	// addi r29,r29,10
	ctx.r29.s64 = ctx.r29.s64 + 10;
	// sthx r9,r27,r30
	PPC_STORE_U16(ctx.r27.u32 + ctx.r30.u32, ctx.r9.u16);
	// lis r21,-32256
	ctx.r21.s64 = -2113929216;
	// fadds f5,f7,f30
	ctx.f5.f64 = double(float(ctx.f7.f64 + ctx.f30.f64));
	// add r10,r8,r31
	ctx.r10.u64 = ctx.r8.u64 + ctx.r31.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// add r11,r8,r4
	ctx.r11.u64 = ctx.r8.u64 + ctx.r4.u64;
	// sthx r5,r27,r29
	PPC_STORE_U16(ctx.r27.u32 + ctx.r29.u32, ctx.r5.u16);
	// addi r25,r9,3
	ctx.r25.s64 = ctx.r9.s64 + 3;
	// lfs f13,2416(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// clrlwi r24,r24,16
	ctx.r24.u64 = ctx.r24.u32 & 0xFFFF;
	// fadds f4,f6,f31
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f31.f64));
	// lis r6,8176
	ctx.r6.s64 = 535822336;
	// sthx r25,r27,r22
	PPC_STORE_U16(ctx.r27.u32 + ctx.r22.u32, ctx.r25.u16);
	// add r9,r8,r3
	ctx.r9.u64 = ctx.r8.u64 + ctx.r3.u64;
	// sthx r24,r27,r28
	PPC_STORE_U16(ctx.r27.u32 + ctx.r28.u32, ctx.r24.u16);
	// sthx r24,r27,r23
	PPC_STORE_U16(ctx.r27.u32 + ctx.r23.u32, ctx.r24.u16);
	// stfs f30,4(r10)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stw r6,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r6.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stw r7,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// stfsx f31,r8,r31
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, temp.u32);
	// stfs f27,20(r10)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f26,24(r10)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// stw r6,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r6.u32);
	// stfs f8,4(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r7,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r10,r31,96
	ctx.r10.s64 = ctx.r31.s64 + 96;
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfsx f9,r8,r4
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r4.u32, temp.u32);
	// stfs f25,20(r11)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f26,24(r11)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stw r6,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r6.u32);
	// stfsx f4,r8,r3
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, temp.u32);
	// stw r7,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r7.u32);
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f5,4(r9)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f25,20(r9)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f24,24(r9)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// fadds f2,f11,f30
	ctx.f2.f64 = double(float(ctx.f11.f64 + ctx.f30.f64));
	// stfsx f3,r8,r10
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, temp.u32);
	// stw r6,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r6.u32);
	// stfs f2,4(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r7,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f27,20(r11)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f24,24(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x825a8adc
	ctx.lr = 0x82576DB0;
	__restfpr_22(ctx, base);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576DB4"))) PPC_WEAK_FUNC(sub_82576DB4);
PPC_FUNC_IMPL(__imp__sub_82576DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82576DB8"))) PPC_WEAK_FUNC(sub_82576DB8);
PPC_FUNC_IMPL(__imp__sub_82576DB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82576DC0;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa8
	ctx.lr = 0x82576DC8;
	__savefpr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82576e04
	if (ctx.cr6.eq) goto loc_82576E04;
	// bl 0x8257d230
	ctx.lr = 0x82576E04;
	sub_8257D230(ctx, base);
loc_82576E04:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r29,r11,-4992
	ctx.r29.s64 = ctx.r11.s64 + -4992;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8259a300
	ctx.lr = 0x82576E14;
	sub_8259A300(ctx, base);
	// lwz r11,4880(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4880);
	// lwz r10,4884(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4884);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// fmr f8,f28
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f28.f64;
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r7,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// li r6,9
	ctx.r6.s64 = 9;
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// lfs f2,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r6,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// frsp f3,f11
	ctx.f3.f64 = double(float(ctx.f11.f64));
	// frsp f4,f12
	ctx.f4.f64 = double(float(ctx.f12.f64));
	// bl 0x82576128
	ctx.lr = 0x82576E74;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82576E78;
	sub_8257D230(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8af4
	ctx.lr = 0x82576E84;
	__restfpr_28(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576E88"))) PPC_WEAK_FUNC(sub_82576E88);
PPC_FUNC_IMPL(__imp__sub_82576E88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// lfs f4,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// b 0x82576db8
	sub_82576DB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576EA8"))) PPC_WEAK_FUNC(sub_82576EA8);
PPC_FUNC_IMPL(__imp__sub_82576EA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r11,r11,-4992
	ctx.r11.s64 = ctx.r11.s64 + -4992;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f2,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,3296(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3296);
	ctx.f0.f64 = double(temp.f32);
	// lfs f4,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f0,f2
	ctx.cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// bne cr6,0x82576ef0
	if (!ctx.cr6.eq) goto loc_82576EF0;
	// lfs f0,3300(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3300);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f2
	ctx.cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// bne cr6,0x82576ef0
	if (!ctx.cr6.eq) goto loc_82576EF0;
	// lfs f0,3304(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3304);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f4
	ctx.cr6.compare(ctx.f0.f64, ctx.f4.f64);
	// bne cr6,0x82576ef0
	if (!ctx.cr6.eq) goto loc_82576EF0;
	// lfs f0,3308(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3308);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f4
	ctx.cr6.compare(ctx.f0.f64, ctx.f4.f64);
	// beq cr6,0x82576f0c
	if (ctx.cr6.eq) goto loc_82576F0C;
loc_82576EF0:
	// lhz r10,4656(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4656);
	// stfs f2,3296(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3296, temp.u32);
	// stfs f2,3300(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3300, temp.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stfs f4,3304(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3304, temp.u32);
	// stfs f4,3308(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 3308, temp.u32);
	// sth r10,4656(r11)
	PPC_STORE_U16(ctx.r11.u32 + 4656, ctx.r10.u16);
loc_82576F0C:
	// li r8,-1
	ctx.r8.s64 = -1;
	// fmr f3,f4
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// b 0x82576db8
	sub_82576DB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82576F1C"))) PPC_WEAK_FUNC(sub_82576F1C);
PPC_FUNC_IMPL(__imp__sub_82576F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82576F20"))) PPC_WEAK_FUNC(sub_82576F20);
PPC_FUNC_IMPL(__imp__sub_82576F20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82576F28;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82576f54
	if (ctx.cr6.eq) goto loc_82576F54;
	// bl 0x8257d230
	ctx.lr = 0x82576F54;
	sub_8257D230(ctx, base);
loc_82576F54:
	// lis r11,-31682
	ctx.r11.s64 = -2076311552;
	// addi r31,r11,-4992
	ctx.r31.s64 = ctx.r11.s64 + -4992;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259a300
	ctx.lr = 0x82576F64;
	sub_8259A300(ctx, base);
	// lwz r11,4880(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4880);
	// lwz r8,52(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// lwz r7,48(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// extsw r6,r8
	ctx.r6.s64 = ctx.r8.s32;
	// lwz r5,60(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// extsw r4,r7
	ctx.r4.s64 = ctx.r7.s32;
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lwz r3,56(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// std r6,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r6.u64);
	// lfd f10,112(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// extsw r10,r5
	ctx.r10.s64 = ctx.r5.s32;
	// lwz r11,4884(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4884);
	// std r4,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r4.u64);
	// lfd f9,112(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// extsw r9,r3
	ctx.r9.s64 = ctx.r3.s32;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f8,112(r1)
	ctx.f8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f7,112(r1)
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// std r8,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r8.u64);
	// lfd f1,112(r1)
	ctx.f1.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f13,3296(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3296);
	ctx.f13.f64 = double(temp.f32);
	// fcfid f8,f8
	ctx.f8.f64 = double(ctx.f8.s64);
	// fdivs f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// fcfid f12,f1
	ctx.f12.f64 = double(ctx.f1.s64);
	// fcfid f11,f10
	ctx.f11.f64 = double(ctx.f10.s64);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// fcfid f7,f7
	ctx.f7.f64 = double(ctx.f7.s64);
	// frsp f4,f8
	ctx.f4.f64 = double(float(ctx.f8.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// frsp f6,f11
	ctx.f6.f64 = double(float(ctx.f11.f64));
	// frsp f12,f9
	ctx.f12.f64 = double(float(ctx.f9.f64));
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// fdivs f1,f0,f10
	ctx.f1.f64 = double(float(ctx.f0.f64 / ctx.f10.f64));
	// fmuls f5,f12,f2
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f6,f6,f1
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmadds f7,f2,f3,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f3.f64 + ctx.f5.f64));
	// fcmpu cr6,f13,f5
	ctx.cr6.compare(ctx.f13.f64, ctx.f5.f64);
	// fmadds f8,f1,f4,f6
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f4.f64 + ctx.f6.f64));
	// fsubs f10,f7,f5
	ctx.f10.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f11,f8,f6
	ctx.f11.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fdivs f13,f0,f11
	ctx.f13.f64 = double(float(ctx.f0.f64 / ctx.f11.f64));
	// fdivs f0,f0,f10
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f10.f64));
	// bne cr6,0x82577054
	if (!ctx.cr6.eq) goto loc_82577054;
	// lfs f12,3300(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3300);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f6
	ctx.cr6.compare(ctx.f12.f64, ctx.f6.f64);
	// bne cr6,0x82577054
	if (!ctx.cr6.eq) goto loc_82577054;
	// lfs f12,3304(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3304);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	ctx.cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bne cr6,0x82577054
	if (!ctx.cr6.eq) goto loc_82577054;
	// lfs f12,3308(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 3308);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// beq cr6,0x82577070
	if (ctx.cr6.eq) goto loc_82577070;
loc_82577054:
	// lhz r11,4656(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4656);
	// stfs f5,3296(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3296, temp.u32);
	// stfs f6,3300(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3300, temp.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stfs f0,3304(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3304, temp.u32);
	// stfs f13,3308(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 3308, temp.u32);
	// sth r11,4656(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4656, ctx.r11.u16);
loc_82577070:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r10,9
	ctx.r10.s64 = 9;
	// li r9,-1
	ctx.r9.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lfs f2,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82576128
	ctx.lr = 0x82577094;
	sub_82576128(ctx, base);
	// bl 0x8257d230
	ctx.lr = 0x82577098;
	sub_8257D230(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825770A0"))) PPC_WEAK_FUNC(sub_825770A0);
PPC_FUNC_IMPL(__imp__sub_825770A0) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x825770A8;
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r9,r6,28
	ctx.r9.u64 = ctx.r6.u32 & 0xF;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// clrlwi r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x825770f4
	if (cr6.eq) goto loc_825770F4;
	// lfs f0,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// ori r31,r31,256
	r31.u64 = r31.u64 | 256;
	// lfs f13,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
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
loc_825770F4:
	// rlwinm r11,r11,0,26,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82577104
	if (cr6.eq) goto loc_82577104;
	// ori r31,r31,512
	r31.u64 = r31.u64 | 512;
loc_82577104:
	// lis r11,-31713
	r11.s64 = -2078343168;
	// lwz r28,316(r1)
	r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r27,308(r1)
	r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// addi r8,r11,-12104
	ctx.r8.s64 = r11.s64 + -12104;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// clrlwi r29,r10,24
	r29.u64 = ctx.r10.u32 & 0xFF;
	// lis r30,-31885
	r30.s64 = -2089615360;
	// lwz r11,16(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r11.u32);
loc_82577130:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lwz r6,4(r25)
	ctx.r6.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r29,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x820f67c8
	ctx.lr = 0x82577164;
	sub_820F67C8(ctx, base);
	// lwz r11,5312(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5312);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82577130
	if (!cr6.eq) goto loc_82577130;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8257717C"))) PPC_WEAK_FUNC(sub_8257717C);
PPC_FUNC_IMPL(__imp__sub_8257717C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577180"))) PPC_WEAK_FUNC(sub_82577180);
PPC_FUNC_IMPL(__imp__sub_82577180) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,2836(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2836);
	// li r11,0
	r11.s64 = 0;
	// lwz r31,132(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// lis r7,-31682
	ctx.r7.s64 = -2076311552;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// addi r30,r7,15504
	r30.s64 = ctx.r7.s64 + 15504;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lwz r7,4880(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4880);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r7,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r7.u32);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// lwz r6,4884(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 4884);
	// stw r6,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r6.u32);
	// addi r31,r1,112
	r31.s64 = ctx.r1.s64 + 112;
	// stw r5,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwzx r4,r9,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + r30.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x825770a0
	ctx.lr = 0x82577204;
	sub_825770A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_8257721C"))) PPC_WEAK_FUNC(sub_8257721C);
PPC_FUNC_IMPL(__imp__sub_8257721C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577220"))) PPC_WEAK_FUNC(sub_82577220);
PPC_FUNC_IMPL(__imp__sub_82577220) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mullw r11,r4,r5
	r11.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// lwz r11,2836(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2836);
	// stw r4,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r4.u32);
	// stw r4,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-31682
	ctx.r9.s64 = -2076311552;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// addi r6,r9,15504
	ctx.r6.s64 = ctx.r9.s64 + 15504;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r4,-25664
	ctx.r8.s64 = ctx.r4.s64 + -25664;
	// lwzx r4,r5,r6
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r6.u32);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lfs f1,-3068(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// addi r31,r1,112
	r31.s64 = ctx.r1.s64 + 112;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// bl 0x825770a0
	ctx.lr = 0x825772A4;
	sub_825770A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825772B8"))) PPC_WEAK_FUNC(sub_825772B8);
PPC_FUNC_IMPL(__imp__sub_825772B8) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,132(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// li r11,0
	r11.s64 = 0;
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r31,r1,112
	r31.s64 = ctx.r1.s64 + 112;
	// lwz r10,4880(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4880);
	// lfs f1,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r8,r7,-25664
	ctx.r8.s64 = ctx.r7.s64 + -25664;
	// stw r5,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r9,4884(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4884);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x825770a0
	ctx.lr = 0x82577328;
	sub_825770A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8257733C"))) PPC_WEAK_FUNC(sub_8257733C);
PPC_FUNC_IMPL(__imp__sub_8257733C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577340"))) PPC_WEAK_FUNC(sub_82577340);
PPC_FUNC_IMPL(__imp__sub_82577340) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,18(r4)
	r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 18);
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// lhz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 16);
	// fadds f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// lwz r3,136(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f10,96(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f8,f11
	ctx.f8.f64 = double(ctx.f11.s64);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// addi r8,r11,-25664
	ctx.r8.s64 = r11.s64 + -25664;
	// fadds f12,f0,f3
	ctx.f12.f64 = double(float(f0.f64 + ctx.f3.f64));
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// frsp f6,f8
	ctx.f6.f64 = double(float(ctx.f8.f64));
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// lis r5,-32251
	ctx.r5.s64 = -2113601536;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,-3068(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// frsp f7,f9
	ctx.f7.f64 = double(float(ctx.f9.f64));
	// fmuls f3,f13,f6
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f4,f12,f7
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f12,f6,f2
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fctiwz f11,f3
	ctx.f11.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// fctiwz f0,f5
	f0.s64 = (ctx.f5.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, f0.u64);
	// lwz r11,100(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// fctiwz f13,f4
	ctx.f13.s64 = (ctx.f4.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f4.f64));
	// stfd f13,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f13.u64);
	// lwz r31,116(r1)
	r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stfd f11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f11.u64);
	// lwz r30,116(r1)
	r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// fctiwz f10,f12
	ctx.f10.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.f10.u64);
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// stw r30,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, r30.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x825770a0
	ctx.lr = 0x82577420;
	sub_825770A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_82577438"))) PPC_WEAK_FUNC(sub_82577438);
PPC_FUNC_IMPL(__imp__sub_82577438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82577440;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r10,r11,15504
	ctx.r10.s64 = r11.s64 + 15504;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r28,132(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r31,100(r10)
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// bl 0x82598d38
	ctx.lr = 0x82577468;
	sub_82598D38(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82598d80
	ctx.lr = 0x82577474;
	sub_82598D80(ctx, base);
	// subfic r9,r29,0
	xer.ca = r29.u32 <= 0;
	ctx.r9.s64 = 0 - r29.s64;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lwz r3,136(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 136);
	// subfe r7,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r11,0
	r11.s64 = 0;
	// rlwinm r10,r7,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x10;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f1,-3068(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r5,r10,16
	ctx.r5.s64 = ctx.r10.s64 + 16;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r8,r6,-25664
	ctx.r8.s64 = ctx.r6.s64 + -25664;
	// stw r4,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,4
	ctx.r5.u64 = ctx.r5.u64 | 4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r9,4880(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 4880);
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// lwz r9,4884(r28)
	ctx.r9.u64 = PPC_LOAD_U32(r28.u32 + 4884);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x825770a0
	ctx.lr = 0x825774E4;
	sub_825770A0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_825774EC"))) PPC_WEAK_FUNC(sub_825774EC);
PPC_FUNC_IMPL(__imp__sub_825774EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825774F0"))) PPC_WEAK_FUNC(sub_825774F0);
PPC_FUNC_IMPL(__imp__sub_825774F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x825774F8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-31682
	r11.s64 = -2076311552;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r10,r11,15504
	ctx.r10.s64 = r11.s64 + 15504;
	// lwz r29,132(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 132);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r31,340(r10)
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 340);
	// bl 0x82598d38
	ctx.lr = 0x8257751C;
	sub_82598D38(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82598d80
	ctx.lr = 0x82577528;
	sub_82598D80(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// li r11,0
	r11.s64 = 0;
	// lwz r3,136(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 136);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// lfs f1,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// addi r8,r8,-25664
	ctx.r8.s64 = ctx.r8.s64 + -25664;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,20
	ctx.r5.s64 = 20;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r9,4880(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 4880);
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// lwz r9,4884(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 4884);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x825770a0
	ctx.lr = 0x82577588;
	sub_825770A0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82577590"))) PPC_WEAK_FUNC(sub_82577590);
PPC_FUNC_IMPL(__imp__sub_82577590) {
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
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lfs f8,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f6,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82576128
	ctx.lr = 0x825775E0;
	sub_82576128(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_82577604"))) PPC_WEAK_FUNC(sub_82577604);
PPC_FUNC_IMPL(__imp__sub_82577604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577608"))) PPC_WEAK_FUNC(sub_82577608);
PPC_FUNC_IMPL(__imp__sub_82577608) {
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
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r9,40(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lfs f8,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f6,28(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,24(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,20(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82576548
	ctx.lr = 0x82577658;
	sub_82576548(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_8257767C"))) PPC_WEAK_FUNC(sub_8257767C);
PPC_FUNC_IMPL(__imp__sub_8257767C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577680"))) PPC_WEAK_FUNC(sub_82577680);
PPC_FUNC_IMPL(__imp__sub_82577680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x82577688;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8aa0
	ctx.lr = 0x82577690;
	__savefpr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8257d2b0
	ctx.lr = 0x825776A8;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r30,r11,-22752
	ctx.r30.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x825776e0
	if (ctx.cr6.gt) goto loc_825776E0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r10,r30,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// addi r8,r10,6
	ctx.r8.s64 = ctx.r10.s64 + 6;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x825776fc
	if (!ctx.cr6.gt) goto loc_825776FC;
loc_825776E0:
	// bl 0x8257d238
	ctx.lr = 0x825776E4;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// lwzx r10,r30,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
loc_825776FC:
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// addis r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 65536;
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// addis r7,r30,1
	ctx.r7.s64 = ctx.r30.s64 + 65536;
	// addis r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 65536;
	// addis r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 65536;
	// ori r4,r4,16396
	ctx.r4.u64 = ctx.r4.u64 | 16396;
	// ori r3,r3,16392
	ctx.r3.u64 = ctx.r3.u64 | 16392;
	// rlwinm r27,r10,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// addi r5,r5,10
	ctx.r5.s64 = ctx.r5.s64 + 10;
	// addis r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 65536;
	// addi r24,r29,2
	ctx.r24.s64 = ctx.r29.s64 + 2;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 + 6;
	// clrlwi r24,r24,16
	ctx.r24.u64 = ctx.r24.u32 & 0xFFFF;
	// stwx r11,r30,r4
	PPC_STORE_U32(ctx.r30.u32 + ctx.r4.u32, ctx.r11.u32);
	// addi r26,r29,3
	ctx.r26.s64 = ctx.r29.s64 + 3;
	// stwx r10,r30,r3
	PPC_STORE_U32(ctx.r30.u32 + ctx.r3.u32, ctx.r10.u32);
	// addi r23,r29,1
	ctx.r23.s64 = ctx.r29.s64 + 1;
	// sthx r29,r27,r9
	PPC_STORE_U16(ctx.r27.u32 + ctx.r9.u32, ctx.r29.u16);
	// sthx r24,r27,r8
	PPC_STORE_U16(ctx.r27.u32 + ctx.r8.u32, ctx.r24.u16);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// sthx r26,r27,r25
	PPC_STORE_U16(ctx.r27.u32 + ctx.r25.u32, ctx.r26.u16);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// sthx r24,r27,r7
	PPC_STORE_U16(ctx.r27.u32 + ctx.r7.u32, ctx.r24.u16);
	// sthx r29,r27,r6
	PPC_STORE_U16(ctx.r27.u32 + ctx.r6.u32, ctx.r29.u16);
	// sthx r23,r27,r5
	PPC_STORE_U16(ctx.r27.u32 + ctx.r5.u32, ctx.r23.u16);
	// lfs f12,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,6436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// lfs f8,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f31,f8,f0
	ctx.f31.f64 = double(float(ctx.f8.f64 * ctx.f0.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmuls f30,f12,f0
	ctx.f30.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f29,f11,f0
	ctx.f29.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fadds f28,f10,f30
	ctx.f28.f64 = double(float(ctx.f10.f64 + ctx.f30.f64));
	// fadds f27,f9,f29
	ctx.f27.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// bl 0x825a91a0
	ctx.lr = 0x825777B8;
	sub_825A91A0(ctx, base);
	// frsp f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a9280
	ctx.lr = 0x825777C4;
	sub_825A9280(ctx, base);
	// frsp f7,f1
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f1.f64));
	// rlwinm r9,r29,5,11,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0x1FFFE0;
	// fmuls f6,f26,f30
	ctx.f6.f64 = double(float(ctx.f26.f64 * ctx.f30.f64));
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fmuls f5,f26,f29
	ctx.f5.f64 = double(float(ctx.f26.f64 * ctx.f29.f64));
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lwz r5,40(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lis r8,8176
	ctx.r8.s64 = 535822336;
	// lfs f4,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// addi r10,r30,32
	ctx.r10.s64 = ctx.r30.s64 + 32;
	// lfs f3,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// lfs f0,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,2416(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stw r5,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r5.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// fmuls f2,f7,f30
	ctx.f2.f64 = double(float(ctx.f7.f64 * ctx.f30.f64));
	// fmuls f1,f7,f29
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f29.f64));
	// fneg f12,f5
	ctx.f12.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// fsubs f11,f27,f6
	ctx.f11.f64 = double(float(ctx.f27.f64 - ctx.f6.f64));
	// fadds f10,f6,f27
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f27.f64));
	// fsubs f9,f28,f2
	ctx.f9.f64 = double(float(ctx.f28.f64 - ctx.f2.f64));
	// fadds f8,f2,f28
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f28.f64));
	// fsubs f7,f11,f1
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// stfs f7,4(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fsubs f5,f9,f12
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// stfsx f5,r9,r30
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, temp.u32);
	// stfs f3,20(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f4,24(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// fsubs f3,f8,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// lfs f8,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// lwz r4,40(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lfs f5,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f7,f10,f1
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// stfs f3,0(r10)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stw r8,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r8.u32);
	// stfs f7,4(r10)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r4,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r4.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// addi r11,r30,64
	ctx.r11.s64 = ctx.r30.s64 + 64;
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// fadds f4,f12,f2
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f2.f64));
	// stfs f8,24(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stfs f5,20(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// fadds f3,f1,f6
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// addi r7,r30,96
	ctx.r7.s64 = ctx.r30.s64 + 96;
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// fadds f9,f11,f1
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f1.f64));
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// fadds f8,f4,f28
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f28.f64));
	// fadds f7,f3,f27
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f27.f64));
	// lfs f2,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// lfs f10,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stw r8,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r8.u32);
	// stw r3,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r3.u32);
	// stfs f8,0(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f7,4(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f2,24(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lfs f6,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// stw r8,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r8.u32);
	// stfs f9,4(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfsx f12,r9,r7
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r7.u32, temp.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f5,20(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f6,24(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x825a8aec
	ctx.lr = 0x82577914;
	__restfpr_26(ctx, base);
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82577918"))) PPC_WEAK_FUNC(sub_82577918);
PPC_FUNC_IMPL(__imp__sub_82577918) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82577920;
	__savegprlr_21(ctx, base);
	// stfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r31,0(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x8257d2b0
	ctx.lr = 0x82577940;
	sub_8257D2B0(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// addi r30,r11,-22752
	ctx.r30.s64 = ctx.r11.s64 + -22752;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r7,r8,16392
	ctx.r7.u64 = ctx.r8.u64 | 16392;
	// lwzx r4,r30,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwzx r10,r30,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// addi r6,r10,4
	ctx.r6.s64 = ctx.r10.s64 + 4;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// cmpwi cr6,r6,2048
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 2048, ctx.xer);
	// bgt cr6,0x82577980
	if (ctx.cr6.gt) goto loc_82577980;
	// addi r11,r4,6
	ctx.r11.s64 = ctx.r4.s64 + 6;
	// cmpwi cr6,r11,8192
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8192, ctx.xer);
	// ble cr6,0x8257799c
	if (!ctx.cr6.gt) goto loc_8257799C;
loc_82577980:
	// bl 0x8257d238
	ctx.lr = 0x82577984;
	sub_8257D238(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// lwzx r4,r30,r8
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// lwzx r10,r30,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
loc_8257799C:
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lis r26,1
	ctx.r26.s64 = 65536;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// addis r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 65536;
	// addis r8,r30,1
	ctx.r8.s64 = ctx.r30.s64 + 65536;
	// addis r7,r30,1
	ctx.r7.s64 = ctx.r30.s64 + 65536;
	// addis r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 65536;
	// addis r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 65536;
	// ori r3,r3,16396
	ctx.r3.u64 = ctx.r3.u64 | 16396;
	// ori r26,r26,16392
	ctx.r26.u64 = ctx.r26.u64 | 16392;
	// rlwinm r27,r27,1,0,30
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r25,r11,3
	ctx.r25.s64 = ctx.r11.s64 + 3;
	// addi r24,r11,2
	ctx.r24.s64 = ctx.r11.s64 + 2;
	// addi r23,r11,1
	ctx.r23.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r7,r7,6
	ctx.r7.s64 = ctx.r7.s64 + 6;
	// addi r6,r6,8
	ctx.r6.s64 = ctx.r6.s64 + 8;
	// addi r5,r5,10
	ctx.r5.s64 = ctx.r5.s64 + 10;
	// addis r22,r30,1
	ctx.r22.s64 = ctx.r30.s64 + 65536;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// addi r10,r4,6
	ctx.r10.s64 = ctx.r4.s64 + 6;
	// clrlwi r4,r24,16
	ctx.r4.u64 = ctx.r24.u32 & 0xFFFF;
	// stwx r11,r30,r3
	PPC_STORE_U32(ctx.r30.u32 + ctx.r3.u32, ctx.r11.u32);
	// stwx r10,r30,r26
	PPC_STORE_U32(ctx.r30.u32 + ctx.r26.u32, ctx.r10.u32);
	// lis r21,-32256
	ctx.r21.s64 = -2113929216;
	// sthx r29,r27,r9
	PPC_STORE_U16(ctx.r27.u32 + ctx.r9.u32, ctx.r29.u16);
	// sthx r4,r27,r8
	PPC_STORE_U16(ctx.r27.u32 + ctx.r8.u32, ctx.r4.u16);
	// sthx r25,r27,r22
	PPC_STORE_U16(ctx.r27.u32 + ctx.r22.u32, ctx.r25.u16);
	// sthx r4,r27,r7
	PPC_STORE_U16(ctx.r27.u32 + ctx.r7.u32, ctx.r4.u16);
	// sthx r29,r27,r6
	PPC_STORE_U16(ctx.r27.u32 + ctx.r6.u32, ctx.r29.u16);
	// lfs f0,6436(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// sthx r23,r27,r5
	PPC_STORE_U16(ctx.r27.u32 + ctx.r5.u32, ctx.r23.u16);
	// lfs f13,48(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a91a0
	ctx.lr = 0x82577A30;
	sub_825A91A0(ctx, base);
	// frsp f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = double(float(ctx.f1.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825a9280
	ctx.lr = 0x82577A3C;
	sub_825A9280(ctx, base);
	// lfs f12,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// frsp f11,f1
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lfs f10,36(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// rlwinm r9,r29,5,11,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 5) & 0x1FFFE0;
	// fmuls f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f8,40(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f12
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// lfs f6,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f5.f64 = double(temp.f32);
	// add r8,r9,r30
	ctx.r8.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lfs f4,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lis r7,8176
	ctx.r7.s64 = 535822336;
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// stfsx f3,r9,r30
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + ctx.r30.u32, temp.u32);
	// stfs f4,4(r8)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stw r7,28(r8)
	PPC_STORE_U32(ctx.r8.u32 + 28, ctx.r7.u32);
	// stw r10,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r10.u32);
	// fmuls f2,f9,f30
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f30.f64));
	// fmuls f0,f9,f11
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f1,f7,f11
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f13,f7,f30
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f30.f64));
	// fneg f12,f2
	ctx.f12.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// fsubs f10,f6,f0
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f0.f64));
	// fadds f8,f6,f0
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f0.f64));
	// fsubs f9,f5,f13
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// fadds f11,f5,f1
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// fadds f7,f5,f13
	ctx.f7.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// fsubs f4,f10,f12
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsubs f2,f8,f12
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f12.f64));
	// fsubs f3,f9,f1
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// fadds f5,f11,f13
	ctx.f5.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// fsubs f11,f7,f1
	ctx.f11.f64 = double(float(ctx.f7.f64 - ctx.f1.f64));
	// fadds f10,f10,f12
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fadds f9,f9,f1
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f1.f64));
	// fadds f8,f6,f0
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f0.f64));
	// lfs f0,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r8)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + 8, temp.u32);
	// lfs f13,2416(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r30,32
	ctx.r11.s64 = ctx.r30.s64 + 32;
	// stfs f13,12(r8)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// addi r10,r30,64
	ctx.r10.s64 = ctx.r30.s64 + 64;
	// stfs f4,20(r8)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r8.u32 + 20, temp.u32);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stfs f3,24(r8)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r8.u32 + 24, temp.u32);
	// lwz r4,44(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lfs f7,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfs f6,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// fadds f4,f7,f6
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// lfs f3,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// stw r4,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r4.u32);
	// stfs f3,4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r7,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r7.u32);
	// stfs f4,0(r11)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r6,r30,96
	ctx.r6.s64 = ctx.r30.s64 + 96;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stfs f2,20(r11)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f11,24(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lfs f2,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fadds f12,f2,f1
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// lfs f11,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f7,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// stw r7,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r7.u32);
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stw r3,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r3.u32);
	// fadds f6,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stfs f6,4(r10)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f12,0(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f8,20(r10)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f5,24(r10)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lfs f5,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,20(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f4.f64));
	// lfs f2,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// stw r7,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r7.u32);
	// stfs f2,0(r9)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stw r11,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r11.u32);
	// stfs f3,4(r9)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// stfs f10,20(r9)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f9,24(r9)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-112(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82577BCC"))) PPC_WEAK_FUNC(sub_82577BCC);
PPC_FUNC_IMPL(__imp__sub_82577BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577BD0"))) PPC_WEAK_FUNC(sub_82577BD0);
PPC_FUNC_IMPL(__imp__sub_82577BD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82577BD8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x8257d2b0
	ctx.lr = 0x82577BF0;
	sub_8257D2B0(ctx, base);
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-22752
	ctx.r31.s64 = ctx.r11.s64 + -22752;
	// ori r9,r10,16396
	ctx.r9.u64 = ctx.r10.u64 | 16396;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r8,2048
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 2048, ctx.xer);
	// bgt cr6,0x82577c28
	if (ctx.cr6.gt) goto loc_82577C28;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,16392
	ctx.r9.u64 = ctx.r10.u64 | 16392;
	// lwzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// addi r8,r9,6
	ctx.r8.s64 = ctx.r9.s64 + 6;
	// cmpwi cr6,r8,8192
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 8192, ctx.xer);
	// ble cr6,0x82577c44
	if (!ctx.cr6.gt) goto loc_82577C44;
loc_82577C28:
	// bl 0x8257d238
	ctx.lr = 0x82577C2C;
	sub_8257D238(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r11,16396
	ctx.r9.u64 = ctx.r11.u64 | 16396;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lwzx r9,r31,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_82577C44:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r7,r10,16396
	ctx.r7.u64 = ctx.r10.u64 | 16396;
	// ori r6,r8,16392
	ctx.r6.u64 = ctx.r8.u64 | 16392;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r9,6
	ctx.r9.s64 = ctx.r9.s64 + 6;
	// addis r5,r31,1
	ctx.r5.s64 = ctx.r31.s64 + 65536;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// stwx r9,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r9.u32);
	// rlwinm r3,r4,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r7,r5,8
	ctx.r7.s64 = ctx.r5.s64 + 8;
	// sthx r10,r3,r7
	PPC_STORE_U16(ctx.r3.u32 + ctx.r7.u32, ctx.r10.u16);
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addis r6,r31,1
	ctx.r6.s64 = ctx.r31.s64 + 65536;
	// addis r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 65536;
	// addi r7,r10,2
	ctx.r7.s64 = ctx.r10.s64 + 2;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// rlwinm r8,r10,5,11,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FFFE0;
	// sthx r10,r3,r11
	PPC_STORE_U16(ctx.r3.u32 + ctx.r11.u32, ctx.r10.u16);
	// addi r4,r4,10
	ctx.r4.s64 = ctx.r4.s64 + 10;
	// addis r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 65536;
	// addi r6,r6,6
	ctx.r6.s64 = ctx.r6.s64 + 6;
	// addi r5,r10,3
	ctx.r5.s64 = ctx.r10.s64 + 3;
	// addi r28,r10,1
	ctx.r28.s64 = ctx.r10.s64 + 1;
	// clrlwi r24,r7,16
	ctx.r24.u64 = ctx.r7.u32 & 0xFFFF;
	// lis r26,-32251
	ctx.r26.s64 = -2113601536;
	// sthx r5,r3,r27
	PPC_STORE_U16(ctx.r3.u32 + ctx.r27.u32, ctx.r5.u16);
	// lis r25,-32256
	ctx.r25.s64 = -2113929216;
	// sthx r24,r3,r9
	PPC_STORE_U16(ctx.r3.u32 + ctx.r9.u32, ctx.r24.u16);
	// add r11,r8,r31
	ctx.r11.u64 = ctx.r8.u64 + ctx.r31.u64;
	// sthx r24,r3,r6
	PPC_STORE_U16(ctx.r3.u32 + ctx.r6.u32, ctx.r24.u16);
	// addi r10,r31,32
	ctx.r10.s64 = ctx.r31.s64 + 32;
	// sthx r28,r3,r4
	PPC_STORE_U16(ctx.r3.u32 + ctx.r4.u32, ctx.r28.u16);
	// lis r7,8176
	ctx.r7.s64 = 535822336;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfs f12,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r31,64
	ctx.r9.s64 = ctx.r31.s64 + 64;
	// lwz r4,40(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lfs f11,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// stw r7,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r7.u32);
	// lfs f0,-3068(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stw r4,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r4.u32);
	// lfs f13,2416(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfsx f11,r8,r31
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r31.u32, temp.u32);
	// stfs f0,20(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f0,24(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lwz r3,40(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lfs f10,20(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// lfs f9,16(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// stw r7,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r7.u32);
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stw r3,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r3.u32);
	// stfs f10,4(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// stfs f0,8(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f13,12(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfs f13,20(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// stfs f0,24(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lwz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lfs f8,28(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// stw r7,28(r9)
	PPC_STORE_U32(ctx.r9.u32 + 28, ctx.r7.u32);
	// stfs f7,0(r9)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stw r10,16(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16, ctx.r10.u32);
	// stfs f8,4(r9)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f13,12(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// stfs f13,20(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// stfs f13,24(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// lwz r9,40(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 40);
	// lfs f6,36(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,0(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stw r7,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r7.u32);
	// stfs f6,4(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stw r9,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r9.u32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f13,12(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stfs f0,20(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f13,24(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lhz r11,2(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r8.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82577DC0"))) PPC_WEAK_FUNC(sub_82577DC0);
PPC_FUNC_IMPL(__imp__sub_82577DC0) {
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
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lfs f4,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,16(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f3.f64 = double(temp.f32);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f2,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82576db8
	ctx.lr = 0x82577DF4;
	sub_82576DB8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82577E18"))) PPC_WEAK_FUNC(sub_82577E18);
PPC_FUNC_IMPL(__imp__sub_82577E18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 2);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82577E2C"))) PPC_WEAK_FUNC(sub_82577E2C);
PPC_FUNC_IMPL(__imp__sub_82577E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577E30"))) PPC_WEAK_FUNC(sub_82577E30);
PPC_FUNC_IMPL(__imp__sub_82577E30) {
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
	// lis r11,-31683
	ctx.r11.s64 = -2076377088;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,-22752
	ctx.r9.s64 = ctx.r11.s64 + -22752;
	// ori r8,r10,16392
	ctx.r8.u64 = ctx.r10.u64 | 16392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82577e64
	if (ctx.cr6.eq) goto loc_82577E64;
	// bl 0x8257d230
	ctx.lr = 0x82577E64;
	sub_8257D230(ctx, base);
loc_82577E64:
	// lis r10,-31682
	ctx.r10.s64 = -2076311552;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// lbz r7,5(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// lfs f1,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// lwz r3,136(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 136);
	// bl 0x82598e68
	ctx.lr = 0x82577E88;
	sub_82598E68(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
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

__attribute__((alias("__imp__sub_82577EAC"))) PPC_WEAK_FUNC(sub_82577EAC);
PPC_FUNC_IMPL(__imp__sub_82577EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82577EB0"))) PPC_WEAK_FUNC(sub_82577EB0);
PPC_FUNC_IMPL(__imp__sub_82577EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-1632(r1)
	ea = -1632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r1,592
	ctx.r10.s64 = ctx.r1.s64 + 592;
	// addi r8,r1,1104
	ctx.r8.s64 = ctx.r1.s64 + 1104;
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - r11.s64;
	// subf r7,r11,r8
	ctx.r7.s64 = ctx.r8.s64 - r11.s64;
	// li r10,256
	ctx.r10.s64 = 256;
loc_82577ED4:
	// lhz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U16(r11.u32 + 0);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// sth r6,-512(r8)
	PPC_STORE_U16(ctx.r8.u32 + -512, ctx.r6.u16);
	// sthx r6,r9,r11
	PPC_STORE_U16(ctx.r9.u32 + r11.u32, ctx.r6.u16);
	// sthx r6,r7,r11
	PPC_STORE_U16(ctx.r7.u32 + r11.u32, ctx.r6.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bne 0x82577ed4
	if (!cr0.eq) goto loc_82577ED4;
	// lis r11,-31713
	r11.s64 = -2078343168;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,-12104
	ctx.r10.s64 = r11.s64 + -12104;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x820eadc0
	ctx.lr = 0x82577F0C;
	sub_820EADC0(ctx, base);
	// addi r1,r1,1632
	ctx.r1.s64 = ctx.r1.s64 + 1632;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82577F1C"))) PPC_WEAK_FUNC(sub_82577F1C);
PPC_FUNC_IMPL(__imp__sub_82577F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

