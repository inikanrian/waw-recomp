#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_821AEE94"))) PPC_WEAK_FUNC(sub_821AEE94);
PPC_FUNC_IMPL(__imp__sub_821AEE94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AEE98"))) PPC_WEAK_FUNC(sub_821AEE98);
PPC_FUNC_IMPL(__imp__sub_821AEE98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aa8
	ctx.lr = 0x821AEEA8;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,172(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// addi r7,r1,196
	ctx.r7.s64 = ctx.r1.s64 + 196;
	// stfs f2,180(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// addi r6,r1,188
	ctx.r6.s64 = ctx.r1.s64 + 188;
	// stfs f3,188(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
	// stfs f4,196(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// addi r4,r1,172
	ctx.r4.s64 = ctx.r1.s64 + 172;
	// fmr f31,f5
	ctx.f31.f64 = ctx.f5.f64;
	// fmr f30,f6
	ctx.f30.f64 = ctx.f6.f64;
	// fmr f29,f7
	ctx.f29.f64 = ctx.f7.f64;
	// fmr f28,f8
	ctx.f28.f64 = ctx.f8.f64;
	// bl 0x821c1710
	ctx.lr = 0x821AEEE0;
	sub_821C1710(ctx, base);
	// lwz r11,260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 260);
	// lwz r10,252(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// lfs f4,196(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,188(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f3.f64 = double(temp.f32);
	// fmr f8,f28
	ctx.f8.f64 = ctx.f28.f64;
	// lfs f2,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f2.f64 = double(temp.f32);
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// lfs f1,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f1.f64 = double(temp.f32);
	// fmr f6,f30
	ctx.f6.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// bl 0x82570da8
	ctx.lr = 0x821AEF14;
	sub_82570DA8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8af4
	ctx.lr = 0x821AEF20;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AEF2C"))) PPC_WEAK_FUNC(sub_821AEF2C);
PPC_FUNC_IMPL(__imp__sub_821AEF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AEF30"))) PPC_WEAK_FUNC(sub_821AEF30);
PPC_FUNC_IMPL(__imp__sub_821AEF30) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x821AEF40;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// addi r7,r1,228
	ctx.r7.s64 = ctx.r1.s64 + 228;
	// stfs f2,212(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// addi r6,r1,220
	ctx.r6.s64 = ctx.r1.s64 + 220;
	// stfs f3,220(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
	// stfs f4,228(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// addi r4,r1,204
	ctx.r4.s64 = ctx.r1.s64 + 204;
	// fmr f31,f5
	f31.f64 = ctx.f5.f64;
	// fmr f30,f6
	f30.f64 = ctx.f6.f64;
	// fmr f29,f7
	f29.f64 = ctx.f7.f64;
	// fmr f28,f8
	f28.f64 = ctx.f8.f64;
	// fmr f27,f9
	f27.f64 = ctx.f9.f64;
	// fmr f26,f10
	f26.f64 = ctx.f10.f64;
	// bl 0x821c1710
	ctx.lr = 0x821AEF80;
	sub_821C1710(ctx, base);
	// lhz r11,318(r1)
	r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 318);
	// lwz r10,308(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lfs f4,228(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f4.f64 = double(temp.f32);
	// lwz r9,300(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// lfs f3,220(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,212(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f2.f64 = double(temp.f32);
	// fmr f10,f26
	ctx.f10.f64 = f26.f64;
	// lfs f1,204(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f1.f64 = double(temp.f32);
	// fmr f9,f27
	ctx.f9.f64 = f27.f64;
	// sth r11,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, r11.u16);
	// fmr f8,f28
	ctx.f8.f64 = f28.f64;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// fmr f7,f29
	ctx.f7.f64 = f29.f64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// fmr f6,f30
	ctx.f6.f64 = f30.f64;
	// fmr f5,f31
	ctx.f5.f64 = f31.f64;
	// bl 0x82571060
	ctx.lr = 0x821AEFC4;
	sub_82571060(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aec
	ctx.lr = 0x821AEFD0;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AEFDC"))) PPC_WEAK_FUNC(sub_821AEFDC);
PPC_FUNC_IMPL(__imp__sub_821AEFDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AEFE0"))) PPC_WEAK_FUNC(sub_821AEFE0);
PPC_FUNC_IMPL(__imp__sub_821AEFE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stfs f1,156(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// addi r7,r1,180
	ctx.r7.s64 = ctx.r1.s64 + 180;
	// stfs f2,164(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// addi r6,r1,172
	ctx.r6.s64 = ctx.r1.s64 + 172;
	// stfs f3,172(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
	// stfs f4,180(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// fmr f31,f5
	f31.f64 = ctx.f5.f64;
	// bl 0x821c1710
	ctx.lr = 0x821AF018;
	sub_821C1710(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r9,220(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 220);
	// lwz r8,212(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 212);
	// lfs f4,180(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,172(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f3.f64 = double(temp.f32);
	// fmr f9,f31
	ctx.f9.f64 = f31.f64;
	// lfs f2,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f2.f64 = double(temp.f32);
	// lfs f8,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f6.f64 = double(temp.f32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lfs f1,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f1.f64 = double(temp.f32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// fmr f7,f8
	ctx.f7.f64 = ctx.f8.f64;
	// fmr f5,f6
	ctx.f5.f64 = ctx.f6.f64;
	// bl 0x82570f40
	ctx.lr = 0x821AF058;
	sub_82570F40(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-16(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF06C"))) PPC_WEAK_FUNC(sub_821AF06C);
PPC_FUNC_IMPL(__imp__sub_821AF06C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF070"))) PPC_WEAK_FUNC(sub_821AF070);
PPC_FUNC_IMPL(__imp__sub_821AF070) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82571e38
	sub_82571E38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821AF078"))) PPC_WEAK_FUNC(sub_821AF078);
PPC_FUNC_IMPL(__imp__sub_821AF078) {
	PPC_FUNC_PROLOGUE();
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
	// stfs f1,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stfs f2,140(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stfs f3,148(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stfs f4,156(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// addi r6,r1,148
	ctx.r6.s64 = ctx.r1.s64 + 148;
	// addi r5,r1,140
	ctx.r5.s64 = ctx.r1.s64 + 140;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// bl 0x821c1710
	ctx.lr = 0x821AF0B8;
	sub_821C1710(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f4,156(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,140(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82571e38
	ctx.lr = 0x821AF0D4;
	sub_82571E38(ctx, base);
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

__attribute__((alias("__imp__sub_821AF0E8"))) PPC_WEAK_FUNC(sub_821AF0E8);
PPC_FUNC_IMPL(__imp__sub_821AF0E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,-25896
	ctx.r8.s64 = r11.s64 + -25896;
	// ori r7,r10,39820
	ctx.r7.u64 = ctx.r10.u64 | 39820;
	// ori r6,r9,39824
	ctx.r6.u64 = ctx.r9.u64 | 39824;
	// stfsx f1,r8,r7
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, temp.u32);
	// stfsx f2,r8,r6
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r6.u32, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF10C"))) PPC_WEAK_FUNC(sub_821AF10C);
PPC_FUNC_IMPL(__imp__sub_821AF10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF110"))) PPC_WEAK_FUNC(sub_821AF110);
PPC_FUNC_IMPL(__imp__sub_821AF110) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,-25896
	ctx.r8.s64 = r11.s64 + -25896;
	// ori r7,r10,39832
	ctx.r7.u64 = ctx.r10.u64 | 39832;
	// ori r6,r9,39836
	ctx.r6.u64 = ctx.r9.u64 | 39836;
	// lis r5,0
	ctx.r5.s64 = 0;
	// ori r3,r5,39840
	ctx.r3.u64 = ctx.r5.u64 | 39840;
	// lfsx f0,r8,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfsx f0,r8,r6
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfsx f0,r8,r3
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF14C"))) PPC_WEAK_FUNC(sub_821AF14C);
PPC_FUNC_IMPL(__imp__sub_821AF14C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF150"))) PPC_WEAK_FUNC(sub_821AF150);
PPC_FUNC_IMPL(__imp__sub_821AF150) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,-25896
	ctx.r8.s64 = r11.s64 + -25896;
	// ori r7,r10,39832
	ctx.r7.u64 = ctx.r10.u64 | 39832;
	// lis r6,0
	ctx.r6.s64 = 0;
	// ori r5,r9,39836
	ctx.r5.u64 = ctx.r9.u64 | 39836;
	// ori r3,r6,39840
	ctx.r3.u64 = ctx.r6.u64 | 39840;
	// stfsx f0,r8,r7
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, temp.u32);
	// lfs f0,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfsx f0,r8,r5
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfsx f0,r8,r3
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF18C"))) PPC_WEAK_FUNC(sub_821AF18C);
PPC_FUNC_IMPL(__imp__sub_821AF18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF190"))) PPC_WEAK_FUNC(sub_821AF190);
PPC_FUNC_IMPL(__imp__sub_821AF190) {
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
	// bl 0x823e06a8
	ctx.lr = 0x821AF1A0;
	sub_823E06A8(ctx, base);
	// bl 0x821bcb18
	ctx.lr = 0x821AF1A4;
	sub_821BCB18(ctx, base);
	// bl 0x821bcca0
	ctx.lr = 0x821AF1A8;
	sub_821BCCA0(ctx, base);
	// bl 0x822cff08
	ctx.lr = 0x821AF1AC;
	sub_822CFF08(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,16764(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// bl 0x822e49b0
	ctx.lr = 0x821AF1BC;
	sub_822E49B0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF1CC"))) PPC_WEAK_FUNC(sub_821AF1CC);
PPC_FUNC_IMPL(__imp__sub_821AF1CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF1D0"))) PPC_WEAK_FUNC(sub_821AF1D0);
PPC_FUNC_IMPL(__imp__sub_821AF1D0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821AF1D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82308918
	ctx.lr = 0x821AF1E8;
	sub_82308918(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x823e2f40
	ctx.lr = 0x821AF1F0;
	sub_823E2F40(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r28,r11,-25896
	ctx.r28.s64 = ctx.r11.s64 + -25896;
	// ori r9,r10,35576
	ctx.r9.u64 = ctx.r10.u64 | 35576;
	// lhzx r3,r28,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + ctx.r9.u32);
	// bl 0x822aea28
	ctx.lr = 0x821AF208;
	sub_822AEA28(ctx, base);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r4,r8,-28216
	ctx.r4.s64 = ctx.r8.s64 + -28216;
	// bl 0x822ebb48
	ctx.lr = 0x821AF214;
	sub_822EBB48(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addis r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 65536;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// li r4,64
	ctx.r4.s64 = 64;
	// addi r3,r11,-25864
	ctx.r3.s64 = ctx.r11.s64 + -25864;
	// bl 0x822daf50
	ctx.lr = 0x821AF22C;
	sub_822DAF50(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82308828
	ctx.lr = 0x821AF234;
	sub_82308828(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,3(r28)
	PPC_STORE_U8(ctx.r28.u32 + 3, ctx.r11.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// stb r10,2(r28)
	PPC_STORE_U8(ctx.r28.u32 + 2, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82181d68
	ctx.lr = 0x821AF250;
	sub_82181D68(ctx, base);
	// bl 0x82308918
	ctx.lr = 0x821AF254;
	sub_82308918(ctx, base);
	// subf r7,r29,r3
	ctx.r7.s64 = ctx.r3.s64 - ctx.r29.s64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// extsw r5,r7
	ctx.r5.s64 = ctx.r7.s32;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// std r5,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r4,r4,-18200
	ctx.r4.s64 = ctx.r4.s64 + -18200;
	// lfd f0,-20624(r6)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r6.u32 + -20624);
	// li r3,14
	ctx.r3.s64 = 14;
	// fmul f1,f13,f0
	ctx.f1.f64 = ctx.f13.f64 * ctx.f0.f64;
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x8229a258
	ctx.lr = 0x821AF28C;
	sub_8229A258(ctx, base);
	// bl 0x8256f950
	ctx.lr = 0x821AF290;
	sub_8256F950(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821afba8
	ctx.lr = 0x821AF298;
	sub_821AFBA8(ctx, base);
	// bl 0x821b0968
	ctx.lr = 0x821AF29C;
	sub_821B0968(ctx, base);
	// bl 0x821c0d50
	ctx.lr = 0x821AF2A0;
	sub_821C0D50(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821AF2A8"))) PPC_WEAK_FUNC(sub_821AF2A8);
PPC_FUNC_IMPL(__imp__sub_821AF2A8) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r31,r10,-25896
	ctx.r31.s64 = ctx.r10.s64 + -25896;
	// ori r8,r9,35572
	ctx.r8.u64 = ctx.r9.u64 | 35572;
	// lwz r4,17568(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17568);
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r4,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r4.u32);
	// bl 0x821afb38
	ctx.lr = 0x821AF2DC;
	sub_821AFB38(ctx, base);
	// bl 0x821bc848
	ctx.lr = 0x821AF2E0;
	sub_821BC848(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82195ed0
	ctx.lr = 0x821AF2E8;
	sub_82195ED0(ctx, base);
	// lwsync 
	PPC_LWSYNC();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_821AF308"))) PPC_WEAK_FUNC(sub_821AF308);
PPC_FUNC_IMPL(__imp__sub_821AF308) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// li r11,4
	r11.s64 = 4;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF318"))) PPC_WEAK_FUNC(sub_821AF318);
PPC_FUNC_IMPL(__imp__sub_821AF318) {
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
	// bl 0x822c4f38
	ctx.lr = 0x821AF328;
	sub_822C4F38(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// li r5,1
	ctx.r5.s64 = 1;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-8816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8816);
	ctx.f0.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// bl 0x821956e8
	ctx.lr = 0x821AF354;
	sub_821956E8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF364"))) PPC_WEAK_FUNC(sub_821AF364);
PPC_FUNC_IMPL(__imp__sub_821AF364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF368"))) PPC_WEAK_FUNC(sub_821AF368);
PPC_FUNC_IMPL(__imp__sub_821AF368) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 29672);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31886
	r11.s64 = -2089680896;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,-25896
	ctx.r8.s64 = ctx.r10.s64 + -25896;
	// ori r7,r9,35572
	ctx.r7.u64 = ctx.r9.u64 | 35572;
	// lwz r11,17568(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 17568);
	// stwx r11,r8,r7
	PPC_STORE_U32(ctx.r8.u32 + ctx.r7.u32, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF398"))) PPC_WEAK_FUNC(sub_821AF398);
PPC_FUNC_IMPL(__imp__sub_821AF398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39736
	ctx.r8.u64 = ctx.r10.u64 | 39736;
	// stbx r4,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF3B0"))) PPC_WEAK_FUNC(sub_821AF3B0);
PPC_FUNC_IMPL(__imp__sub_821AF3B0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x822e8f28
	ctx.lr = 0x821AF3D0;
	sub_822E8F28(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af4b4
	if (ctx.cr6.eq) goto loc_821AF4B4;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821af3f0
	if (ctx.cr6.eq) goto loc_821AF3F0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8ff8
	ctx.lr = 0x821AF3F0;
	sub_822E8FF8(ctx, base);
loc_821AF3F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e3a28
	ctx.lr = 0x821AF3F8;
	sub_823E3A28(ctx, base);
	// addi r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8ff8
	ctx.lr = 0x821AF404;
	sub_822E8FF8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821AF41C;
	sub_822E8A80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821dfea8
	ctx.lr = 0x821AF428;
	sub_821DFEA8(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821AF440;
	sub_822E8A80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8230ee68
	ctx.lr = 0x821AF44C;
	sub_8230EE68(ctx, base);
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821AF464;
	sub_822E8A80(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821dae40
	ctx.lr = 0x821AF470;
	sub_821DAE40(ctx, base);
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821AF488;
	sub_822E8A80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bc568
	ctx.lr = 0x821AF490;
	sub_821BC568(ctx, base);
	// li r7,5
	ctx.r7.s64 = 5;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8a80
	ctx.lr = 0x821AF4A8;
	sub_822E8A80(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c0f90
	ctx.lr = 0x821AF4B0;
	sub_821C0F90(ctx, base);
	// b 0x821af558
	goto loc_821AF558;
loc_821AF4B4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e88e0
	ctx.lr = 0x821AF4C0;
	sub_822E88E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823e3fd0
	ctx.lr = 0x821AF4C8;
	sub_823E3FD0(ctx, base);
	// addi r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e88e0
	ctx.lr = 0x821AF4D4;
	sub_822E88E0(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821AF4E4;
	sub_822E8D50(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821dff98
	ctx.lr = 0x821AF4F0;
	sub_821DFF98(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821AF500;
	sub_822E8D50(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8230ef28
	ctx.lr = 0x821AF50C;
	sub_8230EF28(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821AF51C;
	sub_822E8D50(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821daf90
	ctx.lr = 0x821AF528;
	sub_821DAF90(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821AF538;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bc5a8
	ctx.lr = 0x821AF540;
	sub_821BC5A8(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822e8d50
	ctx.lr = 0x821AF550;
	sub_822E8D50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821c10b0
	ctx.lr = 0x821AF558;
	sub_821C10B0(ctx, base);
loc_821AF558:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1c20
	ctx.lr = 0x821AF560;
	sub_821B1C20(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// addi r5,r11,-25764
	ctx.r5.s64 = ctx.r11.s64 + -25764;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821AF584;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82187100
	ctx.lr = 0x821AF590;
	sub_82187100(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82573b90
	ctx.lr = 0x821AF598;
	sub_82573B90(ctx, base);
	// lis r9,-32053
	ctx.r9.s64 = -2100625408;
	// lwz r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r8,r9,-29048
	ctx.r8.s64 = ctx.r9.s64 + -29048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addis r11,r8,2
	ctx.r11.s64 = ctx.r8.s64 + 131072;
	// addi r10,r11,-8008
	ctx.r10.s64 = ctx.r11.s64 + -8008;
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// mulli r11,r11,2872
	ctx.r11.s64 = ctx.r11.s64 * 2872;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r5,r30,2824
	ctx.r5.s64 = ctx.r30.s64 + 2824;
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x821AF5CC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r5,r30,2816
	ctx.r5.s64 = ctx.r30.s64 + 2816;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821AF5E4;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r5,r30,2812
	ctx.r5.s64 = ctx.r30.s64 + 2812;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821AF5FC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// addi r5,r30,2820
	ctx.r5.s64 = ctx.r30.s64 + 2820;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821AF614;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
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

__attribute__((alias("__imp__sub_821AF62C"))) PPC_WEAK_FUNC(sub_821AF62C);
PPC_FUNC_IMPL(__imp__sub_821AF62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF630"))) PPC_WEAK_FUNC(sub_821AF630);
PPC_FUNC_IMPL(__imp__sub_821AF630) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x822eb140
	ctx.lr = 0x821AF648;
	sub_822EB140(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, ctx.xer);
	// bge cr6,0x821af698
	if (!cr6.lt) goto loc_821AF698;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r9,-18912
	r11.s64 = ctx.r9.s64 + -18912;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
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
loc_821AF698:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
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

__attribute__((alias("__imp__sub_821AF6C4"))) PPC_WEAK_FUNC(sub_821AF6C4);
PPC_FUNC_IMPL(__imp__sub_821AF6C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF6C8"))) PPC_WEAK_FUNC(sub_821AF6C8);
PPC_FUNC_IMPL(__imp__sub_821AF6C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r10,r11,-25896
	ctx.r10.s64 = r11.s64 + -25896;
	// lbz r3,1(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF6D8"))) PPC_WEAK_FUNC(sub_821AF6D8);
PPC_FUNC_IMPL(__imp__sub_821AF6D8) {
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
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// addi r11,r11,28536
	ctx.r11.s64 = ctx.r11.s64 + 28536;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r8,r11,36
	ctx.r8.s64 = ctx.r11.s64 + 36;
	// stb r10,29380(r9)
	PPC_STORE_U8(ctx.r9.u32 + 29380, ctx.r10.u8);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r7,1
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 1, ctx.xer);
	// ble cr6,0x821af750
	if (!ctx.cr6.gt) goto loc_821AF750;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r3,4(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821af75c
	if (ctx.cr6.eq) goto loc_821AF75C;
loc_821AF724:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821af75c
	if (!ctx.cr6.eq) goto loc_821AF75C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-18168
	ctx.r4.s64 = ctx.r11.s64 + -18168;
	// bl 0x8229a258
	ctx.lr = 0x821AF740;
	sub_8229A258(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_821AF750:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
	// b 0x821af724
	goto loc_821AF724;
loc_821AF75C:
	// lis r11,-31742
	ctx.r11.s64 = -2080243712;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,4260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4260);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82566580
	ctx.lr = 0x821AF774;
	sub_82566580(ctx, base);
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r9,r10,-26504
	ctx.r9.s64 = ctx.r10.s64 + -26504;
	// lwz r11,268(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821af794
	if (ctx.cr6.eq) goto loc_821AF794;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822cf7c0
	ctx.lr = 0x821AF794;
	sub_822CF7C0(ctx, base);
loc_821AF794:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b4190
	ctx.lr = 0x821AF79C;
	sub_821B4190(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,29672(r10)
	PPC_STORE_U32(ctx.r10.u32 + 29672, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF7B8"))) PPC_WEAK_FUNC(sub_821AF7B8);
PPC_FUNC_IMPL(__imp__sub_821AF7B8) {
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
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lbz r10,29380(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29380);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821af7ec
	if (!ctx.cr6.eq) goto loc_821AF7EC;
	// bl 0x82566ba8
	ctx.lr = 0x821AF7E0;
	sub_82566BA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af8ac
	if (ctx.cr6.eq) goto loc_821AF8AC;
loc_821AF7EC:
	// bl 0x82566710
	ctx.lr = 0x821AF7F0;
	sub_82566710(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x825667c8
	ctx.lr = 0x821AF7F8;
	sub_825667C8(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r10,29672(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x821af8ac
	if (!ctx.cr6.eq) goto loc_821AF8AC;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,29672(r11)
	PPC_STORE_U32(ctx.r11.u32 + 29672, ctx.r10.u32);
	// bl 0x821b54c8
	ctx.lr = 0x821AF814;
	sub_821B54C8(ctx, base);
	// lis r31,-32131
	ctx.r31.s64 = -2105737216;
	// lbz r11,-8820(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -8820);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af83c
	if (ctx.cr6.eq) goto loc_821AF83C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d4bf8
	ctx.lr = 0x821AF82C;
	sub_823D4BF8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x823d4e98
	ctx.lr = 0x821AF834;
	sub_823D4E98(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-8820(r31)
	PPC_STORE_U8(ctx.r31.u32 + -8820, ctx.r11.u8);
loc_821AF83C:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af86c
	if (ctx.cr6.eq) goto loc_821AF86C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,-18108
	ctx.r4.s64 = ctx.r11.s64 + -18108;
	// bl 0x82298750
	ctx.lr = 0x821AF858;
	sub_82298750(ctx, base);
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r4,r9,14192
	ctx.r4.s64 = ctx.r9.s64 + 14192;
	// lwz r3,16772(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 16772);
	// b 0x821af8a8
	goto loc_821AF8A8;
loc_821AF86C:
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,16772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16772);
	// lwz r4,12(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af8ac
	if (ctx.cr6.eq) goto loc_821AF8AC;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// addi r3,r11,-18508
	ctx.r3.s64 = ctx.r11.s64 + -18508;
	// bl 0x822eba78
	ctx.lr = 0x821AF890;
	sub_822EBA78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82298750
	ctx.lr = 0x821AF89C;
	sub_82298750(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lwz r3,16772(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16772);
	// addi r4,r10,14192
	ctx.r4.s64 = ctx.r10.s64 + 14192;
loc_821AF8A8:
	// bl 0x822e49d0
	ctx.lr = 0x821AF8AC;
	sub_822E49D0(ctx, base);
loc_821AF8AC:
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

__attribute__((alias("__imp__sub_821AF8C4"))) PPC_WEAK_FUNC(sub_821AF8C4);
PPC_FUNC_IMPL(__imp__sub_821AF8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF8C8"))) PPC_WEAK_FUNC(sub_821AF8C8);
PPC_FUNC_IMPL(__imp__sub_821AF8C8) {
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
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r3,r11,-18056
	ctx.r3.s64 = r11.s64 + -18056;
	// bl 0x823d1d18
	ctx.lr = 0x821AF8E0;
	sub_823D1D18(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x823d4e98
	ctx.lr = 0x821AF8E8;
	sub_823D4E98(ctx, base);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// li r11,1
	r11.s64 = 1;
	// stb r11,-8820(r10)
	PPC_STORE_U8(ctx.r10.u32 + -8820, r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AF904"))) PPC_WEAK_FUNC(sub_821AF904);
PPC_FUNC_IMPL(__imp__sub_821AF904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF908"))) PPC_WEAK_FUNC(sub_821AF908);
PPC_FUNC_IMPL(__imp__sub_821AF908) {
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
	// bl 0x82566c08
	ctx.lr = 0x821AF920;
	sub_82566C08(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af930
	if (ctx.cr6.eq) goto loc_821AF930;
	// bl 0x82566608
	ctx.lr = 0x821AF930;
	sub_82566608(ctx, base);
loc_821AF930:
	// bl 0x82566ba8
	ctx.lr = 0x821AF934;
	sub_82566BA8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af948
	if (ctx.cr6.eq) goto loc_821AF948;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821af7b8
	ctx.lr = 0x821AF948;
	sub_821AF7B8(ctx, base);
loc_821AF948:
	// bl 0x82566bb8
	ctx.lr = 0x821AF94C;
	sub_82566BB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821af960
	if (ctx.cr6.eq) goto loc_821AF960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82566a48
	ctx.lr = 0x821AF960;
	sub_82566A48(ctx, base);
loc_821AF960:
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

__attribute__((alias("__imp__sub_821AF974"))) PPC_WEAK_FUNC(sub_821AF974);
PPC_FUNC_IMPL(__imp__sub_821AF974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AF978"))) PPC_WEAK_FUNC(sub_821AF978);
PPC_FUNC_IMPL(__imp__sub_821AF978) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821AF980;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r31,r11,28536
	ctx.r31.s64 = ctx.r11.s64 + 28536;
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// beq cr6,0x821af9bc
	if (ctx.cr6.eq) goto loc_821AF9BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-17224
	ctx.r4.s64 = ctx.r11.s64 + -17224;
	// bl 0x8229a258
	ctx.lr = 0x821AF9B4;
	sub_8229A258(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821AF9BC:
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r4,r9,-17252
	ctx.r4.s64 = ctx.r9.s64 + -17252;
	// lwzx r8,r11,r10
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r5,4(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821AF9D4;
	sub_8229A258(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r7,r31,36
	ctx.r7.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r11,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// cmpwi cr6,r6,1
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 1, ctx.xer);
	// ble cr6,0x821af9fc
	if (!ctx.cr6.gt) goto loc_821AF9FC;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821afa04
	goto loc_821AFA04;
loc_821AF9FC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,14192
	ctx.r3.s64 = ctx.r11.s64 + 14192;
loc_821AFA04:
	// bl 0x822dab00
	ctx.lr = 0x821AFA08;
	sub_822DAB00(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x821afa28
	if (!ctx.cr6.eq) goto loc_821AFA28;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-17276
	ctx.r4.s64 = ctx.r11.s64 + -17276;
	// bl 0x8229a378
	ctx.lr = 0x821AFA20;
	sub_8229A378(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821AFA28:
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821afaac
	if (ctx.cr6.eq) goto loc_821AFAAC;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r30,40(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmpw cr6,r11,r30
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x821afa88
	if (!ctx.cr6.lt) goto loc_821AFA88;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r4,r11,r30
	ctx.r4.s64 = ctx.r30.s64 - ctx.r11.s64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x824580b0
	ctx.lr = 0x821AFA78;
	sub_824580B0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822daaf0
	ctx.lr = 0x821AFA80;
	sub_822DAAF0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821AFA88:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r4,r11,r10
	ctx.r4.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + ctx.r11.u64;
	// bl 0x824580b0
	ctx.lr = 0x821AFA9C;
	sub_824580B0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x824580b0
	ctx.lr = 0x821AFAAC;
	sub_824580B0(ctx, base);
loc_821AFAAC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822daaf0
	ctx.lr = 0x821AFAB4;
	sub_822DAAF0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821AFABC"))) PPC_WEAK_FUNC(sub_821AFABC);
PPC_FUNC_IMPL(__imp__sub_821AFABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFAC0"))) PPC_WEAK_FUNC(sub_821AFAC0);
PPC_FUNC_IMPL(__imp__sub_821AFAC0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_821AFAD0:
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// divw r5,r7,r8
	ctx.r5.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// mullw r11,r5,r8
	r11.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r8.s32);
	// subf r11,r11,r7
	r11.s64 = ctx.r7.s64 - r11.s64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r7,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// stw r4,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r4.u32);
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// add r8,r9,r4
	ctx.r8.u64 = ctx.r9.u64 + ctx.r4.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// lwz r7,44(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// blt cr6,0x821afad0
	if (cr6.lt) goto loc_821AFAD0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AFB34"))) PPC_WEAK_FUNC(sub_821AFB34);
PPC_FUNC_IMPL(__imp__sub_821AFB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFB38"))) PPC_WEAK_FUNC(sub_821AFB38);
PPC_FUNC_IMPL(__imp__sub_821AFB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821AFB40;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-6680
	r31.s64 = r11.s64 + -6680;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x821afac0
	ctx.lr = 0x821AFB58;
	sub_821AFAC0(ctx, base);
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// mulli r29,r30,18520
	r29.s64 = r30.s64 * 18520;
	// addi r11,r11,8804
	r11.s64 = r11.s64 + 8804;
	// li r30,4
	r30.s64 = 4;
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
loc_821AFB6C:
	// bl 0x821afac0
	ctx.lr = 0x821AFB70;
	sub_821AFAC0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bne 0x821afb6c
	if (!cr0.eq) goto loc_821AFB6C;
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// addi r11,r11,14644
	r11.s64 = r11.s64 + 14644;
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
	// bl 0x821afac0
	ctx.lr = 0x821AFB8C;
	sub_821AFAC0(ctx, base);
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// addi r11,r11,18920
	r11.s64 = r11.s64 + 18920;
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
	// bl 0x821afac0
	ctx.lr = 0x821AFB9C;
	sub_821AFAC0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821AFBA4"))) PPC_WEAK_FUNC(sub_821AFBA4);
PPC_FUNC_IMPL(__imp__sub_821AFBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFBA8"))) PPC_WEAK_FUNC(sub_821AFBA8);
PPC_FUNC_IMPL(__imp__sub_821AFBA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mulli r9,r3,18520
	ctx.r9.s64 = ctx.r3.s64 * 18520;
	// addi r6,r11,-6680
	ctx.r6.s64 = r11.s64 + -6680;
	// li r11,0
	r11.s64 = 0;
	// addis r10,r6,1
	ctx.r10.s64 = ctx.r6.s64 + 65536;
	// addis r8,r6,1
	ctx.r8.s64 = ctx.r6.s64 + 65536;
	// addi r10,r10,8804
	ctx.r10.s64 = ctx.r10.s64 + 8804;
	// addi r7,r8,8856
	ctx.r7.s64 = ctx.r8.s64 + 8856;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addis r8,r6,1
	ctx.r8.s64 = ctx.r6.s64 + 65536;
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r7,r8,8908
	ctx.r7.s64 = ctx.r8.s64 + 8908;
	// addis r8,r6,1
	ctx.r8.s64 = ctx.r6.s64 + 65536;
	// addi r8,r8,8960
	ctx.r8.s64 = ctx.r8.s64 + 8960;
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AFC2C"))) PPC_WEAK_FUNC(sub_821AFC2C);
PPC_FUNC_IMPL(__imp__sub_821AFC2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFC30"))) PPC_WEAK_FUNC(sub_821AFC30);
PPC_FUNC_IMPL(__imp__sub_821AFC30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// mulli r11,r3,18520
	r11.s64 = ctx.r3.s64 * 18520;
	// addi r9,r10,-6680
	ctx.r9.s64 = ctx.r10.s64 + -6680;
	// li r10,0
	ctx.r10.s64 = 0;
	// addis r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 65536;
	// addi r9,r9,18920
	ctx.r9.s64 = ctx.r9.s64 + 18920;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r10,36(r11)
	PPC_STORE_U32(r11.u32 + 36, ctx.r10.u32);
	// stw r10,48(r11)
	PPC_STORE_U32(r11.u32 + 48, ctx.r10.u32);
	// stw r10,40(r11)
	PPC_STORE_U32(r11.u32 + 40, ctx.r10.u32);
	// stw r10,44(r11)
	PPC_STORE_U32(r11.u32 + 44, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AFC60"))) PPC_WEAK_FUNC(sub_821AFC60);
PPC_FUNC_IMPL(__imp__sub_821AFC60) {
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
	ctx.lr = 0x821AFC68;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// addi r30,r11,-17280
	r30.s64 = r11.s64 + -17280;
	// addi r29,r10,5976
	r29.s64 = ctx.r10.s64 + 5976;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,-112(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821c1570
	ctx.lr = 0x821AFC90;
	sub_821C1570(ctx, base);
	// bl 0x825a88a8
	ctx.lr = 0x821AFC94;
	sub_825A88A8(ctx, base);
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// addi r31,r11,-6680
	r31.s64 = r11.s64 + -6680;
	// lfs f1,-112(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + -112);
	ctx.f1.f64 = double(temp.f32);
	// ori r8,r9,596
	ctx.r8.u64 = ctx.r9.u64 | 596;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// stfsx f0,r31,r8
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, temp.u32);
	// bl 0x821c1648
	ctx.lr = 0x821AFCBC;
	sub_821C1648(ctx, base);
	// bl 0x825a88a8
	ctx.lr = 0x821AFCC0;
	sub_825A88A8(ctx, base);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// ori r4,r7,600
	ctx.r4.u64 = ctx.r7.u64 | 600;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,3
	ctx.r5.s64 = 3;
	// lfs f31,-9048(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -9048);
	f31.f64 = double(temp.f32);
	// stfsx f0,r31,r4
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x821c1570
	ctx.lr = 0x821AFCE8;
	sub_821C1570(ctx, base);
	// bl 0x825a88a8
	ctx.lr = 0x821AFCEC;
	sub_825A88A8(ctx, base);
	// lis r11,1
	r11.s64 = 65536;
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// ori r10,r11,604
	ctx.r10.u64 = r11.u64 | 604;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// li r5,3
	ctx.r5.s64 = 3;
	// stfsx f0,r31,r10
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r10.u32, temp.u32);
	// bl 0x821c1648
	ctx.lr = 0x821AFD0C;
	sub_821C1648(ctx, base);
	// bl 0x825a88a8
	ctx.lr = 0x821AFD10;
	sub_825A88A8(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// addi r7,r9,-26504
	ctx.r7.s64 = ctx.r9.s64 + -26504;
	// ori r6,r8,608
	ctx.r6.u64 = ctx.r8.u64 | 608;
	// lwz r3,316(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 316);
	// stfsx f0,r31,r6
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + ctx.r6.u32, temp.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821afdf8
	if (cr6.eq) goto loc_821AFDF8;
	// bl 0x82564d48
	ctx.lr = 0x821AFD38;
	sub_82564D48(ctx, base);
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r11,1
	r11.s64 = 65536;
	// lfs f11,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// ori r5,r11,604
	ctx.r5.u64 = r11.u64 | 604;
	// ori r4,r9,596
	ctx.r4.u64 = ctx.r9.u64 | 596;
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lfsx f13,r31,r5
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// ori r11,r7,608
	r11.u64 = ctx.r7.u64 | 608;
	// ori r10,r6,600
	ctx.r10.u64 = ctx.r6.u64 | 600;
	// lfsx f12,r31,r4
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r4.u32);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// fsubs f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lfsx f0,r31,r11
	temp.u32 = PPC_LOAD_U32(r31.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// lfsx f13,r31,r10
	temp.u32 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// fsubs f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f0,-24220(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -24220);
	f0.f64 = double(temp.f32);
	// lfs f13,-8772(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -8772);
	ctx.f13.f64 = double(temp.f32);
	// ori r4,r7,584
	ctx.r4.u64 = ctx.r7.u64 | 584;
	// ori r9,r6,592
	ctx.r9.u64 = ctx.r6.u64 | 592;
	// ori r8,r5,588
	ctx.r8.u64 = ctx.r5.u64 | 588;
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// stwx r3,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, ctx.r3.u32);
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fsubs f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 - f0.f64));
	// fsubs f4,f6,f13
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fctiwz f3,f5
	ctx.f3.s64 = (ctx.f5.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f5.f64));
	// stfd f3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f3.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stwx r11,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, r11.u32);
	// fctiwz f2,f4
	ctx.f2.s64 = (ctx.f4.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f4.f64));
	// stfd f2,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f2.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divw r10,r7,r3
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r3.s32);
	// stwx r10,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_821AFDF8:
	// lis r11,1
	r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,584
	ctx.r8.u64 = r11.u64 | 584;
	// ori r7,r10,588
	ctx.r7.u64 = ctx.r10.u64 | 588;
	// ori r6,r9,592
	ctx.r6.u64 = ctx.r9.u64 | 592;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r11,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, r11.u32);
	// stwx r10,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r10.u32);
	// stwx r9,r31,r6
	PPC_STORE_U32(r31.u32 + ctx.r6.u32, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821AFE34"))) PPC_WEAK_FUNC(sub_821AFE34);
PPC_FUNC_IMPL(__imp__sub_821AFE34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFE38"))) PPC_WEAK_FUNC(sub_821AFE38);
PPC_FUNC_IMPL(__imp__sub_821AFE38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// addi r7,r11,-6680
	ctx.r7.s64 = r11.s64 + -6680;
	// ori r5,r8,568
	ctx.r5.u64 = ctx.r8.u64 | 568;
	// ori r4,r6,572
	ctx.r4.u64 = ctx.r6.u64 | 572;
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,40(r7)
	PPC_STORE_U32(ctx.r7.u32 + 40, r11.u32);
	// stw r10,52(r7)
	PPC_STORE_U32(ctx.r7.u32 + 52, ctx.r10.u32);
	// stw r9,44(r7)
	PPC_STORE_U32(ctx.r7.u32 + 44, ctx.r9.u32);
	// stw r11,48(r7)
	PPC_STORE_U32(ctx.r7.u32 + 48, r11.u32);
	// stwx r10,r7,r5
	PPC_STORE_U32(ctx.r7.u32 + ctx.r5.u32, ctx.r10.u32);
	// stwx r9,r7,r4
	PPC_STORE_U32(ctx.r7.u32 + ctx.r4.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821AFE78"))) PPC_WEAK_FUNC(sub_821AFE78);
PPC_FUNC_IMPL(__imp__sub_821AFE78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821AFE80;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-17096
	ctx.r6.s64 = ctx.r11.s64 + -17096;
	// addi r3,r10,-17108
	ctx.r3.s64 = ctx.r10.s64 + -17108;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822e4140
	ctx.lr = 0x821AFEA0;
	sub_822E4140(ctx, base);
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r8,-17160
	ctx.r6.s64 = ctx.r8.s64 + -17160;
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r3,-8116(r9)
	PPC_STORE_U32(ctx.r9.u32 + -8116, ctx.r3.u32);
	// addi r3,r7,-17180
	ctx.r3.s64 = ctx.r7.s64 + -17180;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822e4140
	ctx.lr = 0x821AFEC4;
	sub_822E4140(ctx, base);
	// lis r6,-32131
	ctx.r6.s64 = -2105737216;
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// addi r26,r5,16952
	ctx.r26.s64 = ctx.r5.s64 + 16952;
	// stw r3,-7716(r6)
	PPC_STORE_U32(ctx.r6.u32 + -7716, ctx.r3.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8229bbd8
	ctx.lr = 0x821AFEDC;
	sub_8229BBD8(ctx, base);
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r29,-32162
	ctx.r29.s64 = -2107768832;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// lis r28,-32162
	ctx.r28.s64 = -2107768832;
	// stw r11,20(r26)
	PPC_STORE_U32(ctx.r26.u32 + 20, ctx.r11.u32);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r30,r10,20616
	ctx.r30.s64 = ctx.r10.s64 + 20616;
	// lfs f0,29396(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 29396);
	ctx.f0.f64 = double(temp.f32);
	// addi r31,r30,12
	ctx.r31.s64 = ctx.r30.s64 + 12;
	// stfs f0,16(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + 16, temp.u32);
	// lwz r11,29392(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29392);
	// stw r11,12(r26)
	PPC_STORE_U32(ctx.r26.u32 + 12, ctx.r11.u32);
loc_821AFF0C:
	// addi r3,r31,-12
	ctx.r3.s64 = ctx.r31.s64 + -12;
	// bl 0x8229bbd8
	ctx.lr = 0x821AFF14;
	sub_8229BBD8(ctx, base);
	// lwz r11,29392(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 29392);
	// lfs f0,29396(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 29396);
	ctx.f0.f64 = double(temp.f32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// addi r10,r30,8972
	ctx.r10.s64 = ctx.r30.s64 + 8972;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r31,r31,280
	ctx.r31.s64 = ctx.r31.s64 + 280;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821aff0c
	if (ctx.cr6.lt) goto loc_821AFF0C;
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// li r11,-1
	ctx.r11.s64 = -1;
	// addi r9,r10,-8216
	ctx.r9.s64 = ctx.r10.s64 + -8216;
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,12860
	ctx.r5.s64 = ctx.r8.s64 + 12860;
	// stw r11,64(r9)
	PPC_STORE_U32(ctx.r9.u32 + 64, ctx.r11.u32);
	// addi r3,r6,-17188
	ctx.r3.s64 = ctx.r6.s64 + -17188;
	// addi r4,r7,-456
	ctx.r4.s64 = ctx.r7.s64 + -456;
	// bl 0x82299178
	ctx.lr = 0x821AFF64;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,12840
	ctx.r5.s64 = ctx.r5.s64 + 12840;
	// addi r3,r3,-17196
	ctx.r3.s64 = ctx.r3.s64 + -17196;
	// addi r4,r4,-1672
	ctx.r4.s64 = ctx.r4.s64 + -1672;
	// bl 0x82299178
	ctx.lr = 0x821AFF80;
	sub_82299178(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821AFF88"))) PPC_WEAK_FUNC(sub_821AFF88);
PPC_FUNC_IMPL(__imp__sub_821AFF88) {
	PPC_FUNC_PROLOGUE();
	// b 0x821afc60
	sub_821AFC60(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821AFF8C"))) PPC_WEAK_FUNC(sub_821AFF8C);
PPC_FUNC_IMPL(__imp__sub_821AFF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821AFF90"))) PPC_WEAK_FUNC(sub_821AFF90);
PPC_FUNC_IMPL(__imp__sub_821AFF90) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x821b004c
	if (cr6.eq) goto loc_821B004C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// beq cr6,0x821b0000
	if (cr6.eq) goto loc_821B0000;
	// addi r11,r3,-3
	r11.s64 = ctx.r3.s64 + -3;
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,-8800
	ctx.r8.s64 = ctx.r10.s64 + -8800;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lwzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lfs f0,-9124(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9124);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f11,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821AFFE0;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821B0000:
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r9,r11,-8800
	ctx.r9.s64 = r11.s64 + -8800;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lfs f0,-9124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	f0.f64 = double(temp.f32);
	// lwz r11,1560(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1560);
	// lfs f13,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f11,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B002C;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821B004C:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r11,12492(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12492);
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
	ctx.lr = 0x821B0074;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f9.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0094"))) PPC_WEAK_FUNC(sub_821B0094);
PPC_FUNC_IMPL(__imp__sub_821B0094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0098"))) PPC_WEAK_FUNC(sub_821B0098);
PPC_FUNC_IMPL(__imp__sub_821B0098) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821b00c4
	if (!cr6.eq) goto loc_821B00C4;
	// li r11,0
	r11.s64 = 0;
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, r11.u32);
loc_821B00C4:
	// lis r11,-32131
	r11.s64 = -2105737216;
	// addi r11,r11,-6680
	r11.s64 = r11.s64 + -6680;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r10,572
	ctx.r8.u64 = ctx.r10.u64 | 572;
	// ori r6,r9,588
	ctx.r6.u64 = ctx.r9.u64 | 588;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r5,r7,572
	ctx.r5.u64 = ctx.r7.u64 | 572;
	// lwzx r9,r11,r8
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwzx r10,r11,r6
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r6.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stwx r9,r11,r5
	PPC_STORE_U32(r11.u32 + ctx.r5.u32, ctx.r9.u32);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x821b0124
	if (cr6.lt) goto loc_821B0124;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r9,572
	ctx.r8.u64 = ctx.r9.u64 | 572;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// blr 
	return;
loc_821B0124:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r8,r10,572
	ctx.r8.u64 = ctx.r10.u64 | 572;
	// stwx r9,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0134"))) PPC_WEAK_FUNC(sub_821B0134);
PPC_FUNC_IMPL(__imp__sub_821B0134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0138"))) PPC_WEAK_FUNC(sub_821B0138);
PPC_FUNC_IMPL(__imp__sub_821B0138) {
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
	ctx.lr = 0x821B0140;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// addi r29,r11,-6680
	r29.s64 = r11.s64 + -6680;
loc_821B0154:
	// lis r11,1
	r11.s64 = 65536;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// ori r9,r11,568
	ctx.r9.u64 = r11.u64 | 568;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// lwzx r5,r29,r9
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + ctx.r9.u32);
	// bne cr6,0x821b0174
	if (!cr6.eq) goto loc_821B0174;
	// li r11,0
	r11.s64 = 0;
	// b 0x821b01e8
	goto loc_821B01E8;
loc_821B0174:
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r7,r11,r5
	ctx.r7.u64 = r11.u64 + ctx.r5.u64;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// and r8,r7,r6
	ctx.r8.u64 = ctx.r7.u64 & ctx.r6.u64;
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, r11.s32, ctx.xer);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// blt cr6,0x821b01cc
	if (cr6.lt) goto loc_821B01CC;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// blt cr6,0x821b01c4
	if (cr6.lt) goto loc_821B01C4;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x821b01e4
	if (cr6.lt) goto loc_821B01E4;
loc_821B01C4:
	// li r11,0
	r11.s64 = 0;
	// b 0x821b01e4
	goto loc_821B01E4;
loc_821B01CC:
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bge cr6,0x821b01e0
	if (!cr6.lt) goto loc_821B01E0;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// bge cr6,0x821b01e4
	if (!cr6.lt) goto loc_821B01E4;
loc_821B01E0:
	// li r11,1
	r11.s64 = 1;
loc_821B01E4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
loc_821B01E8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b0200
	if (cr6.eq) goto loc_821B0200;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b0098
	ctx.lr = 0x821B01FC;
	sub_821B0098(ctx, base);
	// b 0x821b0154
	goto loc_821B0154;
loc_821B0200:
	// lwz r11,36(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// subf r30,r11,r10
	r30.s64 = ctx.r10.s64 - r11.s64;
	// addis r10,r29,1
	ctx.r10.s64 = r29.s64 + 65536;
	// cmplw cr6,r5,r30
	cr6.compare<uint32_t>(ctx.r5.u32, r30.u32, ctx.xer);
	// addi r4,r10,56
	ctx.r4.s64 = ctx.r10.s64 + 56;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// ble cr6,0x821b024c
	if (!cr6.gt) goto loc_821B024C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821B022C;
	sub_825A8C70(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addis r11,r29,1
	r11.s64 = r29.s64 + 65536;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// ori r9,r10,568
	ctx.r9.u64 = ctx.r10.u64 | 568;
	// addi r11,r11,56
	r11.s64 = r11.s64 + 56;
	// add r4,r30,r11
	ctx.r4.u64 = r30.u64 + r11.u64;
	// lwzx r11,r29,r9
	r11.u64 = PPC_LOAD_U32(r29.u32 + ctx.r9.u32);
	// subf r5,r30,r11
	ctx.r5.s64 = r11.s64 - r30.s64;
loc_821B024C:
	// bl 0x825a8c70
	ctx.lr = 0x821B0250;
	sub_825A8C70(ctx, base);
	// lis r11,1
	r11.s64 = 65536;
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,568
	ctx.r8.u64 = r11.u64 | 568;
	// ori r7,r9,568
	ctx.r7.u64 = ctx.r9.u64 | 568;
	// li r6,10
	ctx.r6.s64 = 10;
	// stw r10,4(r28)
	PPC_STORE_U32(r28.u32 + 4, ctx.r10.u32);
	// lwzx r11,r29,r8
	r11.u64 = PPC_LOAD_U32(r29.u32 + ctx.r8.u32);
	// stw r11,8(r28)
	PPC_STORE_U32(r28.u32 + 8, r11.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwzx r11,r29,r7
	r11.u64 = PPC_LOAD_U32(r29.u32 + ctx.r7.u32);
	// lwz r9,36(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + r11.u64;
	// addi r3,r10,-1
	ctx.r3.s64 = ctx.r10.s64 + -1;
	// and r11,r4,r3
	r11.u64 = ctx.r4.u64 & ctx.r3.u64;
	// stw r11,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r11.u32);
	// stbx r6,r5,r11
	PPC_STORE_U8(ctx.r5.u32 + r11.u32, ctx.r6.u8);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r10,36(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// and r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stw r8,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r8.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821B02B8"))) PPC_WEAK_FUNC(sub_821B02B8);
PPC_FUNC_IMPL(__imp__sub_821B02B8) {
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
	ctx.lr = 0x821B02C0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x821b0378
	if (!cr6.gt) goto loc_821B0378;
loc_821B02E0:
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & r11.u64;
	// and r4,r8,r10
	ctx.r4.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r3,r7,r9
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// lbzx r11,r4,r9
	r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r9.u32);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// extsb r4,r11
	ctx.r4.s64 = r11.s8;
	// bl 0x822c7830
	ctx.lr = 0x821B031C;
	sub_822C7830(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// cmpwi cr6,r3,94
	cr6.compare<int32_t>(ctx.r3.s32, 94, ctx.xer);
	// bne cr6,0x821b036c
	if (!cr6.eq) goto loc_821B036C;
	// lwz r11,4(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// and r7,r11,r8
	ctx.r7.u64 = r11.u64 & ctx.r8.u64;
	// lbzx r6,r7,r9
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// extsb r11,r6
	r11.s64 = ctx.r6.s8;
	// cmpwi cr6,r11,94
	cr6.compare<int32_t>(r11.s32, 94, ctx.xer);
	// beq cr6,0x821b036c
	if (cr6.eq) goto loc_821B036C;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, ctx.xer);
	// blt cr6,0x821b036c
	if (cr6.lt) goto loc_821B036C;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, ctx.xer);
	// bgt cr6,0x821b036c
	if (cr6.gt) goto loc_821B036C;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_821B036C:
	// lwz r11,8(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x821b02e0
	if (cr6.lt) goto loc_821B02E0;
loc_821B0378:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821B0384"))) PPC_WEAK_FUNC(sub_821B0384);
PPC_FUNC_IMPL(__imp__sub_821B0384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0388"))) PPC_WEAK_FUNC(sub_821B0388);
PPC_FUNC_IMPL(__imp__sub_821B0388) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// clrlwi r11,r5,31
	r11.u64 = ctx.r5.u32 & 0x1;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821b03b4
	if (!cr6.eq) goto loc_821B03B4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x821b048c
	goto loc_821B048C;
loc_821B03B4:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lis r9,0
	ctx.r9.s64 = 0;
	// addi r8,r10,-25896
	ctx.r8.s64 = ctx.r10.s64 + -25896;
	// ori r7,r9,35572
	ctx.r7.u64 = ctx.r9.u64 | 35572;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwzx r30,r8,r7
	r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// beq cr6,0x821b0488
	if (cr6.eq) goto loc_821B0488;
	// addic. r6,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r6.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// blt 0x821b0488
	if (cr0.lt) goto loc_821B0488;
	// lwz r11,40(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
loc_821B03EC:
	// divw r11,r10,r9
	r11.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mullw r8,r11,r9
	ctx.r8.s64 = int64_t(r11.s32) * int64_t(ctx.r9.s32);
	// subf r11,r8,r10
	r11.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r11,r8
	ctx.r5.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r8,r5,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r8,20(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// clrlwi r5,r8,31
	ctx.r5.u64 = ctx.r8.u32 & 0x1;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x821b0428
	if (!cr6.eq) goto loc_821B0428;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// bge 0x821b03ec
	if (!cr0.lt) goto loc_821B03EC;
	// b 0x821b0488
	goto loc_821B0488;
loc_821B0428:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// beq cr6,0x821b0488
	if (cr6.eq) goto loc_821B0488;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r7
	r31.u64 = r11.u64 + ctx.r7.u64;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821b0458
	if (!cr6.eq) goto loc_821B0458;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x821b0470
	goto loc_821B0470;
loc_821B0458:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x821b02b8
	ctx.lr = 0x821B0460;
	sub_821B02B8(ctx, base);
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,12500(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12500);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mullw r10,r10,r3
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r3.s32);
loc_821B0470:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r3,r11,150
	ctx.r3.s64 = r11.s64 + 150;
	// subf r11,r30,r3
	r11.s64 = ctx.r3.s64 - r30.s64;
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(r11.s32, 250, ctx.xer);
	// bge cr6,0x821b048c
	if (!cr6.lt) goto loc_821B048C;
loc_821B0488:
	// addi r3,r30,250
	ctx.r3.s64 = r30.s64 + 250;
loc_821B048C:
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

__attribute__((alias("__imp__sub_821B04A4"))) PPC_WEAK_FUNC(sub_821B04A4);
PPC_FUNC_IMPL(__imp__sub_821B04A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B04A8"))) PPC_WEAK_FUNC(sub_821B04A8);
PPC_FUNC_IMPL(__imp__sub_821B04A8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	ctx.lr = 0x821B04B0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// lis r8,0
	ctx.r8.s64 = 0;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// addi r5,r9,-25896
	ctx.r5.s64 = ctx.r9.s64 + -25896;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// li r29,0
	r29.s64 = 0;
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r7,16(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// ori r11,r8,35572
	r11.u64 = ctx.r8.u64 | 35572;
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// divw r10,r4,r7
	ctx.r10.s32 = PPCDivide(ctx.r4.s32, ctx.r7.s32);
	// mullw r7,r10,r7
	ctx.r7.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r7.s32);
	// lwzx r28,r5,r11
	r28.u64 = PPC_LOAD_U32(ctx.r5.u32 + r11.u32);
	// subf r11,r7,r4
	r11.s64 = ctx.r4.s64 - ctx.r7.s64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r11,r10
	ctx.r5.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// add r30,r11,r9
	r30.u64 = r11.u64 + ctx.r9.u64;
	// stwx r8,r11,r9
	PPC_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// stw r6,20(r30)
	PPC_STORE_U32(r30.u32 + 20, ctx.r6.u32);
	// stw r29,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r29.u32);
	// stw r29,12(r30)
	PPC_STORE_U32(r30.u32 + 12, r29.u32);
	// bl 0x821b0388
	ctx.lr = 0x821B0524;
	sub_821B0388(ctx, base);
	// stw r3,12(r30)
	PPC_STORE_U32(r30.u32 + 12, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b05b0
	if (cr6.eq) goto loc_821B05B0;
	// lwz r11,20(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b0584
	if (cr6.eq) goto loc_821B0584;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b02b8
	ctx.lr = 0x821B054C;
	sub_821B02B8(ctx, base);
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lwz r11,12500(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12500);
	// lwz r10,-7236(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7236);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mullw r11,r9,r3
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r3.s32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x821b0574
	if (!cr6.lt) goto loc_821B0574;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_821B0574:
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lwz r10,-8668(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8668);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
loc_821B0584:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// subf r9,r28,r9
	ctx.r9.s64 = ctx.r9.s64 - r28.s64;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// add r10,r9,r29
	ctx.r10.u64 = ctx.r9.u64 + r29.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r8,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r8.u32);
loc_821B05B0:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b0138
	ctx.lr = 0x821B05BC;
	sub_821B0138(ctx, base);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// beq cr6,0x821b0650
	if (cr6.eq) goto loc_821B0650;
	// lwz r11,44(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821b05dc
	if (!cr6.eq) goto loc_821B05DC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b0098
	ctx.lr = 0x821B05DC;
	sub_821B0098(ctx, base);
loc_821B05DC:
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r9,20(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// subf r9,r11,r9
	ctx.r9.s64 = ctx.r9.s64 - r11.s64;
	// stw r10,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// add. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble 0x821b0650
	if (!cr0.gt) goto loc_821B0650;
	// lwz r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// divw r5,r6,r11
	ctx.r5.s32 = PPCDivide(ctx.r6.s32, r11.s32);
	// mullw r4,r5,r11
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(r11.s32);
	// subf r11,r4,r6
	r11.s64 = ctx.r6.s64 - ctx.r4.s64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r8
	ctx.r3.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r8,r11,r7
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// subf r6,r10,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r10.s64;
	// cmpw cr6,r6,r28
	cr6.compare<int32_t>(ctx.r6.s32, r28.s32, ctx.xer);
	// ble cr6,0x821b0650
	if (!cr6.gt) goto loc_821B0650;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_821B0650:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821B0658"))) PPC_WEAK_FUNC(sub_821B0658);
PPC_FUNC_IMPL(__imp__sub_821B0658) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, ctx.xer);
	// blt cr6,0x821b06c8
	if (cr6.lt) goto loc_821B06C8;
	// beq cr6,0x821b06ac
	if (cr6.eq) goto loc_821B06AC;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, ctx.xer);
	// blt cr6,0x821b0690
	if (cr6.lt) goto loc_821B0690;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mulli r10,r3,18520
	ctx.r10.s64 = ctx.r3.s64 * 18520;
	// addi r9,r11,-6680
	ctx.r9.s64 = r11.s64 + -6680;
	// mulli r11,r4,52
	r11.s64 = ctx.r4.s64 * 52;
	// addis r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 65536;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r10,r9,8648
	ctx.r10.s64 = ctx.r9.s64 + 8648;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_821B0690:
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// mulli r11,r3,18520
	r11.s64 = ctx.r3.s64 * 18520;
	// addi r9,r10,-6680
	ctx.r9.s64 = ctx.r10.s64 + -6680;
	// addis r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 65536;
	// addi r10,r10,18920
	ctx.r10.s64 = ctx.r10.s64 + 18920;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_821B06AC:
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// mulli r11,r3,18520
	r11.s64 = ctx.r3.s64 * 18520;
	// addi r9,r10,-6680
	ctx.r9.s64 = ctx.r10.s64 + -6680;
	// addis r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 65536;
	// addi r10,r10,14644
	ctx.r10.s64 = ctx.r10.s64 + 14644;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_821B06C8:
	// lis r11,-32131
	r11.s64 = -2105737216;
	// addi r11,r11,-6680
	r11.s64 = r11.s64 + -6680;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B06D8"))) PPC_WEAK_FUNC(sub_821B06D8);
PPC_FUNC_IMPL(__imp__sub_821B06D8) {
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
	ctx.lr = 0x821B06E0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821c0850
	ctx.lr = 0x821B06FC;
	sub_821C0850(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b0780
	if (cr6.eq) goto loc_821B0780;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x821b0720
	if (!cr6.eq) goto loc_821B0720;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x821aff90
	ctx.lr = 0x821B0718;
	sub_821AFF90(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
loc_821B0720:
	// bge cr6,0x821b0728
	if (!cr6.lt) goto loc_821B0728;
	// li r31,0
	r31.s64 = 0;
loc_821B0728:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821b0658
	ctx.lr = 0x821B0734;
	sub_821B0658(ctx, base);
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,-25896
	ctx.r8.s64 = r11.s64 + -25896;
	// lwz r11,48(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// ori r7,r10,35572
	ctx.r7.u64 = ctx.r10.u64 | 35572;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// divw r4,r5,r6
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r6.s32);
	// mullw r10,r4,r6
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r6.s32);
	// subf r6,r10,r5
	ctx.r6.s64 = ctx.r5.s64 - ctx.r10.s64;
	// rlwinm r9,r6,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r6,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r6.u32);
	// lwzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// add r5,r10,r31
	ctx.r5.u64 = ctx.r10.u64 + r31.u64;
	// stw r5,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r5.u32);
loc_821B0780:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B0788"))) PPC_WEAK_FUNC(sub_821B0788);
PPC_FUNC_IMPL(__imp__sub_821B0788) {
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
	ctx.lr = 0x821B0790;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// bl 0x821c0850
	ctx.lr = 0x821B07B0;
	sub_821C0850(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r30,r11,-6680
	r30.s64 = r11.s64 + -6680;
	// beq cr6,0x821b07d8
	if (cr6.eq) goto loc_821B07D8;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r27,24
	ctx.r5.u64 = r27.u32 & 0xFF;
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b04a8
	ctx.lr = 0x821B07D8;
	sub_821B04A8(ctx, base);
loc_821B07D8:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821c0850
	ctx.lr = 0x821B07E8;
	sub_821C0850(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b0814
	if (cr6.eq) goto loc_821B0814;
	// addis r10,r30,1
	ctx.r10.s64 = r30.s64 + 65536;
	// mulli r11,r31,18520
	r11.s64 = r31.s64 * 18520;
	// addi r10,r10,14644
	ctx.r10.s64 = ctx.r10.s64 + 14644;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r27,24
	ctx.r5.u64 = r27.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x821b04a8
	ctx.lr = 0x821B0814;
	sub_821B04A8(ctx, base);
loc_821B0814:
	// li r29,3
	r29.s64 = 3;
loc_821B0818:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821c0850
	ctx.lr = 0x821B0828;
	sub_821C0850(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b0890
	if (cr6.eq) goto loc_821B0890;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// blt cr6,0x821b087c
	if (cr6.lt) goto loc_821B087C;
	// mulli r11,r31,18520
	r11.s64 = r31.s64 * 18520;
	// addis r10,r30,1
	ctx.r10.s64 = r30.s64 + 65536;
	// beq cr6,0x821b0870
	if (cr6.eq) goto loc_821B0870;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(r29.u32, 3, ctx.xer);
	// blt cr6,0x821b0864
	if (cr6.lt) goto loc_821B0864;
	// mulli r9,r29,52
	ctx.r9.s64 = r29.s64 * 52;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r10,r10,8648
	ctx.r10.s64 = ctx.r10.s64 + 8648;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// b 0x821b0880
	goto loc_821B0880;
loc_821B0864:
	// addi r10,r10,18920
	ctx.r10.s64 = ctx.r10.s64 + 18920;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// b 0x821b0880
	goto loc_821B0880;
loc_821B0870:
	// addi r10,r10,14644
	ctx.r10.s64 = ctx.r10.s64 + 14644;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// b 0x821b0880
	goto loc_821B0880;
loc_821B087C:
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
loc_821B0880:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r27,24
	ctx.r5.u64 = r27.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821b04a8
	ctx.lr = 0x821B0890;
	sub_821B04A8(ctx, base);
loc_821B0890:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,6
	cr6.compare<uint32_t>(r29.u32, 6, ctx.xer);
	// ble cr6,0x821b0818
	if (!cr6.gt) goto loc_821B0818;
	// lis r11,-31945
	r11.s64 = -2093547520;
	// lwz r11,16716(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16716);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b08ec
	if (cr6.eq) goto loc_821B08EC;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x821c0850
	ctx.lr = 0x821B08C0;
	sub_821C0850(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b08ec
	if (cr6.eq) goto loc_821B08EC;
	// addis r10,r30,1
	ctx.r10.s64 = r30.s64 + 65536;
	// mulli r11,r31,18520
	r11.s64 = r31.s64 * 18520;
	// addi r10,r10,18920
	ctx.r10.s64 = ctx.r10.s64 + 18920;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r27,24
	ctx.r5.u64 = r27.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x821b04a8
	ctx.lr = 0x821B08EC;
	sub_821B04A8(ctx, base);
loc_821B08EC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821B08F4"))) PPC_WEAK_FUNC(sub_821B08F4);
PPC_FUNC_IMPL(__imp__sub_821B08F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B08F8"))) PPC_WEAK_FUNC(sub_821B08F8);
PPC_FUNC_IMPL(__imp__sub_821B08F8) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821b0788
	ctx.lr = 0x821B0910;
	sub_821B0788(ctx, base);
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,-6680
	r11.s64 = r11.s64 + -6680;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r10,568
	ctx.r8.u64 = ctx.r10.u64 | 568;
	// ori r7,r9,572
	ctx.r7.u64 = ctx.r9.u64 | 572;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// lwz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 48);
	// lwzx r10,r11,r7
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r7.u32);
	// addi r6,r9,-1
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x821b0954
	if (!cr6.eq) goto loc_821B0954;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// ori r8,r9,572
	ctx.r8.u64 = ctx.r9.u64 | 572;
	// stwx r10,r11,r8
	PPC_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B0954:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B0964"))) PPC_WEAK_FUNC(sub_821B0964);
PPC_FUNC_IMPL(__imp__sub_821B0964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B0968"))) PPC_WEAK_FUNC(sub_821B0968);
PPC_FUNC_IMPL(__imp__sub_821B0968) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d0
	ctx.lr = 0x821B0970;
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// li r28,0
	r28.s64 = 0;
	// addi r31,r11,-6680
	r31.s64 = r11.s64 + -6680;
	// mr r29,r28
	r29.u64 = r28.u64;
	// addis r9,r31,1
	ctx.r9.s64 = r31.s64 + 65536;
	// addis r8,r31,1
	ctx.r8.s64 = r31.s64 + 65536;
	// addis r11,r31,1
	r11.s64 = r31.s64 + 65536;
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// addi r27,r9,9012
	r27.s64 = ctx.r9.s64 + 9012;
	// addi r30,r8,8812
	r30.s64 = ctx.r8.s64 + 8812;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// addi r25,r11,612
	r25.s64 = r11.s64 + 612;
	// addi r26,r10,10164
	r26.s64 = ctx.r10.s64 + 10164;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lfs f30,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	f30.f64 = double(temp.f32);
	// lfs f31,-9124(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9124);
	f31.f64 = double(temp.f32);
	// li r20,2048
	r20.s64 = 2048;
	// li r21,3
	r21.s64 = 3;
	// addi r23,r11,12620
	r23.s64 = r11.s64 + 12620;
	// addi r24,r10,-8816
	r24.s64 = ctx.r10.s64 + -8816;
loc_821B09D4:
	// addi r11,r24,1556
	r11.s64 = r24.s64 + 1556;
	// lwzx r10,r29,r24
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + r24.u32);
	// lwzx r9,r29,r11
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// lwz r11,12(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r22,r11,3
	r22.s64 = r11.s64 + 3;
	// lfs f0,12(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 * f31.f64));
	// fadds f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B09F8;
	sub_825A88A8(ctx, base);
	// addi r8,r23,-152
	ctx.r8.s64 = r23.s64 + -152;
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lwzx r7,r29,r8
	ctx.r7.u64 = PPC_LOAD_U32(r29.u32 + ctx.r8.u32);
	// lfs f11,12(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fctiwz f10,f12
	ctx.f10.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r19,84(r1)
	r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fadds f1,f9,f30
	ctx.f1.f64 = double(float(ctx.f9.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B0A20;
	sub_825A88A8(ctx, base);
	// addi r6,r24,392
	ctx.r6.s64 = r24.s64 + 392;
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// lwzx r5,r29,r6
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + ctx.r6.u32);
	// lfs f7,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fctiwz f6,f8
	ctx.f6.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// fmuls f5,f7,f31
	ctx.f5.f64 = double(float(ctx.f7.f64 * f31.f64));
	// stfd f6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// lwz r18,84(r1)
	r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fadds f1,f5,f30
	ctx.f1.f64 = double(float(ctx.f5.f64 + f30.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B0A48;
	sub_825A88A8(ctx, base);
	// frsp f4,f1
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = double(float(ctx.f1.f64));
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// stw r27,-8(r30)
	PPC_STORE_U32(r30.u32 + -8, r27.u32);
	// addi r27,r27,288
	r27.s64 = r27.s64 + 288;
	// stw r26,-4(r30)
	PPC_STORE_U32(r30.u32 + -4, r26.u32);
	// addi r26,r26,96
	r26.s64 = r26.s64 + 96;
	// stw r25,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r25.u32);
	// addi r25,r25,2048
	r25.s64 = r25.s64 + 2048;
	// stw r28,28(r30)
	PPC_STORE_U32(r30.u32 + 28, r28.u32);
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(r29.u32, 16, ctx.xer);
	// stw r20,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r20.u32);
	// stw r28,32(r30)
	PPC_STORE_U32(r30.u32 + 32, r28.u32);
	// stw r28,36(r30)
	PPC_STORE_U32(r30.u32 + 36, r28.u32);
	// stw r28,40(r30)
	PPC_STORE_U32(r30.u32 + 40, r28.u32);
	// stw r22,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r22.u32);
	// fctiwz f3,f4
	ctx.f3.s64 = (ctx.f4.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f4.f64));
	// stfd f3,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f3.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r21,12(r30)
	PPC_STORE_U32(r30.u32 + 12, r21.u32);
	// stw r19,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r19.u32);
	// stw r18,20(r30)
	PPC_STORE_U32(r30.u32 + 20, r18.u32);
	// stw r4,24(r30)
	PPC_STORE_U32(r30.u32 + 24, ctx.r4.u32);
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
	// blt cr6,0x821b09d4
	if (cr6.lt) goto loc_821B09D4;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lwz r11,0(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 0);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r6,r8,14644
	ctx.r6.u64 = ctx.r8.u64 | 14644;
	// addis r10,r31,1
	ctx.r10.s64 = r31.s64 + 65536;
	// ori r5,r7,14648
	ctx.r5.u64 = ctx.r7.u64 | 14648;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// addis r9,r31,1
	ctx.r9.s64 = r31.s64 + 65536;
	// addi r10,r10,14696
	ctx.r10.s64 = ctx.r10.s64 + 14696;
	// ori r8,r4,14680
	ctx.r8.u64 = ctx.r4.u64 | 14680;
	// addi r9,r9,17096
	ctx.r9.s64 = ctx.r9.s64 + 17096;
	// stwx r10,r31,r6
	PPC_STORE_U32(r31.u32 + ctx.r6.u32, ctx.r10.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stwx r9,r31,r5
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, ctx.r9.u32);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// ori r7,r3,14656
	ctx.r7.u64 = ctx.r3.u64 | 14656;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stwx r10,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// li r9,4096
	ctx.r9.s64 = 4096;
	// ori r8,r5,14692
	ctx.r8.u64 = ctx.r5.u64 | 14692;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r9,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r9.u32);
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// ori r3,r6,14688
	ctx.r3.u64 = ctx.r6.u64 | 14688;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r9,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r9.u32);
	// ori r5,r4,14660
	ctx.r5.u64 = ctx.r4.u64 | 14660;
	// ori r8,r6,14668
	ctx.r8.u64 = ctx.r6.u64 | 14668;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// stwx r10,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, ctx.r10.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r3,r7,14664
	ctx.r3.u64 = ctx.r7.u64 | 14664;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r11,r31,r5
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, r11.u32);
	// stwx r9,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r9.u32);
	// ori r4,r4,14672
	ctx.r4.u64 = ctx.r4.u64 | 14672;
	// ori r6,r6,14652
	ctx.r6.u64 = ctx.r6.u64 | 14652;
	// lis r30,1
	r30.s64 = 65536;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stwx r10,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, ctx.r10.u32);
	// addis r8,r31,1
	ctx.r8.s64 = r31.s64 + 65536;
	// ori r5,r5,18920
	ctx.r5.u64 = ctx.r5.u64 | 18920;
	// addi r8,r8,10548
	ctx.r8.s64 = ctx.r8.s64 + 10548;
	// addis r7,r31,1
	ctx.r7.s64 = r31.s64 + 65536;
	// ori r30,r30,14676
	r30.u64 = r30.u64 | 14676;
	// stwx r8,r31,r6
	PPC_STORE_U32(r31.u32 + ctx.r6.u32, ctx.r8.u32);
	// mr r11,r28
	r11.u64 = r28.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stwx r11,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, r11.u32);
	// addi r9,r7,18972
	ctx.r9.s64 = ctx.r7.s64 + 18972;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r29,1
	r29.s64 = 65536;
	// stwx r9,r31,r5
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, ctx.r9.u32);
	// ori r4,r3,18924
	ctx.r4.u64 = ctx.r3.u64 | 18924;
	// stwx r10,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, ctx.r10.u32);
	// addis r6,r31,1
	ctx.r6.s64 = r31.s64 + 65536;
	// lis r27,1
	r27.s64 = 65536;
	// lis r26,1
	r26.s64 = 65536;
	// ori r3,r29,14684
	ctx.r3.u64 = r29.u64 | 14684;
	// addi r11,r6,19092
	r11.s64 = ctx.r6.s64 + 19092;
	// addis r5,r31,1
	ctx.r5.s64 = r31.s64 + 65536;
	// ori r7,r27,18928
	ctx.r7.u64 = r27.u64 | 18928;
	// stwx r11,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, r11.u32);
	// ori r30,r26,18956
	r30.u64 = r26.u64 | 18956;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r10,r5,17896
	ctx.r10.s64 = ctx.r5.s64 + 17896;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// stwx r8,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, ctx.r8.u32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r10,r31,r7
	PPC_STORE_U32(r31.u32 + ctx.r7.u32, ctx.r10.u32);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stwx r9,r31,r30
	PPC_STORE_U32(r31.u32 + r30.u32, ctx.r9.u32);
	// lis r4,1
	ctx.r4.s64 = 65536;
	// ori r3,r6,18932
	ctx.r3.u64 = ctx.r6.u64 | 18932;
	// li r11,1024
	r11.s64 = 1024;
	// ori r9,r5,18960
	ctx.r9.u64 = ctx.r5.u64 | 18960;
	// ori r8,r4,18964
	ctx.r8.u64 = ctx.r4.u64 | 18964;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stwx r11,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, r11.u32);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// ori r4,r6,18940
	ctx.r4.u64 = ctx.r6.u64 | 18940;
	// mr r11,r28
	r11.u64 = r28.u64;
	// stwx r10,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// stwx r11,r31,r9
	PPC_STORE_U32(r31.u32 + ctx.r9.u32, r11.u32);
	// ori r5,r7,18936
	ctx.r5.u64 = ctx.r7.u64 | 18936;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// stwx r10,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, ctx.r10.u32);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// ori r6,r3,18968
	ctx.r6.u64 = ctx.r3.u64 | 18968;
	// li r11,5
	r11.s64 = 5;
	// ori r3,r8,18948
	ctx.r3.u64 = ctx.r8.u64 | 18948;
	// ori r4,r9,18944
	ctx.r4.u64 = ctx.r9.u64 | 18944;
	// stwx r11,r31,r5
	PPC_STORE_U32(r31.u32 + ctx.r5.u32, r11.u32);
	// ori r8,r7,18952
	ctx.r8.u64 = ctx.r7.u64 | 18952;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// li r11,1
	r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stwx r9,r31,r6
	PPC_STORE_U32(r31.u32 + ctx.r6.u32, ctx.r9.u32);
	// stwx r28,r31,r4
	PPC_STORE_U32(r31.u32 + ctx.r4.u32, r28.u32);
	// stwx r11,r31,r3
	PPC_STORE_U32(r31.u32 + ctx.r3.u32, r11.u32);
	// stwx r10,r31,r8
	PPC_STORE_U32(r31.u32 + ctx.r8.u32, ctx.r10.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-136(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x825a8a20
	return;
}

__attribute__((alias("__imp__sub_821B0C60"))) PPC_WEAK_FUNC(sub_821B0C60);
PPC_FUNC_IMPL(__imp__sub_821B0C60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x821B0C68;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8a9c
	ctx.lr = 0x821B0C70;
	__savefpr_25(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lfs f28,-8480(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8480);
	ctx.f28.f64 = double(temp.f32);
	// addi r5,r7,-16092
	ctx.r5.s64 = ctx.r7.s64 + -16092;
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// addi r3,r6,-16112
	ctx.r3.s64 = ctx.r6.s64 + -16112;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f3,2584(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2584);
	ctx.f3.f64 = double(temp.f32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e42b0
	ctx.lr = 0x821B0CC4;
	sub_822E42B0(ctx, base);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lfs f29,-8400(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8400);
	ctx.f29.f64 = double(temp.f32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r7,r9,-16148
	ctx.r7.s64 = ctx.r9.s64 + -16148;
	// lfs f2,5184(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 5184);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r8,-16172
	ctx.r3.s64 = ctx.r8.s64 + -16172;
	// stw r11,-1748(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1748, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x822e42b0
	ctx.lr = 0x821B0D14;
	sub_822E42B0(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// addi r16,r11,12620
	ctx.r16.s64 = ctx.r11.s64 + 12620;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f27,3632(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3632);
	ctx.f27.f64 = double(temp.f32);
	// addi r9,r4,-16212
	ctx.r9.s64 = ctx.r4.s64 + -16212;
	// lfs f3,-24504(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + -24504);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r10,-16232
	ctx.r3.s64 = ctx.r10.s64 + -16232;
	// fmr f4,f27
	ctx.f4.f64 = ctx.f27.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,-132(r16)
	PPC_STORE_U32(ctx.r16.u32 + -132, ctx.r11.u32);
	// bl 0x822e42b0
	ctx.lr = 0x821B0D64;
	sub_822E42B0(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// fmr f4,f27
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f27.f64;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// stw r3,-552(r31)
	PPC_STORE_U32(ctx.r31.u32 + -552, ctx.r3.u32);
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// lfs f27,-9208(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9208);
	ctx.f27.f64 = double(temp.f32);
	// addi r5,r6,-16260
	ctx.r5.s64 = ctx.r6.s64 + -16260;
	// lfs f3,11552(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 11552);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r4,-16284
	ctx.r3.s64 = ctx.r4.s64 + -16284;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x822e42b0
	ctx.lr = 0x821B0DA8;
	sub_822E42B0(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f4,-9112(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9112);
	ctx.f4.f64 = double(temp.f32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f3,12564(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 12564);
	ctx.f3.f64 = double(temp.f32);
	// addi r6,r8,-16312
	ctx.r6.s64 = ctx.r8.s64 + -16312;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// addi r3,r7,-16336
	ctx.r3.s64 = ctx.r7.s64 + -16336;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// stw r11,-136(r16)
	PPC_STORE_U32(ctx.r16.u32 + -136, ctx.r11.u32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// bl 0x822e42b0
	ctx.lr = 0x821B0DEC;
	sub_822E42B0(ctx, base);
	// lis r8,-32131
	ctx.r8.s64 = -2105737216;
	// stw r3,-268(r31)
	PPC_STORE_U32(ctx.r31.u32 + -268, ctx.r3.u32);
	// addi r20,r8,-6944
	ctx.r20.s64 = ctx.r8.s64 + -6944;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// lis r7,-32130
	ctx.r7.s64 = -2105671680;
	// lis r6,-32131
	ctx.r6.s64 = -2105737216;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r5,-32131
	ctx.r5.s64 = -2105737216;
	// lis r4,-32131
	ctx.r4.s64 = -2105737216;
	// lis r3,-32131
	ctx.r3.s64 = -2105737216;
	// addi r17,r11,-8408
	ctx.r17.s64 = ctx.r11.s64 + -8408;
	// addi r18,r10,-6824
	ctx.r18.s64 = ctx.r10.s64 + -6824;
	// lfs f25,-8444(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8444);
	ctx.f25.f64 = double(temp.f32);
	// addi r19,r9,-8664
	ctx.r19.s64 = ctx.r9.s64 + -8664;
	// addi r21,r7,12624
	ctx.r21.s64 = ctx.r7.s64 + 12624;
	// addi r23,r6,-7600
	ctx.r23.s64 = ctx.r6.s64 + -7600;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// lis r30,-32131
	ctx.r30.s64 = -2105737216;
	// lfs f26,8824(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 8824);
	ctx.f26.f64 = double(temp.f32);
	// addi r24,r5,-8008
	ctx.r24.s64 = ctx.r5.s64 + -8008;
	// lfs f29,3260(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 3260);
	ctx.f29.f64 = double(temp.f32);
	// addi r25,r4,-7712
	ctx.r25.s64 = ctx.r4.s64 + -7712;
	// addi r26,r3,-7224
	ctx.r26.s64 = ctx.r3.s64 + -7224;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r5,r11,-8784
	ctx.r5.s64 = ctx.r11.s64 + -8784;
	// addi r4,r10,12504
	ctx.r4.s64 = ctx.r10.s64 + 12504;
	// addi r3,r9,-8816
	ctx.r3.s64 = ctx.r9.s64 + -8816;
	// stw r5,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// addi r27,r30,-8112
	ctx.r27.s64 = ctx.r30.s64 + -8112;
	// stw r4,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r4.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r15,4
	ctx.r15.s64 = 4;
	// addi r30,r8,-18040
	ctx.r30.s64 = ctx.r8.s64 + -18040;
loc_821B0E94:
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0EA4;
	sub_825A9560(ctx, base);
	// addi r4,r30,64
	ctx.r4.s64 = ctx.r30.s64 + 64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0EB4;
	sub_825A9560(ctx, base);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfsx f1,r28,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r30.u32);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821B0ED0;
	sub_822E41D0(ctx, base);
	// addi r11,r31,-2120
	ctx.r11.s64 = ctx.r31.s64 + -2120;
	// addi r4,r30,136
	ctx.r4.s64 = ctx.r30.s64 + 136;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stwx r3,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r3.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0EE8;
	sub_825A9560(ctx, base);
	// addi r4,r30,168
	ctx.r4.s64 = ctx.r30.s64 + 168;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0EF8;
	sub_825A9560(ctx, base);
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,9
	ctx.r6.s64 = 9;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r28,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + ctx.r10.u32);
	// bl 0x822e4188
	ctx.lr = 0x821B0F18;
	sub_822E4188(ctx, base);
	// lwz r9,96(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r8,100(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// addi r4,r30,244
	ctx.r4.s64 = ctx.r30.s64 + 244;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r14,r22,r8
	ctx.r14.u64 = ctx.r22.u64 + ctx.r8.u64;
	// stwx r3,r28,r9
	PPC_STORE_U32(ctx.r28.u32 + ctx.r9.u32, ctx.r3.u32);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0F38;
	sub_825A9560(ctx, base);
	// addi r4,r30,280
	ctx.r4.s64 = ctx.r30.s64 + 280;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0F48;
	sub_825A9560(ctx, base);
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821B0F64;
	sub_822E41D0(ctx, base);
	// addi r7,r31,-580
	ctx.r7.s64 = ctx.r31.s64 + -580;
	// lwz r6,104(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// addi r4,r30,368
	ctx.r4.s64 = ctx.r30.s64 + 368;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r14,r22,r6
	ctx.r14.u64 = ctx.r22.u64 + ctx.r6.u64;
	// stwx r3,r28,r7
	PPC_STORE_U32(ctx.r28.u32 + ctx.r7.u32, ctx.r3.u32);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0F84;
	sub_825A9560(ctx, base);
	// addi r4,r30,400
	ctx.r4.s64 = ctx.r30.s64 + 400;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0F94;
	sub_825A9560(ctx, base);
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821B0FB0;
	sub_822E41D0(ctx, base);
	// addi r11,r16,-152
	ctx.r11.s64 = ctx.r16.s64 + -152;
	// addi r4,r30,456
	ctx.r4.s64 = ctx.r30.s64 + 456;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stwx r3,r28,r11
	PPC_STORE_U32(ctx.r28.u32 + ctx.r11.u32, ctx.r3.u32);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0FC8;
	sub_825A9560(ctx, base);
	// addi r4,r30,488
	ctx.r4.s64 = ctx.r30.s64 + 488;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B0FD8;
	sub_825A9560(ctx, base);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// fmr f1,f26
	ctx.f1.f64 = ctx.f26.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821B0FF4;
	sub_822E41D0(ctx, base);
	// addi r10,r31,-1744
	ctx.r10.s64 = ctx.r31.s64 + -1744;
	// addi r4,r30,544
	ctx.r4.s64 = ctx.r30.s64 + 544;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stwx r3,r28,r10
	PPC_STORE_U32(ctx.r28.u32 + ctx.r10.u32, ctx.r3.u32);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B100C;
	sub_825A9560(ctx, base);
	// addi r4,r30,580
	ctx.r4.s64 = ctx.r30.s64 + 580;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r17
	ctx.r3.u64 = ctx.r17.u64;
	// bl 0x825a9560
	ctx.lr = 0x821B101C;
	sub_825A9560(ctx, base);
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f25
	ctx.f1.f64 = ctx.f25.f64;
	// bl 0x822e41d0
	ctx.lr = 0x821B1038;
	sub_822E41D0(ctx, base);
	// addi r9,r31,-1764
	ctx.r9.s64 = ctx.r31.s64 + -1764;
	// addic. r15,r15,-1
	ctx.xer.ca = ctx.r15.u32 > 0;
	ctx.r15.s64 = ctx.r15.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r15.s32, 0, ctx.xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,26
	ctx.r27.s64 = ctx.r27.s64 + 26;
	// addi r26,r26,69
	ctx.r26.s64 = ctx.r26.s64 + 69;
	// stwx r3,r28,r9
	PPC_STORE_U32(ctx.r28.u32 + ctx.r9.u32, ctx.r3.u32);
	// addi r25,r25,28
	ctx.r25.s64 = ctx.r25.s64 + 28;
	// addi r24,r24,73
	ctx.r24.s64 = ctx.r24.s64 + 73;
	// addi r23,r23,84
	ctx.r23.s64 = ctx.r23.s64 + 84;
	// addi r22,r22,29
	ctx.r22.s64 = ctx.r22.s64 + 29;
	// addi r21,r21,54
	ctx.r21.s64 = ctx.r21.s64 + 54;
	// addi r20,r20,30
	ctx.r20.s64 = ctx.r20.s64 + 30;
	// addi r19,r19,55
	ctx.r19.s64 = ctx.r19.s64 + 55;
	// addi r18,r18,35
	ctx.r18.s64 = ctx.r18.s64 + 35;
	// addi r17,r17,48
	ctx.r17.s64 = ctx.r17.s64 + 48;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x821b0e94
	if (!ctx.cr0.eq) goto loc_821B0E94;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r10,-16380
	ctx.r8.s64 = ctx.r10.s64 + -16380;
	// addi r3,r9,-16404
	ctx.r3.s64 = ctx.r9.s64 + -16404;
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f1,10308(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10308);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822e41d0
	ctx.lr = 0x821B10A4;
	sub_822E41D0(ctx, base);
	// stw r3,-560(r31)
	PPC_STORE_U32(ctx.r31.u32 + -560, ctx.r3.u32);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f1,648(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 648);
	ctx.f1.f64 = double(temp.f32);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// addi r3,r7,-16420
	ctx.r3.s64 = ctx.r7.s64 + -16420;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// addi r8,r8,-16468
	ctx.r8.s64 = ctx.r8.s64 + -16468;
	// li r7,1
	ctx.r7.s64 = 1;
	// bl 0x822e41d0
	ctx.lr = 0x821B10CC;
	sub_822E41D0(ctx, base);
	// stw r3,-128(r16)
	PPC_STORE_U32(ctx.r16.u32 + -128, ctx.r3.u32);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r8,r6,-16516
	ctx.r8.s64 = ctx.r6.s64 + -16516;
	// addi r3,r5,-16536
	ctx.r3.s64 = ctx.r5.s64 + -16536;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,100
	ctx.r6.s64 = 100;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x822e4188
	ctx.lr = 0x821B10F4;
	sub_822E4188(ctx, base);
	// stw r3,0(r16)
	PPC_STORE_U32(ctx.r16.u32 + 0, ctx.r3.u32);
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// ori r30,r4,65535
	ctx.r30.u64 = ctx.r4.u64 | 65535;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r8,r3,-16596
	ctx.r8.s64 = ctx.r3.s64 + -16596;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r3,r11,-16624
	ctx.r3.s64 = ctx.r11.s64 + -16624;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,50
	ctx.r4.s64 = 50;
	// bl 0x822e4188
	ctx.lr = 0x821B1124;
	sub_822E4188(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r8,r9,-16728
	ctx.r8.s64 = ctx.r9.s64 + -16728;
	// stw r3,12500(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12500, ctx.r3.u32);
	// addi r3,r7,-16656
	ctx.r3.s64 = ctx.r7.s64 + -16656;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6000
	ctx.r4.s64 = 6000;
	// bl 0x822e4188
	ctx.lr = 0x821B1150;
	sub_822E4188(ctx, base);
	// lis r6,-32131
	ctx.r6.s64 = -2105737216;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r8,r5,-16792
	ctx.r8.s64 = ctx.r5.s64 + -16792;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r3,-7236(r6)
	PPC_STORE_U32(ctx.r6.u32 + -7236, ctx.r3.u32);
	// addi r3,r4,-16824
	ctx.r3.s64 = ctx.r4.s64 + -16824;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,700
	ctx.r4.s64 = 700;
	// bl 0x822e4188
	ctx.lr = 0x821B117C;
	sub_822E4188(ctx, base);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// addi r8,r10,-16876
	ctx.r8.s64 = ctx.r10.s64 + -16876;
	// stw r3,-8668(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8668, ctx.r3.u32);
	// addi r3,r9,-16908
	ctx.r3.s64 = ctx.r9.s64 + -16908;
	// lfs f29,-16828(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16828);
	ctx.f29.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e42b0
	ctx.lr = 0x821B11C0;
	sub_822E42B0(ctx, base);
	// lis r6,-32131
	ctx.r6.s64 = -2105737216;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// addi r11,r5,-16960
	ctx.r11.s64 = ctx.r5.s64 + -16960;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r3,-7228(r6)
	PPC_STORE_U32(ctx.r6.u32 + -7228, ctx.r3.u32);
	// addi r3,r4,-16992
	ctx.r3.s64 = ctx.r4.s64 + -16992;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x822e42b0
	ctx.lr = 0x821B11FC;
	sub_822E42B0(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// fmr f6,f31
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f31.f64;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// lfs f1,-16996(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -16996);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r8,-17044
	ctx.r6.s64 = ctx.r8.s64 + -17044;
	// addi r3,r7,-17072
	ctx.r3.s64 = ctx.r7.s64 + -17072;
	// stw r11,-7264(r9)
	PPC_STORE_U32(ctx.r9.u32 + -7264, ctx.r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f2,f27
	ctx.f2.f64 = ctx.f27.f64;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// bl 0x822e42b0
	ctx.lr = 0x821B1240;
	sub_822E42B0(ctx, base);
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// addi r10,r31,24632
	ctx.r10.s64 = ctx.r31.s64 + 24632;
	// addi r9,r9,-32712
	ctx.r9.s64 = ctx.r9.s64 + -32712;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// addi r11,r31,56
	ctx.r11.s64 = ctx.r31.s64 + 56;
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r9,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// li r9,1024
	ctx.r9.s64 = 1024;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r9.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r10.u32);
	// stw r3,12496(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12496, ctx.r3.u32);
	// stw r10,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r10.u32);
	// stw r9,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x821b0968
	ctx.lr = 0x821B12B0;
	sub_821B0968(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lfs f0,-25664(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -25664);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r4,-25664
	ctx.r11.s64 = ctx.r4.s64 + -25664;
	// ori r10,r3,19132
	ctx.r10.u64 = ctx.r3.u64 | 19132;
	// ori r6,r9,19136
	ctx.r6.u64 = ctx.r9.u64 | 19136;
	// ori r5,r8,19140
	ctx.r5.u64 = ctx.r8.u64 | 19140;
	// ori r4,r7,19144
	ctx.r4.u64 = ctx.r7.u64 | 19144;
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfsx f0,r31,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, temp.u32);
	// stfsx f13,r31,r6
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, temp.u32);
	// stfsx f12,r31,r5
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, temp.u32);
	// stfsx f11,r31,r4
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, temp.u32);
	// bl 0x821afc60
	ctx.lr = 0x821B12FC;
	sub_821AFC60(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ae8
	ctx.lr = 0x821B1310;
	__restfpr_25(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1314"))) PPC_WEAK_FUNC(sub_821B1314);
PPC_FUNC_IMPL(__imp__sub_821B1314) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1318"))) PPC_WEAK_FUNC(sub_821B1318);
PPC_FUNC_IMPL(__imp__sub_821B1318) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x821b134c
	if (cr6.eq) goto loc_821B134C;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// bne cr6,0x821b134c
	if (!cr6.eq) goto loc_821B134C;
loc_821B133C:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, ctx.xer);
	// beq cr6,0x821b133c
	if (cr6.eq) goto loc_821B133C;
loc_821B134C:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x821b139c
	if (!cr6.eq) goto loc_821B139C;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b13a4
	if (cr6.eq) goto loc_821B13A4;
	// add r31,r3,r4
	r31.u64 = ctx.r3.u64 + ctx.r4.u64;
loc_821B1368:
	// addi r11,r3,2
	r11.s64 = ctx.r3.s64 + 2;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, ctx.xer);
	// bge cr6,0x821b13a4
	if (!cr6.lt) goto loc_821B13A4;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c7ae8
	ctx.lr = 0x821B1380;
	sub_822C7AE8(ctx, base);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, ctx.xer);
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// beq cr6,0x821b13a4
	if (cr6.eq) goto loc_821B13A4;
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b1368
	if (!cr6.eq) goto loc_821B1368;
	// b 0x821b13a4
	goto loc_821B13A4;
loc_821B139C:
	// bl 0x82564d50
	ctx.lr = 0x821B13A0;
	sub_82564D50(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_821B13A4:
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b13b4
	if (!cr6.eq) goto loc_821B13B4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_821B13B4:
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

__attribute__((alias("__imp__sub_821B13C8"))) PPC_WEAK_FUNC(sub_821B13C8);
PPC_FUNC_IMPL(__imp__sub_821B13C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x821B13D0;
	__savegprlr_21(ctx, base);
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r21,r7
	ctx.r21.u64 = ctx.r7.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// bl 0x821b06d8
	ctx.lr = 0x821B1404;
	sub_821B06D8(ctx, base);
	// li r31,3
	ctx.r31.s64 = 3;
loc_821B1408:
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b06d8
	ctx.lr = 0x821B1420;
	sub_821B06D8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,6
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 6, ctx.xer);
	// ble cr6,0x821b1408
	if (!ctx.cr6.gt) goto loc_821B1408;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16716(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16716);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b1458
	if (ctx.cr6.eq) goto loc_821B1458;
	// li r7,2
	ctx.r7.s64 = 2;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b06d8
	ctx.lr = 0x821B1458;
	sub_821B06D8(ctx, base);
loc_821B1458:
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// ori r9,r10,576
	ctx.r9.u64 = ctx.r10.u64 | 576;
	// lwzx r4,r31,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpw cr6,r26,r4
	ctx.cr6.compare<int32_t>(ctx.r26.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x821b1494
	if (ctx.cr6.eq) goto loc_821B1494;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821b1494
	if (ctx.cr6.eq) goto loc_821B1494;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b08f8
	ctx.lr = 0x821B1494;
	sub_821B08F8(ctx, base);
loc_821B1494:
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// beq cr6,0x821b14b0
	if (ctx.cr6.eq) goto loc_821B14B0;
	// cmpwi cr6,r26,3
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 3, ctx.xer);
	// beq cr6,0x821b14b0
	if (ctx.cr6.eq) goto loc_821B14B0;
	// cmpwi cr6,r26,4
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 4, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x821b14b4
	if (!ctx.cr6.eq) goto loc_821B14B4;
loc_821B14B0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B14B4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1560
	if (ctx.cr6.eq) goto loc_821B1560;
	// addi r9,r26,-3
	ctx.r9.s64 = ctx.r26.s64 + -3;
	// lis r8,-32118
	ctx.r8.s64 = -2104885248;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r11,r8,5896
	ctx.r11.s64 = ctx.r8.s64 + 5896;
	// mulli r10,r25,76
	ctx.r10.s64 = ctx.r25.s64 * 76;
	// lfs f31,-16060(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -16060);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// cntlzw r6,r9
	ctx.r6.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r4,r6,29,29,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x4;
	// bl 0x822cd250
	ctx.lr = 0x821B14EC;
	sub_822CD250(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82564c28
	ctx.lr = 0x821B14F8;
	sub_82564C28(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// bne cr6,0x821b1574
	if (!ctx.cr6.eq) goto loc_821B1574;
	// lis r11,-31839
	ctx.r11.s64 = -2086600704;
	// lwz r11,26232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26232);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b1574
	if (ctx.cr6.eq) goto loc_821B1574;
	// lis r11,-31839
	ctx.r11.s64 = -2086600704;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,26244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26244);
	// lfs f0,-9124(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9124);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f11,f12
	ctx.f11.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f11.u64);
	// lwz r9,92(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x821b1574
	if (!ctx.cr6.eq) goto loc_821B1574;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823d1ee0
	ctx.lr = 0x821B1550;
	sub_823D1EE0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
loc_821B1560:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r9,r11,-26504
	ctx.r9.s64 = ctx.r11.s64 + -26504;
	// lfs f31,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lwz r24,316(r9)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r9.u32 + 316);
loc_821B1574:
	// cmpwi cr6,r21,0
	ctx.cr6.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// bne cr6,0x821b1588
	if (!ctx.cr6.eq) goto loc_821B1588;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,592
	ctx.r10.u64 = ctx.r11.u64 | 592;
	// lwzx r21,r31,r10
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
loc_821B1588:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// subfic r4,r9,512
	ctx.xer.ca = ctx.r9.u32 <= 512;
	ctx.r4.s64 = 512 - ctx.r9.s64;
	// bl 0x821b1318
	ctx.lr = 0x821B15B0;
	sub_821B1318(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplw cr6,r29,r27
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r27.u32, ctx.xer);
	// bne cr6,0x821b15d0
	if (!ctx.cr6.eq) goto loc_821B15D0;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821b15e4
	if (!ctx.cr6.eq) goto loc_821B15E4;
loc_821B15D0:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,512
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 512, ctx.xer);
	// bne cr6,0x821b1620
	if (!ctx.cr6.eq) goto loc_821B1620;
loc_821B15E4:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b08f8
	ctx.lr = 0x821B15F4;
	sub_821B08F8(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// subfic r4,r11,512
	ctx.xer.ca = ctx.r11.u32 <= 512;
	ctx.r4.s64 = 512 - ctx.r11.s64;
	// bl 0x821b1318
	ctx.lr = 0x821B161C;
	sub_821B1318(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_821B1620:
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1904
	if (ctx.cr6.eq) goto loc_821B1904;
	// li r28,94
	ctx.r28.s64 = 94;
loc_821B1638:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822c7ae8
	ctx.lr = 0x821B1644;
	sub_822C7AE8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 10, ctx.xer);
	// beq cr6,0x821b182c
	if (ctx.cr6.eq) goto loc_821B182C;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r29,94
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 94, ctx.xer);
	// bne cr6,0x821b1798
	if (!ctx.cr6.eq) goto loc_821B1798;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b16f4
	if (ctx.cr6.eq) goto loc_821B16F4;
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// cmpwi cr6,r11,94
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 94, ctx.xer);
	// beq cr6,0x821b16f4
	if (ctx.cr6.eq) goto loc_821B16F4;
	// cmpwi cr6,r11,48
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 48, ctx.xer);
	// blt cr6,0x821b16f4
	if (ctx.cr6.lt) goto loc_821B16F4;
	// cmpwi cr6,r11,57
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 57, ctx.xer);
	// bgt cr6,0x821b16f4
	if (ctx.cr6.gt) goto loc_821B16F4;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r7,r8,568
	ctx.r7.u64 = ctx.r8.u64 | 568;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// addi r5,r11,56
	ctx.r5.s64 = ctx.r11.s64 + 56;
	// ori r4,r6,568
	ctx.r4.u64 = ctx.r6.u64 | 568;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lwzx r11,r31,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	// addis r8,r31,1
	ctx.r8.s64 = ctx.r31.s64 + 65536;
	// ori r6,r3,568
	ctx.r6.u64 = ctx.r3.u64 | 568;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// addi r3,r8,56
	ctx.r3.s64 = ctx.r8.s64 + 56;
	// ori r8,r7,568
	ctx.r8.u64 = ctx.r7.u64 | 568;
	// stbx r28,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r28.u8);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lwzx r11,r31,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u32);
	// ori r6,r7,568
	ctx.r6.u64 = ctx.r7.u64 | 568;
	// stbx r9,r11,r3
	PPC_STORE_U8(ctx.r11.u32 + ctx.r3.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r22,r9
	ctx.r22.u64 = ctx.r9.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// stwx r5,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r5.u32);
	// b 0x821b1838
	goto loc_821B1838;
loc_821B16F4:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x821b170c
	if (ctx.cr6.eq) goto loc_821B170C;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821b17f0
	if (!ctx.cr6.eq) goto loc_821B17F0;
loc_821B170C:
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r8,r9,568
	ctx.r8.u64 = ctx.r9.u64 | 568;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r6,r11,56
	ctx.r6.s64 = ctx.r11.s64 + 56;
	// ori r4,r5,568
	ctx.r4.u64 = ctx.r5.u64 | 568;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// addis r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 65536;
	// ori r5,r3,568
	ctx.r5.u64 = ctx.r3.u64 | 568;
	// addi r8,r9,56
	ctx.r8.s64 = ctx.r9.s64 + 56;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// stbx r28,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r28.u8);
	// lwzx r11,r31,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stwx r11,r31,r5
	PPC_STORE_U32(ctx.r31.u32 + ctx.r5.u32, ctx.r11.u32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_821B1758:
	// lbz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 0);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x821b1758
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821B1758;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,568
	ctx.r8.u64 = ctx.r11.u64 | 568;
	// ori r7,r9,568
	ctx.r7.u64 = ctx.r9.u64 | 568;
	// addi r10,r10,7
	ctx.r10.s64 = ctx.r10.s64 + 7;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// addi r6,r11,7
	ctx.r6.s64 = ctx.r11.s64 + 7;
	// stwx r6,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r6.u32);
	// b 0x821b1838
	goto loc_821B1838;
loc_821B1798:
	// cmpwi cr6,r29,32
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 32, ctx.xer);
	// bne cr6,0x821b17ac
	if (!ctx.cr6.eq) goto loc_821B17AC;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// bne cr6,0x821b1838
	if (!ctx.cr6.eq) goto loc_821B1838;
	// b 0x821b17f0
	goto loc_821B17F0;
loc_821B17AC:
	// cmpwi cr6,r29,255
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 255, ctx.xer);
	// ble cr6,0x821b17f0
	if (!ctx.cr6.gt) goto loc_821B17F0;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r8,r9,568
	ctx.r8.u64 = ctx.r9.u64 | 568;
	// addi r6,r11,56
	ctx.r6.s64 = ctx.r11.s64 + 56;
	// srawi r5,r29,8
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r29.s32 >> 8;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// lwzx r11,r31,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// ori r4,r7,568
	ctx.r4.u64 = ctx.r7.u64 | 568;
	// ori r8,r3,568
	ctx.r8.u64 = ctx.r3.u64 | 568;
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// stbx r5,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r5.u8);
	// lwzx r11,r31,r4
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// stwx r7,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r7.u32);
loc_821B17F0:
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// ori r8,r9,568
	ctx.r8.u64 = ctx.r9.u64 | 568;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// addi r6,r11,56
	ctx.r6.s64 = ctx.r11.s64 + 56;
	// ori r5,r7,568
	ctx.r5.u64 = ctx.r7.u64 | 568;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwzx r3,r31,r8
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r9,r4,568
	ctx.r9.u64 = ctx.r4.u64 | 568;
	// stbx r29,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r29.u8);
	// lwzx r11,r31,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// stwx r8,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x821b1838
	goto loc_821B1838;
loc_821B182C:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x821b1840
	if (ctx.cr6.eq) goto loc_821B1840;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_821B1838:
	// cmplw cr6,r10,r27
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, ctx.xer);
	// bne cr6,0x821b18f8
	if (!ctx.cr6.eq) goto loc_821B18F8;
loc_821B1840:
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0788
	ctx.lr = 0x821B1854;
	sub_821B0788(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r9,48(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// ori r8,r11,572
	ctx.r8.u64 = ctx.r11.u64 | 572;
	// ori r7,r10,568
	ctx.r7.u64 = ctx.r10.u64 | 568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r9,-1
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// stwx r11,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r6
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, ctx.xer);
	// bne cr6,0x821b1890
	if (!ctx.cr6.eq) goto loc_821B1890;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// ori r8,r9,572
	ctx.r8.u64 = ctx.r9.u64 | 572;
	// stwx r10,r31,r8
	PPC_STORE_U32(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B1890:
	// cmpwi cr6,r29,10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 10, ctx.xer);
	// beq cr6,0x821b18d4
	if (ctx.cr6.eq) goto loc_821B18D4;
	// extsb r10,r22
	ctx.r10.s64 = ctx.r22.s8;
	// li r30,1
	ctx.r30.s64 = 1;
	// cmpwi cr6,r10,55
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 55, ctx.xer);
	// beq cr6,0x821b18d4
	if (ctx.cr6.eq) goto loc_821B18D4;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r8,r11,56
	ctx.r8.u64 = ctx.r11.u64 | 56;
	// ori r7,r10,57
	ctx.r7.u64 = ctx.r10.u64 | 57;
	// ori r6,r9,568
	ctx.r6.u64 = ctx.r9.u64 | 568;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// li r11,2
	ctx.r11.s64 = 2;
	// stbx r10,r31,r8
	PPC_STORE_U8(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u8);
	// stbx r22,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r22.u8);
	// stwx r11,r31,r6
	PPC_STORE_U32(ctx.r31.u32 + ctx.r6.u32, ctx.r11.u32);
loc_821B18D4:
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// subfic r4,r11,512
	ctx.xer.ca = ctx.r11.u32 <= 512;
	ctx.r4.s64 = 512 - ctx.r11.s64;
	// bl 0x821b1318
	ctx.lr = 0x821B18F0;
	sub_821B1318(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_821B18F8:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b1638
	if (!ctx.cr6.eq) goto loc_821B1638;
loc_821B1904:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,568
	ctx.r10.u64 = ctx.r11.u64 | 568;
	// lwzx r9,r31,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821b1964
	if (ctx.cr6.eq) goto loc_821B1964;
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// beq cr6,0x821b1934
	if (ctx.cr6.eq) goto loc_821B1934;
	// cmpwi cr6,r26,3
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 3, ctx.xer);
	// beq cr6,0x821b1934
	if (ctx.cr6.eq) goto loc_821B1934;
	// cmpwi cr6,r26,4
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 4, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x821b1938
	if (!ctx.cr6.eq) goto loc_821B1938;
loc_821B1934:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B1938:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// beq cr6,0x821b1958
	if (ctx.cr6.eq) goto loc_821B1958;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// bl 0x821b08f8
	ctx.lr = 0x821B1954;
	sub_821B08F8(ctx, base);
	// b 0x821b1964
	goto loc_821B1964;
loc_821B1958:
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821b0788
	ctx.lr = 0x821B1964;
	sub_821B0788(ctx, base);
loc_821B1964:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// ori r10,r11,576
	ctx.r10.u64 = ctx.r11.u64 | 576;
	// stwx r26,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r26.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1980"))) PPC_WEAK_FUNC(sub_821B1980);
PPC_FUNC_IMPL(__imp__sub_821B1980) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821B1988;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,-25924(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25924);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1a0c
	if (ctx.cr6.eq) goto loc_821B1A0C;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b1a0c
	if (!ctx.cr6.eq) goto loc_821B1A0C;
	// cmpwi cr6,r31,6
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 6, ctx.xer);
	// beq cr6,0x821b1a0c
	if (ctx.cr6.eq) goto loc_821B1A0C;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lwz r11,-6680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6680);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b19dc
	if (!ctx.cr6.eq) goto loc_821B19DC;
	// bl 0x821b0c60
	ctx.lr = 0x821B19DC;
	sub_821B0C60(ctx, base);
loc_821B19DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821B19E4;
	sub_822ECD80(ctx, base);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// li r8,55
	ctx.r8.s64 = 55;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b13c8
	ctx.lr = 0x821B1A04;
	sub_821B13C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821B1A0C;
	sub_822ECD98(ctx, base);
loc_821B1A0C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B1A14"))) PPC_WEAK_FUNC(sub_821B1A14);
PPC_FUNC_IMPL(__imp__sub_821B1A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1A18"))) PPC_WEAK_FUNC(sub_821B1A18);
PPC_FUNC_IMPL(__imp__sub_821B1A18) {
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
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-25924(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -25924);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1ab8
	if (ctx.cr6.eq) goto loc_821B1AB8;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// bne cr6,0x821b1abc
	if (!ctx.cr6.eq) goto loc_821B1ABC;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// lwz r11,-6680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6680);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b1a5c
	if (!ctx.cr6.eq) goto loc_821B1A5C;
	// bl 0x821b0c60
	ctx.lr = 0x821B1A5C;
	sub_821B0C60(ctx, base);
loc_821B1A5C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821B1A64;
	sub_822ECD80(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r5,r11,-18532
	ctx.r5.s64 = ctx.r11.s64 + -18532;
	// li r8,55
	ctx.r8.s64 = 55;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821b13c8
	ctx.lr = 0x821B1A88;
	sub_821B13C8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821B1A90;
	sub_822ECD98(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// ori r9,r10,572
	ctx.r9.u64 = ctx.r10.u64 | 572;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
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
loc_821B1AB8:
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
loc_821B1ABC:
	// addi r9,r11,-6680
	ctx.r9.s64 = ctx.r11.s64 + -6680;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r8,r10,572
	ctx.r8.u64 = ctx.r10.u64 | 572;
	// lwz r11,48(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_821B1AE8"))) PPC_WEAK_FUNC(sub_821B1AE8);
PPC_FUNC_IMPL(__imp__sub_821B1AE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x821B1AF0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r5,r30,44
	ctx.r5.s64 = r30.s64 + 44;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x821B1B10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r5,r30,40
	ctx.r5.s64 = r30.s64 + 40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821B1B28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r5,r30,48
	ctx.r5.s64 = r30.s64 + 48;
	// li r4,4
	ctx.r4.s64 = 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821B1B40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,24(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r5,r30,36
	ctx.r5.s64 = r30.s64 + 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821B1B58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// lwz r5,0(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r4,r7,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x821B1B7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,16(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// lwz r5,4(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// rlwinm r4,r4,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x821B1B98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,40(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 40);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,4(r8)
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r29,36(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 36);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(r11.s32, r29.s32, ctx.xer);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// bge cr6,0x821b1be4
	if (!cr6.lt) goto loc_821B1BE4;
	// lwz r9,24(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// subf r4,r11,r29
	ctx.r4.s64 = r29.s64 - r11.s64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x821B1BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821B1BE4:
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,24(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// subf r4,r11,r9
	ctx.r4.s64 = ctx.r9.s64 - r11.s64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x821B1BFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,8(r30)
	ctx.r5.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwz r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x821B1C14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B1C1C"))) PPC_WEAK_FUNC(sub_821B1C1C);
PPC_FUNC_IMPL(__imp__sub_821B1C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1C20"))) PPC_WEAK_FUNC(sub_821B1C20);
PPC_FUNC_IMPL(__imp__sub_821B1C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B1C28;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r10,r11,-6680
	ctx.r10.s64 = r11.s64 + -6680;
	// li r31,4
	r31.s64 = 4;
	// addis r11,r10,1
	r11.s64 = ctx.r10.s64 + 65536;
	// addi r30,r11,8804
	r30.s64 = r11.s64 + 8804;
loc_821B1C44:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x821b1ae8
	ctx.lr = 0x821B1C50;
	sub_821B1AE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
	// bne 0x821b1c44
	if (!cr0.eq) goto loc_821B1C44;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B1C64"))) PPC_WEAK_FUNC(sub_821B1C64);
PPC_FUNC_IMPL(__imp__sub_821B1C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1C68"))) PPC_WEAK_FUNC(sub_821B1C68);
PPC_FUNC_IMPL(__imp__sub_821B1C68) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,16952
	r11.s64 = r11.s64 + 16952;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// bl 0x82299038
	ctx.lr = 0x821B1C88;
	sub_82299038(ctx, base);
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
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x821b1cb8
	if (!cr6.gt) goto loc_821B1CB8;
	// addi r11,r11,68
	r11.s64 = r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r31,0(r10)
	r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x821b1cc0
	goto loc_821B1CC0;
loc_821B1CB8:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r31,r11,14192
	r31.s64 = r11.s64 + 14192;
loc_821B1CC0:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,92
	cr6.compare<int32_t>(r11.s32, 92, ctx.xer);
	// beq cr6,0x821b1cd8
	if (cr6.eq) goto loc_821B1CD8;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(r11.s32, 47, ctx.xer);
	// bne cr6,0x821b1cdc
	if (!cr6.eq) goto loc_821B1CDC;
loc_821B1CD8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_821B1CDC:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B1CE8;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b1d08
	if (cr6.eq) goto loc_821B1D08;
loc_821B1CF0:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B1D00;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b1cf0
	if (!cr6.eq) goto loc_821B1CF0;
loc_821B1D08:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_821B1D20"))) PPC_WEAK_FUNC(sub_821B1D20);
PPC_FUNC_IMPL(__imp__sub_821B1D20) {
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
	ctx.lr = 0x821B1D28;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r11,16952
	r29.s64 = r11.s64 + 16952;
	// lbz r11,24(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 24);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B1D44;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b1d6c
	if (cr6.eq) goto loc_821B1D6C;
	// addi r31,r29,24
	r31.s64 = r29.s64 + 24;
loc_821B1D50:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B1D64;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b1d50
	if (!cr6.eq) goto loc_821B1D50;
loc_821B1D6C:
	// addi r11,r29,24
	r11.s64 = r29.s64 + 24;
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// lbzx r11,r11,r30
	r11.u64 = PPC_LOAD_U8(r11.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b1da4
	if (cr6.eq) goto loc_821B1DA4;
loc_821B1D80:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B1D8C;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b1db0
	if (!cr6.eq) goto loc_821B1DB0;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b1d80
	if (!cr6.eq) goto loc_821B1D80;
loc_821B1DA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_821B1DB0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B1DBC"))) PPC_WEAK_FUNC(sub_821B1DBC);
PPC_FUNC_IMPL(__imp__sub_821B1DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1DC0"))) PPC_WEAK_FUNC(sub_821B1DC0);
PPC_FUNC_IMPL(__imp__sub_821B1DC0) {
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
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r7,r9,-8216
	ctx.r7.s64 = ctx.r9.s64 + -8216;
	// addi r8,r10,-26504
	ctx.r8.s64 = ctx.r10.s64 + -26504;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// lfs f4,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lfs f0,96(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 96);
	f0.f64 = double(temp.f32);
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// lfs f13,88(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lwz r5,316(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 316);
	// lfs f1,84(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lfs f5,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 + ctx.f13.f64));
	// bl 0x82572438
	ctx.lr = 0x821B1E1C;
	sub_82572438(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1E2C"))) PPC_WEAK_FUNC(sub_821B1E2C);
PPC_FUNC_IMPL(__imp__sub_821B1E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1E30"))) PPC_WEAK_FUNC(sub_821B1E30);
PPC_FUNC_IMPL(__imp__sub_821B1E30) {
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
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r7,r9,-8216
	ctx.r7.s64 = ctx.r9.s64 + -8216;
	// addi r8,r10,-26504
	ctx.r8.s64 = ctx.r10.s64 + -26504;
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f4,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lfs f0,96(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 96);
	f0.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lfs f13,88(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lwz r5,316(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 316);
	// lfs f1,84(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f5,-3068(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// bl 0x82572438
	ctx.lr = 0x821B1E84;
	sub_82572438(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B1E94"))) PPC_WEAK_FUNC(sub_821B1E94);
PPC_FUNC_IMPL(__imp__sub_821B1E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B1E98"))) PPC_WEAK_FUNC(sub_821B1E98);
PPC_FUNC_IMPL(__imp__sub_821B1E98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B1EA0;
	__savegprlr_29(ctx, base);
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aa0
	ctx.lr = 0x821B1EA8;
	__savefpr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// addi r29,r11,-26504
	ctx.r29.s64 = ctx.r11.s64 + -26504;
	// fmr f27,f3
	ctx.f27.f64 = ctx.f3.f64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// fmr f26,f4
	ctx.f26.f64 = ctx.f4.f64;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// bl 0x82570c08
	ctx.lr = 0x821B1EF8;
	sub_82570C08(ctx, base);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// lfs f13,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lfs f10,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// lfs f0,8824(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lfs f30,-9096(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	ctx.f30.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// lfs f13,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f10,f0
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// stfs f13,124(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// bl 0x82570c08
	ctx.lr = 0x821B1F6C;
	sub_82570C08(ctx, base);
	// fadds f11,f29,f27
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f29.f64 + ctx.f27.f64));
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f4,f26
	ctx.f4.f64 = ctx.f26.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// fsubs f1,f11,f30
	ctx.f1.f64 = double(float(ctx.f11.f64 - ctx.f30.f64));
	// bl 0x82570c08
	ctx.lr = 0x821B1FA8;
	sub_82570C08(ctx, base);
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// fmr f8,f31
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f31.f64;
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f2,f28
	ctx.f2.f64 = ctx.f28.f64;
	// bl 0x82570c08
	ctx.lr = 0x821B1FE0;
	sub_82570C08(ctx, base);
	// lwz r11,380(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 380);
	// fadds f10,f28,f26
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f28.f64 + ctx.f26.f64));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// fmr f8,f31
	ctx.f8.f64 = ctx.f31.f64;
	// sth r31,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r31.u16);
	// fmr f7,f31
	ctx.f7.f64 = ctx.f31.f64;
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f3,f27
	ctx.f3.f64 = ctx.f27.f64;
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// fsubs f2,f10,f30
	ctx.f2.f64 = double(float(ctx.f10.f64 - ctx.f30.f64));
	// bl 0x82570c08
	ctx.lr = 0x821B201C;
	sub_82570C08(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-32
	ctx.r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8aec
	ctx.lr = 0x821B2028;
	__restfpr_26(ctx, base);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B202C"))) PPC_WEAK_FUNC(sub_821B202C);
PPC_FUNC_IMPL(__imp__sub_821B202C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2030"))) PPC_WEAK_FUNC(sub_821B2030);
PPC_FUNC_IMPL(__imp__sub_821B2030) {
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
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// addi r8,r10,-6680
	ctx.r8.s64 = ctx.r10.s64 + -6680;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lfs f0,-17284(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -17284);
	ctx.f0.f64 = double(temp.f32);
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lfs f13,-1452(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -1452);
	ctx.f13.f64 = double(temp.f32);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// fsubs f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// ori r5,r7,604
	ctx.r5.u64 = ctx.r7.u64 | 604;
	// ori r3,r6,596
	ctx.r3.u64 = ctx.r6.u64 | 596;
	// lfs f13,-1448(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -1448);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfs f12,-1440(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -1440);
	ctx.f12.f64 = double(temp.f32);
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lfsx f13,r8,r5
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f0,r8,r3
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,-8776(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8776);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f1,f0
	ctx.f9.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// fmadds f4,f11,f12,f13
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fsubs f3,f10,f9
	ctx.f3.f64 = double(float(ctx.f10.f64 - ctx.f9.f64));
	// bl 0x821b1e98
	ctx.lr = 0x821B20AC;
	sub_821B1E98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B20BC"))) PPC_WEAK_FUNC(sub_821B20BC);
PPC_FUNC_IMPL(__imp__sub_821B20BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B20C0"))) PPC_WEAK_FUNC(sub_821B20C0);
PPC_FUNC_IMPL(__imp__sub_821B20C0) {
	PPC_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821B20C8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// li r26,0
	r26.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B20EC;
	sub_825AA970(ctx, base);
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r25,r11,-16052
	r25.s64 = r11.s64 + -16052;
	// beq cr6,0x821b21a0
	if (cr6.eq) goto loc_821B21A0;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r24,r30
	r24.u64 = r30.u64;
	// addi r23,r11,-16056
	r23.s64 = r11.s64 + -16056;
loc_821B2110:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B211C;
	sub_825AA970(ctx, base);
	// subf r10,r3,r27
	ctx.r10.s64 = r27.s64 - ctx.r3.s64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r30,r9,27,31,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x821b2144
	if (cr6.eq) goto loc_821B2144;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// lbz r11,0(r24)
	r11.u64 = PPC_LOAD_U8(r24.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B2140;
	sub_825AA970(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_821B2144:
	// clrlwi r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// beq cr6,0x821b2184
	if (cr6.eq) goto loc_821B2184;
	// mr r26,r30
	r26.u64 = r30.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// mr r10,r23
	ctx.r10.u64 = r23.u64;
	// bne cr6,0x821b2164
	if (!cr6.eq) goto loc_821B2164;
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
loc_821B2164:
	// add r11,r29,r28
	r11.u64 = r29.u64 + r28.u64;
loc_821B2168:
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x821b2168
	if (!cr6.eq) goto loc_821B2168;
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
loc_821B2184:
	// lbz r11,0(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// stbx r11,r29,r28
	PPC_STORE_U8(r29.u32 + r28.u32, r11.u8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lbz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b2110
	if (!cr6.eq) goto loc_821B2110;
loc_821B21A0:
	// lbz r8,0(r25)
	ctx.r8.u64 = PPC_LOAD_U8(r25.u32 + 0);
	// add r11,r29,r28
	r11.u64 = r29.u64 + r28.u64;
	// addi r10,r29,2
	ctx.r10.s64 = r29.s64 + 2;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// stbx r8,r29,r28
	PPC_STORE_U8(r29.u32 + r28.u32, ctx.r8.u8);
	// lbz r6,1(r25)
	ctx.r6.u64 = PPC_LOAD_U8(r25.u32 + 1);
	// stb r6,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r6.u8);
	// lbz r5,2(r25)
	ctx.r5.u64 = PPC_LOAD_U8(r25.u32 + 2);
	// stb r5,2(r11)
	PPC_STORE_U8(r11.u32 + 2, ctx.r5.u8);
	// stbx r9,r10,r28
	PPC_STORE_U8(ctx.r10.u32 + r28.u32, ctx.r9.u8);
	// stbx r7,r3,r28
	PPC_STORE_U8(ctx.r3.u32 + r28.u32, ctx.r7.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a34
	return;
}

__attribute__((alias("__imp__sub_821B21DC"))) PPC_WEAK_FUNC(sub_821B21DC);
PPC_FUNC_IMPL(__imp__sub_821B21DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B21E0"))) PPC_WEAK_FUNC(sub_821B21E0);
PPC_FUNC_IMPL(__imp__sub_821B21E0) {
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
	ctx.lr = 0x821B21E8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// li r30,0
	r30.s64 = 0;
	// bl 0x822eb630
	ctx.lr = 0x821B2200;
	sub_822EB630(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x821b2308
	if (cr6.eq) goto loc_821B2308;
	// subf r30,r28,r29
	r30.s64 = r29.s64 - r28.s64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825a96e8
	ctx.lr = 0x821B2220;
	sub_825A96E8(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// add r11,r30,r31
	r11.u64 = r30.u64 + r31.u64;
	// addi r8,r9,-16056
	ctx.r8.s64 = ctx.r9.s64 + -16056;
	// addi r28,r30,2
	r28.s64 = r30.s64 + 2;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lbz r7,-16056(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + -16056);
	// stbx r7,r30,r31
	PPC_STORE_U8(r30.u32 + r31.u32, ctx.r7.u8);
	// lbz r6,1(r8)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// stb r6,1(r11)
	PPC_STORE_U8(r11.u32 + 1, ctx.r6.u8);
	// lbz r5,2(r8)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// stb r5,2(r11)
	PPC_STORE_U8(r11.u32 + 2, ctx.r5.u8);
loc_821B224C:
	// lbz r11,0(r10)
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b224c
	if (!cr6.eq) goto loc_821B224C;
	// subf r11,r27,r10
	r11.s64 = ctx.r10.s64 - r27.s64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// add r3,r28,r31
	ctx.r3.u64 = r28.u64 + r31.u64;
	// rotlwi r30,r11,0
	r30.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x825a96e8
	ctx.lr = 0x821B2278;
	sub_825A96E8(ctx, base);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// add r11,r30,r28
	r11.u64 = r30.u64 + r28.u64;
	// addi r6,r7,-16052
	ctx.r6.s64 = ctx.r7.s64 + -16052;
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// add r9,r30,r29
	ctx.r9.u64 = r30.u64 + r29.u64;
	// lbz r5,-16052(r7)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + -16052);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stbx r5,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, ctx.r5.u8);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// lbz r4,1(r6)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + 1);
	// add r7,r11,r31
	ctx.r7.u64 = r11.u64 + r31.u64;
	// stb r4,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r4.u8);
	// lbz r3,2(r6)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r6.u32 + 2);
	// subf r7,r9,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r9.s64;
	// stb r3,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r3.u8);
loc_821B22B4:
	// lbz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// stbx r10,r7,r8
	PPC_STORE_U8(ctx.r7.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bne cr6,0x821b22b4
	if (!cr6.eq) goto loc_821B22B4;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_821B22CC:
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x821b22cc
	if (!cr6.eq) goto loc_821B22CC;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// stbx r9,r11,r31
	PPC_STORE_U8(r11.u32 + r31.u32, ctx.r9.u8);
	// stbx r7,r3,r31
	PPC_STORE_U8(ctx.r3.u32 + r31.u32, ctx.r7.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_821B2308:
	// mr r11,r28
	r11.u64 = r28.u64;
	// subf r10,r28,r31
	ctx.r10.s64 = r31.s64 - r28.s64;
loc_821B2310:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne cr6,0x821b2310
	if (!cr6.eq) goto loc_821B2310;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821B2330"))) PPC_WEAK_FUNC(sub_821B2330);
PPC_FUNC_IMPL(__imp__sub_821B2330) {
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
	ctx.lr = 0x821B2338;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lis r27,-32131
	r27.s64 = -2105737216;
	// lbz r10,-7244(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + -7244);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b2380
	if (!cr6.eq) goto loc_821B2380;
	// lwz r11,-7716(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + -7716);
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b2380
	if (cr6.eq) goto loc_821B2380;
	// bl 0x822eb540
	ctx.lr = 0x821B2370;
	sub_822EB540(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821B2380:
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// li r31,0
	r31.s64 = 0;
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B2390;
	sub_825AA970(ctx, base);
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b2404
	if (cr6.eq) goto loc_821B2404;
loc_821B23A0:
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B23AC;
	sub_825AA970(ctx, base);
	// cmpw cr6,r3,r29
	cr6.compare<int32_t>(ctx.r3.s32, r29.s32, ctx.xer);
	// bne cr6,0x821b23c8
	if (!cr6.eq) goto loc_821B23C8;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, ctx.xer);
	// beq cr6,0x821b2410
	if (cr6.eq) goto loc_821B2410;
	// lbzx r11,r31,r28
	r11.u64 = PPC_LOAD_U8(r31.u32 + r28.u32);
	// b 0x821b23e8
	goto loc_821B23E8;
loc_821B23C8:
	// lwz r11,-7716(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + -7716);
	// lbz r11,12(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b23f4
	if (cr6.eq) goto loc_821B23F4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x821b23f4
	if (cr6.eq) goto loc_821B23F4;
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// li r31,0
	r31.s64 = 0;
loc_821B23E8:
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa970
	ctx.lr = 0x821B23F0;
	sub_825AA970(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_821B23F4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b23a0
	if (!cr6.eq) goto loc_821B23A0;
loc_821B2404:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_821B2410:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821B241C"))) PPC_WEAK_FUNC(sub_821B241C);
PPC_FUNC_IMPL(__imp__sub_821B241C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2420"))) PPC_WEAK_FUNC(sub_821B2420);
PPC_FUNC_IMPL(__imp__sub_821B2420) {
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
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-8216
	r31.s64 = r11.s64 + -8216;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x821b2330
	ctx.lr = 0x821B244C;
	sub_821B2330(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b249c
	if (cr6.eq) goto loc_821B249C;
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// lwz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 64);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x821b247c
	if (!cr6.eq) goto loc_821B247C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822eb4f8
	ctx.lr = 0x821B2478;
	sub_822EB4F8(ctx, base);
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
loc_821B247C:
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// lbzx r11,r10,r30
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x821b249c
	if (!cr6.eq) goto loc_821B249C;
	// li r11,1
	r11.s64 = 1;
	// stb r11,80(r31)
	PPC_STORE_U8(r31.u32 + 80, r11.u8);
loc_821B249C:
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

__attribute__((alias("__imp__sub_821B24B4"))) PPC_WEAK_FUNC(sub_821B24B4);
PPC_FUNC_IMPL(__imp__sub_821B24B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B24B8"))) PPC_WEAK_FUNC(sub_821B24B8);
PPC_FUNC_IMPL(__imp__sub_821B24B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821B24C0;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-8216
	ctx.r31.s64 = ctx.r11.s64 + -8216;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x821b2330
	ctx.lr = 0x821B24E4;
	sub_821B2330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b25b0
	if (ctx.cr6.eq) goto loc_821B25B0;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lfs f13,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f1,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// addi r27,r11,-26504
	ctx.r27.s64 = ctx.r11.s64 + -26504;
	// addi r29,r10,-17356
	ctx.r29.s64 = ctx.r10.s64 + -17356;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r7,r29,-16
	ctx.r7.s64 = ctx.r29.s64 + -16;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,316(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// bl 0x82572438
	ctx.lr = 0x821B254C;
	sub_82572438(ctx, base);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f13,21344(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 21344);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// bl 0x822e34e0
	ctx.lr = 0x821B2568;
	sub_822E34E0(ctx, base);
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// li r4,40
	ctx.r4.s64 = 40;
	// lwz r5,316(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// lfs f1,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// fmr f5,f30
	ctx.f5.f64 = ctx.f30.f64;
	// stw r29,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// bl 0x82572438
	ctx.lr = 0x821B2598;
	sub_82572438(ctx, base);
	// lfs f13,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
loc_821B25B0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B25C0"))) PPC_WEAK_FUNC(sub_821B25C0);
PPC_FUNC_IMPL(__imp__sub_821B25C0) {
	PPC_FUNC_PROLOGUE();
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x822eb6c0
	sub_822EB6C0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B25CC"))) PPC_WEAK_FUNC(sub_821B25CC);
PPC_FUNC_IMPL(__imp__sub_821B25CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B25D0"))) PPC_WEAK_FUNC(sub_821B25D0);
PPC_FUNC_IMPL(__imp__sub_821B25D0) {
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
	ctx.lr = 0x821B25D8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// li r31,0
	r31.s64 = 0;
	// addi r29,r11,16952
	r29.s64 = r11.s64 + 16952;
	// lbz r11,24(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 24);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B25F4;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b261c
	if (cr6.eq) goto loc_821B261C;
	// addi r30,r29,24
	r30.s64 = r29.s64 + 24;
loc_821B2600:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B2614;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b2600
	if (!cr6.eq) goto loc_821B2600;
loc_821B261C:
	// addi r11,r29,24
	r11.s64 = r29.s64 + 24;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// lbzx r11,r11,r31
	r11.u64 = PPC_LOAD_U8(r11.u32 + r31.u32);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B2630;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b2654
	if (!cr6.eq) goto loc_821B2654;
loc_821B2638:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B264C;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b2638
	if (cr6.eq) goto loc_821B2638;
loc_821B2654:
	// addi r11,r29,24
	r11.s64 = r29.s64 + 24;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// lbzx r11,r11,r31
	r11.u64 = PPC_LOAD_U8(r11.u32 + r31.u32);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B2668;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b268c
	if (cr6.eq) goto loc_821B268C;
loc_821B2670:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lbz r11,0(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x825aa930
	ctx.lr = 0x821B2684;
	sub_825AA930(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b2670
	if (!cr6.eq) goto loc_821B2670;
loc_821B268C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_821B2698"))) PPC_WEAK_FUNC(sub_821B2698);
PPC_FUNC_IMPL(__imp__sub_821B2698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x821B26A0;
	__savegprlr_21(ctx, base);
	// stfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f30.u64);
	// stfd f31,-104(r1)
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-1312(r1)
	ea = -1312 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r11,r11,28536
	ctx.r11.s64 = ctx.r11.s64 + 28536;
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
	// ble cr6,0x821b26e0
	if (!ctx.cr6.gt) goto loc_821B26E0;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r24,4(r10)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x821b26e8
	goto loc_821B26E8;
loc_821B26E0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r24,r11,14192
	ctx.r24.s64 = ctx.r11.s64 + 14192;
loc_821B26E8:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_821B26EC:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b26ec
	if (!ctx.cr6.eq) goto loc_821B26EC;
	// subf r11,r24,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r24.s64;
	// li r21,0
	ctx.r21.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// rotlwi r23,r11,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// mr r25,r21
	ctx.r25.u64 = ctx.r21.u64;
	// cmpwi cr6,r22,0
	ctx.cr6.compare<int32_t>(ctx.r22.s32, 0, ctx.xer);
	// ble cr6,0x821b2958
	if (!ctx.cr6.gt) goto loc_821B2958;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r28,r1,112
	ctx.r28.s64 = ctx.r1.s64 + 112;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r27,r11,-26504
	ctx.r27.s64 = ctx.r11.s64 + -26504;
loc_821B2734:
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// lwz r4,0(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822eb540
	ctx.lr = 0x821B2744;
	sub_822EB540(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b27e0
	if (!ctx.cr6.eq) goto loc_821B27E0;
	// cmplwi cr6,r30,16
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 16, ctx.xer);
	// beq cr6,0x821b2958
	if (ctx.cr6.eq) goto loc_821B2958;
	// lwz r3,0(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_821B275C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b275c
	if (!ctx.cr6.eq) goto loc_821B275C;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplwi cr6,r10,1024
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 1024, ctx.xer);
	// bge cr6,0x821b2958
	if (!ctx.cr6.lt) goto loc_821B2958;
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// add r4,r31,r11
	ctx.r4.u64 = ctx.r31.u64 + ctx.r11.u64;
	// stw r4,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r4.u32);
	// bl 0x822eb1c0
	ctx.lr = 0x821B2794;
	sub_822EB1C0(ctx, base);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_821B279C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b279c
	if (!ctx.cr6.eq) goto loc_821B279C;
	// subf r11,r3,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r3.s64;
	// lwz r5,316(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// bl 0x82564c58
	ctx.lr = 0x821B27CC;
	sub_82564C58(ctx, base);
	// cmpw cr6,r29,r3
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x821b27d8
	if (!ctx.cr6.lt) goto loc_821B27D8;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_821B27D8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
loc_821B27E0:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmpw cr6,r25,r22
	ctx.cr6.compare<int32_t>(ctx.r25.s32, ctx.r22.s32, ctx.xer);
	// blt cr6,0x821b2734
	if (ctx.cr6.lt) goto loc_821B2734;
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x821b2958
	if (ctx.cr6.eq) goto loc_821B2958;
	// lis r11,-32229
	ctx.r11.s64 = -2112159744;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,9664
	ctx.r6.s64 = ctx.r11.s64 + 9664;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a9e10
	ctx.lr = 0x821B2810;
	sub_825A9E10(ctx, base);
	// lwz r31,316(r27)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// bl 0x821b25d0
	ctx.lr = 0x821B2818;
	sub_821B25D0(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r11,r10,16952
	ctx.r11.s64 = ctx.r10.s64 + 16952;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r3,r11,24
	ctx.r3.s64 = ctx.r11.s64 + 24;
	// bl 0x82564c58
	ctx.lr = 0x821B2830;
	sub_82564C58(ctx, base);
	// extsw r9,r30
	ctx.r9.s64 = ctx.r30.s32;
	// extsw r8,r29
	ctx.r8.s64 = ctx.r29.s32;
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// extsw r7,r3
	ctx.r7.s64 = ctx.r3.s32;
	// std r8,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r8.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// std r7,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r7.u64);
	// lfd f12,96(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// fcfid f9,f0
	ctx.f9.f64 = double(ctx.f0.s64);
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// frsp f5,f9
	ctx.f5.f64 = double(float(ctx.f9.f64));
	// ori r5,r6,600
	ctx.r5.u64 = ctx.r6.u64 | 600;
	// fcfid f8,f13
	ctx.f8.f64 = double(ctx.f13.s64);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r4,-32130
	ctx.r4.s64 = -2105671680;
	// addi r28,r11,-17284
	ctx.r28.s64 = ctx.r11.s64 + -17284;
	// lfs f0,-1440(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1440);
	ctx.f0.f64 = double(temp.f32);
	// lis r3,-32244
	ctx.r3.s64 = -2113142784;
	// lfsx f13,r31,r5
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-1444(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1444);
	ctx.f12.f64 = double(temp.f32);
	// fadds f7,f0,f13
	ctx.f7.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lwz r11,12488(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12488);
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// frsp f3,f8
	ctx.f3.f64 = double(float(ctx.f8.f64));
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fadds f31,f7,f13
	ctx.f31.f64 = double(float(ctx.f7.f64 + ctx.f13.f64));
	// fadds f6,f10,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// lfs f12,-8776(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + -8776);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f4,f5,f0,f12
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f0.f64 + ctx.f12.f64));
	// fadds f3,f3,f12
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f12.f64));
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fsubs f30,f6,f13
	ctx.f30.f64 = double(float(ctx.f6.f64 - ctx.f13.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x821b1e98
	ctx.lr = 0x821B28CC;
	sub_821B1E98(ctx, base);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// fadds f1,f30,f0
	ctx.f1.f64 = double(float(ctx.f30.f64 + ctx.f0.f64));
	// stfs f1,-1452(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1452, temp.u32);
	// fadds f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// stfs f0,-1448(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1448, temp.u32);
	// stfs f1,-1444(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1444, temp.u32);
	// ble cr6,0x821b2958
	if (!ctx.cr6.gt) goto loc_821B2958;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,-1440(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1440);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
loc_821B2904:
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// lwz r5,316(r27)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r27.u32 + 316);
	// addi r11,r28,-40
	ctx.r11.s64 = ctx.r28.s64 + -40;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// fmr f5,f30
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = ctx.f30.f64;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// stw r21,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r21.u32);
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// bl 0x82572438
	ctx.lr = 0x821B2934;
	sub_82572438(ctx, base);
	// lfs f0,-1448(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1448);
	ctx.f0.f64 = double(temp.f32);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// lfs f13,-1440(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1440);
	ctx.f13.f64 = double(temp.f32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lfs f1,-1444(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1444);
	ctx.f1.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,-1448(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1448, temp.u32);
	// stfs f1,-1452(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1452, temp.u32);
	// bne 0x821b2904
	if (!ctx.cr0.eq) goto loc_821B2904;
loc_821B2958:
	// addi r1,r1,1312
	ctx.r1.s64 = ctx.r1.s64 + 1312;
	// lfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x825a8a2c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2968"))) PPC_WEAK_FUNC(sub_821B2968);
PPC_FUNC_IMPL(__imp__sub_821B2968) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821B2970;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-1200(r1)
	ea = -1200 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-8216
	ctx.r31.s64 = ctx.r11.s64 + -8216;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x821b2330
	ctx.lr = 0x821B2990;
	sub_821B2330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b2ca8
	if (ctx.cr6.eq) goto loc_821B2CA8;
	// lbz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b29b8
	if (ctx.cr6.eq) goto loc_821B29B8;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b2ca8
	if (!ctx.cr6.eq) goto loc_821B2CA8;
loc_821B29B8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3278
	ctx.lr = 0x821B29C0;
	sub_822E3278(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x822e2df0
	ctx.lr = 0x821B29C8;
	sub_822E2DF0(ctx, base);
	// clrlwi r26,r3,24
	ctx.r26.u64 = ctx.r3.u32 & 0xFF;
	// lis r27,-32130
	ctx.r27.s64 = -2105671680;
	// cntlzw r11,r26
	ctx.r11.u64 = ctx.r26.u32 == 0 ? 32 : __builtin_clz(ctx.r26.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r11,12488(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12488);
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// addi r3,r10,2
	ctx.r3.s64 = ctx.r10.s64 + 2;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2030
	ctx.lr = 0x821B29EC;
	sub_821B2030(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r4,24
	ctx.r4.s64 = 24;
	// addi r28,r11,-17324
	ctx.r28.s64 = ctx.r11.s64 + -17324;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r28,-48
	ctx.r5.s64 = ctx.r28.s64 + -48;
	// bl 0x821b1e30
	ctx.lr = 0x821B2A04;
	sub_821B1E30(ctx, base);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r30,r28,-32
	ctx.r30.s64 = ctx.r28.s64 + -32;
	// lfs f31,21344(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 21344);
	ctx.f31.f64 = double(temp.f32);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// bl 0x822e21a0
	ctx.lr = 0x821B2A24;
	sub_822E21A0(ctx, base);
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x821b1e30
	ctx.lr = 0x821B2A30;
	sub_821B1E30(ctx, base);
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r26,0
	ctx.cr6.compare<uint32_t>(ctx.r26.u32, 0, ctx.xer);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// beq cr6,0x821b2a9c
	if (ctx.cr6.eq) goto loc_821B2A9C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// addi r3,r11,-16036
	ctx.r3.s64 = ctx.r11.s64 + -16036;
	// bl 0x821b1dc0
	ctx.lr = 0x821B2A60;
	sub_821B1DC0(ctx, base);
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r30,r28,-16
	ctx.r30.s64 = ctx.r28.s64 + -16;
	// bl 0x822e2240
	ctx.lr = 0x821B2A78;
	sub_822E2240(ctx, base);
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x821b1e30
	ctx.lr = 0x821B2A84;
	sub_821B1E30(ctx, base);
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
loc_821B2A9C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r28,-16
	ctx.r4.s64 = ctx.r28.s64 + -16;
	// addi r3,r11,-16048
	ctx.r3.s64 = ctx.r11.s64 + -16048;
	// bl 0x821b1dc0
	ctx.lr = 0x821B2AAC;
	sub_821B1DC0(ctx, base);
	// lfs f0,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r30,r28,-16
	ctx.r30.s64 = ctx.r28.s64 + -16;
	// bl 0x822e21f0
	ctx.lr = 0x821B2AC4;
	sub_822E21F0(ctx, base);
	// li r4,40
	ctx.r4.s64 = 40;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x821b1e30
	ctx.lr = 0x821B2AD0;
	sub_821B1E30(ctx, base);
	// lfs f13,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// li r6,1024
	ctx.r6.s64 = 1024;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// ld r4,60(r29)
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r29.u32 + 60);
	// lbz r3,10(r29)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10);
	// bl 0x822e2a30
	ctx.lr = 0x821B2B04;
	sub_822E2A30(ctx, base);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b2b60
	if (ctx.cr6.eq) goto loc_821B2B60;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_821B2B14:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x821b2b14
	if (!ctx.cr6.eq) goto loc_821B2B14;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// li r11,0
	ctx.r11.s64 = 0;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x821b2b64
	if (!ctx.cr6.gt) goto loc_821B2B64;
loc_821B2B40:
	// lbzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,10
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 10, ctx.xer);
	// bne cr6,0x821b2b50
	if (!ctx.cr6.eq) goto loc_821B2B50;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_821B2B50:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b2b40
	if (ctx.cr6.lt) goto loc_821B2B40;
	// b 0x821b2b64
	goto loc_821B2B64;
loc_821B2B60:
	// li r30,0
	ctx.r30.s64 = 0;
loc_821B2B64:
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,12488(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12488);
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// bl 0x821b2030
	ctx.lr = 0x821B2B7C;
	sub_821B2030(ctx, base);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b2c0c
	if (ctx.cr6.eq) goto loc_821B2C0C;
	// addi r4,r28,16
	ctx.r4.s64 = ctx.r28.s64 + 16;
	// bl 0x821b1dc0
	ctx.lr = 0x821B2B90;
	sub_821B1DC0(ctx, base);
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f13,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r30,8
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 8, ctx.xer);
	// blt cr6,0x821b2be8
	if (ctx.cr6.lt) goto loc_821B2BE8;
	// addi r11,r30,-8
	ctx.r11.s64 = ctx.r30.s64 + -8;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_821B2BB8:
	// fadds f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bne 0x821b2bb8
	if (!ctx.cr0.eq) goto loc_821B2BB8;
	// stfs f13,88(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
loc_821B2BE8:
	// cmpw cr6,r10,r30
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x821b2c14
	if (!ctx.cr6.lt) goto loc_821B2C14;
	// subf r11,r10,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r10.s64;
loc_821B2BF4:
	// stfs f12,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// bne 0x821b2bf4
	if (!ctx.cr0.eq) goto loc_821B2BF4;
	// stfs f13,88(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// b 0x821b2c14
	goto loc_821B2C14;
loc_821B2C0C:
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
loc_821B2C14:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lfs f1,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// fadds f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// addi r8,r10,-26504
	ctx.r8.s64 = ctx.r10.s64 + -26504;
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f4,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f5,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// lwz r5,316(r8)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + 316);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// bl 0x82572438
	ctx.lr = 0x821B2C58;
	sub_82572438(ctx, base);
	// lfs f12,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lfs f0,88(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lbz r6,10(r29)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r29.u32 + 10);
	// cmplwi cr6,r6,6
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 6, ctx.xer);
	// bne cr6,0x821b2ca8
	if (!ctx.cr6.eq) goto loc_821B2CA8;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// addi r11,r10,28536
	ctx.r11.s64 = ctx.r10.s64 + 28536;
	// addi r9,r11,36
	ctx.r9.s64 = ctx.r11.s64 + 36;
	// lwz r11,28536(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28536);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r8,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmpwi cr6,r7,2
	ctx.cr6.compare<int32_t>(ctx.r7.s32, 2, ctx.xer);
	// bne cr6,0x821b2ca8
	if (!ctx.cr6.eq) goto loc_821B2CA8;
	// lwz r4,60(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 60);
	// lwz r3,64(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 64);
	// bl 0x821b2698
	ctx.lr = 0x821B2CA8;
	sub_821B2698(ctx, base);
loc_821B2CA8:
	// addi r1,r1,1200
	ctx.r1.s64 = ctx.r1.s64 + 1200;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2CB4"))) PPC_WEAK_FUNC(sub_821B2CB4);
PPC_FUNC_IMPL(__imp__sub_821B2CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B2CB8"))) PPC_WEAK_FUNC(sub_821B2CB8);
PPC_FUNC_IMPL(__imp__sub_821B2CB8) {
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
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-8216
	ctx.r31.s64 = ctx.r11.s64 + -8216;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x821b2330
	ctx.lr = 0x821B2CE4;
	sub_821B2330(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b2d48
	if (ctx.cr6.eq) goto loc_821B2D48;
	// lbz r11,80(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 80);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b2d0c
	if (ctx.cr6.eq) goto loc_821B2D0C;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// lbzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b2d48
	if (!ctx.cr6.eq) goto loc_821B2D48;
loc_821B2D0C:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,12488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12488);
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2030
	ctx.lr = 0x821B2D20;
	sub_821B2030(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r10,-17388
	ctx.r4.s64 = ctx.r10.s64 + -17388;
	// bl 0x821b1dc0
	ctx.lr = 0x821B2D30;
	sub_821B1DC0(ctx, base);
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
loc_821B2D48:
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

__attribute__((alias("__imp__sub_821B2D60"))) PPC_WEAK_FUNC(sub_821B2D60);
PPC_FUNC_IMPL(__imp__sub_821B2D60) {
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
	// lis r11,-32131
	r11.s64 = -2105737216;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-8216
	r31.s64 = r11.s64 + -8216;
	// lwz r5,76(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// bl 0x821b2330
	ctx.lr = 0x821B2D8C;
	sub_821B2330(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b2dc0
	if (cr6.eq) goto loc_821B2DC0;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,-17388
	ctx.r4.s64 = r11.s64 + -17388;
	// bl 0x821b1dc0
	ctx.lr = 0x821B2DA8;
	sub_821B1DC0(ctx, base);
	// lfs f0,88(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,96(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,92(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f13
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f0,88(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 88, temp.u32);
	// stfs f12,84(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
loc_821B2DC0:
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

__attribute__((alias("__imp__sub_821B2DD8"))) PPC_WEAK_FUNC(sub_821B2DD8);
PPC_FUNC_IMPL(__imp__sub_821B2DD8) {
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
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r9,r11,-8216
	ctx.r9.s64 = r11.s64 + -8216;
	// addi r4,r10,16952
	ctx.r4.s64 = ctx.r10.s64 + 16952;
	// li r8,5
	ctx.r8.s64 = 5;
	// li r7,5
	ctx.r7.s64 = 5;
	// lfs f0,88(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x821bc0b0
	ctx.lr = 0x821B2E20;
	sub_821BC0B0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B2E30"))) PPC_WEAK_FUNC(sub_821B2E30);
PPC_FUNC_IMPL(__imp__sub_821B2E30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32131
	r11.s64 = -2105737216;
	// addi r11,r11,-8216
	r11.s64 = r11.s64 + -8216;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x821b2e68
	if (cr6.lt) goto loc_821B2E68;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b2e68
	if (cr6.eq) goto loc_821B2E68;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,64(r11)
	PPC_STORE_U32(r11.u32 + 64, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,0(r11)
	PPC_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// blr 
	return;
loc_821B2E68:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B2E70"))) PPC_WEAK_FUNC(sub_821B2E70);
PPC_FUNC_IMPL(__imp__sub_821B2E70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32131
	r11.s64 = -2105737216;
	// addi r10,r11,-8216
	ctx.r10.s64 = r11.s64 + -8216;
	// stb r3,81(r10)
	PPC_STORE_U8(ctx.r10.u32 + 81, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B2E80"))) PPC_WEAK_FUNC(sub_821B2E80);
PPC_FUNC_IMPL(__imp__sub_821B2E80) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821B2E88;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// ori r7,r9,35572
	ctx.r7.u64 = ctx.r9.u64 | 35572;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwzx r11,r30,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r7.u32);
	// subf r28,r10,r8
	ctx.r28.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r29,r10,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x821b02b8
	ctx.lr = 0x821B2EC4;
	sub_821B02B8(ctx, base);
	// lis r6,-32130
	ctx.r6.s64 = -2105671680;
	// lis r5,-32131
	ctx.r5.s64 = -2105737216;
	// lwz r9,12500(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12500);
	// lwz r11,-7236(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -7236);
	// lwz r4,12(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mullw r10,r4,r3
	ctx.r10.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r3.s32);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x821b2eec
	if (!ctx.cr6.lt) goto loc_821B2EEC;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_821B2EEC:
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x821b2f08
	if (!ctx.cr6.gt) goto loc_821B2F08;
	// cmpw cr6,r28,r11
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x821b2f48
	if (!ctx.cr6.lt) goto loc_821B2F48;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-16000
	ctx.r4.s64 = ctx.r11.s64 + -16000;
	// b 0x821b2f2c
	goto loc_821B2F2C;
loc_821B2F08:
	// cmpw cr6,r29,r10
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x821b2f48
	if (ctx.cr6.gt) goto loc_821B2F48;
	// lwz r11,12(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// divw r10,r29,r11
	ctx.r10.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// mullw r9,r10,r11
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// cmpw cr6,r28,r9
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x821b2f48
	if (!ctx.cr6.lt) goto loc_821B2F48;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-16020
	ctx.r4.s64 = ctx.r11.s64 + -16020;
loc_821B2F2C:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823e55e0
	ctx.lr = 0x821B2F38;
	sub_823E55E0(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,35572
	ctx.r9.u64 = ctx.r10.u64 | 35572;
	// lwzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
loc_821B2F48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B2F50"))) PPC_WEAK_FUNC(sub_821B2F50);
PPC_FUNC_IMPL(__imp__sub_821B2F50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x821B2F58;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,380(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// lwz r30,372(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 372);
	// mr r23,r9
	ctx.r23.u64 = ctx.r9.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// addi r7,r9,-25896
	ctx.r7.s64 = ctx.r9.s64 + -25896;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// rlwinm r11,r6,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r8,0
	ctx.r8.s64 = 0;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// ori r5,r8,35572
	ctx.r5.u64 = ctx.r8.u64 | 35572;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwzx r11,r7,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r5.u32);
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// blt cr6,0x821b2fc8
	if (ctx.cr6.lt) goto loc_821B2FC8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B2FC8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b32e4
	if (ctx.cr6.eq) goto loc_821B32E4;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b2ffc
	if (ctx.cr6.eq) goto loc_821B2FFC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,6
	ctx.r4.s64 = 6;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822cd250
	ctx.lr = 0x821B2FF8;
	sub_822CD250(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_821B2FFC:
	// extsw r11,r27
	ctx.r11.s64 = ctx.r27.s32;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f0,184(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,14808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 14808);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f1,f11,f31
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f31.f64));
	// bl 0x82564c28
	ctx.lr = 0x821B3028;
	sub_82564C28(ctx, base);
	// lwz r27,412(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 412);
	// stfs f1,164(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f1,160(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// clrlwi r11,r27,30
	ctx.r11.u64 = ctx.r27.u32 & 0x3;
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x821b3090
	if (ctx.cr6.eq) goto loc_821B3090;
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x821b30e0
	if (!ctx.cr6.eq) goto loc_821B30E0;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82564f40
	ctx.lr = 0x821B3060;
	sub_82564F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,164(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f0.f64 = double(temp.f32);
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f13,184(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f9.u64);
	// lwz r10,188(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// subf r28,r10,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r10.s64;
	// b 0x821b30e0
	goto loc_821B30E0;
loc_821B3090:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x82564f40
	ctx.lr = 0x821B30A8;
	sub_82564F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f13,164(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f12,184(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f7.u64);
	// lwz r9,188(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// subf r28,r9,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r9.s64;
loc_821B30E0:
	// rlwinm r11,r27,0,28,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xC;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821b3138
	if (ctx.cr6.eq) goto loc_821B3138;
	// cmpwi cr6,r11,8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 8, ctx.xer);
	// bne cr6,0x821b316c
	if (!ctx.cr6.eq) goto loc_821B316C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82564d48
	ctx.lr = 0x821B30FC;
	sub_82564D48(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f13,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f12,184(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// lfs f0,-9108(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9108);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f0.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f7.u64);
	// lwz r9,188(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// subf r26,r9,r26
	ctx.r26.s64 = ctx.r26.s64 - ctx.r9.s64;
	// b 0x821b316c
	goto loc_821B316C;
loc_821B3138:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82564d48
	ctx.lr = 0x821B3140;
	sub_82564D48(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// std r11,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r11.u64);
	// lfd f13,184(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.f9.u64);
	// lwz r11,188(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// add r26,r11,r26
	ctx.r26.u64 = ctx.r11.u64 + ctx.r26.u64;
loc_821B316C:
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// extsw r10,r26
	ctx.r10.s64 = ctx.r26.s32;
	// std r11,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r11.u64);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// std r10,184(r1)
	PPC_STORE_U64(ctx.r1.u32 + 184, ctx.r10.u64);
	// lfd f0,184(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 184);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// lfd f12,176(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// stfs f11,168(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,164
	ctx.r6.s64 = ctx.r1.s64 + 164;
	// addi r5,r1,168
	ctx.r5.s64 = ctx.r1.s64 + 168;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// stfs f9,176(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// bl 0x821c1710
	ctx.lr = 0x821B31BC;
	sub_821C1710(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b32ac
	if (ctx.cr6.eq) goto loc_821B32AC;
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// rlwinm r9,r11,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// rlwinm r27,r10,31,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b31ec
	if (ctx.cr6.eq) goto loc_821B31EC;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lwz r11,-7264(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7264);
	// b 0x821b320c
	goto loc_821B320C;
loc_821B31EC:
	// rlwinm r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b3204
	if (ctx.cr6.eq) goto loc_821B3204;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,12496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12496);
	// b 0x821b320c
	goto loc_821B320C;
loc_821B3204:
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lwz r11,-7228(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7228);
loc_821B320C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r28,r11,12
	ctx.r28.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2e80
	ctx.lr = 0x821B3220;
	sub_821B2E80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r11.u32);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// lwz r8,396(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	// lis r4,-32130
	ctx.r4.s64 = -2105671680;
	// lwz r26,388(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f4,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f3.f64 = double(temp.f32);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// lfs f2,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f1.f64 = double(temp.f32);
	// stb r27,151(r1)
	PPC_STORE_U8(ctx.r1.u32 + 151, ctx.r27.u8);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stw r26,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r26.u32);
	// lwz r11,-8668(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8668);
	// lwz r10,-7236(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -7236);
	// lwz r9,12500(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12500);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// stw r8,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r8.u32);
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// stw r9,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// bl 0x825714f0
	ctx.lr = 0x821B32A0;
	sub_825714F0(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
loc_821B32AC:
	// lwz r11,388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 388);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r10,396(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 396);
	// lfs f4,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f4.f64 = double(temp.f32);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f3,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f3.f64 = double(temp.f32);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lfs f2,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f2.f64 = double(temp.f32);
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// lfs f1,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x825714c0
	ctx.lr = 0x821B32E4;
	sub_825714C0(ctx, base);
loc_821B32E4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B32F0"))) PPC_WEAK_FUNC(sub_821B32F0);
PPC_FUNC_IMPL(__imp__sub_821B32F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,32(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// subf r10,r5,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r5.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// lfs f1,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bge cr6,0x821b3338
	if (!cr6.lt) goto loc_821B3338;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f0,-16(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f10,f9
	ctx.f1.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
loc_821B3338:
	// clrlwi r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b33c0
	if (cr6.eq) goto loc_821B33C0;
	// lwz r11,24(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r8,28(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, r11.s32, ctx.xer);
	// bge cr6,0x821b33c0
	if (!cr6.lt) goto loc_821B33C0;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subf r10,r9,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// subf r8,r8,r11
	ctx.r8.s64 = r11.s64 - ctx.r8.s64;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// bgt cr6,0x821b337c
	if (cr6.gt) goto loc_821B337C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_821B337C:
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// subf r11,r11,r9
	r11.s64 = ctx.r9.s64 - r11.s64;
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// add r7,r11,r5
	ctx.r7.u64 = r11.u64 + ctx.r5.u64;
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// extsw r6,r7
	ctx.r6.s64 = ctx.r7.s32;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// std r6,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r6.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 / ctx.f12.f64));
	// fmuls f1,f8,f1
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// blr 
	return;
loc_821B33C0:
	// lwz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// subf r11,r11,r5
	r11.s64 = ctx.r5.s64 - r11.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r10.u64);
	// lfd f12,-8(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// fcfid f10,f12
	ctx.f10.f64 = double(ctx.f12.s64);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fdivs f8,f11,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 / ctx.f9.f64));
	// fmuls f1,f8,f1
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B3410"))) PPC_WEAK_FUNC(sub_821B3410);
PPC_FUNC_IMPL(__imp__sub_821B3410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c8
	ctx.lr = 0x821B3418;
	__savegprlr_16(ctx, base);
	// stfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f29.u64);
	// stfd f30,-152(r1)
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f30.u64);
	// stfd f31,-144(r1)
	PPC_STORE_U64(ctx.r1.u32 + -144, ctx.f31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r17,r9
	ctx.r17.u64 = ctx.r9.u64;
	// fmr f29,f1
	ctx.f29.f64 = ctx.f1.f64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// mr r18,r8
	ctx.r18.u64 = ctx.r8.u64;
	// addi r8,r11,-25896
	ctx.r8.s64 = ctx.r11.s64 + -25896;
	// ori r7,r9,35572
	ctx.r7.u64 = ctx.r9.u64 | 35572;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lwzx r29,r8,r7
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b34b0
	if (ctx.cr6.eq) goto loc_821B34B0;
loc_821B346C:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r6,r7,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r5,r6,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf. r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt 0x821b34b0
	if (ctx.cr0.lt) goto loc_821B34B0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0098
	ctx.lr = 0x821B34A4;
	sub_821B0098(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b346c
	if (!ctx.cr6.eq) goto loc_821B346C;
loc_821B34B0:
	// clrlwi r16,r4,24
	ctx.r16.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// bne cr6,0x821b34c0
	if (!ctx.cr6.eq) goto loc_821B34C0;
	// subf r27,r22,r27
	ctx.r27.s64 = ctx.r27.s64 - ctx.r22.s64;
loc_821B34C0:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x821b35d0
	if (!ctx.cr6.gt) goto loc_821B35D0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f31,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
loc_821B34E0:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// add r8,r30,r11
	ctx.r8.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r6,4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divw r5,r8,r9
	ctx.r5.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// mullw r4,r5,r9
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// subf r11,r4,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r4.s64;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r11,r9
	ctx.r3.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r3,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r9,r11,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// rlwinm r8,r9,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r7,r8,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// subf r11,r7,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r7.s64;
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x821b35c0
	if (!ctx.cr6.lt) goto loc_821B35C0;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f0,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// std r9,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r9.u64);
	// lfd f13,136(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// extsw r11,r22
	ctx.r11.s64 = ctx.r22.s32;
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// fdivs f8,f10,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// fsubs f0,f30,f8
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f8.f64));
	// beq cr6,0x821b3594
	if (ctx.cr6.eq) goto loc_821B3594;
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r11.u64);
	// lfd f13,144(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmadds f1,f11,f0,f31
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B357C;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.f9.u64);
	// lwz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// add r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 + ctx.r27.u64;
	// b 0x821b35c0
	goto loc_821B35C0;
loc_821B3594:
	// std r11,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r11.u64);
	// lfd f13,160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmadds f1,f11,f0,f31
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f0.f64 + ctx.f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B35AC;
	sub_825A88A8(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// fctiwz f9,f10
	ctx.f9.s64 = (ctx.f10.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfd f9,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.f9.u64);
	// lwz r10,156(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// subf r27,r10,r27
	ctx.r27.s64 = ctx.r27.s64 - ctx.r10.s64;
loc_821B35C0:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r11
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821b34e0
	if (ctx.cr6.lt) goto loc_821B34E0;
loc_821B35D0:
	// lwz r28,444(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 444);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addic. r21,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r21.s64 = ctx.r11.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,176(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f13,180(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f11,188(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// blt 0x821b36d4
	if (ctx.cr0.lt) goto loc_821B36D4;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r25,468(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	// lwz r24,452(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r23,436(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 436);
	// addi r26,r11,5896
	ctx.r26.s64 = ctx.r11.s64 + 5896;
loc_821B3614:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r16,0
	ctx.cr6.compare<uint32_t>(ctx.r16.u32, 0, ctx.xer);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// add r8,r21,r11
	ctx.r8.u64 = ctx.r21.u64 + ctx.r11.u64;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// divw r6,r8,r9
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// mullw r5,r6,r9
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// subf r30,r5,r8
	ctx.r30.s64 = ctx.r8.s64 - ctx.r5.s64;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r3,r4,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r3,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r7.u32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// beq cr6,0x821b365c
	if (ctx.cr6.eq) goto loc_821B365C;
	// subf r27,r22,r27
	ctx.r27.s64 = ctx.r27.s64 - ctx.r22.s64;
	// b 0x821b3660
	goto loc_821B3660;
loc_821B365C:
	// add r27,r27,r22
	ctx.r27.u64 = ctx.r27.u64 + ctx.r22.u64;
loc_821B3660:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf. r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bge 0x821b36cc
	if (!ctx.cr0.lt) goto loc_821B36CC;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821b32f0
	ctx.lr = 0x821B367C;
	sub_821B32F0(ctx, base);
	// addi r8,r1,176
	ctx.r8.s64 = ctx.r1.s64 + 176;
	// mulli r11,r20,76
	ctx.r11.s64 = ctx.r20.s64 * 76;
	// lfs f0,12(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stfs f13,188(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stw r25,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r25.u32);
	// fmr f1,f29
	ctx.f1.f64 = ctx.f29.f64;
	// stw r24,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r24.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// mr r8,r18
	ctx.r8.u64 = ctx.r18.u64;
	// mr r7,r22
	ctx.r7.u64 = ctx.r22.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r19
	ctx.r5.u64 = ctx.r19.u64;
	// add r4,r11,r26
	ctx.r4.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// bl 0x821b2f50
	ctx.lr = 0x821B36CC;
	sub_821B2F50(ctx, base);
loc_821B36CC:
	// addic. r21,r21,-1
	ctx.xer.ca = ctx.r21.u32 > 0;
	ctx.r21.s64 = ctx.r21.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// bge 0x821b3614
	if (!ctx.cr0.lt) goto loc_821B3614;
loc_821B36D4:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f30,-152(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f31,-144(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x825a8a18
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B36E8"))) PPC_WEAK_FUNC(sub_821B36E8);
PPC_FUNC_IMPL(__imp__sub_821B36E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c4
	ctx.lr = 0x821B36F0;
	__savegprlr_15(ctx, base);
	// stfd f30,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f30.u64);
	// stfd f31,-152(r1)
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r24,r10,24
	ctx.r24.u64 = ctx.r10.u32 & 0xFF;
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r17,r8
	ctx.r17.u64 = ctx.r8.u64;
	// mr r16,r9
	ctx.r16.u64 = ctx.r9.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x821b372c
	if (ctx.cr6.eq) goto loc_821B372C;
	// subf r28,r26,r6
	ctx.r28.s64 = ctx.r6.s64 - ctx.r26.s64;
loc_821B372C:
	// lwz r22,460(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 460);
	// li r15,0
	ctx.r15.s64 = 0;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// lfs f0,0(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f11,204(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// ble cr6,0x821b3958
	if (!ctx.cr6.gt) goto loc_821B3958;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r21,484(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 484);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r20,468(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 468);
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// lwz r19,452(r1)
	ctx.r19.u64 = PPC_LOAD_U32(ctx.r1.u32 + 452);
	// addi r29,r11,-25896
	ctx.r29.s64 = ctx.r11.s64 + -25896;
	// addi r23,r10,5896
	ctx.r23.s64 = ctx.r10.s64 + 5896;
	// lfs f31,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f31.f64 = double(temp.f32);
loc_821B3784:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r8,16(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// add r7,r11,r15
	ctx.r7.u64 = ctx.r11.u64 + ctx.r15.u64;
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// ori r5,r9,35572
	ctx.r5.u64 = ctx.r9.u64 | 35572;
	// divw r4,r7,r8
	ctx.r4.s32 = PPCDivide(ctx.r7.s32, ctx.r8.s32);
	// mullw r3,r4,r8
	ctx.r3.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// lwzx r9,r29,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// subf r30,r3,r7
	ctx.r30.s64 = ctx.r7.s64 - ctx.r3.s64;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r30,r11
	ctx.r8.u64 = ctx.r30.u64 + ctx.r11.u64;
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r7,r6
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	// rlwinm r11,r6,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// cmpw cr6,r9,r11
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x821b3948
	if (ctx.cr6.gt) goto loc_821B3948;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// ori r8,r9,35572
	ctx.r8.u64 = ctx.r9.u64 | 35572;
	// subf r7,r10,r11
	ctx.r7.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwzx r6,r29,r8
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	// cmpw cr6,r6,r7
	ctx.cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, ctx.xer);
	// ble cr6,0x821b38c8
	if (!ctx.cr6.gt) goto loc_821B38C8;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r8,r9,35572
	ctx.r8.u64 = ctx.r9.u64 | 35572;
	// lwzx r9,r29,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r8.u32);
	// add. r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	ctx.cr0.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// ble 0x821b38c8
	if (!ctx.cr0.gt) goto loc_821B38C8;
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r9,r26
	ctx.r9.s64 = ctx.r26.s32;
	// extsw r8,r11
	ctx.r8.s64 = ctx.r11.s32;
	// beq cr6,0x821b3874
	if (ctx.cr6.eq) goto loc_821B3874;
	// std r8,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r8.u64);
	// lfd f12,144(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// std r9,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r9.u64);
	// lfd f13,136(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f10,f0
	ctx.f10.f64 = double(ctx.f0.s64);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// fcfid f9,f13
	ctx.f9.f64 = double(ctx.f13.s64);
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// frsp f8,f11
	ctx.f8.f64 = double(float(ctx.f11.f64));
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fdivs f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 / ctx.f7.f64));
	// fmuls f4,f5,f6
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fadds f1,f4,f31
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B385C;
	sub_825A88A8(ctx, base);
	// frsp f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// fctiwz f2,f3
	ctx.f2.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f2,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.f2.u64);
	// lwz r11,156(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// add r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 + ctx.r28.u64;
	// b 0x821b38c8
	goto loc_821B38C8;
loc_821B3874:
	// std r10,160(r1)
	PPC_STORE_U64(ctx.r1.u32 + 160, ctx.r10.u64);
	// std r8,176(r1)
	PPC_STORE_U64(ctx.r1.u32 + 176, ctx.r8.u64);
	// std r9,168(r1)
	PPC_STORE_U64(ctx.r1.u32 + 168, ctx.r9.u64);
	// lfd f0,160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 160);
	// lfd f12,176(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 176);
	// fcfid f10,f0
	ctx.f10.f64 = double(ctx.f0.s64);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfd f13,168(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 168);
	// fcfid f9,f13
	ctx.f9.f64 = double(ctx.f13.s64);
	// frsp f7,f10
	ctx.f7.f64 = double(float(ctx.f10.f64));
	// frsp f8,f11
	ctx.f8.f64 = double(float(ctx.f11.f64));
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fdivs f5,f8,f7
	ctx.f5.f64 = double(float(ctx.f8.f64 / ctx.f7.f64));
	// fmuls f4,f5,f6
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fadds f1,f4,f31
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f31.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B38B4;
	sub_825A88A8(ctx, base);
	// frsp f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// fctiwz f2,f3
	ctx.f2.s64 = (ctx.f3.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfd f2,152(r1)
	PPC_STORE_U64(ctx.r1.u32 + 152, ctx.f2.u64);
	// lwz r7,156(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// subf r28,r7,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r7.s64;
loc_821B38C8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r10,r11,35572
	ctx.r10.u64 = ctx.r11.u64 | 35572;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r5,r29,r10
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// bl 0x821b32f0
	ctx.lr = 0x821B38E4;
	sub_821B32F0(ctx, base);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// lfs f0,12(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// mulli r11,r25,76
	ctx.r11.s64 = ctx.r25.s64 * 76;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// stfs f13,204(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stw r21,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r21.u32);
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// stw r20,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r20.u32);
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r9,r16
	ctx.r9.u64 = ctx.r16.u64;
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r18
	ctx.r5.u64 = ctx.r18.u64;
	// add r4,r11,r23
	ctx.r4.u64 = ctx.r11.u64 + ctx.r23.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b2f50
	ctx.lr = 0x821B3934;
	sub_821B2F50(ctx, base);
	// cmplwi cr6,r24,0
	ctx.cr6.compare<uint32_t>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x821b3944
	if (ctx.cr6.eq) goto loc_821B3944;
	// subf r28,r26,r28
	ctx.r28.s64 = ctx.r28.s64 - ctx.r26.s64;
	// b 0x821b3948
	goto loc_821B3948;
loc_821B3944:
	// add r28,r28,r26
	ctx.r28.u64 = ctx.r28.u64 + ctx.r26.u64;
loc_821B3948:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// cmpw cr6,r15,r11
	ctx.cr6.compare<int32_t>(ctx.r15.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821b3784
	if (ctx.cr6.lt) goto loc_821B3784;
loc_821B3958:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f30,-160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f31,-152(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x825a8a14
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3968"))) PPC_WEAK_FUNC(sub_821B3968);
PPC_FUNC_IMPL(__imp__sub_821B3968) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x821B3970;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// addi r11,r11,-25896
	ctx.r11.s64 = ctx.r11.s64 + -25896;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r10,r10,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b39a0
	if (ctx.cr6.eq) goto loc_821B39A0;
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b39a4
	if (ctx.cr6.eq) goto loc_821B39A4;
loc_821B39A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B39A4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b3a44
	if (!ctx.cr6.eq) goto loc_821B3A44;
	// lwz r11,268(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 268);
	// cmplwi cr6,r11,3
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x821b3a44
	if (ctx.cr6.gt) goto loc_821B3A44;
	// lis r12,-32229
	ctx.r12.s64 = -2112159744;
	// addi r12,r12,14804
	ctx.r12.s64 = ctx.r12.s64 + 14804;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_821B3A18;
	case 1:
		goto loc_821B39E4;
	case 2:
		goto loc_821B39E4;
	case 3:
		goto loc_821B3A18;
	default:
		return;
	}
	// lwz r16,14872(r27)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r27.u32 + 14872);
	// lwz r16,14820(r27)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r27.u32 + 14820);
	// lwz r16,14820(r27)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r27.u32 + 14820);
	// lwz r16,14872(r27)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r27.u32 + 14872);
loc_821B39E4:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r30,276(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// lwz r29,252(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// lwz r28,244(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// bl 0x821b3410
	ctx.lr = 0x821B3A10;
	sub_821B3410(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_821B3A18:
	// lwz r30,276(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 276);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// lwz r29,252(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 252);
	// lwz r28,244(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// bl 0x821b36e8
	ctx.lr = 0x821B3A44;
	sub_821B36E8(ctx, base);
loc_821B3A44:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3A4C"))) PPC_WEAK_FUNC(sub_821B3A4C);
PPC_FUNC_IMPL(__imp__sub_821B3A4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3A50"))) PPC_WEAK_FUNC(sub_821B3A50);
PPC_FUNC_IMPL(__imp__sub_821B3A50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821B3A58;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// lwz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 256);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b3b4c
	if (!ctx.cr6.eq) goto loc_821B3B4C;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,16764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16764);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x821b3ac0
	if (ctx.cr6.eq) goto loc_821B3AC0;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// addi r3,r11,20576
	ctx.r3.s64 = ctx.r11.s64 + 20576;
	// bl 0x822e32a0
	ctx.lr = 0x821B3AB4;
	sub_822E32A0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b3b4c
	if (!ctx.cr6.eq) goto loc_821B3B4C;
loc_821B3AC0:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-8488(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8488);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f31,f0,f13
	ctx.f1.f64 = double(float(ctx.f31.f64 * ctx.f0.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B3AD8;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// lwz r9,308(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r8,316(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 316);
	// lis r6,-32131
	ctx.r6.s64 = -2105737216;
	// lwz r5,300(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 300);
	// mulli r10,r31,18520
	ctx.r10.s64 = ctx.r31.s64 * 18520;
	// lwz r4,292(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 292);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// stw r5,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// fctiwz f13,f0
	ctx.f13.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.f13.u64);
	// lwz r7,132(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r6,-6680
	ctx.r3.s64 = ctx.r6.s64 + -6680;
	// mulli r11,r30,52
	ctx.r11.s64 = ctx.r30.s64 * 52;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addis r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 65536;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r9,8804
	ctx.r11.s64 = ctx.r9.s64 + 8804;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// lfs f1,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r4,r4,r11
	ctx.r4.u64 = ctx.r4.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b3968
	ctx.lr = 0x821B3B4C;
	sub_821B3968(ctx, base);
loc_821B3B4C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3B58"))) PPC_WEAK_FUNC(sub_821B3B58);
PPC_FUNC_IMPL(__imp__sub_821B3B58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B3B60;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// mulli r10,r31,76
	ctx.r10.s64 = ctx.r31.s64 * 76;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x822cd250
	ctx.lr = 0x821B3BA0;
	sub_822CD250(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,1
	ctx.r7.s64 = 65536;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// ori r6,r7,14660
	ctx.r6.u64 = ctx.r7.u64 | 14660;
	// addi r11,r11,-6680
	ctx.r11.s64 = ctx.r11.s64 + -6680;
	// lwz r10,12620(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12620);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwzx r8,r11,r6
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x821b3bf8
	if (ctx.cr6.eq) goto loc_821B3BF8;
	// addis r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 65536;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// mulli r10,r31,18520
	ctx.r10.s64 = ctx.r31.s64 * 18520;
	// addi r8,r8,14644
	ctx.r8.s64 = ctx.r8.s64 + 14644;
	// ori r5,r6,14660
	ctx.r5.u64 = ctx.r6.u64 | 14660;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// stwx r9,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r9.u32);
	// stw r7,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r7.u32);
	// stw r7,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, ctx.r7.u32);
	// stw r7,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, ctx.r7.u32);
	// stw r7,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, ctx.r7.u32);
loc_821B3BF8:
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// stfs f31,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addis r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 65536;
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r11,r10,-25896
	ctx.r11.s64 = ctx.r10.s64 + -25896;
	// stfs f31,136(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// mulli r9,r31,18520
	ctx.r9.s64 = ctx.r31.s64 * 18520;
	// stfs f30,140(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r6,r10,0,27,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// addi r10,r8,14644
	ctx.r10.s64 = ctx.r8.s64 + 14644;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x821b3c40
	if (ctx.cr6.eq) goto loc_821B3C40;
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b3c40
	if (!ctx.cr6.eq) goto loc_821B3C40;
	// li r7,1
	ctx.r7.s64 = 1;
loc_821B3C40:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b3c8c
	if (!ctx.cr6.eq) goto loc_821B3C8C;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,12
	ctx.r7.s64 = 12;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b36e8
	ctx.lr = 0x821B3C8C;
	sub_821B36E8(ctx, base);
loc_821B3C8C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3C9C"))) PPC_WEAK_FUNC(sub_821B3C9C);
PPC_FUNC_IMPL(__imp__sub_821B3C9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3CA0"))) PPC_WEAK_FUNC(sub_821B3CA0);
PPC_FUNC_IMPL(__imp__sub_821B3CA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B3CA8;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	ctx.f30.f64 = ctx.f1.f64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// mulli r10,r31,76
	ctx.r10.s64 = ctx.r31.s64 * 76;
	// lfs f31,2416(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r11,r11,5896
	ctx.r11.s64 = ctx.r11.s64 + 5896;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x822cd250
	ctx.lr = 0x821B3CE8;
	sub_822CD250(ctx, base);
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r8,-32131
	ctx.r8.s64 = -2105737216;
	// stfs f31,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r11,r11,-25896
	ctx.r11.s64 = ctx.r11.s64 + -25896;
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r7,r8,-6680
	ctx.r7.s64 = ctx.r8.s64 + -6680;
	// stfs f31,136(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// mulli r9,r31,18520
	ctx.r9.s64 = ctx.r31.s64 * 18520;
	// stfs f30,140(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addis r8,r7,1
	ctx.r8.s64 = ctx.r7.s64 + 65536;
	// rlwinm r6,r10,0,27,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// addi r10,r8,18920
	ctx.r10.s64 = ctx.r8.s64 + 18920;
	// cmpwi cr6,r6,0
	ctx.cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// beq cr6,0x821b3d38
	if (ctx.cr6.eq) goto loc_821B3D38;
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x821b3d3c
	if (ctx.cr6.eq) goto loc_821B3D3C;
loc_821B3D38:
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B3D3C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b3d88
	if (!ctx.cr6.eq) goto loc_821B3D88;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,20
	ctx.r7.s64 = 20;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b36e8
	ctx.lr = 0x821B3D88;
	sub_821B36E8(ctx, base);
loc_821B3D88:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B3D98"))) PPC_WEAK_FUNC(sub_821B3D98);
PPC_FUNC_IMPL(__imp__sub_821B3D98) {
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
	// bl 0x825a8aa4
	ctx.lr = 0x821B3DB0;
	__savefpr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fadds f0,f1,f3
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// lis r30,-32254
	ctx.r30.s64 = -2113798144;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// fmr f31,f2
	ctx.f31.f64 = ctx.f2.f64;
	// fmr f29,f4
	ctx.f29.f64 = ctx.f4.f64;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// lfs f3,-17280(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -17280);
	ctx.f3.f64 = double(temp.f32);
	// lwz r11,-552(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -552);
	// fsubs f28,f0,f3
	ctx.f28.f64 = double(float(ctx.f0.f64 - ctx.f3.f64));
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x821b1e98
	ctx.lr = 0x821B3DE4;
	sub_821B1E98(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// ori r9,r11,588
	ctx.r9.u64 = ctx.r11.u64 | 588;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmpw cr6,r10,r11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x821b3e14
	if (ctx.cr6.gt) goto loc_821B3E14;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lfs f3,-17280(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -17280);
	ctx.f3.f64 = double(temp.f32);
	// fmr f4,f29
	ctx.f4.f64 = ctx.f29.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// lwz r11,12484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12484);
	// b 0x821b3ec0
	goto loc_821B3EC0;
loc_821B3E14:
	// subf r8,r11,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsw r9,r11
	ctx.r9.s64 = ctx.r11.s32;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// ori r5,r6,572
	ctx.r5.u64 = ctx.r6.u64 | 572;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// frsp f6,f11
	ctx.f6.f64 = double(float(ctx.f11.f64));
	// lwzx r10,r31,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r5.u32);
	// lfs f30,2416(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2416);
	ctx.f30.f64 = double(temp.f32);
	// subf r3,r11,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r11.s64;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// fdivs f7,f30,f10
	ctx.f7.f64 = double(float(ctx.f30.f64 / ctx.f10.f64));
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// fmuls f4,f6,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f27,f5,f7
	ctx.f27.f64 = double(float(ctx.f5.f64 * ctx.f7.f64));
	// fmuls f1,f4,f29
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f29.f64));
	// bl 0x825aa870
	ctx.lr = 0x821B3E80;
	sub_825AA870(ctx, base);
	// frsp f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = double(float(ctx.f1.f64));
	// lfs f3,-17280(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -17280);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f13,f27,f30
	ctx.f13.f64 = double(float(ctx.f27.f64 - ctx.f30.f64));
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fadds f12,f31,f29
	ctx.f12.f64 = double(float(ctx.f31.f64 + ctx.f29.f64));
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// fneg f11,f27
	ctx.f11.u64 = ctx.f27.u64 ^ 0x8000000000000000;
	// lfs f0,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,12484(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12484);
	// fsubs f10,f3,f2
	ctx.f10.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fsel f9,f13,f30,f27
	ctx.f9.f64 = ctx.f13.f64 >= 0.0 ? ctx.f30.f64 : ctx.f27.f64;
	// fsel f4,f10,f3,f2
	ctx.f4.f64 = ctx.f10.f64 >= 0.0 ? ctx.f3.f64 : ctx.f2.f64;
	// fsel f8,f11,f0,f9
	ctx.f8.f64 = ctx.f11.f64 >= 0.0 ? ctx.f0.f64 : ctx.f9.f64;
	// fsubs f7,f12,f4
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f4.f64));
	// fsubs f6,f7,f31
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f31.f64));
	// fmadds f2,f8,f6,f31
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f6.f64 + ctx.f31.f64));
loc_821B3EC0:
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// bl 0x821b1e98
	ctx.lr = 0x821B3ECC;
	sub_821B1E98(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af0
	ctx.lr = 0x821B3ED8;
	__restfpr_27(ctx, base);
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

__attribute__((alias("__imp__sub_821B3EEC"))) PPC_WEAK_FUNC(sub_821B3EEC);
PPC_FUNC_IMPL(__imp__sub_821B3EEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B3EF0"))) PPC_WEAK_FUNC(sub_821B3EF0);
PPC_FUNC_IMPL(__imp__sub_821B3EF0) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821B3EF8;
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// li r3,55
	ctx.r3.s64 = 55;
	// fmr f31,f2
	f31.f64 = ctx.f2.f64;
	// bl 0x821af630
	ctx.lr = 0x821B3F1C;
	sub_821AF630(ctx, base);
	// lis r11,-32131
	r11.s64 = -2105737216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r31,r11,-6680
	r31.s64 = r11.s64 + -6680;
	// ori r8,r10,588
	ctx.r8.u64 = ctx.r10.u64 | 588;
	// ori r7,r9,572
	ctx.r7.u64 = ctx.r9.u64 | 572;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// li r26,0
	r26.s64 = 0;
	// ori r5,r6,584
	ctx.r5.u64 = ctx.r6.u64 | 584;
	// lwzx r10,r31,r7
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + ctx.r7.u32);
	// lwzx r28,r31,r8
	r28.u64 = PPC_LOAD_U32(r31.u32 + ctx.r8.u32);
	// lwzx r11,r31,r5
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r5.u32);
	// subf. r29,r28,r10
	r29.s64 = ctx.r10.s64 - r28.s64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x821b3f78
	if (!cr0.lt) goto loc_821B3F78;
	// mullw r10,r11,r29
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// add r28,r28,r29
	r28.u64 = r28.u64 + r29.u64;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// mr r29,r26
	r29.u64 = r26.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fsubs f31,f31,f12
	f31.f64 = double(float(f31.f64 - ctx.f12.f64));
loc_821B3F78:
	// mr r30,r26
	r30.u64 = r26.u64;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, ctx.xer);
	// ble cr6,0x821b402c
	if (!cr6.gt) goto loc_821B402C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// addi r27,r10,-26504
	r27.s64 = ctx.r10.s64 + -26504;
	// lfs f30,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	f30.f64 = double(temp.f32);
	// b 0x821b3fa4
	goto loc_821B3FA4;
loc_821B3F98:
	// lis r11,1
	r11.s64 = 65536;
	// ori r10,r11,584
	ctx.r10.u64 = r11.u64 | 584;
	// lwzx r11,r31,r10
	r11.u64 = PPC_LOAD_U32(r31.u32 + ctx.r10.u32);
loc_821B3FA4:
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// std r9,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// fmr f4,f30
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = f30.f64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, r26.u32);
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// fmr f3,f30
	ctx.f3.f64 = f30.f64;
	// add r6,r10,r29
	ctx.r6.u64 = ctx.r10.u64 + r29.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r7,316(r27)
	ctx.r7.u64 = PPC_LOAD_U32(r27.u32 + 316);
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// divw r5,r6,r11
	ctx.r5.s32 = PPCDivide(ctx.r6.s32, r11.s32);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mullw r11,r5,r11
	r11.s64 = int64_t(ctx.r5.s32) * int64_t(r11.s32);
	// subf r11,r11,r6
	r11.s64 = ctx.r6.s64 - r11.s64;
	// lfd f0,112(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lwz r6,8(r11)
	ctx.r6.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// fadds f31,f12,f31
	f31.f64 = double(float(ctx.f12.f64 + f31.f64));
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x825714c0
	ctx.lr = 0x821B4020;
	sub_825714C0(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, ctx.xer);
	// blt cr6,0x821b3f98
	if (cr6.lt) goto loc_821B3F98;
loc_821B402C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821B4040"))) PPC_WEAK_FUNC(sub_821B4040);
PPC_FUNC_IMPL(__imp__sub_821B4040) {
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
	ctx.lr = 0x821B4058;
	__savefpr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r11,-6680
	ctx.r8.s64 = ctx.r11.s64 + -6680;
	// ori r7,r10,608
	ctx.r7.u64 = ctx.r10.u64 | 608;
	// ori r6,r9,600
	ctx.r6.u64 = ctx.r9.u64 | 600;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// lfsx f13,r8,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// ori r11,r5,604
	ctx.r11.u64 = ctx.r5.u64 | 604;
	// lfsx f0,r8,r6
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// ori r10,r4,596
	ctx.r10.u64 = ctx.r4.u64 | 596;
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// addi r31,r3,-17408
	ctx.r31.s64 = ctx.r3.s64 + -17408;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// lfsx f12,r8,r11
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f31,r8,r10
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f31.f64 = double(temp.f32);
	// lfs f13,120(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f30,f12,f31
	ctx.f30.f64 = double(float(ctx.f12.f64 - ctx.f31.f64));
	// fadds f29,f0,f13
	ctx.f29.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lwz r11,-6948(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -6948);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r7,r11,12
	ctx.r7.s64 = ctx.r11.s64 + 12;
	// fsubs f28,f11,f13
	ctx.f28.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// bl 0x821b1e98
	ctx.lr = 0x821B40D0;
	sub_821B1E98(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f0,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fadds f31,f31,f0
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// fadds f29,f29,f0
	ctx.f29.f64 = double(float(ctx.f29.f64 + ctx.f0.f64));
	// addi r30,r7,-15964
	ctx.r30.s64 = ctx.r7.s64 + -15964;
	// lfs f0,-8776(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8776);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f30,f30,f0
	ctx.f30.f64 = double(float(ctx.f30.f64 - ctx.f0.f64));
	// fsubs f28,f28,f0
	ctx.f28.f64 = double(float(ctx.f28.f64 - ctx.f0.f64));
	// bl 0x822906e0
	ctx.lr = 0x821B40F8;
	sub_822906E0(ctx, base);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r6,-15976
	ctx.r3.s64 = ctx.r6.s64 + -15976;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x821B410C;
	sub_822EBA78(ctx, base);
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// fctiwz f10,f31
	ctx.fpscr.disableFlushMode();
	ctx.f10.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lfs f0,-24220(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + -24220);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f9,f28,f0
	ctx.f9.f64 = double(float(ctx.f28.f64 - ctx.f0.f64));
	// fadds f8,f9,f29
	ctx.f8.f64 = double(float(ctx.f9.f64 + ctx.f29.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x821bfe48
	ctx.lr = 0x821B4140;
	sub_821BFE48(ctx, base);
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f4,f28
	ctx.f4.f64 = ctx.f28.f64;
	// bl 0x821b3d98
	ctx.lr = 0x821B4154;
	sub_821B3D98(ctx, base);
	// lis r3,-32251
	ctx.r3.s64 = -2113601536;
	// fmr f3,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f30.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lfs f0,4572(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4572);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f4,f28,f0
	ctx.f4.f64 = double(float(ctx.f28.f64 - ctx.f0.f64));
	// bl 0x821b3ef0
	ctx.lr = 0x821B4170;
	sub_821B3EF0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af4
	ctx.lr = 0x821B417C;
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

__attribute__((alias("__imp__sub_821B4190"))) PPC_WEAK_FUNC(sub_821B4190);
PPC_FUNC_IMPL(__imp__sub_821B4190) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-25896
	r31.s64 = r11.s64 + -25896;
	// lbz r11,-25896(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + -25896);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b42b0
	if (cr6.eq) goto loc_821B42B0;
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r3,r11,16952
	ctx.r3.s64 = r11.s64 + 16952;
	// bl 0x8229bbd8
	ctx.lr = 0x821B41C8;
	sub_8229BBD8(ctx, base);
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,-6680
	ctx.r9.s64 = ctx.r10.s64 + -6680;
	// lwz r10,-1472(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -1472);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x821b41f8
	if (cr6.lt) goto loc_821B41F8;
	// lbz r10,-1536(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + -1536);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b41f8
	if (cr6.eq) goto loc_821B41F8;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r11,-1536(r9)
	PPC_STORE_U8(ctx.r9.u32 + -1536, r11.u8);
	// stw r10,-1472(r9)
	PPC_STORE_U32(ctx.r9.u32 + -1472, ctx.r10.u32);
loc_821B41F8:
	// addis r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 65536;
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mulli r10,r30,18520
	ctx.r10.s64 = r30.s64 * 18520;
	// addi r8,r8,8804
	ctx.r8.s64 = ctx.r8.s64 + 8804;
	// addis r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 65536;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r6,r6,8856
	ctx.r6.s64 = ctx.r6.s64 + 8856;
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, r11.u32);
	// stw r11,48(r8)
	PPC_STORE_U32(ctx.r8.u32 + 48, r11.u32);
	// stw r11,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, r11.u32);
	// stw r11,44(r8)
	PPC_STORE_U32(ctx.r8.u32 + 44, r11.u32);
	// add r8,r10,r6
	ctx.r8.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addis r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 65536;
	// addi r5,r6,8908
	ctx.r5.s64 = ctx.r6.s64 + 8908;
	// addis r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 65536;
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, r11.u32);
	// stw r11,48(r8)
	PPC_STORE_U32(ctx.r8.u32 + 48, r11.u32);
	// addi r4,r6,8960
	ctx.r4.s64 = ctx.r6.s64 + 8960;
	// stw r11,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, r11.u32);
	// addis r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 65536;
	// stw r11,44(r8)
	PPC_STORE_U32(ctx.r8.u32 + 44, r11.u32);
	// add r8,r10,r5
	ctx.r8.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addis r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 65536;
	// addi r5,r6,14644
	ctx.r5.s64 = ctx.r6.s64 + 14644;
	// addi r6,r9,18920
	ctx.r6.s64 = ctx.r9.s64 + 18920;
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, r11.u32);
	// stw r11,48(r8)
	PPC_STORE_U32(ctx.r8.u32 + 48, r11.u32);
	// stw r11,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, r11.u32);
	// stw r11,44(r8)
	PPC_STORE_U32(ctx.r8.u32 + 44, r11.u32);
	// add r8,r10,r5
	ctx.r8.u64 = ctx.r10.u64 + ctx.r5.u64;
	// stw r11,36(r9)
	PPC_STORE_U32(ctx.r9.u32 + 36, r11.u32);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// stw r11,48(r9)
	PPC_STORE_U32(ctx.r9.u32 + 48, r11.u32);
	// stw r11,40(r9)
	PPC_STORE_U32(ctx.r9.u32 + 40, r11.u32);
	// stw r11,44(r9)
	PPC_STORE_U32(ctx.r9.u32 + 44, r11.u32);
	// rlwinm r9,r7,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,36(r8)
	PPC_STORE_U32(ctx.r8.u32 + 36, r11.u32);
	// stw r11,48(r8)
	PPC_STORE_U32(ctx.r8.u32 + 48, r11.u32);
	// stw r11,40(r8)
	PPC_STORE_U32(ctx.r8.u32 + 40, r11.u32);
	// stw r11,44(r8)
	PPC_STORE_U32(ctx.r8.u32 + 44, r11.u32);
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// stw r11,48(r10)
	PPC_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// stw r11,40(r10)
	PPC_STORE_U32(ctx.r10.u32 + 40, r11.u32);
	// stw r11,44(r10)
	PPC_STORE_U32(ctx.r10.u32 + 44, r11.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
loc_821B42B0:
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

__attribute__((alias("__imp__sub_821B42C8"))) PPC_WEAK_FUNC(sub_821B42C8);
PPC_FUNC_IMPL(__imp__sub_821B42C8) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821bbe70
	ctx.lr = 0x821B42DC;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r3,r9,1
	ctx.r3.u64 = ctx.r9.u64 ^ 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B42FC"))) PPC_WEAK_FUNC(sub_821B42FC);
PPC_FUNC_IMPL(__imp__sub_821B42FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4300"))) PPC_WEAK_FUNC(sub_821B4300);
PPC_FUNC_IMPL(__imp__sub_821B4300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821B4308;
	__savegprlr_23(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// bl 0x821bbe70
	ctx.lr = 0x821B4318;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4734
	if (ctx.cr6.eq) goto loc_821B4734;
	// bl 0x822a1198
	ctx.lr = 0x821B4328;
	sub_822A1198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4734
	if (ctx.cr6.eq) goto loc_821B4734;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,-15860
	ctx.r5.s64 = ctx.r11.s64 + -15860;
	// addi r4,r10,-15864
	ctx.r4.s64 = ctx.r10.s64 + -15864;
	// addi r3,r9,-15876
	ctx.r3.s64 = ctx.r9.s64 + -15876;
	// bl 0x822eba78
	ctx.lr = 0x821B4350;
	sub_822EBA78(ctx, base);
	// lis r8,-32127
	ctx.r8.s64 = -2105475072;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r8,-26504
	ctx.r29.s64 = ctx.r8.s64 + -26504;
	// lwz r3,316(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// bl 0x82564d48
	ctx.lr = 0x821B4364;
	sub_82564D48(ctx, base);
	// extsw r7,r3
	ctx.r7.s64 = ctx.r3.s32;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// std r7,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r7.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// ori r4,r6,596
	ctx.r4.u64 = ctx.r6.u64 | 596;
	// ori r11,r5,600
	ctx.r11.u64 = ctx.r5.u64 | 600;
	// lis r9,-32131
	ctx.r9.s64 = -2105737216;
	// stfs f12,-1440(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1440, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-17284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -17284);
	ctx.f0.f64 = double(temp.f32);
	// addi r28,r10,-17284
	ctx.r28.s64 = ctx.r10.s64 + -17284;
	// lfsx f13,r31,r4
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r4.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r31,r11
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f13,-1452(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1452, temp.u32);
	// stfs f0,-1448(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1448, temp.u32);
	// lwz r11,-8428(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8428);
	// stfs f13,-1444(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1444, temp.u32);
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2030
	ctx.lr = 0x821B43D0;
	sub_821B2030(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f0,-1448(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1448);
	ctx.f0.f64 = double(temp.f32);
	// lis r4,32767
	ctx.r4.s64 = 2147418112;
	// lfs f13,-1440(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1440);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r28,-124
	ctx.r6.s64 = ctx.r28.s64 + -124;
	// lwz r5,316(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f1,-1452(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1452);
	ctx.f1.f64 = double(temp.f32);
	// lfs f4,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f4.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// lfs f5,-3068(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -3068);
	ctx.f5.f64 = double(temp.f32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// fadds f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// bl 0x82572438
	ctx.lr = 0x821B4418;
	sub_82572438(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r5,316(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 316);
	// bl 0x82564c58
	ctx.lr = 0x821B4428;
	sub_82564C58(ctx, base);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f12,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lis r9,1
	ctx.r9.s64 = 65536;
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// ori r8,r9,604
	ctx.r8.u64 = ctx.r9.u64 | 604;
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lfs f12,-1452(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1452);
	ctx.f12.f64 = double(temp.f32);
	// addi r27,r11,16952
	ctx.r27.s64 = ctx.r11.s64 + 16952;
	// lfsx f0,r31,r8
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f9,f0,f13
	ctx.f9.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fadds f0,f10,f12
	ctx.f0.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfs f0,-1452(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1452, temp.u32);
	// stfs f0,-1444(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1444, temp.u32);
	// fsubs f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f0.f64));
	// fctiwz f7,f8
	ctx.f7.s64 = (ctx.f8.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f8.f64));
	// stfd f7,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f7.u64);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,12(r27)
	PPC_STORE_U32(ctx.r27.u32 + 12, ctx.r11.u32);
	// bl 0x821b1c68
	ctx.lr = 0x821B4480;
	sub_821B1C68(ctx, base);
	// stw r3,-1464(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1464, ctx.r3.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_821B4488:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b4488
	if (!ctx.cr6.eq) goto loc_821B4488;
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stb r11,-1536(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1536, ctx.r11.u8);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r11,-1460(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1460, ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b44d0
	if (!ctx.cr6.eq) goto loc_821B44D0;
	// stb r11,-1455(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1455, ctx.r11.u8);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b2dd8
	ctx.lr = 0x821B44C4;
	sub_821B2DD8(ctx, base);
	// bl 0x82299058
	ctx.lr = 0x821B44C8;
	sub_82299058(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B44D0:
	// lis r26,-32131
	ctx.r26.s64 = -2105737216;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r25,-32162
	ctx.r25.s64 = -2107768832;
	// lwz r11,-7716(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -7716);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// stw r10,-1468(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1468, ctx.r10.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,-1456(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1456, ctx.r11.u8);
	// bne cr6,0x821b451c
	if (!ctx.cr6.eq) goto loc_821B451C;
	// lis r8,-32131
	ctx.r8.s64 = -2105737216;
	// li r9,0
	ctx.r9.s64 = 0;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// addi r3,r7,9248
	ctx.r3.s64 = ctx.r7.s64 + 9248;
	// stb r9,-7244(r8)
	PPC_STORE_U8(ctx.r8.u32 + -7244, ctx.r9.u8);
	// bl 0x8229d318
	ctx.lr = 0x821B4510;
	sub_8229D318(ctx, base);
	// lis r6,-32229
	ctx.r6.s64 = -2112159744;
	// addi r3,r6,9248
	ctx.r3.s64 = ctx.r6.s64 + 9248;
	// b 0x821b457c
	goto loc_821B457C;
loc_821B451C:
	// lis r30,-32131
	ctx.r30.s64 = -2105737216;
	// li r11,1
	ctx.r11.s64 = 1;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r10,9248
	ctx.r3.s64 = ctx.r10.s64 + 9248;
	// stb r11,-7244(r30)
	PPC_STORE_U8(ctx.r30.u32 + -7244, ctx.r11.u8);
	// bl 0x8229d318
	ctx.lr = 0x821B4534;
	sub_8229D318(ctx, base);
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// addi r3,r9,9248
	ctx.r3.s64 = ctx.r9.s64 + 9248;
	// bl 0x82299298
	ctx.lr = 0x821B4540;
	sub_82299298(ctx, base);
	// lwz r11,29388(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 29388);
	// lwz r29,-1468(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1468);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x821b4584
	if (!ctx.cr6.gt) goto loc_821B4584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,-1456(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1456, ctx.r11.u8);
	// stw r10,-1468(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1468, ctx.r10.u32);
	// lis r11,-32229
	ctx.r11.s64 = -2112159744;
	// stb r9,-7244(r30)
	PPC_STORE_U8(ctx.r30.u32 + -7244, ctx.r9.u8);
	// addi r3,r11,9248
	ctx.r3.s64 = ctx.r11.s64 + 9248;
	// bl 0x8229d318
	ctx.lr = 0x821B4574;
	sub_8229D318(ctx, base);
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r10,9248
	ctx.r3.s64 = ctx.r10.s64 + 9248;
loc_821B457C:
	// bl 0x82299298
	ctx.lr = 0x821B4580;
	sub_82299298(ctx, base);
	// lwz r29,-1468(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1468);
loc_821B4584:
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// bne cr6,0x821b45a0
	if (!ctx.cr6.eq) goto loc_821B45A0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b2dd8
	ctx.lr = 0x821B4594;
	sub_821B2DD8(ctx, base);
	// bl 0x82299058
	ctx.lr = 0x821B4598;
	sub_82299058(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B45A0:
	// lwz r11,-1472(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1472);
	// cmpw cr6,r11,r29
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x821b45b8
	if (!ctx.cr6.lt) goto loc_821B45B8;
	// lbz r10,-1536(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1536);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b4630
	if (!ctx.cr6.eq) goto loc_821B4630;
loc_821B45B8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,-1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + -1472, ctx.r11.u32);
loc_821B45C0:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821b2dd8
	ctx.lr = 0x821B45C8;
	sub_821B2DD8(ctx, base);
loc_821B45C8:
	// lfs f13,-1448(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1448);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,29388(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 29388);
	// lfs f0,-1440(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1440);
	ctx.f0.f64 = double(temp.f32);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f12,-1444(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1444);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,-1452(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1452, temp.u32);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,-1448(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -1448, temp.u32);
	// ble cr6,0x821b46bc
	if (!ctx.cr6.gt) goto loc_821B46BC;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,-15952
	ctx.r3.s64 = ctx.r11.s64 + -15952;
	// bl 0x822eba78
	ctx.lr = 0x821B4600;
	sub_822EBA78(ctx, base);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,12488(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12488);
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2030
	ctx.lr = 0x821B4618;
	sub_821B2030(ctx, base);
	// addi r4,r28,-88
	ctx.r4.s64 = ctx.r28.s64 + -88;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1dc0
	ctx.lr = 0x821B4624;
	sub_821B1DC0(ctx, base);
	// bl 0x82299058
	ctx.lr = 0x821B4628;
	sub_82299058(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B4630:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x821b45c0
	if (ctx.cr6.lt) goto loc_821B45C0;
	// lwz r11,-7716(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -7716);
	// addi r3,r31,-1536
	ctx.r3.s64 = ctx.r31.s64 + -1536;
	// lwz r5,-1460(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1460);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r4,-1464(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -1464);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4660
	if (ctx.cr6.eq) goto loc_821B4660;
	// bl 0x821b21e0
	ctx.lr = 0x821B465C;
	sub_821B21E0(ctx, base);
	// b 0x821b4664
	goto loc_821B4664;
loc_821B4660:
	// bl 0x821b20c0
	ctx.lr = 0x821B4664;
	sub_821B20C0(ctx, base);
loc_821B4664:
	// lfs f0,-1452(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1452);
	ctx.f0.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f13,-1448(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -1448);
	ctx.f13.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r26,100(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// stfd f13,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.f13.u64);
	// lwz r23,108(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// bl 0x822c7bb8
	ctx.lr = 0x821B4690;
	sub_822C7BB8(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// li r8,5
	ctx.r8.s64 = 5;
	// li r7,5
	ctx.r7.s64 = 5;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x821bbf10
	ctx.lr = 0x821B46B8;
	sub_821BBF10(ctx, base);
	// b 0x821b45c8
	goto loc_821B45C8;
loc_821B46BC:
	// cmpwi cr6,r29,1
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 1, ctx.xer);
	// beq cr6,0x821b4718
	if (ctx.cr6.eq) goto loc_821B4718;
	// lbz r11,-1456(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -1456);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b46e0
	if (ctx.cr6.eq) goto loc_821B46E0;
	// bl 0x821b1d20
	ctx.lr = 0x821B46D4;
	sub_821B1D20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b4718
	if (!ctx.cr6.eq) goto loc_821B4718;
loc_821B46E0:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,12488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12488);
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// bl 0x821b2030
	ctx.lr = 0x821B46F4;
	sub_821B2030(ctx, base);
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r10,9400
	ctx.r3.s64 = ctx.r10.s64 + 9400;
	// bl 0x8229d318
	ctx.lr = 0x821B4700;
	sub_8229D318(ctx, base);
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// addi r3,r9,11616
	ctx.r3.s64 = ctx.r9.s64 + 11616;
	// bl 0x82299298
	ctx.lr = 0x821B470C;
	sub_82299298(ctx, base);
	// bl 0x82299058
	ctx.lr = 0x821B4710;
	sub_82299058(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B4718:
	// lis r11,-32229
	ctx.r11.s64 = -2112159744;
	// addi r3,r11,10600
	ctx.r3.s64 = ctx.r11.s64 + 10600;
	// bl 0x8229d318
	ctx.lr = 0x821B4724;
	sub_8229D318(ctx, base);
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r10,11448
	ctx.r3.s64 = ctx.r10.s64 + 11448;
	// bl 0x82299298
	ctx.lr = 0x821B4730;
	sub_82299298(ctx, base);
	// bl 0x82299058
	ctx.lr = 0x821B4734;
	sub_82299058(ctx, base);
loc_821B4734:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B473C"))) PPC_WEAK_FUNC(sub_821B473C);
PPC_FUNC_IMPL(__imp__sub_821B473C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4740"))) PPC_WEAK_FUNC(sub_821B4740);
PPC_FUNC_IMPL(__imp__sub_821B4740) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd80
	ctx.lr = 0x821B4760;
	sub_822ECD80(ctx, base);
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r31,r11,-6680
	ctx.r31.s64 = ctx.r11.s64 + -6680;
	// ori r9,r10,568
	ctx.r9.u64 = ctx.r10.u64 | 568;
	// lwzx r11,r31,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4794
	if (ctx.cr6.eq) goto loc_821B4794;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r10,r11,576
	ctx.r10.u64 = ctx.r11.u64 | 576;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwzx r4,r31,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// bl 0x821b08f8
	ctx.lr = 0x821B4794;
	sub_821B08F8(ctx, base);
loc_821B4794:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x822ecd98
	ctx.lr = 0x821B479C;
	sub_822ECD98(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bbe70
	ctx.lr = 0x821B47A8;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b47c4
	if (!ctx.cr6.eq) goto loc_821B47C4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r9,r10,580
	ctx.r9.u64 = ctx.r10.u64 | 580;
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// b 0x821b47d0
	goto loc_821B47D0;
loc_821B47C4:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,580
	ctx.r10.u64 = ctx.r11.u64 | 580;
	// lbzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
loc_821B47D0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b47e0
	if (ctx.cr6.eq) goto loc_821B47E0;
	// bl 0x821b4040
	ctx.lr = 0x821B47E0;
	sub_821B4040(ctx, base);
loc_821B47E0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b4300
	ctx.lr = 0x821B47E8;
	sub_821B4300(ctx, base);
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

__attribute__((alias("__imp__sub_821B4800"))) PPC_WEAK_FUNC(sub_821B4800);
PPC_FUNC_IMPL(__imp__sub_821B4800) {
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
	// bl 0x821afc60
	ctx.lr = 0x821B4818;
	sub_821AFC60(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bbe70
	ctx.lr = 0x821B4824;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b4838
	if (ctx.cr6.eq) goto loc_821B4838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b4740
	ctx.lr = 0x821B4838;
	sub_821B4740(ctx, base);
loc_821B4838:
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

__attribute__((alias("__imp__sub_821B484C"))) PPC_WEAK_FUNC(sub_821B484C);
PPC_FUNC_IMPL(__imp__sub_821B484C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4850"))) PPC_WEAK_FUNC(sub_821B4850);
PPC_FUNC_IMPL(__imp__sub_821B4850) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-8528(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8528);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f1,f1,f0,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x821B4874;
	sub_825A88A8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = (f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f0.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(r11.s32, 255, ctx.xer);
	// blt cr6,0x821b48a4
	if (cr6.lt) goto loc_821B48A4;
	// li r11,255
	r11.s64 = 255;
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_821B48A4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt cr6,0x821b48b0
	if (cr6.gt) goto loc_821B48B0;
	// li r11,0
	r11.s64 = 0;
loc_821B48B0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B48C4"))) PPC_WEAK_FUNC(sub_821B48C4);
PPC_FUNC_IMPL(__imp__sub_821B48C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B48C8"))) PPC_WEAK_FUNC(sub_821B48C8);
PPC_FUNC_IMPL(__imp__sub_821B48C8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f1,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x821B48EC;
	sub_821B4850(ctx, base);
	// stb r3,1(r30)
	PPC_STORE_U8(r30.u32 + 1, ctx.r3.u8);
	// lfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x821B48F8;
	sub_821B4850(ctx, base);
	// stb r3,2(r30)
	PPC_STORE_U8(r30.u32 + 2, ctx.r3.u8);
	// lfs f1,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x821B4904;
	sub_821B4850(ctx, base);
	// stb r3,3(r30)
	PPC_STORE_U8(r30.u32 + 3, ctx.r3.u8);
	// lfs f1,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x821b4850
	ctx.lr = 0x821B4910;
	sub_821B4850(ctx, base);
	// stb r3,0(r30)
	PPC_STORE_U8(r30.u32 + 0, ctx.r3.u8);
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

__attribute__((alias("__imp__sub_821B492C"))) PPC_WEAK_FUNC(sub_821B492C);
PPC_FUNC_IMPL(__imp__sub_821B492C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4930"))) PPC_WEAK_FUNC(sub_821B4930);
PPC_FUNC_IMPL(__imp__sub_821B4930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821B4938;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r11,-26504
	ctx.r31.s64 = ctx.r11.s64 + -26504;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4aa4
	if (ctx.cr6.eq) goto loc_821B4AA4;
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b49f4
	if (!ctx.cr6.eq) goto loc_821B49F4;
	// li r11,128
	ctx.r11.s64 = 128;
	// li r10,128
	ctx.r10.s64 = 128;
	// li r9,128
	ctx.r9.s64 = 128;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// stw r10,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r10.u32);
	// li r3,16384
	ctx.r3.s64 = 16384;
	// stw r9,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r9.u32);
	// bl 0x822df7c8
	ctx.lr = 0x821B4998;
	sub_822DF7C8(ctx, base);
	// stw r3,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r3.u32);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822df7c8
	ctx.lr = 0x821B49A8;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// rlwinm r3,r10,7,0,24
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// bl 0x822df7c8
	ctx.lr = 0x821B49C0;
	sub_822DF7C8(ctx, base);
	// stw r3,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r3.u32);
	// lwz r11,428(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x822df7c8
	ctx.lr = 0x821B49D0;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r3.u32);
	// stw r11,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r11.u32);
	// lwz r10,428(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 428);
	// rlwinm r3,r10,7,0,24
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// bl 0x822df7c8
	ctx.lr = 0x821B49E8;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r3.u32);
	// stw r11,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r11.u32);
loc_821B49F4:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r29,r31,428
	ctx.r29.s64 = ctx.r31.s64 + 428;
	// bne cr6,0x821b4a04
	if (!ctx.cr6.eq) goto loc_821B4A04;
	// addi r29,r31,396
	ctx.r29.s64 = ctx.r31.s64 + 396;
loc_821B4A04:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r9,r10
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x821b4a94
	if (ctx.cr6.gt) goto loc_821B4A94;
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r11,r11,7,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0xFFFFFF80;
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r5,95
	ctx.r5.s64 = 95;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r30,32
	ctx.r3.s64 = ctx.r30.s64 + 32;
	// stfsx f0,r11,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
	// lfs f13,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f12,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// lfs f9,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r30)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// lfs f8,12(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,24(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r30.u32 + 24, temp.u32);
	// stfs f31,28(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 28, temp.u32);
	// bl 0x825a96e8
	ctx.lr = 0x821B4A70;
	sub_825A96E8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,127(r30)
	PPC_STORE_U8(ctx.r30.u32 + 127, ctx.r11.u8);
	// lwz r10,12(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r8,r10
	PPC_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r25.u32);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// stw r7,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r7.u32);
loc_821B4A94:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x821b4aa4
	if (ctx.cr6.eq) goto loc_821B4AA4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_821B4AA4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B4AB0"))) PPC_WEAK_FUNC(sub_821B4AB0);
PPC_FUNC_IMPL(__imp__sub_821B4AB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x821B4AB8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r31,r11,-26504
	ctx.r31.s64 = ctx.r11.s64 + -26504;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// lwz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 260);
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b4c20
	if (ctx.cr6.eq) goto loc_821B4C20;
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b4b70
	if (!ctx.cr6.eq) goto loc_821B4B70;
	// li r11,2048
	ctx.r11.s64 = 2048;
	// li r10,2048
	ctx.r10.s64 = 2048;
	// li r9,2048
	ctx.r9.s64 = 2048;
	// stw r11,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r11.u32);
	// stw r10,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r10.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// stw r9,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r9.u32);
	// ori r30,r11,24576
	ctx.r30.u64 = ctx.r11.u64 | 24576;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822df7c8
	ctx.lr = 0x821B4B1C;
	sub_822DF7C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,8192
	ctx.r3.s64 = 8192;
	// stw r11,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r11.u32);
	// bl 0x822df7c8
	ctx.lr = 0x821B4B2C;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r11.u32);
	// bl 0x822df7c8
	ctx.lr = 0x821B4B40;
	sub_822DF7C8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,8192
	ctx.r3.s64 = 8192;
	// stw r11,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r11.u32);
	// bl 0x822df7c8
	ctx.lr = 0x821B4B50;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r3.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// bl 0x822df7c8
	ctx.lr = 0x821B4B64;
	sub_822DF7C8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r3,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r3.u32);
	// stw r11,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r11.u32);
loc_821B4B70:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// addi r10,r31,476
	ctx.r10.s64 = ctx.r31.s64 + 476;
	// bne cr6,0x821b4b80
	if (!ctx.cr6.eq) goto loc_821B4B80;
	// addi r10,r31,444
	ctx.r10.s64 = ctx.r31.s64 + 444;
loc_821B4B80:
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r8,r9
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x821b4c10
	if (ctx.cr6.gt) goto loc_821B4C10;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mulli r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 * 44;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f12,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f11,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f10,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,16(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lfs f9,8(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,20(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// lfs f8,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,24(r11)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// lfs f7,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,28(r11)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// lfs f6,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,32(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// lfs f5,12(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// stfs f5,36(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// stw r26,40(r11)
	PPC_STORE_U32(ctx.r11.u32 + 40, ctx.r26.u32);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,4(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r8,r11
	PPC_STORE_U32(ctx.r8.u32 + ctx.r11.u32, ctx.r25.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
loc_821B4C10:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x821b4c20
	if (ctx.cr6.eq) goto loc_821B4C20;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
loc_821B4C20:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B4C28"))) PPC_WEAK_FUNC(sub_821B4C28);
PPC_FUNC_IMPL(__imp__sub_821B4C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821B4C30;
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
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// lfs f0,6436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6436);
	ctx.f0.f64 = double(temp.f32);
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// fmuls f30,f1,f0
	ctx.f30.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x825a91a0
	ctx.lr = 0x821B4C6C;
	sub_825A91A0(ctx, base);
	// frsp f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f1.f64));
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// bl 0x825a9280
	ctx.lr = 0x821B4C78;
	sub_825A9280(ctx, base);
	// lfs f12,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// frsp f13,f1
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lfs f11,4(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f10,8(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
loc_821B4C94:
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b4ca8
	if (ctx.cr6.eq) goto loc_821B4CA8;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// b 0x821b4cac
	goto loc_821B4CAC;
loc_821B4CA8:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
loc_821B4CAC:
	// rlwinm r8,r10,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// stfs f0,-4(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b4cc4
	if (ctx.cr6.eq) goto loc_821B4CC4;
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// b 0x821b4cc8
	goto loc_821B4CC8;
loc_821B4CC4:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
loc_821B4CC8:
	// rlwinm r8,r10,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// stfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821b4ce0
	if (ctx.cr6.eq) goto loc_821B4CE0;
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// b 0x821b4ce4
	goto loc_821B4CE4;
loc_821B4CE0:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
loc_821B4CE4:
	// stfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f0,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f31
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f31.f64));
	// fmsubs f6,f0,f13,f8
	ctx.f6.f64 = double(float(ctx.f0.f64 * ctx.f13.f64 - ctx.f8.f64));
	// stfs f6,-4(r11)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// fmuls f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// cmplwi cr6,r10,8
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 8, ctx.xer);
	// fmr f4,f6
	ctx.f4.f64 = ctx.f6.f64;
	// fmadds f5,f0,f31,f7
	ctx.f5.f64 = double(float(ctx.f0.f64 * ctx.f31.f64 + ctx.f7.f64));
	// stfs f5,0(r11)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f3,f4,f12
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f12.f64));
	// stfs f3,-4(r11)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfs f2,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f11,f2
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f2.f64));
	// stfs f1,0(r11)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fadds f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f0.f64));
	// stfs f9,4(r11)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// blt cr6,0x821b4c94
	if (ctx.cr6.lt) goto loc_821B4C94;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// li r30,12
	ctx.r30.s64 = 12;
	// addi r31,r11,14832
	ctx.r31.s64 = ctx.r11.s64 + 14832;
loc_821B4D4C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r3,r10,r3
	ctx.r3.u64 = ctx.r10.u64 + ctx.r3.u64;
	// bl 0x821b4ab0
	ctx.lr = 0x821B4D90;
	sub_821B4AB0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,8
	ctx.r31.s64 = ctx.r31.s64 + 8;
	// bne 0x821b4d4c
	if (!ctx.cr0.eq) goto loc_821B4D4C;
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

__attribute__((alias("__imp__sub_821B4DAC"))) PPC_WEAK_FUNC(sub_821B4DAC);
PPC_FUNC_IMPL(__imp__sub_821B4DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B4DB0"))) PPC_WEAK_FUNC(sub_821B4DB0);
PPC_FUNC_IMPL(__imp__sub_821B4DB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821B4DB8;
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
	// fmr f29,f1
	ctx.f29.f64 = ctx.f1.f64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f9,f11,f29,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f29.f64 + ctx.f0.f64));
	// lfs f31,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// fmadds f7,f10,f29,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f29.f64 + ctx.f13.f64));
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fmadds f6,f8,f29,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f29.f64 + ctx.f12.f64));
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f30,100(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x821B4E3C;
	sub_821B4AB0(ctx, base);
	// lfs f5,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lfs f3,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lfs f2,12(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f2.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f1,16(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f0,f2,f29,f5
	ctx.f0.f64 = double(float(ctx.f2.f64 * ctx.f29.f64 + ctx.f5.f64));
	// lfs f13,20(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f1,f29,f4
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f29.f64 + ctx.f4.f64));
	// fmadds f11,f13,f29,f3
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f29.f64 + ctx.f3.f64));
	// stfs f30,96(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x821B4E98;
	sub_821B4AB0(ctx, base);
	// lfs f10,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lfs f8,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// lfs f7,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lfs f6,28(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f7,f29,f10
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f29.f64 + ctx.f10.f64));
	// lfs f4,32(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f29,f9
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f29.f64 + ctx.f9.f64));
	// fmadds f2,f4,f29,f8
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f29.f64 + ctx.f8.f64));
	// stfs f30,96(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f30,100(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x821b4ab0
	ctx.lr = 0x821B4EF4;
	sub_821B4AB0(ctx, base);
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

__attribute__((alias("__imp__sub_821B4F08"))) PPC_WEAK_FUNC(sub_821B4F08);
PPC_FUNC_IMPL(__imp__sub_821B4F08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821B4F10;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8a98
	ctx.lr = 0x821B4F18;
	__savefpr_24(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// fmr f25,f2
	ctx.f25.f64 = ctx.f2.f64;
	// mr r30,r9
	ctx.r30.u64 = ctx.r9.u64;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmr f31,f0
	ctx.f31.f64 = ctx.f0.f64;
	// lfs f12,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmr f30,f13
	ctx.f30.f64 = ctx.f13.f64;
	// fmr f29,f0
	ctx.f29.f64 = ctx.f0.f64;
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmr f28,f13
	ctx.f28.f64 = ctx.f13.f64;
	// stfs f30,104(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f27,f12,f24
	ctx.f27.f64 = double(float(ctx.f12.f64 + ctx.f24.f64));
	// stfs f27,96(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f26,f12,f24
	ctx.f26.f64 = double(float(ctx.f12.f64 - ctx.f24.f64));
	// stfs f29,84(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f28,88(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// stfs f26,80(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b4ab0
	ctx.lr = 0x821B4F94;
	sub_821B4AB0(ctx, base);
	// fsubs f11,f27,f24
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f27.f64 - ctx.f24.f64));
	// fadds f10,f26,f24
	ctx.f10.f64 = double(float(ctx.f26.f64 + ctx.f24.f64));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f31,f31,f24
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f24.f64));
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f29,f29,f24
	ctx.f29.f64 = double(float(ctx.f29.f64 - ctx.f24.f64));
	// stfs f29,84(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b4ab0
	ctx.lr = 0x821B4FD0;
	sub_821B4AB0(ctx, base);
	// fsubs f9,f31,f24
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f31.f64 - ctx.f24.f64));
	// fadds f8,f29,f24
	ctx.f8.f64 = double(float(ctx.f29.f64 + ctx.f24.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f7,f30,f24
	ctx.f7.f64 = double(float(ctx.f30.f64 + ctx.f24.f64));
	// stfs f8,84(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fsubs f6,f28,f24
	ctx.f6.f64 = double(float(ctx.f28.f64 - ctx.f24.f64));
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b4ab0
	ctx.lr = 0x821B500C;
	sub_821B4AB0(ctx, base);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x821b503c
	if (ctx.cr6.eq) goto loc_821B503C;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b503c
	if (ctx.cr6.eq) goto loc_821B503C;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// fmr f1,f25
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f25.f64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b4930
	ctx.lr = 0x821B503C;
	sub_821B4930(ctx, base);
loc_821B503C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8ae4
	ctx.lr = 0x821B5048;
	__restfpr_24(ctx, base);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B504C"))) PPC_WEAK_FUNC(sub_821B504C);
PPC_FUNC_IMPL(__imp__sub_821B504C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5050"))) PPC_WEAK_FUNC(sub_821B5050);
PPC_FUNC_IMPL(__imp__sub_821B5050) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lfs f0,-8748(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8748);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// b 0x821b4f08
	sub_821B4F08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5074"))) PPC_WEAK_FUNC(sub_821B5074);
PPC_FUNC_IMPL(__imp__sub_821B5074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5078"))) PPC_WEAK_FUNC(sub_821B5078);
PPC_FUNC_IMPL(__imp__sub_821B5078) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r6,r7,-15856
	ctx.r6.s64 = ctx.r7.s64 + -15856;
	// lfs f2,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f2.f64 = double(temp.f32);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lfs f1,-8748(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -8748);
	ctx.f1.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x821b4f08
	sub_821B4F08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B50A0"))) PPC_WEAK_FUNC(sub_821B50A0);
PPC_FUNC_IMPL(__imp__sub_821B50A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32127
	r11.s64 = -2105475072;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-26504
	ctx.r9.s64 = r11.s64 + -26504;
	// lwz r11,392(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 392);
	// stw r10,392(r9)
	PPC_STORE_U32(ctx.r9.u32 + 392, ctx.r10.u32);
	// stw r11,388(r9)
	PPC_STORE_U32(ctx.r9.u32 + 388, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B50BC"))) PPC_WEAK_FUNC(sub_821B50BC);
PPC_FUNC_IMPL(__imp__sub_821B50BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B50C0"))) PPC_WEAK_FUNC(sub_821B50C0);
PPC_FUNC_IMPL(__imp__sub_821B50C0) {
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
	ctx.lr = 0x821B50C8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b5180
	if (cr6.eq) goto loc_821B5180;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x821b5180
	if (!cr6.gt) goto loc_821B5180;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r27,r11,-26504
	r27.s64 = r11.s64 + -26504;
loc_821B5100:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x821b5158
	if (cr6.gt) goto loc_821B5158;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// stwx r8,r30,r11
	PPC_STORE_U32(r30.u32 + r11.u32, ctx.r8.u32);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r7,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0xFFFFFF80;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821B5154;
	sub_825A8C70(ctx, base);
	// b 0x821b5174
	goto loc_821B5174;
loc_821B5158:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x821b5168
	if (cr6.eq) goto loc_821B5168;
	// li r11,1
	r11.s64 = 1;
	// stw r11,392(r27)
	PPC_STORE_U32(r27.u32 + 392, r11.u32);
loc_821B5168:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r29,r29,128
	r29.s64 = r29.s64 + 128;
loc_821B5174:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x821b5100
	if (cr6.lt) goto loc_821B5100;
loc_821B5180:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821B5188"))) PPC_WEAK_FUNC(sub_821B5188);
PPC_FUNC_IMPL(__imp__sub_821B5188) {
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
	ctx.lr = 0x821B5190;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b5248
	if (cr6.eq) goto loc_821B5248;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x821b5248
	if (!cr6.gt) goto loc_821B5248;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// li r29,0
	r29.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// addi r27,r11,-26504
	r27.s64 = r11.s64 + -26504;
loc_821B51C8:
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + r11.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x821b5220
	if (cr6.gt) goto loc_821B5220;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r5,44
	ctx.r5.s64 = 44;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// stwx r8,r30,r11
	PPC_STORE_U32(r30.u32 + r11.u32, ctx.r8.u32);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r7,4(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mulli r10,r7,44
	ctx.r10.s64 = ctx.r7.s64 * 44;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
	// bl 0x825a8c70
	ctx.lr = 0x821B521C;
	sub_825A8C70(ctx, base);
	// b 0x821b523c
	goto loc_821B523C;
loc_821B5220:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// beq cr6,0x821b5230
	if (cr6.eq) goto loc_821B5230;
	// li r11,1
	r11.s64 = 1;
	// stw r11,392(r27)
	PPC_STORE_U32(r27.u32 + 392, r11.u32);
loc_821B5230:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r29,r29,44
	r29.s64 = r29.s64 + 44;
loc_821B523C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, ctx.xer);
	// blt cr6,0x821b51c8
	if (cr6.lt) goto loc_821B51C8;
loc_821B5248:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_821B5250"))) PPC_WEAK_FUNC(sub_821B5250);
PPC_FUNC_IMPL(__imp__sub_821B5250) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r31,r11,-26504
	r31.s64 = r11.s64 + -26504;
	// lwz r11,260(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 260);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821b528c
	if (cr6.eq) goto loc_821B528C;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,396
	ctx.r3.s64 = r31.s64 + 396;
	// bl 0x821b50c0
	ctx.lr = 0x821B5280;
	sub_821B50C0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,444
	ctx.r3.s64 = r31.s64 + 444;
	// bl 0x821b5188
	ctx.lr = 0x821B528C;
	sub_821B5188(ctx, base);
loc_821B528C:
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

__attribute__((alias("__imp__sub_821B52A0"))) PPC_WEAK_FUNC(sub_821B52A0);
PPC_FUNC_IMPL(__imp__sub_821B52A0) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r31,r11,-26504
	r31.s64 = r11.s64 + -26504;
	// lwz r11,260(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 260);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821b52dc
	if (cr6.eq) goto loc_821B52DC;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,428
	ctx.r3.s64 = r31.s64 + 428;
	// bl 0x821b50c0
	ctx.lr = 0x821B52D0;
	sub_821B50C0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,476
	ctx.r3.s64 = r31.s64 + 476;
	// bl 0x821b5188
	ctx.lr = 0x821B52DC;
	sub_821B5188(ctx, base);
loc_821B52DC:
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

__attribute__((alias("__imp__sub_821B52F0"))) PPC_WEAK_FUNC(sub_821B52F0);
PPC_FUNC_IMPL(__imp__sub_821B52F0) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r31,r11,-26504
	r31.s64 = r11.s64 + -26504;
	// lwz r11,260(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 260);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5344
	if (cr6.eq) goto loc_821B5344;
	// lwz r11,432(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 432);
	// lwz r4,436(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 436);
	// rlwinm r5,r11,7,0,24
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFF80;
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 420);
	// stw r11,416(r31)
	PPC_STORE_U32(r31.u32 + 416, r11.u32);
	// bl 0x825a8c70
	ctx.lr = 0x821B532C;
	sub_825A8C70(ctx, base);
	// lwz r11,480(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 480);
	// lwz r4,484(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 484);
	// mulli r5,r11,44
	ctx.r5.s64 = r11.s64 * 44;
	// lwz r3,468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 468);
	// stw r11,464(r31)
	PPC_STORE_U32(r31.u32 + 464, r11.u32);
	// bl 0x825a8c70
	ctx.lr = 0x821B5344;
	sub_825A8C70(ctx, base);
loc_821B5344:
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

__attribute__((alias("__imp__sub_821B5358"))) PPC_WEAK_FUNC(sub_821B5358);
PPC_FUNC_IMPL(__imp__sub_821B5358) {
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
	// lis r11,-32127
	r11.s64 = -2105475072;
	// addi r31,r11,-26504
	r31.s64 = r11.s64 + -26504;
	// lwz r3,452(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 452);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5388
	if (cr6.eq) goto loc_821B5388;
	// bl 0x822df6f8
	ctx.lr = 0x821B5380;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,452(r31)
	PPC_STORE_U32(r31.u32 + 452, r11.u32);
loc_821B5388:
	// lwz r3,456(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 456);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b53a0
	if (cr6.eq) goto loc_821B53A0;
	// bl 0x822df6f8
	ctx.lr = 0x821B5398;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,456(r31)
	PPC_STORE_U32(r31.u32 + 456, r11.u32);
loc_821B53A0:
	// lwz r3,484(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 484);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b53b8
	if (cr6.eq) goto loc_821B53B8;
	// bl 0x822df6f8
	ctx.lr = 0x821B53B0;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,484(r31)
	PPC_STORE_U32(r31.u32 + 484, r11.u32);
loc_821B53B8:
	// lwz r3,488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b53d0
	if (cr6.eq) goto loc_821B53D0;
	// bl 0x822df6f8
	ctx.lr = 0x821B53C8;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,488(r31)
	PPC_STORE_U32(r31.u32 + 488, r11.u32);
loc_821B53D0:
	// lwz r3,468(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 468);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b53e8
	if (cr6.eq) goto loc_821B53E8;
	// bl 0x822df6f8
	ctx.lr = 0x821B53E0;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(r31.u32 + 468, r11.u32);
loc_821B53E8:
	// lwz r3,472(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 472);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5400
	if (cr6.eq) goto loc_821B5400;
	// bl 0x822df6f8
	ctx.lr = 0x821B53F8;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,472(r31)
	PPC_STORE_U32(r31.u32 + 472, r11.u32);
loc_821B5400:
	// lwz r3,404(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5418
	if (cr6.eq) goto loc_821B5418;
	// bl 0x822df6f8
	ctx.lr = 0x821B5410;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,404(r31)
	PPC_STORE_U32(r31.u32 + 404, r11.u32);
loc_821B5418:
	// lwz r3,408(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 408);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5430
	if (cr6.eq) goto loc_821B5430;
	// bl 0x822df6f8
	ctx.lr = 0x821B5428;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,408(r31)
	PPC_STORE_U32(r31.u32 + 408, r11.u32);
loc_821B5430:
	// lwz r3,436(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 436);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5448
	if (cr6.eq) goto loc_821B5448;
	// bl 0x822df6f8
	ctx.lr = 0x821B5440;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,436(r31)
	PPC_STORE_U32(r31.u32 + 436, r11.u32);
loc_821B5448:
	// lwz r3,440(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 440);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5460
	if (cr6.eq) goto loc_821B5460;
	// bl 0x822df6f8
	ctx.lr = 0x821B5458;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,440(r31)
	PPC_STORE_U32(r31.u32 + 440, r11.u32);
loc_821B5460:
	// lwz r3,420(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5478
	if (cr6.eq) goto loc_821B5478;
	// bl 0x822df6f8
	ctx.lr = 0x821B5470;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,420(r31)
	PPC_STORE_U32(r31.u32 + 420, r11.u32);
loc_821B5478:
	// lwz r3,424(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 424);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5490
	if (cr6.eq) goto loc_821B5490;
	// bl 0x822df6f8
	ctx.lr = 0x821B5488;
	sub_822DF6F8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,424(r31)
	PPC_STORE_U32(r31.u32 + 424, r11.u32);
loc_821B5490:
	// li r5,104
	ctx.r5.s64 = 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,388
	ctx.r3.s64 = r31.s64 + 388;
	// bl 0x825a8b10
	ctx.lr = 0x821B54A0;
	sub_825A8B10(ctx, base);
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

__attribute__((alias("__imp__sub_821B54B4"))) PPC_WEAK_FUNC(sub_821B54B4);
PPC_FUNC_IMPL(__imp__sub_821B54B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B54B8"))) PPC_WEAK_FUNC(sub_821B54B8);
PPC_FUNC_IMPL(__imp__sub_821B54B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r3,12972(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 12972);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B54C4"))) PPC_WEAK_FUNC(sub_821B54C4);
PPC_FUNC_IMPL(__imp__sub_821B54C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B54C8"))) PPC_WEAK_FUNC(sub_821B54C8);
PPC_FUNC_IMPL(__imp__sub_821B54C8) {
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
	// bl 0x82308918
	ctx.lr = 0x821B54D8;
	sub_82308918(ctx, base);
	// lis r11,-32130
	r11.s64 = -2105671680;
	// stw r3,12972(r11)
	PPC_STORE_U32(r11.u32 + 12972, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B54F0"))) PPC_WEAK_FUNC(sub_821B54F0);
PPC_FUNC_IMPL(__imp__sub_821B54F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r10,r11,12896
	ctx.r10.s64 = r11.s64 + 12896;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r11,r10,28
	r11.s64 = ctx.r10.s64 + 28;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
loc_821B550C:
	// stw r6,-4(r11)
	PPC_STORE_U32(r11.u32 + -4, ctx.r6.u32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stw r7,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x821b550c
	if (!cr0.eq) goto loc_821B550C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B552C"))) PPC_WEAK_FUNC(sub_821B552C);
PPC_FUNC_IMPL(__imp__sub_821B552C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5530"))) PPC_WEAK_FUNC(sub_821B5530);
PPC_FUNC_IMPL(__imp__sub_821B5530) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821B5538;
	__savegprlr_25(ctx, base);
	// stwu r1,-1168(r1)
	ea = -1168 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// addi r28,r11,28536
	ctx.r28.s64 = ctx.r11.s64 + 28536;
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// lwz r11,28536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28536);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r26,r11,r10
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// bge cr6,0x821b5574
	if (!ctx.cr6.lt) goto loc_821B5574;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15624
	ctx.r4.s64 = ctx.r11.s64 + -15624;
	// bl 0x8229a258
	ctx.lr = 0x821B556C;
	sub_8229A258(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B5574:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// cmpwi cr6,r26,1
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 1, ctx.xer);
	// addi r25,r10,14192
	ctx.r25.s64 = ctx.r10.s64 + 14192;
	// ble cr6,0x821b5594
	if (!ctx.cr6.gt) goto loc_821B5594;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r4,4(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821b5598
	goto loc_821B5598;
loc_821B5594:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_821B5598:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x821B55A4;
	sub_822EB4F8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb848
	ctx.lr = 0x821B55AC;
	sub_822EB848(ctx, base);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r30,r11,29484
	ctx.r30.s64 = ctx.r11.s64 + 29484;
	// addi r31,r30,-72
	ctx.r31.s64 = ctx.r30.s64 + -72;
loc_821B55BC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x821B55C8;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b55e4
	if (ctx.cr6.eq) goto loc_821B55E4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r27,6
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 6, ctx.xer);
	// blt cr6,0x821b55bc
	if (ctx.cr6.lt) goto loc_821B55BC;
	// b 0x821b55ec
	goto loc_821B55EC;
loc_821B55E4:
	// cmpwi cr6,r27,-1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, -1, ctx.xer);
	// bne cr6,0x821b5644
	if (!ctx.cr6.eq) goto loc_821B5644;
loc_821B55EC:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// ble cr6,0x821b5628
	if (!ctx.cr6.gt) goto loc_821B5628;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// li r3,14
	ctx.r3.s64 = 14;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-15652
	ctx.r4.s64 = ctx.r11.s64 + -15652;
	// lwz r5,4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// bl 0x8229a258
	ctx.lr = 0x821B5620;
	sub_8229A258(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B5628:
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
loc_821B562C:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15652
	ctx.r4.s64 = ctx.r11.s64 + -15652;
	// bl 0x8229a258
	ctx.lr = 0x821B563C;
	sub_8229A258(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B5644:
	// cmpwi cr6,r26,2
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 2, ctx.xer);
	// ble cr6,0x821b56f0
	if (!ctx.cr6.gt) goto loc_821B56F0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x821b5674
	if (!ctx.cr6.gt) goto loc_821B5674;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r4,8(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821b5678
	goto loc_821B5678;
loc_821B5674:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_821B5678:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x821B5684;
	sub_822EB4F8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb848
	ctx.lr = 0x821B568C;
	sub_822EB848(ctx, base);
	// addi r29,r30,-24
	ctx.r29.s64 = ctx.r30.s64 + -24;
	// li r31,0
	ctx.r31.s64 = 0;
loc_821B5694:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x821B56A0;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b56bc
	if (ctx.cr6.eq) goto loc_821B56BC;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplwi cr6,r31,6
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 6, ctx.xer);
	// blt cr6,0x821b5694
	if (ctx.cr6.lt) goto loc_821B5694;
	// b 0x821b56c8
	goto loc_821B56C8;
loc_821B56BC:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,-1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, -1, ctx.xer);
	// bne cr6,0x821b56f4
	if (!ctx.cr6.eq) goto loc_821B56F4;
loc_821B56C8:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x821b5628
	if (!ctx.cr6.gt) goto loc_821B5628;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r5,8(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821b562c
	goto loc_821B562C;
loc_821B56F0:
	// li r29,-1
	ctx.r29.s64 = -1;
loc_821B56F4:
	// cmpwi cr6,r26,3
	ctx.cr6.compare<int32_t>(ctx.r26.s32, 3, ctx.xer);
	// ble cr6,0x821b57cc
	if (!ctx.cr6.gt) goto loc_821B57CC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// ble cr6,0x821b5724
	if (!ctx.cr6.gt) goto loc_821B5724;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r4,12(r9)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x821b5728
	goto loc_821B5728;
loc_821B5724:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_821B5728:
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb4f8
	ctx.lr = 0x821B5734;
	sub_822EB4F8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb848
	ctx.lr = 0x821B573C;
	sub_822EB848(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
loc_821B5740:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x822eb6c0
	ctx.lr = 0x821B574C;
	sub_822EB6C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b5768
	if (ctx.cr6.eq) goto loc_821B5768;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,2
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 2, ctx.xer);
	// blt cr6,0x821b5740
	if (ctx.cr6.lt) goto loc_821B5740;
	// b 0x821b5774
	goto loc_821B5774;
loc_821B5768:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// cmpwi cr6,r31,-1
	ctx.cr6.compare<int32_t>(ctx.r31.s32, -1, ctx.xer);
	// bne cr6,0x821b57d0
	if (!ctx.cr6.eq) goto loc_821B57D0;
loc_821B5774:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r10,r28,36
	ctx.r10.s64 = ctx.r28.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,3
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 3, ctx.xer);
	// ble cr6,0x821b57b0
	if (!ctx.cr6.gt) goto loc_821B57B0;
	// addi r10,r28,68
	ctx.r10.s64 = ctx.r28.s64 + 68;
	// li r3,14
	ctx.r3.s64 = 14;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-15684
	ctx.r4.s64 = ctx.r11.s64 + -15684;
	// lwz r5,12(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// bl 0x8229a258
	ctx.lr = 0x821B57A8;
	sub_8229A258(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B57B0:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// addi r4,r11,-15684
	ctx.r4.s64 = ctx.r11.s64 + -15684;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821B57C4;
	sub_8229A258(ctx, base);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B57CC:
	// li r9,1
	ctx.r9.s64 = 1;
loc_821B57D0:
	// lis r8,-31877
	ctx.r8.s64 = -2089091072;
	// lis r7,-32130
	ctx.r7.s64 = -2105671680;
	// rlwinm r6,r29,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r7,12896
	ctx.r11.s64 = ctx.r7.s64 + 12896;
	// rlwinm r5,r29,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,10136(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 10136);
	// addi r4,r11,24
	ctx.r4.s64 = ctx.r11.s64 + 24;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// ori r11,r10,1
	ctx.r11.u64 = ctx.r10.u64 | 1;
	// stw r11,10136(r8)
	PPC_STORE_U32(ctx.r8.u32 + 10136, ctx.r11.u32);
	// stwx r27,r6,r4
	PPC_STORE_U32(ctx.r6.u32 + ctx.r4.u32, ctx.r27.u32);
	// stwx r9,r5,r3
	PPC_STORE_U32(ctx.r5.u32 + ctx.r3.u32, ctx.r9.u32);
	// addi r1,r1,1168
	ctx.r1.s64 = ctx.r1.s64 + 1168;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5808"))) PPC_WEAK_FUNC(sub_821B5808);
PPC_FUNC_IMPL(__imp__sub_821B5808) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r10,r11,12896
	ctx.r10.s64 = r11.s64 + 12896;
	// addi r11,r10,24
	r11.s64 = ctx.r10.s64 + 24;
loc_821B5818:
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r8,r10,72
	ctx.r8.s64 = ctx.r10.s64 + 72;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x821b5818
	if (cr6.lt) goto loc_821B5818;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5830"))) PPC_WEAK_FUNC(sub_821B5830);
PPC_FUNC_IMPL(__imp__sub_821B5830) {
	PPC_FUNC_PROLOGUE();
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
	// bge cr6,0x821b5860
	if (!ctx.cr6.lt) goto loc_821B5860;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15568
	ctx.r4.s64 = ctx.r11.s64 + -15568;
	// b 0x8229a258
	sub_8229A258(ctx, base);
	return;
loc_821B5860:
	// ble cr6,0x821b5874
	if (!ctx.cr6.gt) goto loc_821B5874;
	// addi r11,r11,68
	ctx.r11.s64 = ctx.r11.s64 + 68;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x821b587c
	goto loc_821B587C;
loc_821B5874:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,14192
	ctx.r11.s64 = ctx.r11.s64 + 14192;
loc_821B587C:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r9,r11,-49
	ctx.r9.s64 = ctx.r11.s64 + -49;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r11,r8,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// stb r11,12968(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12968, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B589C"))) PPC_WEAK_FUNC(sub_821B589C);
PPC_FUNC_IMPL(__imp__sub_821B589C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B58A0"))) PPC_WEAK_FUNC(sub_821B58A0);
PPC_FUNC_IMPL(__imp__sub_821B58A0) {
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
	ctx.lr = 0x821B58A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r10,r10,12896
	ctx.r10.s64 = ctx.r10.s64 + 12896;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r4,r9,-15480
	ctx.r4.s64 = ctx.r9.s64 + -15480;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x823011a8
	ctx.lr = 0x821B58D8;
	sub_823011A8(ctx, base);
	// lis r11,-32162
	r11.s64 = -2107768832;
	// addi r29,r31,24
	r29.s64 = r31.s64 + 24;
	// addi r31,r11,29484
	r31.s64 = r11.s64 + 29484;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r30,r31,-24
	r30.s64 = r31.s64 + -24;
	// addi r27,r11,-15500
	r27.s64 = r11.s64 + -15500;
loc_821B58F0:
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// beq cr6,0x821b5924
	if (cr6.eq) goto loc_821B5924;
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r31,-72
	ctx.r8.s64 = r31.s64 + -72;
	// lwz r6,0(r30)
	ctx.r6.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r5,r9,r8
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwzx r7,r7,r31
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r31.u32);
	// bl 0x823011a8
	ctx.lr = 0x821B5924;
	sub_823011A8(ctx, base);
loc_821B5924:
	// addi r11,r31,-24
	r11.s64 = r31.s64 + -24;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x821b58f0
	if (cr6.lt) goto loc_821B58F0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_821B5944"))) PPC_WEAK_FUNC(sub_821B5944);
PPC_FUNC_IMPL(__imp__sub_821B5944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5948"))) PPC_WEAK_FUNC(sub_821B5948);
PPC_FUNC_IMPL(__imp__sub_821B5948) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// addi r8,r4,3
	ctx.r8.s64 = ctx.r4.s64 + 3;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r9,12896
	r11.s64 = ctx.r9.s64 + 12896;
	// rlwinm r7,r8,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwzx r10,r7,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + r11.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// bne cr6,0x821b5980
	if (!cr6.eq) goto loc_821B5980;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_821B5980:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r4,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + r11.u64;
	// lwzx r6,r10,r11
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// extsw r5,r6
	ctx.r5.s64 = ctx.r6.s32;
	// lfs f0,-24496(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -24496);
	f0.f64 = double(temp.f32);
	// lwz r4,28(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// std r5,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r5.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64));
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// addi r8,r9,29436
	ctx.r8.s64 = ctx.r9.s64 + 29436;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x821b5a04
	if (cr6.eq) goto loc_821B5A04;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f1,f1
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmadds f12,f0,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * f0.f64 + ctx.f13.f64));
	// fsqrts f11,f12
	ctx.f11.f64 = double(float(sqrt(ctx.f12.f64)));
	// fmuls f1,f11,f1
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// blr 
	return;
loc_821B5A04:
	// fmuls f13,f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fmadds f12,f0,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * f0.f64 + ctx.f13.f64));
	// fsqrts f11,f12
	ctx.f11.f64 = double(float(sqrt(ctx.f12.f64)));
	// fmuls f1,f11,f1
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B5A20"))) PPC_WEAK_FUNC(sub_821B5A20);
PPC_FUNC_IMPL(__imp__sub_821B5A20) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x821B5A28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r31,r11,-25896
	ctx.r31.s64 = ctx.r11.s64 + -25896;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5ab0
	if (ctx.cr6.eq) goto loc_821B5AB0;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-15436
	ctx.r3.s64 = ctx.r11.s64 + -15436;
	// bl 0x822e3310
	ctx.lr = 0x821B5A5C;
	sub_822E3310(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r10,-15464
	ctx.r3.s64 = ctx.r10.s64 + -15464;
	// bl 0x822e3310
	ctx.lr = 0x821B5A6C;
	sub_822E3310(ctx, base);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// ori r8,r9,39764
	ctx.r8.u64 = ctx.r9.u64 | 39764;
	// addi r10,r11,29492
	ctx.r10.s64 = ctx.r11.s64 + 29492;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lwzx r9,r31,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
loc_821B5A84:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r28,r8
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r8.s32, ctx.xer);
	// bne cr6,0x821b5aa0
	if (!ctx.cr6.eq) goto loc_821B5AA0;
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// beq cr6,0x821b5acc
	if (ctx.cr6.eq) goto loc_821B5ACC;
	// cmpw cr6,r30,r9
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x821b5ae8
	if (ctx.cr6.gt) goto loc_821B5AE8;
loc_821B5AA0:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,32
	ctx.r8.s64 = ctx.r10.s64 + 32;
	// cmpw cr6,r11,r8
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x821b5a84
	if (ctx.cr6.lt) goto loc_821B5A84;
loc_821B5AB0:
	// cmpwi cr6,r27,1
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 1, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt cr6,0x821b5ac0
	if (ctx.cr6.gt) goto loc_821B5AC0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_821B5AC0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821B5ACC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r9,r10,39764
	ctx.r9.u64 = ctx.r10.u64 | 39764;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_821B5AE8:
	// lis r10,0
	ctx.r10.s64 = 0;
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// ori r9,r10,39764
	ctx.r9.u64 = ctx.r10.u64 | 39764;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r11,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5B04"))) PPC_WEAK_FUNC(sub_821B5B04);
PPC_FUNC_IMPL(__imp__sub_821B5B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5B08"))) PPC_WEAK_FUNC(sub_821B5B08);
PPC_FUNC_IMPL(__imp__sub_821B5B08) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	ctx.cr6.compare<int32_t>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x821b5b7c
	if (ctx.cr6.eq) goto loc_821B5B7C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-15436
	ctx.r3.s64 = ctx.r11.s64 + -15436;
	// bl 0x822e3310
	ctx.lr = 0x821B5B38;
	sub_822E3310(ctx, base);
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// addi r10,r11,29492
	ctx.r10.s64 = ctx.r11.s64 + 29492;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_821B5B44:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r31,r9
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x821b5b64
	if (ctx.cr6.eq) goto loc_821B5B64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r10,32
	ctx.r9.s64 = ctx.r10.s64 + 32;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b5b44
	if (ctx.cr6.lt) goto loc_821B5B44;
	// b 0x821b5b7c
	goto loc_821B5B7C;
loc_821B5B64:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = ctx.r11.s64 + -25896;
	// ori r8,r10,39764
	ctx.r8.u64 = ctx.r10.u64 | 39764;
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// stwx r11,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u32);
loc_821B5B7C:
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

__attribute__((alias("__imp__sub_821B5B94"))) PPC_WEAK_FUNC(sub_821B5B94);
PPC_FUNC_IMPL(__imp__sub_821B5B94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5B98"))) PPC_WEAK_FUNC(sub_821B5B98);
PPC_FUNC_IMPL(__imp__sub_821B5B98) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821B5BA0;
	__savegprlr_23(ctx, base);
	// stwu r1,-1184(r1)
	ea = -1184 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// bl 0x82227ad0
	ctx.lr = 0x821B5BB8;
	sub_82227AD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b5bc8
	if (ctx.cr6.eq) goto loc_821B5BC8;
	// cmpwi cr6,r28,15
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 15, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
loc_821B5BC8:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r30,r11,17240
	ctx.r30.s64 = ctx.r11.s64 + 17240;
	// mulli r31,r26,3368
	ctx.r31.s64 = ctx.r26.s64 * 3368;
	// addi r11,r30,292
	ctx.r11.s64 = ctx.r30.s64 + 292;
	// add r10,r28,r10
	ctx.r10.u64 = ctx.r28.u64 + ctx.r10.u64;
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// stwx r23,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r23.u32);
	// lwz r24,29672(r9)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r9.u32 + 29672);
	// beq cr6,0x821b5c1c
	if (ctx.cr6.eq) goto loc_821B5C1C;
	// cmpwi cr6,r24,2
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 2, ctx.xer);
	// beq cr6,0x821b5c10
	if (ctx.cr6.eq) goto loc_821B5C10;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// bne cr6,0x821b5c1c
	if (!ctx.cr6.eq) goto loc_821B5C1C;
loc_821B5C10:
	// bl 0x82308918
	ctx.lr = 0x821B5C14;
	sub_82308918(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// stw r3,12972(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12972, ctx.r3.u32);
loc_821B5C1C:
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x821b5cc0
	if (ctx.cr6.eq) goto loc_821B5CC0;
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821b5c4c
	if (!ctx.cr6.eq) goto loc_821B5C4C;
	// addi r11,r30,288
	ctx.r11.s64 = ctx.r30.s64 + 288;
	// lwzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
loc_821B5C4C:
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b5a20
	ctx.lr = 0x821B5C60;
	sub_821B5A20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b5f1c
	if (!ctx.cr6.eq) goto loc_821B5F1C;
loc_821B5C6C:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r30,3364
	ctx.r10.s64 = ctx.r30.s64 + 3364;
	// addi r30,r11,-25896
	ctx.r30.s64 = ctx.r11.s64 + -25896;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b5cf0
	if (ctx.cr6.eq) goto loc_821B5CF0;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// ble cr6,0x821b5cf0
	if (!ctx.cr6.gt) goto loc_821B5CF0;
	// cmpwi cr6,r28,3
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 3, ctx.xer);
	// beq cr6,0x821b5ce0
	if (ctx.cr6.eq) goto loc_821B5CE0;
	// cmpwi cr6,r28,2
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 2, ctx.xer);
	// beq cr6,0x821b5ce0
	if (ctx.cr6.eq) goto loc_821B5CE0;
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// beq cr6,0x821b5cb0
	if (ctx.cr6.eq) goto loc_821B5CB0;
	// cmpwi cr6,r28,19
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 19, ctx.xer);
	// bne cr6,0x821b5f1c
	if (!ctx.cr6.eq) goto loc_821B5F1C;
loc_821B5CB0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stwx r11,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u32);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5CC0:
	// addi r11,r30,288
	ctx.r11.s64 = ctx.r30.s64 + 288;
	// stw r27,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r27.u32);
	// lwzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// addic. r10,r10,-1
	ctx.xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// bge 0x821b5c6c
	if (!ctx.cr0.lt) goto loc_821B5C6C;
	// stwx r27,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r27.u32);
	// b 0x821b5c6c
	goto loc_821B5C6C;
loc_821B5CE0:
	// li r11,2
	ctx.r11.s64 = 2;
	// stwx r11,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u32);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5CF0:
	// rlwinm r9,r11,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// stwx r27,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r27.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b5d10
	if (ctx.cr6.eq) goto loc_821B5D10;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ce620
	ctx.lr = 0x821B5D08;
	sub_822CE620(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_821B5D10:
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x821b5d54
	if (ctx.cr6.eq) goto loc_821B5D54;
	// cmpwi cr6,r28,1
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 1, ctx.xer);
	// beq cr6,0x821b5d28
	if (ctx.cr6.eq) goto loc_821B5D28;
	// cmpwi cr6,r28,14
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 14, ctx.xer);
	// bne cr6,0x821b5d54
	if (!ctx.cr6.eq) goto loc_821B5D54;
loc_821B5D28:
	// cmpwi cr6,r24,2
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 2, ctx.xer);
	// beq cr6,0x821b5d38
	if (ctx.cr6.eq) goto loc_821B5D38;
	// cmpwi cr6,r24,1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 1, ctx.xer);
	// bne cr6,0x821b5d54
	if (!ctx.cr6.eq) goto loc_821B5D54;
loc_821B5D38:
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b5d54
	if (!ctx.cr6.eq) goto loc_821B5D54;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bdf48
	ctx.lr = 0x821B5D4C;
	sub_821BDF48(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5D54:
	// lwz r3,8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b5db4
	if (ctx.cr6.eq) goto loc_821B5DB4;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r4,r11,-15336
	ctx.r4.s64 = ctx.r11.s64 + -15336;
	// bl 0x822eb6c0
	ctx.lr = 0x821B5D6C;
	sub_822EB6C0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b5db4
	if (!ctx.cr6.eq) goto loc_821B5DB4;
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// beq cr6,0x821b5dbc
	if (ctx.cr6.eq) goto loc_821B5DBC;
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b5d94
	if (!ctx.cr6.eq) goto loc_821B5D94;
	// cmpwi cr6,r24,4
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 4, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
loc_821B5D94:
	// cmpwi cr6,r27,4
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 4, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ce540
	ctx.lr = 0x821B5DAC;
	sub_822CE540(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5DB4:
	// cmpwi cr6,r23,0
	ctx.cr6.compare<int32_t>(ctx.r23.s32, 0, ctx.xer);
	// bne cr6,0x821b5e3c
	if (!ctx.cr6.eq) goto loc_821B5E3C;
loc_821B5DBC:
	// lwz r10,8(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821b5e04
	if (ctx.cr6.eq) goto loc_821B5E04;
	// lbz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,43
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 43, ctx.xer);
	// bne cr6,0x821b5e04
	if (!ctx.cr6.eq) goto loc_821B5E04;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// addi r5,r11,-15348
	ctx.r5.s64 = ctx.r11.s64 + -15348;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x821B5DF4;
	sub_822EB970(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82298750
	ctx.lr = 0x821B5E00;
	sub_82298750(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_821B5E04:
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = ctx.r11.s64 + -26504;
	// lwz r11,268(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ce540
	ctx.lr = 0x821B5E34;
	sub_822CE540(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5E3C:
	// rlwinm r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5e80
	if (ctx.cr6.eq) goto loc_821B5E80;
	// cmpwi cr6,r27,6
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 6, ctx.xer);
	// bne cr6,0x821b5e54
	if (!ctx.cr6.eq) goto loc_821B5E54;
	// li r28,15
	ctx.r28.s64 = 15;
loc_821B5E54:
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r10,r11,-26504
	ctx.r10.s64 = ctx.r11.s64 + -26504;
	// lwz r11,268(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 268);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822ce540
	ctx.lr = 0x821B5E78;
	sub_822CE540(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5E80:
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x821b5f1c
	if (ctx.cr6.eq) goto loc_821B5F1C;
	// lwz r6,8(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// cmplwi cr6,r6,0
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x821b5ec4
	if (!ctx.cr6.eq) goto loc_821B5EC4;
	// cmpwi cr6,r28,200
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 200, ctx.xer);
	// blt cr6,0x821b5f1c
	if (ctx.cr6.lt) goto loc_821B5F1C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821baee8
	ctx.lr = 0x821B5EA8;
	sub_821BAEE8(ctx, base);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-15392
	ctx.r4.s64 = ctx.r11.s64 + -15392;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x8229a258
	ctx.lr = 0x821B5EBC;
	sub_8229A258(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5EC4:
	// lbz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 0);
	// cmplwi cr6,r11,43
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 43, ctx.xer);
	// bne cr6,0x821b5f00
	if (!ctx.cr6.eq) goto loc_821B5F00;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// addi r5,r11,-15404
	ctx.r5.s64 = ctx.r11.s64 + -15404;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822eb970
	ctx.lr = 0x821B5EEC;
	sub_822EB970(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82298750
	ctx.lr = 0x821B5EF8;
	sub_82298750(ctx, base);
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B5F00:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82298750
	ctx.lr = 0x821B5F0C;
	sub_82298750(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,-18532
	ctx.r4.s64 = ctx.r11.s64 + -18532;
	// bl 0x82298750
	ctx.lr = 0x821B5F1C;
	sub_82298750(ctx, base);
loc_821B5F1C:
	// addi r1,r1,1184
	ctx.r1.s64 = ctx.r1.s64 + 1184;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B5F24"))) PPC_WEAK_FUNC(sub_821B5F24);
PPC_FUNC_IMPL(__imp__sub_821B5F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B5F28"))) PPC_WEAK_FUNC(sub_821B5F28);
PPC_FUNC_IMPL(__imp__sub_821B5F28) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x821B5F30;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32162
	ctx.r30.s64 = -2107768832;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// stw r31,31492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31492, ctx.r31.u32);
	// bl 0x824580b0
	ctx.lr = 0x821B5F50;
	sub_824580B0(ctx, base);
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32118
	ctx.r10.s64 = -2104885248;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// lwz r10,-3628(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -3628);
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x821b5f74
	if (ctx.cr6.eq) goto loc_821B5F74;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b5ffc
	if (!ctx.cr6.eq) goto loc_821B5FFC;
loc_821B5F74:
	// lis r9,-32162
	ctx.r9.s64 = -2107768832;
	// lwz r9,31488(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31488);
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x821b5ffc
	if (!ctx.cr6.eq) goto loc_821B5FFC;
	// cmpw cr6,r31,r10
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821b5ffc
	if (ctx.cr6.eq) goto loc_821B5FFC;
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x821b5fac
	if (!ctx.cr6.eq) goto loc_821B5FAC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823011a8
	ctx.lr = 0x821B5FA4;
	sub_823011A8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821B5FAC:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b605c
	if (!ctx.cr6.eq) goto loc_821B605C;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,23344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23344);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x821b605c
	if (!ctx.cr6.eq) goto loc_821B605C;
	// cmpwi cr6,r27,0
	ctx.cr6.compare<int32_t>(ctx.r27.s32, 0, ctx.xer);
	// beq cr6,0x821b605c
	if (ctx.cr6.eq) goto loc_821B605C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823065a8
	ctx.lr = 0x821B5FD8;
	sub_823065A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b605c
	if (!ctx.cr6.eq) goto loc_821B605C;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r4,r11,-15324
	ctx.r4.s64 = ctx.r11.s64 + -15324;
	// bl 0x82298750
	ctx.lr = 0x821B5FF4;
	sub_82298750(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_821B5FFC:
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821b601c
	if (!ctx.cr6.eq) goto loc_821B601C;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lwz r11,23344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 23344);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x821b601c
	if (!ctx.cr6.eq) goto loc_821B601C;
	// stw r10,31492(r30)
	PPC_STORE_U32(ctx.r30.u32 + 31492, ctx.r10.u32);
loc_821B601C:
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bbe70
	ctx.lr = 0x821B6028;
	sub_821BBE70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b6048
	if (ctx.cr6.eq) goto loc_821B6048;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b5b08
	ctx.lr = 0x821B6048;
	sub_821B5B08(ctx, base);
loc_821B6048:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b5b98
	ctx.lr = 0x821B605C;
	sub_821B5B98(ctx, base);
loc_821B605C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6064"))) PPC_WEAK_FUNC(sub_821B6064);
PPC_FUNC_IMPL(__imp__sub_821B6064) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6068"))) PPC_WEAK_FUNC(sub_821B6068);
PPC_FUNC_IMPL(__imp__sub_821B6068) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// rlwinm r11,r3,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// add r9,r3,r11
	ctx.r9.u64 = ctx.r3.u64 + r11.u64;
	// addi r11,r10,12896
	r11.s64 = ctx.r10.s64 + 12896;
	// rlwinm r8,r9,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r11,32
	ctx.r7.s64 = r11.s64 + 32;
	// lwzx r11,r8,r7
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x821b6098
	if (cr6.eq) goto loc_821B6098;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x821b609c
	if (!cr6.eq) goto loc_821B609C;
loc_821B6098:
	// li r11,1
	r11.s64 = 1;
loc_821B609C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B60A4"))) PPC_WEAK_FUNC(sub_821B60A4);
PPC_FUNC_IMPL(__imp__sub_821B60A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B60A8"))) PPC_WEAK_FUNC(sub_821B60A8);
PPC_FUNC_IMPL(__imp__sub_821B60A8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r11,13016
	ctx.r5.s64 = ctx.r11.s64 + 13016;
	// addi r3,r9,-15272
	ctx.r3.s64 = ctx.r9.s64 + -15272;
	// addi r4,r10,21808
	ctx.r4.s64 = ctx.r10.s64 + 21808;
	// bl 0x82299178
	ctx.lr = 0x821B60D0;
	sub_82299178(ctx, base);
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r8,12996
	ctx.r5.s64 = ctx.r8.s64 + 12996;
	// addi r3,r6,-15288
	ctx.r3.s64 = ctx.r6.s64 + -15288;
	// addi r4,r7,22536
	ctx.r4.s64 = ctx.r7.s64 + 22536;
	// bl 0x82299178
	ctx.lr = 0x821B60EC;
	sub_82299178(ctx, base);
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// lis r4,-32229
	ctx.r4.s64 = -2112159744;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r5,12976
	ctx.r5.s64 = ctx.r5.s64 + 12976;
	// addi r3,r3,-15304
	ctx.r3.s64 = ctx.r3.s64 + -15304;
	// addi r4,r4,22576
	ctx.r4.s64 = ctx.r4.s64 + 22576;
	// bl 0x82299178
	ctx.lr = 0x821B6108;
	sub_82299178(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B6118"))) PPC_WEAK_FUNC(sub_821B6118);
PPC_FUNC_IMPL(__imp__sub_821B6118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89e4
	ctx.lr = 0x821B6120;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// lis r9,16384
	ctx.r9.s64 = 1073741824;
	// lis r8,16384
	ctx.r8.s64 = 1073741824;
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// ori r6,r10,2
	ctx.r6.u64 = ctx.r10.u64 | 2;
	// ori r5,r9,3
	ctx.r5.u64 = ctx.r9.u64 | 3;
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// lis r4,16384
	ctx.r4.s64 = 1073741824;
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// ori r3,r8,1
	ctx.r3.u64 = ctx.r8.u64 | 1;
	// stw r5,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// stw r4,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// stw r26,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r26.u32);
	// lwzx r28,r11,r7
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// cmpwi cr6,r28,0
	ctx.cr6.compare<int32_t>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x821b63ac
	if (ctx.cr6.eq) goto loc_821B63AC;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// cmpwi cr6,r24,1
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 1, ctx.xer);
	// addi r30,r11,12968
	ctx.r30.s64 = ctx.r11.s64 + 12968;
	// beq cr6,0x821b6198
	if (ctx.cr6.eq) goto loc_821B6198;
	// cmpwi cr6,r24,0
	ctx.cr6.compare<int32_t>(ctx.r24.s32, 0, ctx.xer);
	// bne cr6,0x821b61c0
	if (!ctx.cr6.eq) goto loc_821B61C0;
loc_821B6198:
	// rlwinm r10,r25,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r30,-72
	ctx.r11.s64 = ctx.r30.s64 + -72;
	// add r10,r25,r10
	ctx.r10.u64 = ctx.r25.u64 + ctx.r10.u64;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r30,-72
	ctx.r7.s64 = ctx.r30.s64 + -72;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r5,r8,r9
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r4,r8,r7
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// bl 0x822ce418
	ctx.lr = 0x821B61C0;
	sub_822CE418(ctx, base);
loc_821B61C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82303e70
	ctx.lr = 0x821B61D0;
	sub_82303E70(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// lis r29,-32162
	ctx.r29.s64 = -2107768832;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// addi r27,r11,29524
	ctx.r27.s64 = ctx.r11.s64 + 29524;
	// beq cr6,0x821b6234
	if (ctx.cr6.eq) goto loc_821B6234;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r31,31492(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31492, ctx.r31.u32);
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// addic. r9,r7,2
	ctx.xer.ca = ctx.r7.u32 > 4294967293;
	ctx.r9.s64 = ctx.r7.s64 + 2;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x821b62b8
	if (!ctx.cr0.gt) goto loc_821B62B8;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_821B620C:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r24
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r24.s32, ctx.xer);
	// beq cr6,0x821b622c
	if (ctx.cr6.eq) goto loc_821B622C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b620c
	if (ctx.cr6.lt) goto loc_821B620C;
	// b 0x821b62b8
	goto loc_821B62B8;
loc_821B622C:
	// addi r9,r27,4
	ctx.r9.s64 = ctx.r27.s64 + 4;
	// b 0x821b6298
	goto loc_821B6298;
loc_821B6234:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82303e70
	ctx.lr = 0x821B6244;
	sub_82303E70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b62b8
	if (ctx.cr6.eq) goto loc_821B62B8;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r31,31492(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31492, ctx.r31.u32);
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// addic. r9,r7,2
	ctx.xer.ca = ctx.r7.u32 > 4294967293;
	ctx.r9.s64 = ctx.r7.s64 + 2;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x821b62b8
	if (!ctx.cr0.gt) goto loc_821B62B8;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_821B6274:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r24
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r24.s32, ctx.xer);
	// beq cr6,0x821b6294
	if (ctx.cr6.eq) goto loc_821B6294;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b6274
	if (ctx.cr6.lt) goto loc_821B6274;
	// b 0x821b62b8
	goto loc_821B62B8;
loc_821B6294:
	// addi r9,r27,8
	ctx.r9.s64 = ctx.r27.s64 + 8;
loc_821B6298:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r7,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// bl 0x821b5b98
	ctx.lr = 0x821B62B8;
	sub_821B5B98(ctx, base);
loc_821B62B8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82303ec8
	ctx.lr = 0x821B62C8;
	sub_82303EC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b6324
	if (ctx.cr6.eq) goto loc_821B6324;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r31,31492(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31492, ctx.r31.u32);
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// addic. r9,r7,2
	ctx.xer.ca = ctx.r7.u32 > 4294967293;
	ctx.r9.s64 = ctx.r7.s64 + 2;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x821b63ac
	if (!ctx.cr0.gt) goto loc_821B63AC;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_821B62F8:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r24
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r24.s32, ctx.xer);
	// beq cr6,0x821b631c
	if (ctx.cr6.eq) goto loc_821B631C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b62f8
	if (ctx.cr6.lt) goto loc_821B62F8;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B631C:
	// addi r9,r27,4
	ctx.r9.s64 = ctx.r27.s64 + 4;
	// b 0x821b638c
	goto loc_821B638C;
loc_821B6324:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82303ec8
	ctx.lr = 0x821B6334;
	sub_82303EC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b63ac
	if (ctx.cr6.eq) goto loc_821B63AC;
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r31,31492(r29)
	PPC_STORE_U32(ctx.r29.u32 + 31492, ctx.r31.u32);
	// subfic r9,r10,0
	ctx.xer.ca = ctx.r10.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r10.s64;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r8,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x2;
	// addic. r9,r7,2
	ctx.xer.ca = ctx.r7.u32 > 4294967293;
	ctx.r9.s64 = ctx.r7.s64 + 2;
	ctx.cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x821b63ac
	if (!ctx.cr0.gt) goto loc_821B63AC;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_821B6364:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r24
	ctx.cr6.compare<int32_t>(ctx.r8.s32, ctx.r24.s32, ctx.xer);
	// beq cr6,0x821b6388
	if (ctx.cr6.eq) goto loc_821B6388;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x821b6364
	if (ctx.cr6.lt) goto loc_821B6364;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
loc_821B6388:
	// addi r9,r27,8
	ctx.r9.s64 = ctx.r27.s64 + 8;
loc_821B638C:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwzx r4,r7,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// bl 0x821b5b98
	ctx.lr = 0x821B63AC;
	sub_821B5B98(ctx, base);
loc_821B63AC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a34
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B63B4"))) PPC_WEAK_FUNC(sub_821B63B4);
PPC_FUNC_IMPL(__imp__sub_821B63B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B63B8"))) PPC_WEAK_FUNC(sub_821B63B8);
PPC_FUNC_IMPL(__imp__sub_821B63B8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x821B63C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// lwz r11,31488(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31488);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b6400
	if (!ctx.cr6.eq) goto loc_821B6400;
	// lis r11,-32118
	ctx.r11.s64 = -2104885248;
	// lwz r11,-3628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3628);
	// cmpw cr6,r29,r11
	ctx.cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x821b6400
	if (ctx.cr6.eq) goto loc_821B6400;
	// bl 0x823011a8
	ctx.lr = 0x821B63F8;
	sub_823011A8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_821B6400:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824580b0
	ctx.lr = 0x821B6408;
	sub_824580B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r28,r11,12972
	ctx.r28.s64 = ctx.r11.s64 + 12972;
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// addi r11,r28,-76
	ctx.r11.s64 = ctx.r28.s64 + -76;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpwi cr6,r31,0
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 0, ctx.xer);
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blt cr6,0x821b6438
	if (ctx.cr6.lt) goto loc_821B6438;
	// cmpwi cr6,r31,6
	ctx.cr6.compare<int32_t>(ctx.r31.s32, 6, ctx.xer);
	// blt cr6,0x821b6458
	if (ctx.cr6.lt) goto loc_821B6458;
loc_821B6438:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r6,r11,-15216
	ctx.r6.s64 = ctx.r11.s64 + -15216;
	// addi r3,r10,-15260
	ctx.r3.s64 = ctx.r10.s64 + -15260;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,470
	ctx.r4.s64 = 470;
	// bl 0x8229a700
	ctx.lr = 0x821B6458;
	sub_8229A700(ctx, base);
loc_821B6458:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// lwz r11,29672(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29672);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x821b6470
	if (ctx.cr6.eq) goto loc_821B6470;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b6488
	if (!ctx.cr6.eq) goto loc_821B6488;
loc_821B6470:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// cmpw cr6,r10,r26
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r26.s32, ctx.xer);
	// beq cr6,0x821b6488
	if (ctx.cr6.eq) goto loc_821B6488;
	// bl 0x82308918
	ctx.lr = 0x821B6484;
	sub_82308918(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
loc_821B6488:
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b6118
	ctx.lr = 0x821B649C;
	sub_821B6118(ctx, base);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r27
	PPC_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B64AC"))) PPC_WEAK_FUNC(sub_821B64AC);
PPC_FUNC_IMPL(__imp__sub_821B64AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B64B0"))) PPC_WEAK_FUNC(sub_821B64B0);
PPC_FUNC_IMPL(__imp__sub_821B64B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B64B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32162
	ctx.r11.s64 = -2107768832;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r11,29492
	ctx.r29.s64 = ctx.r11.s64 + 29492;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_821B64CC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821bad08
	ctx.lr = 0x821B64D8;
	sub_821BAD08(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821b64f8
	if (ctx.cr6.eq) goto loc_821B64F8;
	// bl 0x82308918
	ctx.lr = 0x821B64E4;
	sub_82308918(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b5b98
	ctx.lr = 0x821B64F8;
	sub_821B5B98(ctx, base);
loc_821B64F8:
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r29,32
	ctx.r11.s64 = ctx.r29.s64 + 32;
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x821b64cc
	if (ctx.cr6.lt) goto loc_821B64CC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6510"))) PPC_WEAK_FUNC(sub_821B6510);
PPC_FUNC_IMPL(__imp__sub_821B6510) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// li r11,1
	r11.s64 = 1;
	// addi r9,r10,13080
	ctx.r9.s64 = ctx.r10.s64 + 13080;
	// stb r11,276(r9)
	PPC_STORE_U8(ctx.r9.u32 + 276, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B6524"))) PPC_WEAK_FUNC(sub_821B6524);
PPC_FUNC_IMPL(__imp__sub_821B6524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6528"))) PPC_WEAK_FUNC(sub_821B6528);
PPC_FUNC_IMPL(__imp__sub_821B6528) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x821B6530;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r31,r10,28536
	ctx.r31.s64 = ctx.r10.s64 + 28536;
	// addi r29,r11,14192
	ctx.r29.s64 = ctx.r11.s64 + 14192;
	// addi r9,r31,36
	ctx.r9.s64 = ctx.r31.s64 + 36;
	// lwz r11,28536(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28536);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,1
	ctx.cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x821b6570
	if (!ctx.cr6.gt) goto loc_821B6570;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821b6574
	goto loc_821B6574;
loc_821B6570:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_821B6574:
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821b6588
	if (ctx.cr6.eq) goto loc_821B6588;
	// bl 0x825a9460
	ctx.lr = 0x821B6584;
	sub_825A9460(ctx, base);
	// b 0x821b658c
	goto loc_821B658C;
loc_821B6588:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_821B658C:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r3,r10
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x821b6624
	if (ctx.cr6.eq) goto loc_821B6624;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r3,r11
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// beq cr6,0x821b6624
	if (ctx.cr6.eq) goto loc_821B6624;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x821b65b4
	if (!ctx.cr6.eq) goto loc_821B65B4;
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x821b65c0
	goto loc_821B65C0;
loc_821B65B4:
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b6614
	if (!ctx.cr6.eq) goto loc_821B6614;
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
loc_821B65C0:
	// lbz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b6624
	if (!ctx.cr6.eq) goto loc_821B6624;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r31,36
	ctx.r10.s64 = ctx.r31.s64 + 36;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x821b65f4
	if (!ctx.cr6.gt) goto loc_821B65F4;
	// addi r10,r31,68
	ctx.r10.s64 = ctx.r31.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821b65f8
	goto loc_821B65F8;
loc_821B65F4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_821B65F8:
	// bl 0x825a9460
	ctx.lr = 0x821B65FC;
	sub_825A9460(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r3.u32);
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
	// stb r11,17(r30)
	PPC_STORE_U8(ctx.r30.u32 + 17, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_821B6614:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r4,r11,-15184
	ctx.r4.s64 = ctx.r11.s64 + -15184;
	// bl 0x8229a258
	ctx.lr = 0x821B6624;
	sub_8229A258(ctx, base);
loc_821B6624:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B662C"))) PPC_WEAK_FUNC(sub_821B662C);
PPC_FUNC_IMPL(__imp__sub_821B662C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6630"))) PPC_WEAK_FUNC(sub_821B6630);
PPC_FUNC_IMPL(__imp__sub_821B6630) {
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
	ctx.lr = 0x821B6638;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r30,r10,28536
	r30.s64 = ctx.r10.s64 + 28536;
	// addi r28,r11,14192
	r28.s64 = r11.s64 + 14192;
	// addi r9,r30,36
	ctx.r9.s64 = r30.s64 + 36;
	// lwz r11,28536(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28536);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, ctx.xer);
	// ble cr6,0x821b6678
	if (!cr6.gt) goto loc_821B6678;
	// addi r10,r30,68
	ctx.r10.s64 = r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r3,4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// b 0x821b667c
	goto loc_821B667C;
loc_821B6678:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_821B667C:
	// lbz r11,0(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b674c
	if (cr6.eq) goto loc_821B674C;
	// bl 0x825a9460
	ctx.lr = 0x821B668C;
	sub_825A9460(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(r11.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x821b66a4
	if (!cr6.eq) goto loc_821B66A4;
	// li r29,0
	r29.s64 = 0;
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// b 0x821b66c0
	goto loc_821B66C0;
loc_821B66A4:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r10,r3
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r3.s32, ctx.xer);
	// bne cr6,0x821b675c
	if (!cr6.eq) goto loc_821B675C;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// bne cr6,0x821b675c
	if (!cr6.eq) goto loc_821B675C;
loc_821B66C0:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x821b675c
	if (!cr6.eq) goto loc_821B675C;
	// stb r29,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r29.u8);
	// addi r10,r30,36
	ctx.r10.s64 = r30.s64 + 36;
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, ctx.xer);
	// ble cr6,0x821b66f8
	if (!cr6.gt) goto loc_821B66F8;
	// addi r10,r30,68
	ctx.r10.s64 = r30.s64 + 68;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x821b66fc
	goto loc_821B66FC;
loc_821B66F8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_821B66FC:
	// bl 0x825a9460
	ctx.lr = 0x821B6700;
	sub_825A9460(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b6728
	if (cr6.eq) goto loc_821B6728;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stb r29,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r29.u8);
	// subf r11,r10,r11
	r11.s64 = r11.s64 - ctx.r10.s64;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// stw r9,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821B6728:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,13072(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 13072);
	// stb r29,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r29.u8);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// stw r10,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
loc_821B674C:
	// li r29,0
	r29.s64 = 0;
	// stw r29,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r29,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r29.u32);
	// stb r29,16(r31)
	PPC_STORE_U8(r31.u32 + 16, r29.u8);
loc_821B675C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_821B6764"))) PPC_WEAK_FUNC(sub_821B6764);
PPC_FUNC_IMPL(__imp__sub_821B6764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6768"))) PPC_WEAK_FUNC(sub_821B6768);
PPC_FUNC_IMPL(__imp__sub_821B6768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24596
	ctx.r8.u64 = ctx.r10.u64 | 24596;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,11
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 11, ctx.xer);
	// bne cr6,0x821b6790
	if (!ctx.cr6.eq) goto loc_821B6790;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8214f2c8
	sub_8214F2C8(ctx, base);
	return;
loc_821B6790:
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x8214f2c8
	sub_8214F2C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6798"))) PPC_WEAK_FUNC(sub_821B6798);
PPC_FUNC_IMPL(__imp__sub_821B6798) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r9,r11,384
	ctx.r9.s64 = ctx.r11.s64 + 384;
	// ori r8,r10,24596
	ctx.r8.u64 = ctx.r10.u64 | 24596;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r11,r9,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b67c0
	if (!ctx.cr6.eq) goto loc_821B67C0;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x8214f2c8
	sub_8214F2C8(ctx, base);
	return;
loc_821B67C0:
	// addi r3,r11,-1
	ctx.r3.s64 = ctx.r11.s64 + -1;
	// b 0x8214f2c8
	sub_8214F2C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B67C8"))) PPC_WEAK_FUNC(sub_821B67C8);
PPC_FUNC_IMPL(__imp__sub_821B67C8) {
	PPC_FUNC_PROLOGUE();
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8214f2c8
	sub_8214F2C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B67D4"))) PPC_WEAK_FUNC(sub_821B67D4);
PPC_FUNC_IMPL(__imp__sub_821B67D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B67D8"))) PPC_WEAK_FUNC(sub_821B67D8);
PPC_FUNC_IMPL(__imp__sub_821B67D8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lbz r11,16(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x821b681c
	if (cr6.eq) goto loc_821B681C;
	// lis r11,-31945
	r11.s64 = -2093547520;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,21272
	r11.s64 = r11.s64 + 21272;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// bne cr6,0x821b6810
	if (!cr6.eq) goto loc_821B6810;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// b 0x821b6818
	goto loc_821B6818;
loc_821B6810:
	// subf r9,r9,r11
	ctx.r9.s64 = r11.s64 - ctx.r9.s64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_821B6818:
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
loc_821B681C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b6830
	if (!cr6.eq) goto loc_821B6830;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_821B6830:
	// lis r11,-32130
	r11.s64 = -2105671680;
	// lwz r11,13072(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 13072);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// blt cr6,0x821b684c
	if (cr6.lt) goto loc_821B684C;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_821B684C:
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// fdivs f1,f10,f9
	ctx.f1.f64 = double(float(ctx.f10.f64 / ctx.f9.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B687C"))) PPC_WEAK_FUNC(sub_821B687C);
PPC_FUNC_IMPL(__imp__sub_821B687C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6880"))) PPC_WEAK_FUNC(sub_821B6880);
PPC_FUNC_IMPL(__imp__sub_821B6880) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// lbz r10,496(r11)
	ctx.r10.u64 = PPC_LOAD_U8(r11.u32 + 496);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x821b68a4
	if (!cr6.eq) goto loc_821B68A4;
	// lbz r11,236(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x821b68a8
	if (cr6.eq) goto loc_821B68A8;
loc_821B68A4:
	// li r11,1
	r11.s64 = 1;
loc_821B68A8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-32127
	r11.s64 = -2105475072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-25896
	ctx.r9.s64 = r11.s64 + -25896;
	// ori r8,r10,39772
	ctx.r8.u64 = ctx.r10.u64 | 39772;
	// stwx r4,r9,r8
	PPC_STORE_U32(ctx.r9.u32 + ctx.r8.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_821B68CC"))) PPC_WEAK_FUNC(sub_821B68CC);
PPC_FUNC_IMPL(__imp__sub_821B68CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B68D0"))) PPC_WEAK_FUNC(sub_821B68D0);
PPC_FUNC_IMPL(__imp__sub_821B68D0) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821b6528
	ctx.lr = 0x821B68F0;
	sub_821B6528(ctx, base);
	// lbz r11,496(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 496);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b690c
	if (!ctx.cr6.eq) goto loc_821B690C;
	// lbz r11,236(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 236);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x821b6910
	if (ctx.cr6.eq) goto loc_821B6910;
loc_821B690C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_821B6910:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b6974
	if (!ctx.cr6.eq) goto loc_821B6974;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// ori r9,r10,39772
	ctx.r9.u64 = ctx.r10.u64 | 39772;
	// addi r11,r11,-25896
	ctx.r11.s64 = ctx.r11.s64 + -25896;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// beq cr6,0x821b6964
	if (ctx.cr6.eq) goto loc_821B6964;
	// cmpwi cr6,r10,2
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 2, ctx.xer);
	// beq cr6,0x821b695c
	if (ctx.cr6.eq) goto loc_821B695C;
	// addi r3,r31,200
	ctx.r3.s64 = ctx.r31.s64 + 200;
	// bl 0x821b6528
	ctx.lr = 0x821B6948;
	sub_821B6528(ctx, base);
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
loc_821B695C:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x821b6968
	goto loc_821B6968;
loc_821B6964:
	// li r10,0
	ctx.r10.s64 = 0;
loc_821B6968:
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r9,39772
	ctx.r8.u64 = ctx.r9.u64 | 39772;
	// stwx r10,r11,r8
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u32);
loc_821B6974:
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

__attribute__((alias("__imp__sub_821B6988"))) PPC_WEAK_FUNC(sub_821B6988);
PPC_FUNC_IMPL(__imp__sub_821B6988) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x821b6630
	ctx.lr = 0x821B69A8;
	sub_821B6630(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x821b6630
	ctx.lr = 0x821B69B0;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B69C4"))) PPC_WEAK_FUNC(sub_821B69C4);
PPC_FUNC_IMPL(__imp__sub_821B69C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B69C8"))) PPC_WEAK_FUNC(sub_821B69C8);
PPC_FUNC_IMPL(__imp__sub_821B69C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,220
	ctx.r3.s64 = ctx.r11.s64 + 220;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B69D8"))) PPC_WEAK_FUNC(sub_821B69D8);
PPC_FUNC_IMPL(__imp__sub_821B69D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,220
	ctx.r3.s64 = r11.s64 + 220;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B69E8"))) PPC_WEAK_FUNC(sub_821B69E8);
PPC_FUNC_IMPL(__imp__sub_821B69E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r3,r11,13080
	ctx.r3.s64 = ctx.r11.s64 + 13080;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B69F4"))) PPC_WEAK_FUNC(sub_821B69F4);
PPC_FUNC_IMPL(__imp__sub_821B69F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B69F8"))) PPC_WEAK_FUNC(sub_821B69F8);
PPC_FUNC_IMPL(__imp__sub_821B69F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r3,r11,13080
	ctx.r3.s64 = r11.s64 + 13080;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A04"))) PPC_WEAK_FUNC(sub_821B6A04);
PPC_FUNC_IMPL(__imp__sub_821B6A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6A08"))) PPC_WEAK_FUNC(sub_821B6A08);
PPC_FUNC_IMPL(__imp__sub_821B6A08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A18"))) PPC_WEAK_FUNC(sub_821B6A18);
PPC_FUNC_IMPL(__imp__sub_821B6A18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A28"))) PPC_WEAK_FUNC(sub_821B6A28);
PPC_FUNC_IMPL(__imp__sub_821B6A28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A38"))) PPC_WEAK_FUNC(sub_821B6A38);
PPC_FUNC_IMPL(__imp__sub_821B6A38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A48"))) PPC_WEAK_FUNC(sub_821B6A48);
PPC_FUNC_IMPL(__imp__sub_821B6A48) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,60
	ctx.r3.s64 = ctx.r11.s64 + 60;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A58"))) PPC_WEAK_FUNC(sub_821B6A58);
PPC_FUNC_IMPL(__imp__sub_821B6A58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,60
	ctx.r3.s64 = r11.s64 + 60;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A68"))) PPC_WEAK_FUNC(sub_821B6A68);
PPC_FUNC_IMPL(__imp__sub_821B6A68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A78"))) PPC_WEAK_FUNC(sub_821B6A78);
PPC_FUNC_IMPL(__imp__sub_821B6A78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,80
	ctx.r3.s64 = r11.s64 + 80;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A88"))) PPC_WEAK_FUNC(sub_821B6A88);
PPC_FUNC_IMPL(__imp__sub_821B6A88) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,100
	ctx.r3.s64 = ctx.r11.s64 + 100;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6A98"))) PPC_WEAK_FUNC(sub_821B6A98);
PPC_FUNC_IMPL(__imp__sub_821B6A98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,100
	ctx.r3.s64 = r11.s64 + 100;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6AA8"))) PPC_WEAK_FUNC(sub_821B6AA8);
PPC_FUNC_IMPL(__imp__sub_821B6AA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,120
	ctx.r3.s64 = ctx.r11.s64 + 120;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6AB8"))) PPC_WEAK_FUNC(sub_821B6AB8);
PPC_FUNC_IMPL(__imp__sub_821B6AB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,120
	ctx.r3.s64 = r11.s64 + 120;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6AC8"))) PPC_WEAK_FUNC(sub_821B6AC8);
PPC_FUNC_IMPL(__imp__sub_821B6AC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,140
	ctx.r3.s64 = ctx.r11.s64 + 140;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6AD8"))) PPC_WEAK_FUNC(sub_821B6AD8);
PPC_FUNC_IMPL(__imp__sub_821B6AD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,140
	ctx.r3.s64 = r11.s64 + 140;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6AE8"))) PPC_WEAK_FUNC(sub_821B6AE8);
PPC_FUNC_IMPL(__imp__sub_821B6AE8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,180
	ctx.r3.s64 = ctx.r31.s64 + 180;
	// bl 0x821b6528
	ctx.lr = 0x821B6B08;
	sub_821B6528(ctx, base);
	// addi r3,r31,720
	ctx.r3.s64 = ctx.r31.s64 + 720;
	// bl 0x821b6528
	ctx.lr = 0x821B6B10;
	sub_821B6528(ctx, base);
	// lis r10,-32137
	ctx.r10.s64 = -2106130432;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r10,384
	ctx.r8.s64 = ctx.r10.s64 + 384;
	// ori r7,r9,24496
	ctx.r7.u64 = ctx.r9.u64 | 24496;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// ori r5,r6,24496
	ctx.r5.u64 = ctx.r6.u64 | 24496;
	// lwzx r11,r8,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// ori r11,r11,4096
	ctx.r11.u64 = ctx.r11.u64 | 4096;
	// stwx r11,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_821B6B48"))) PPC_WEAK_FUNC(sub_821B6B48);
PPC_FUNC_IMPL(__imp__sub_821B6B48) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,180
	ctx.r3.s64 = r31.s64 + 180;
	// bl 0x821b6630
	ctx.lr = 0x821B6B68;
	sub_821B6630(ctx, base);
	// addi r3,r31,720
	ctx.r3.s64 = r31.s64 + 720;
	// bl 0x821b6630
	ctx.lr = 0x821B6B70;
	sub_821B6630(ctx, base);
	// lis r10,-32137
	ctx.r10.s64 = -2106130432;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// addi r8,r10,384
	ctx.r8.s64 = ctx.r10.s64 + 384;
	// ori r7,r9,24496
	ctx.r7.u64 = ctx.r9.u64 | 24496;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// ori r5,r6,24496
	ctx.r5.u64 = ctx.r6.u64 | 24496;
	// lwzx r11,r8,r7
	r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// ori r11,r11,4096
	r11.u64 = r11.u64 | 4096;
	// stwx r11,r8,r5
	PPC_STORE_U32(ctx.r8.u32 + ctx.r5.u32, r11.u32);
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

__attribute__((alias("__imp__sub_821B6BA8"))) PPC_WEAK_FUNC(sub_821B6BA8);
PPC_FUNC_IMPL(__imp__sub_821B6BA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6BB8"))) PPC_WEAK_FUNC(sub_821B6BB8);
PPC_FUNC_IMPL(__imp__sub_821B6BB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,160
	ctx.r3.s64 = r11.s64 + 160;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6BC8"))) PPC_WEAK_FUNC(sub_821B6BC8);
PPC_FUNC_IMPL(__imp__sub_821B6BC8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,280
	ctx.r3.s64 = ctx.r11.s64 + 280;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6BD8"))) PPC_WEAK_FUNC(sub_821B6BD8);
PPC_FUNC_IMPL(__imp__sub_821B6BD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,280
	ctx.r3.s64 = r11.s64 + 280;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6BE8"))) PPC_WEAK_FUNC(sub_821B6BE8);
PPC_FUNC_IMPL(__imp__sub_821B6BE8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,300
	ctx.r3.s64 = ctx.r11.s64 + 300;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6BF8"))) PPC_WEAK_FUNC(sub_821B6BF8);
PPC_FUNC_IMPL(__imp__sub_821B6BF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,300
	ctx.r3.s64 = r11.s64 + 300;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6C08"))) PPC_WEAK_FUNC(sub_821B6C08);
PPC_FUNC_IMPL(__imp__sub_821B6C08) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,300
	ctx.r3.s64 = ctx.r31.s64 + 300;
	// bl 0x821b6528
	ctx.lr = 0x821B6C28;
	sub_821B6528(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = ctx.r31.s64 + 620;
	// bl 0x821b6528
	ctx.lr = 0x821B6C30;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B6C44"))) PPC_WEAK_FUNC(sub_821B6C44);
PPC_FUNC_IMPL(__imp__sub_821B6C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6C48"))) PPC_WEAK_FUNC(sub_821B6C48);
PPC_FUNC_IMPL(__imp__sub_821B6C48) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,300
	ctx.r3.s64 = r31.s64 + 300;
	// bl 0x821b6630
	ctx.lr = 0x821B6C68;
	sub_821B6630(ctx, base);
	// addi r3,r31,620
	ctx.r3.s64 = r31.s64 + 620;
	// bl 0x821b6630
	ctx.lr = 0x821B6C70;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B6C84"))) PPC_WEAK_FUNC(sub_821B6C84);
PPC_FUNC_IMPL(__imp__sub_821B6C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6C88"))) PPC_WEAK_FUNC(sub_821B6C88);
PPC_FUNC_IMPL(__imp__sub_821B6C88) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x821b6528
	ctx.lr = 0x821B6CA8;
	sub_821B6528(ctx, base);
	// addi r3,r31,300
	ctx.r3.s64 = ctx.r31.s64 + 300;
	// bl 0x821b6528
	ctx.lr = 0x821B6CB0;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B6CC4"))) PPC_WEAK_FUNC(sub_821B6CC4);
PPC_FUNC_IMPL(__imp__sub_821B6CC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6CC8"))) PPC_WEAK_FUNC(sub_821B6CC8);
PPC_FUNC_IMPL(__imp__sub_821B6CC8) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// bl 0x821b6630
	ctx.lr = 0x821B6CE8;
	sub_821B6630(ctx, base);
	// addi r3,r31,300
	ctx.r3.s64 = r31.s64 + 300;
	// bl 0x821b6630
	ctx.lr = 0x821B6CF0;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B6D04"))) PPC_WEAK_FUNC(sub_821B6D04);
PPC_FUNC_IMPL(__imp__sub_821B6D04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6D08"))) PPC_WEAK_FUNC(sub_821B6D08);
PPC_FUNC_IMPL(__imp__sub_821B6D08) {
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
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r31,r11,384
	ctx.r31.s64 = ctx.r11.s64 + 384;
	// li r5,0
	ctx.r5.s64 = 0;
	// addis r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 65536;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r4,r11,22028
	ctx.r4.s64 = ctx.r11.s64 + 22028;
	// bl 0x822223c8
	ctx.lr = 0x821B6D38;
	sub_822223C8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821b6d94
	if (!ctx.cr6.eq) goto loc_821B6D94;
	// bl 0x82227ad0
	ctx.lr = 0x821B6D48;
	sub_82227AD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821b6d94
	if (!ctx.cr6.eq) goto loc_821B6D94;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r10,r11,24360
	ctx.r10.u64 = ctx.r11.u64 | 24360;
	// lwzx r11,r31,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r9,0
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x821b6d74
	if (ctx.cr6.eq) goto loc_821B6D74;
	// rlwinm r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821b6d94
	if (!ctx.cr6.eq) goto loc_821B6D94;
loc_821B6D74:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,320
	ctx.r3.s64 = ctx.r11.s64 + 320;
	// bl 0x821b6528
	ctx.lr = 0x821B6D84;
	sub_821B6528(ctx, base);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// li r11,1
	ctx.r11.s64 = 1;
	// ori r9,r10,58185
	ctx.r9.u64 = ctx.r10.u64 | 58185;
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
loc_821B6D94:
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

__attribute__((alias("__imp__sub_821B6DA8"))) PPC_WEAK_FUNC(sub_821B6DA8);
PPC_FUNC_IMPL(__imp__sub_821B6DA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,320
	ctx.r3.s64 = r11.s64 + 320;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6DB8"))) PPC_WEAK_FUNC(sub_821B6DB8);
PPC_FUNC_IMPL(__imp__sub_821B6DB8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,340
	ctx.r3.s64 = ctx.r11.s64 + 340;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6DC8"))) PPC_WEAK_FUNC(sub_821B6DC8);
PPC_FUNC_IMPL(__imp__sub_821B6DC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,340
	ctx.r3.s64 = r11.s64 + 340;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6DD8"))) PPC_WEAK_FUNC(sub_821B6DD8);
PPC_FUNC_IMPL(__imp__sub_821B6DD8) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,300
	ctx.r3.s64 = ctx.r31.s64 + 300;
	// bl 0x821b6528
	ctx.lr = 0x821B6DF8;
	sub_821B6528(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = ctx.r31.s64 + 520;
	// bl 0x821b6528
	ctx.lr = 0x821B6E00;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B6E14"))) PPC_WEAK_FUNC(sub_821B6E14);
PPC_FUNC_IMPL(__imp__sub_821B6E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6E18"))) PPC_WEAK_FUNC(sub_821B6E18);
PPC_FUNC_IMPL(__imp__sub_821B6E18) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,300
	ctx.r3.s64 = r31.s64 + 300;
	// bl 0x821b6630
	ctx.lr = 0x821B6E38;
	sub_821B6630(ctx, base);
	// addi r3,r31,520
	ctx.r3.s64 = r31.s64 + 520;
	// bl 0x821b6630
	ctx.lr = 0x821B6E40;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B6E54"))) PPC_WEAK_FUNC(sub_821B6E54);
PPC_FUNC_IMPL(__imp__sub_821B6E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6E58"))) PPC_WEAK_FUNC(sub_821B6E58);
PPC_FUNC_IMPL(__imp__sub_821B6E58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,360
	ctx.r3.s64 = ctx.r11.s64 + 360;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6E68"))) PPC_WEAK_FUNC(sub_821B6E68);
PPC_FUNC_IMPL(__imp__sub_821B6E68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,360
	ctx.r3.s64 = r11.s64 + 360;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6E78"))) PPC_WEAK_FUNC(sub_821B6E78);
PPC_FUNC_IMPL(__imp__sub_821B6E78) {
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
	// lis r10,2
	ctx.r10.s64 = 131072;
	// lis r11,-32137
	ctx.r11.s64 = -2106130432;
	// ori r9,r10,10852
	ctx.r9.u64 = ctx.r10.u64 | 10852;
	// addi r11,r11,384
	ctx.r11.s64 = ctx.r11.s64 + 384;
	// lwzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,11
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 11, ctx.xer);
	// beq cr6,0x821b6eac
	if (ctx.cr6.eq) goto loc_821B6EAC;
	// cmpwi cr6,r10,4
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// bne cr6,0x821b6ebc
	if (!ctx.cr6.eq) goto loc_821B6EBC;
loc_821B6EAC:
	// lis r9,1
	ctx.r9.s64 = 65536;
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r8,r9,58184
	ctx.r8.u64 = ctx.r9.u64 | 58184;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
loc_821B6EBC:
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x821b6528
	ctx.lr = 0x821B6ECC;
	sub_821B6528(ctx, base);
	// addi r3,r31,560
	ctx.r3.s64 = ctx.r31.s64 + 560;
	// bl 0x821b6528
	ctx.lr = 0x821B6ED4;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B6EE8"))) PPC_WEAK_FUNC(sub_821B6EE8);
PPC_FUNC_IMPL(__imp__sub_821B6EE8) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// bl 0x821b6630
	ctx.lr = 0x821B6F08;
	sub_821B6630(ctx, base);
	// addi r3,r31,560
	ctx.r3.s64 = r31.s64 + 560;
	// bl 0x821b6630
	ctx.lr = 0x821B6F10;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B6F24"))) PPC_WEAK_FUNC(sub_821B6F24);
PPC_FUNC_IMPL(__imp__sub_821B6F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6F28"))) PPC_WEAK_FUNC(sub_821B6F28);
PPC_FUNC_IMPL(__imp__sub_821B6F28) {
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
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r31,r11,13080
	ctx.r31.s64 = ctx.r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x821b6528
	ctx.lr = 0x821B6F48;
	sub_821B6528(ctx, base);
	// addi r3,r31,640
	ctx.r3.s64 = ctx.r31.s64 + 640;
	// bl 0x821b6528
	ctx.lr = 0x821B6F50;
	sub_821B6528(ctx, base);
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

__attribute__((alias("__imp__sub_821B6F64"))) PPC_WEAK_FUNC(sub_821B6F64);
PPC_FUNC_IMPL(__imp__sub_821B6F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6F68"))) PPC_WEAK_FUNC(sub_821B6F68);
PPC_FUNC_IMPL(__imp__sub_821B6F68) {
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
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r31,r11,13080
	r31.s64 = r11.s64 + 13080;
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// bl 0x821b6630
	ctx.lr = 0x821B6F88;
	sub_821B6630(ctx, base);
	// addi r3,r31,640
	ctx.r3.s64 = r31.s64 + 640;
	// bl 0x821b6630
	ctx.lr = 0x821B6F90;
	sub_821B6630(ctx, base);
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

__attribute__((alias("__imp__sub_821B6FA4"))) PPC_WEAK_FUNC(sub_821B6FA4);
PPC_FUNC_IMPL(__imp__sub_821B6FA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_821B6FA8"))) PPC_WEAK_FUNC(sub_821B6FA8);
PPC_FUNC_IMPL(__imp__sub_821B6FA8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r11,r11,13080
	ctx.r11.s64 = ctx.r11.s64 + 13080;
	// addi r3,r11,560
	ctx.r3.s64 = ctx.r11.s64 + 560;
	// b 0x821b6528
	sub_821B6528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6FB8"))) PPC_WEAK_FUNC(sub_821B6FB8);
PPC_FUNC_IMPL(__imp__sub_821B6FB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32130
	r11.s64 = -2105671680;
	// addi r11,r11,13080
	r11.s64 = r11.s64 + 13080;
	// addi r3,r11,560
	ctx.r3.s64 = r11.s64 + 560;
	// b 0x821b6630
	sub_821B6630(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_821B6FC8"))) PPC_WEAK_FUNC(sub_821B6FC8);
PPC_FUNC_IMPL(__imp__sub_821B6FC8) {
	PPC_FUNC_PROLOGUE();
	// b 0x821ab7b0
	sub_821AB7B0(ctx, base);
	return;
}

