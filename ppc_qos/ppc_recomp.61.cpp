#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8236D060"))) PPC_WEAK_FUNC(sub_8236D060);
PPC_FUNC_IMPL(__imp__sub_8236D060) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lwz r31,32(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// beq cr6,0x8236d094
	if (cr6.eq) goto loc_8236D094;
	// bl 0x8234d3b8
	ctx.lr = 0x8236D088;
	sub_8234D3B8(ctx, base);
	// lfs f0,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f13,48(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 48, temp.u32);
loc_8236D094:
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

__attribute__((alias("__imp__sub_8236D0AC"))) PPC_WEAK_FUNC(sub_8236D0AC);
PPC_FUNC_IMPL(__imp__sub_8236D0AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D0B0"))) PPC_WEAK_FUNC(sub_8236D0B0);
PPC_FUNC_IMPL(__imp__sub_8236D0B0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bne cr6,0x8236d0dc
	if (!cr6.eq) goto loc_8236D0DC;
loc_8236D0D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8236d190
	goto loc_8236D190;
loc_8236D0DC:
	// bl 0x8234b208
	ctx.lr = 0x8236D0E0;
	sub_8234B208(ctx, base);
	// lwz r11,40(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 40);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8236d0d4
	if (cr6.eq) goto loc_8236D0D4;
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// bl 0x8234b208
	ctx.lr = 0x8236D0F8;
	sub_8234B208(ctx, base);
	// lwz r11,44(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8236d13c
	if (cr6.eq) goto loc_8236D13C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D110;
	sub_8235C1E0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r3,222(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 222);
	// bl 0x822aea28
	ctx.lr = 0x8236D11C;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82353d38
	ctx.lr = 0x8236D128;
	sub_82353D38(ctx, base);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,44(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8236d0d4
	if (!cr6.eq) goto loc_8236D0D4;
loc_8236D13C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D144;
	sub_8235C1E0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r10,654(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 654);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8236d18c
	if (cr6.eq) goto loc_8236D18C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D15C;
	sub_8235C1E0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r3,654(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 654);
	// bl 0x822aea28
	ctx.lr = 0x8236D168;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r31,32(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82353d38
	ctx.lr = 0x8236D178;
	sub_82353D38(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x8236d190
	if (!cr6.eq) goto loc_8236D190;
loc_8236D18C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8236D190:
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

__attribute__((alias("__imp__sub_8236D1A8"))) PPC_WEAK_FUNC(sub_8236D1A8);
PPC_FUNC_IMPL(__imp__sub_8236D1A8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x8236d22c
	if (cr6.eq) goto loc_8236D22C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8236d1f4
	if (!cr6.gt) goto loc_8236D1F4;
	// bl 0x8234d3b8
	ctx.lr = 0x8236D1E4;
	sub_8234D3B8(ctx, base);
	// lfs f0,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 36);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f13,44(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// b 0x8236d208
	goto loc_8236D208;
loc_8236D1F4:
	// bl 0x8234d3b8
	ctx.lr = 0x8236D1F8;
	sub_8234D3B8(ctx, base);
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-20048(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20048);
	f0.f64 = double(temp.f32);
	// fadds f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
loc_8236D208:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,48(r11)
	PPC_STORE_U8(r11.u32 + 48, ctx.r9.u8);
	// lwz r3,-13528(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13528);
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r4,r11,40
	ctx.r4.s64 = r11.s64 + 40;
	// bl 0x8236dba8
	ctx.lr = 0x8236D228;
	sub_8236DBA8(ctx, base);
	// stw r3,72(r31)
	PPC_STORE_U32(r31.u32 + 72, ctx.r3.u32);
loc_8236D22C:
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

__attribute__((alias("__imp__sub_8236D244"))) PPC_WEAK_FUNC(sub_8236D244);
PPC_FUNC_IMPL(__imp__sub_8236D244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D248"))) PPC_WEAK_FUNC(sub_8236D248);
PPC_FUNC_IMPL(__imp__sub_8236D248) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stb r10,48(r4)
	PPC_STORE_U8(ctx.r4.u32 + 48, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236D260"))) PPC_WEAK_FUNC(sub_8236D260);
PPC_FUNC_IMPL(__imp__sub_8236D260) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8236d2cc
	if (ctx.cr6.eq) goto loc_8236D2CC;
	// lfs f31,44(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D290;
	sub_8234D3B8(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// ble cr6,0x8236d2cc
	if (!ctx.cr6.gt) goto loc_8236D2CC;
	// lwz r31,32(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8236d2c4
	if (ctx.cr6.eq) goto loc_8236D2C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D2B0;
	sub_8235C1E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82275a70
	ctx.lr = 0x8236D2C0;
	sub_82275A70(ctx, base);
	// bl 0x822b7d00
	ctx.lr = 0x8236D2C4;
	sub_822B7D00(ctx, base);
loc_8236D2C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8236d2d0
	goto loc_8236D2D0;
loc_8236D2CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236D2D0:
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

__attribute__((alias("__imp__sub_8236D2EC"))) PPC_WEAK_FUNC(sub_8236D2EC);
PPC_FUNC_IMPL(__imp__sub_8236D2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D2F0"))) PPC_WEAK_FUNC(sub_8236D2F0);
PPC_FUNC_IMPL(__imp__sub_8236D2F0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8236D2F8;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// li r27,0
	r27.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// lwz r11,72(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 72);
	// lfs f31,-3288(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3288);
	f31.f64 = double(temp.f32);
	// lwz r9,64(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236d3b0
	if (!cr6.gt) goto loc_8236D3B0;
	// li r29,0
	r29.s64 = 0;
loc_8236D328:
	// lwzx r11,r29,r11
	r11.u64 = PPC_LOAD_U32(r29.u32 + r11.u32);
	// lwz r31,8(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8236d378
	if (cr6.eq) goto loc_8236D378;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D340;
	sub_8235C1E0(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8236d378
	if (cr6.eq) goto loc_8236D378;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D350;
	sub_8235C1E0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r3,r11,284
	ctx.r3.s64 = r11.s64 + 284;
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r4,r11,284
	ctx.r4.s64 = r11.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8236D368;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x8236d378
	if (!cr6.lt) goto loc_8236D378;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r31
	r27.u64 = r31.u64;
loc_8236D378:
	// lwz r11,72(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 72);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8236d328
	if (cr6.lt) goto loc_8236D328;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8236d3b0
	if (cr6.eq) goto loc_8236D3B0;
	// addi r3,r30,76
	ctx.r3.s64 = r30.s64 + 76;
	// lwz r4,0(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// bl 0x823b2100
	ctx.lr = 0x8236D3A4;
	sub_823B2100(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
loc_8236D3B0:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,76
	ctx.r3.s64 = r30.s64 + 76;
	// bl 0x823b2100
	ctx.lr = 0x8236D3BC;
	sub_823B2100(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8236D3C8"))) PPC_WEAK_FUNC(sub_8236D3C8);
PPC_FUNC_IMPL(__imp__sub_8236D3C8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,68(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8236d3ec
	if (!cr6.eq) goto loc_8236D3EC;
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r11,132(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 132);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_8236D3EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236D3F4"))) PPC_WEAK_FUNC(sub_8236D3F4);
PPC_FUNC_IMPL(__imp__sub_8236D3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D3F8"))) PPC_WEAK_FUNC(sub_8236D3F8);
PPC_FUNC_IMPL(__imp__sub_8236D3F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D418;
	sub_8235C1E0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r3,654(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 654);
	// bl 0x822aea28
	ctx.lr = 0x8236D424;
	sub_822AEA28(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x8236d440
	if (cr6.eq) goto loc_8236D440;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,7908
	ctx.r4.s64 = r11.s64 + 7908;
	// bl 0x825a9560
	ctx.lr = 0x8236D440;
	sub_825A9560(ctx, base);
loc_8236D440:
	// lfs f31,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D448;
	sub_8234D3B8(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// ble cr6,0x8236d478
	if (!cr6.gt) goto loc_8236D478;
	// lfs f31,48(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 48);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D458;
	sub_8234D3B8(ctx, base);
	// fsubs f1,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f31.f64 - ctx.f1.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,7880
	ctx.r4.s64 = r11.s64 + 7880;
	// bl 0x825a9560
	ctx.lr = 0x8236D474;
	sub_825A9560(ctx, base);
	// b 0x8236d530
	goto loc_8236D530;
loc_8236D478:
	// lfs f31,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D480;
	sub_8234D3B8(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// ble cr6,0x8236d4d4
	if (!cr6.gt) goto loc_8236D4D4;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8236d4a0
	if (cr6.eq) goto loc_8236D4A0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r30,r11,14192
	r30.s64 = r11.s64 + 14192;
	// b 0x8236d4a8
	goto loc_8236D4A8;
loc_8236D4A0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r30,r11,7864
	r30.s64 = r11.s64 + 7864;
loc_8236D4A8:
	// lfs f31,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D4B0;
	sub_8234D3B8(ctx, base);
	// fsubs f1,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f31.f64 - ctx.f1.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,7836
	ctx.r4.s64 = r11.s64 + 7836;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x825a9560
	ctx.lr = 0x8236D4D0;
	sub_825A9560(ctx, base);
	// b 0x8236d530
	goto loc_8236D530;
loc_8236D4D4:
	// lfs f31,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D4DC;
	sub_8234D3B8(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// ble cr6,0x8236d50c
	if (!cr6.gt) goto loc_8236D50C;
	// lfs f31,52(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D4EC;
	sub_8234D3B8(ctx, base);
	// fsubs f1,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f31.f64 - ctx.f1.f64));
	// stfd f1,32(r1)
	PPC_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,7812
	ctx.r4.s64 = r11.s64 + 7812;
	// bl 0x825a9560
	ctx.lr = 0x8236D508;
	sub_825A9560(ctx, base);
	// b 0x8236d530
	goto loc_8236D530;
loc_8236D50C:
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8236d530
	if (cr6.eq) goto loc_8236D530;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r31,r1,80
	r31.s64 = ctx.r1.s64 + 80;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D524;
	sub_8235C1E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x8228acf8
	ctx.lr = 0x8236D530;
	sub_8228ACF8(ctx, base);
loc_8236D530:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

__attribute__((alias("__imp__sub_8236D54C"))) PPC_WEAK_FUNC(sub_8236D54C);
PPC_FUNC_IMPL(__imp__sub_8236D54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D550"))) PPC_WEAK_FUNC(sub_8236D550);
PPC_FUNC_IMPL(__imp__sub_8236D550) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8234d3b8
	ctx.lr = 0x8236D56C;
	sub_8234D3B8(ctx, base);
	// stfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 20, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8236d3f8
	ctx.lr = 0x8236D578;
	sub_8236D3F8(ctx, base);
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// bne cr6,0x8236d5b4
	if (!cr6.eq) goto loc_8236D5B4;
	// bl 0x8234d3b8
	ctx.lr = 0x8236D588;
	sub_8234D3B8(ctx, base);
	// lfs f0,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 56);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f13,44(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D598;
	sub_8234D3B8(ctx, base);
	// lfs f12,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 64);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f1,f12
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// stfs f11,52(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x8236D5A8;
	sub_8234D3B8(ctx, base);
	// lfs f10,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 60);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f1,f10
	ctx.f9.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f9,48(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
loc_8236D5B4:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x8236d5ec
	if (!cr6.eq) goto loc_8236D5EC;
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x8236d5ec
	if (cr6.eq) goto loc_8236D5EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D5D4;
	sub_8235C1E0(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r10,20
	ctx.r4.s64 = ctx.r10.s64 + 20;
	// addi r3,r11,284
	ctx.r3.s64 = r11.s64 + 284;
	// bl 0x822db668
	ctx.lr = 0x8236D5E8;
	sub_822DB668(ctx, base);
	// stfs f1,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
loc_8236D5EC:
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

__attribute__((alias("__imp__sub_8236D604"))) PPC_WEAK_FUNC(sub_8236D604);
PPC_FUNC_IMPL(__imp__sub_8236D604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D608"))) PPC_WEAK_FUNC(sub_8236D608);
PPC_FUNC_IMPL(__imp__sub_8236D608) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x8236D610;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// stb r11,94(r31)
	PPC_STORE_U8(ctx.r31.u32 + 94, ctx.r11.u8);
	// cmpwi cr6,r10,1
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// bne cr6,0x8236d6e8
	if (!ctx.cr6.eq) goto loc_8236D6E8;
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236d6e8
	if (ctx.cr6.eq) goto loc_8236D6E8;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D640;
	sub_8235C1E0(ctx, base);
	// lwz r29,24(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// stw r3,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r3.u32);
	// cmpwi cr6,r29,0
	ctx.cr6.compare<int32_t>(ctx.r29.s32, 0, ctx.xer);
	// beq cr6,0x8236d66c
	if (ctx.cr6.eq) goto loc_8236D66C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D658;
	sub_8235C1E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82275a70
	ctx.lr = 0x8236D668;
	sub_82275A70(ctx, base);
	// bl 0x822b7d00
	ctx.lr = 0x8236D66C;
	sub_822B7D00(ctx, base);
loc_8236D66C:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82282878
	ctx.lr = 0x8236D674;
	sub_82282878(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x8236D67C;
	sub_8235C1E0(ctx, base);
	// lis r11,-31946
	ctx.r11.s64 = -2093613056;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r10,r11,-4856
	ctx.r10.s64 = ctx.r11.s64 + -4856;
	// lhz r4,122(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 122);
	// bl 0x82275a88
	ctx.lr = 0x8236D694;
	sub_82275A88(ctx, base);
	// lwz r9,68(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmpwi cr6,r9,1
	ctx.cr6.compare<int32_t>(ctx.r9.s32, 1, ctx.xer);
	// bne cr6,0x8236d6e8
	if (!ctx.cr6.eq) goto loc_8236D6E8;
	// lbz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236d6e8
	if (ctx.cr6.eq) goto loc_8236D6E8;
	// lis r11,-31843
	ctx.r11.s64 = -2086862848;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,-7192(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -7192);
	// bl 0x823b2a40
	ctx.lr = 0x8236D6BC;
	sub_823B2A40(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236d6e8
	if (ctx.cr6.eq) goto loc_8236D6E8;
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8236cb80
	ctx.lr = 0x8236D6D0;
	sub_8236CB80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236D6E0;
	sub_8235A368(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823b2e80
	ctx.lr = 0x8236D6E8;
	sub_823B2E80(ctx, base);
loc_8236D6E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8236D6F0"))) PPC_WEAK_FUNC(sub_8236D6F0);
PPC_FUNC_IMPL(__imp__sub_8236D6F0) {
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
	// lis r11,-31843
	r11.s64 = -2086862848;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,-13528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -13528);
	// bl 0x8236dad8
	ctx.lr = 0x8236D710;
	sub_8236DAD8(ctx, base);
	// stw r3,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8236d73c
	if (cr6.eq) goto loc_8236D73C;
	// lwz r10,68(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8236d730
	if (!cr6.eq) goto loc_8236D730;
	// stb r11,92(r31)
	PPC_STORE_U8(r31.u32 + 92, r11.u8);
loc_8236D730:
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8236cd28
	ctx.lr = 0x8236D73C;
	sub_8236CD28(ctx, base);
loc_8236D73C:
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

__attribute__((alias("__imp__sub_8236D750"))) PPC_WEAK_FUNC(sub_8236D750);
PPC_FUNC_IMPL(__imp__sub_8236D750) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lbz r11,94(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 94);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8236d780
	if (!cr6.eq) goto loc_8236D780;
	// lwz r11,32(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8236d7f0
	if (!cr6.eq) goto loc_8236D7F0;
loc_8236D780:
	// lwz r11,68(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// bne cr6,0x8236d7d0
	if (!cr6.eq) goto loc_8236D7D0;
	// addi r6,r31,32
	ctx.r6.s64 = r31.s64 + 32;
	// lwz r3,-13528(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -13528);
	// addi r5,r31,28
	ctx.r5.s64 = r31.s64 + 28;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// bl 0x8236dc08
	ctx.lr = 0x8236D7A4;
	sub_8236DC08(ctx, base);
	// lwz r30,32(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// beq cr6,0x8236d7c4
	if (cr6.eq) goto loc_8236D7C4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x8236D7B8;
	sub_8235BAE8(ctx, base);
	// lwz r11,320(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// stw r10,1952(r11)
	PPC_STORE_U32(r11.u32 + 1952, ctx.r10.u32);
loc_8236D7C4:
	// li r11,0
	r11.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(r31.u32 + 96, r11.u32);
	// b 0x8236d7f0
	goto loc_8236D7F0;
loc_8236D7D0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,-13528(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + -13528);
	// bl 0x8235bae8
	ctx.lr = 0x8236D7DC;
	sub_8235BAE8(ctx, base);
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,1952(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1952);
	// bl 0x8236da90
	ctx.lr = 0x8236D7EC;
	sub_8236DA90(ctx, base);
	// stw r3,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r3.u32);
loc_8236D7F0:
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

__attribute__((alias("__imp__sub_8236D808"))) PPC_WEAK_FUNC(sub_8236D808);
PPC_FUNC_IMPL(__imp__sub_8236D808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,26624(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 26624);
	// mulli r9,r10,52
	ctx.r9.s64 = ctx.r10.s64 * 52;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + r11.u64;
	// stw r10,26624(r11)
	PPC_STORE_U32(r11.u32 + 26624, ctx.r10.u32);
	// stwx r4,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236D828"))) PPC_WEAK_FUNC(sub_8236D828);
PPC_FUNC_IMPL(__imp__sub_8236D828) {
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
	// addis r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 65536;
	// addi r10,r10,-25852
	ctx.r10.s64 = ctx.r10.s64 + -25852;
	// lwz r11,0(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// mulli r11,r11,136
	r11.s64 = r11.s64 * 136;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r31,r11,26628
	r31.s64 = r11.s64 + 26628;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8238b5f8
	ctx.lr = 0x8236D860;
	sub_8238B5F8(ctx, base);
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

__attribute__((alias("__imp__sub_8236D878"))) PPC_WEAK_FUNC(sub_8236D878);
PPC_FUNC_IMPL(__imp__sub_8236D878) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addis r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 65536;
	// addi r9,r9,-23416
	ctx.r9.s64 = ctx.r9.s64 + -23416;
	// lwz r11,0(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mulli r10,r11,76
	ctx.r10.s64 = r11.s64 * 76;
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// addis r3,r8,1
	ctx.r3.s64 = ctx.r8.s64 + 65536;
	// stw r7,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// addi r3,r3,-25848
	ctx.r3.s64 = ctx.r3.s64 + -25848;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236D8A0"))) PPC_WEAK_FUNC(sub_8236D8A0);
PPC_FUNC_IMPL(__imp__sub_8236D8A0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8236D8A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r28,511
	r28.s64 = 511;
	// addi r31,r27,40
	r31.s64 = r27.s64 + 40;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// addi r29,r11,14192
	r29.s64 = r11.s64 + 14192;
loc_8236D8C4:
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// addi r3,r31,-36
	ctx.r3.s64 = r31.s64 + -36;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,-36(r31)
	PPC_STORE_U32(r31.u32 + -36, r11.u32);
	// lwz r4,5196(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x8236D8E0;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,5196(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82376420
	ctx.lr = 0x8236D8FC;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r4,5196(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82376420
	ctx.lr = 0x8236D918;
	sub_82376420(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// addi r31,r31,52
	r31.s64 = r31.s64 + 52;
	// bge 0x8236d8c4
	if (!cr0.lt) goto loc_8236D8C4;
	// li r29,0
	r29.s64 = 0;
	// addi r30,r27,26628
	r30.s64 = r27.s64 + 26628;
	// stw r29,26624(r27)
	PPC_STORE_U32(r27.u32 + 26624, r29.u32);
	// li r31,95
	r31.s64 = 95;
loc_8236D934:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8236deb8
	ctx.lr = 0x8236D93C;
	sub_8236DEB8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,136
	r30.s64 = r30.s64 + 136;
	// bge 0x8236d934
	if (!cr0.lt) goto loc_8236D934;
	// lis r11,0
	r11.s64 = 0;
	// addis r30,r27,1
	r30.s64 = r27.s64 + 65536;
	// ori r10,r11,39684
	ctx.r10.u64 = r11.u64 | 39684;
	// li r31,31
	r31.s64 = 31;
	// addi r30,r30,-25848
	r30.s64 = r30.s64 + -25848;
	// stwx r29,r27,r10
	PPC_STORE_U32(r27.u32 + ctx.r10.u32, r29.u32);
loc_8236D960:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8236e078
	ctx.lr = 0x8236D968;
	sub_8236E078(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,76
	r30.s64 = r30.s64 + 76;
	// bge 0x8236d960
	if (!cr0.lt) goto loc_8236D960;
	// lis r11,0
	r11.s64 = 0;
	// li r5,26624
	ctx.r5.s64 = 26624;
	// ori r10,r11,42120
	ctx.r10.u64 = r11.u64 | 42120;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stwx r29,r27,r10
	PPC_STORE_U32(r27.u32 + ctx.r10.u32, r29.u32);
	// bl 0x825a8b10
	ctx.lr = 0x8236D990;
	sub_825A8B10(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8236D99C"))) PPC_WEAK_FUNC(sub_8236D99C);
PPC_FUNC_IMPL(__imp__sub_8236D99C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236D9A0"))) PPC_WEAK_FUNC(sub_8236D9A0);
PPC_FUNC_IMPL(__imp__sub_8236D9A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x8236D9A8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r11,r11,42120
	r11.u64 = r11.u64 | 42120;
	// ori r28,r10,39684
	r28.u64 = ctx.r10.u64 | 39684;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r29,31
	r29.s64 = 31;
	// stw r10,26624(r31)
	PPC_STORE_U32(r31.u32 + 26624, ctx.r10.u32);
	// add r30,r31,r11
	r30.u64 = r31.u64 + r11.u64;
	// stwx r10,r31,r11
	PPC_STORE_U32(r31.u32 + r11.u32, ctx.r10.u32);
	// stwx r10,r31,r28
	PPC_STORE_U32(r31.u32 + r28.u32, ctx.r10.u32);
loc_8236D9D8:
	// addi r30,r30,-76
	r30.s64 = r30.s64 + -76;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823011a8
	ctx.lr = 0x8236D9E4;
	sub_823011A8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x8236d9d8
	if (!cr0.lt) goto loc_8236D9D8;
	// li r30,95
	r30.s64 = 95;
	// add r31,r31,r28
	r31.u64 = r31.u64 + r28.u64;
loc_8236D9F4:
	// addi r31,r31,-136
	r31.s64 = r31.s64 + -136;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x8236DA00;
	sub_823011A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge 0x8236d9f4
	if (!cr0.lt) goto loc_8236D9F4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8236DA10"))) PPC_WEAK_FUNC(sub_8236DA10);
PPC_FUNC_IMPL(__imp__sub_8236DA10) {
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
	ctx.lr = 0x8236DA18;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,26624(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 26624);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236da74
	if (!cr6.gt) goto loc_8236DA74;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8236DA38:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lhz r3,6(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 6);
	// bl 0x822aea28
	ctx.lr = 0x8236DA44;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82353d38
	ctx.lr = 0x8236DA50;
	sub_82353D38(ctx, base);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8236da80
	if (cr6.eq) goto loc_8236DA80;
	// lwz r11,26624(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 26624);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236da38
	if (cr6.lt) goto loc_8236DA38;
loc_8236DA74:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	return;
loc_8236DA80:
	// mulli r11,r31,52
	r11.s64 = r31.s64 * 52;
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8236DA90"))) PPC_WEAK_FUNC(sub_8236DA90);
PPC_FUNC_IMPL(__imp__sub_8236DA90) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r9,26624(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 26624);
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236dac0
	if (!cr6.gt) goto loc_8236DAC0;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_8236DAA4:
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8236dac8
	if (cr6.eq) goto loc_8236DAC8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 + 52;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236daa4
	if (cr6.lt) goto loc_8236DAA4;
loc_8236DAC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DAC8:
	// mulli r11,r11,52
	r11.s64 = r11.s64 * 52;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DAD4"))) PPC_WEAK_FUNC(sub_8236DAD4);
PPC_FUNC_IMPL(__imp__sub_8236DAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DAD8"))) PPC_WEAK_FUNC(sub_8236DAD8);
PPC_FUNC_IMPL(__imp__sub_8236DAD8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,39684
	ctx.r9.u64 = r11.u64 | 39684;
	// lwzx r9,r3,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236db14
	if (!cr6.gt) goto loc_8236DB14;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r3,26628
	r11.s64 = ctx.r3.s64 + 26628;
loc_8236DAF8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8236db1c
	if (cr6.eq) goto loc_8236DB1C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,136
	r11.s64 = r11.s64 + 136;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236daf8
	if (cr6.lt) goto loc_8236DAF8;
loc_8236DB14:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DB1C:
	// mulli r11,r10,136
	r11.s64 = ctx.r10.s64 * 136;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r3,r11,26628
	ctx.r3.s64 = r11.s64 + 26628;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DB2C"))) PPC_WEAK_FUNC(sub_8236DB2C);
PPC_FUNC_IMPL(__imp__sub_8236DB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DB30"))) PPC_WEAK_FUNC(sub_8236DB30);
PPC_FUNC_IMPL(__imp__sub_8236DB30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,0
	r11.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r10,r11,39684
	ctx.r10.u64 = r11.u64 | 39684;
	// lwzx r6,r3,r10
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// ble cr6,0x8236db8c
	if (!cr6.gt) goto loc_8236DB8C;
	// addi r8,r3,26632
	ctx.r8.s64 = ctx.r3.s64 + 26632;
loc_8236DB4C:
	// lwz r9,128(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 128);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236db7c
	if (!cr6.gt) goto loc_8236DB7C;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_8236DB60:
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8236db94
	if (cr6.eq) goto loc_8236DB94;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236db60
	if (cr6.lt) goto loc_8236DB60;
loc_8236DB7C:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,136
	ctx.r8.s64 = ctx.r8.s64 + 136;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x8236db4c
	if (cr6.lt) goto loc_8236DB4C;
loc_8236DB8C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DB94:
	// mulli r11,r7,136
	r11.s64 = ctx.r7.s64 * 136;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r3,r11,26628
	ctx.r3.s64 = r11.s64 + 26628;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DBA4"))) PPC_WEAK_FUNC(sub_8236DBA4);
PPC_FUNC_IMPL(__imp__sub_8236DBA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DBA8"))) PPC_WEAK_FUNC(sub_8236DBA8);
PPC_FUNC_IMPL(__imp__sub_8236DBA8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,42120
	ctx.r9.u64 = r11.u64 | 42120;
	// lwzx r9,r3,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236dbe8
	if (!cr6.gt) goto loc_8236DBE8;
	// addis r11,r3,1
	r11.s64 = ctx.r3.s64 + 65536;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,-25780
	r11.s64 = r11.s64 + -25780;
loc_8236DBCC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8236dbf0
	if (cr6.eq) goto loc_8236DBF0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,76
	r11.s64 = r11.s64 + 76;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236dbcc
	if (cr6.lt) goto loc_8236DBCC;
loc_8236DBE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DBF0:
	// mulli r11,r10,76
	r11.s64 = ctx.r10.s64 * 76;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addis r3,r11,1
	ctx.r3.s64 = r11.s64 + 65536;
	// addi r3,r3,-25848
	ctx.r3.s64 = ctx.r3.s64 + -25848;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DC04"))) PPC_WEAK_FUNC(sub_8236DC04);
PPC_FUNC_IMPL(__imp__sub_8236DC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DC08"))) PPC_WEAK_FUNC(sub_8236DC08);
PPC_FUNC_IMPL(__imp__sub_8236DC08) {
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
	ctx.lr = 0x8236DC10;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r27,0(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8236dc48
	if (!cr6.eq) goto loc_8236DC48;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8236dfe0
	ctx.lr = 0x8236DC3C;
	sub_8236DFE0(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_8236DC48:
	// bl 0x8234b208
	ctx.lr = 0x8236DC4C;
	sub_8234B208(ctx, base);
	// lwz r6,0(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r6,4
	ctx.r4.s64 = ctx.r6.s64 + 4;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// beq cr6,0x8236dc90
	if (cr6.eq) goto loc_8236DC90;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8236dad8
	ctx.lr = 0x8236DC6C;
	sub_8236DAD8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8236dc90
	if (cr6.eq) goto loc_8236DC90;
	// stw r3,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// bl 0x8236dfe0
	ctx.lr = 0x8236DC7C;
	sub_8236DFE0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// stb r11,0(r28)
	PPC_STORE_U8(r28.u32 + 0, r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_8236DC90:
	// lbz r11,20(r6)
	r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236dccc
	if (cr6.eq) goto loc_8236DCCC;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8236dfe0
	ctx.lr = 0x8236DCA4;
	sub_8236DFE0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x8236dcbc
	if (!cr6.eq) goto loc_8236DCBC;
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8236dccc
	if (!cr6.eq) goto loc_8236DCCC;
loc_8236DCBC:
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,0(r28)
	PPC_STORE_U8(r28.u32 + 0, ctx.r9.u8);
loc_8236DCCC:
	// lbz r11,0(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236dcf0
	if (cr6.eq) goto loc_8236DCF0;
	// bl 0x8236df20
	ctx.lr = 0x8236DCE4;
	sub_8236DF20(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
loc_8236DCF0:
	// bl 0x8236df80
	ctx.lr = 0x8236DCF4;
	sub_8236DF80(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8236DD00"))) PPC_WEAK_FUNC(sub_8236DD00);
PPC_FUNC_IMPL(__imp__sub_8236DD00) {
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
	ctx.lr = 0x8236DD08;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addis r29,r3,1
	r29.s64 = ctx.r3.s64 + 65536;
	// li r30,0
	r30.s64 = 0;
	// addi r29,r29,-23416
	r29.s64 = r29.s64 + -23416;
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236dd48
	if (!cr6.gt) goto loc_8236DD48;
	// addis r31,r3,1
	r31.s64 = ctx.r3.s64 + 65536;
	// addi r31,r31,-25848
	r31.s64 = r31.s64 + -25848;
loc_8236DD2C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8236e110
	ctx.lr = 0x8236DD34;
	sub_8236E110(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,76
	r31.s64 = r31.s64 + 76;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236dd2c
	if (cr6.lt) goto loc_8236DD2C;
loc_8236DD48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8236DD50"))) PPC_WEAK_FUNC(sub_8236DD50);
PPC_FUNC_IMPL(__imp__sub_8236DD50) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x8236DD58;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r24,0
	r24.s64 = 0;
	// mr r30,r24
	r30.u64 = r24.u64;
	// lwz r11,26624(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 26624);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236ddc8
	if (!cr6.gt) goto loc_8236DDC8;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_8236DD78:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lhz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U16(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8236ddb4
	if (cr6.eq) goto loc_8236DDB4;
	// clrlwi r3,r10,16
	ctx.r3.u64 = ctx.r10.u32 & 0xFFFF;
	// bl 0x822aea28
	ctx.lr = 0x8236DD90;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82353d38
	ctx.lr = 0x8236DD9C;
	sub_82353D38(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8236da10
	ctx.lr = 0x8236DDA8;
	sub_8236DA10(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8236ddb4
	if (cr6.eq) goto loc_8236DDB4;
	// stb r24,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, r24.u8);
loc_8236DDB4:
	// lwz r11,26624(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 26624);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,52
	r31.s64 = r31.s64 + 52;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236dd78
	if (cr6.lt) goto loc_8236DD78;
loc_8236DDC8:
	// lwz r11,26624(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 26624);
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r25,r24
	r25.u64 = r24.u64;
	// ori r26,r10,39684
	r26.u64 = ctx.r10.u64 | 39684;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236de70
	if (!cr6.gt) goto loc_8236DE70;
	// mr r27,r28
	r27.u64 = r28.u64;
loc_8236DDE4:
	// lbz r11,49(r27)
	r11.u64 = PPC_LOAD_U8(r27.u32 + 49);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236de5c
	if (cr6.eq) goto loc_8236DE5C;
	// lwzx r11,r28,r26
	r11.u64 = PPC_LOAD_U32(r28.u32 + r26.u32);
	// mr r29,r24
	r29.u64 = r24.u64;
	// add r31,r28,r26
	r31.u64 = r28.u64 + r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236de2c
	if (!cr6.gt) goto loc_8236DE2C;
	// addi r30,r28,26628
	r30.s64 = r28.s64 + 26628;
loc_8236DE08:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8236dfe0
	ctx.lr = 0x8236DE10;
	sub_8236DFE0(ctx, base);
	// cmplw cr6,r3,r27
	cr6.compare<uint32_t>(ctx.r3.u32, r27.u32, ctx.xer);
	// beq cr6,0x8236deac
	if (cr6.eq) goto loc_8236DEAC;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,136
	r30.s64 = r30.s64 + 136;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236de08
	if (cr6.lt) goto loc_8236DE08;
loc_8236DE2C:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_8236DE30:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8236de5c
	if (!cr6.eq) goto loc_8236DE5C;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// mulli r11,r11,136
	r11.s64 = r11.s64 * 136;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r3,r11,26628
	ctx.r3.s64 = r11.s64 + 26628;
	// bl 0x8238b5f8
	ctx.lr = 0x8236DE5C;
	sub_8238B5F8(ctx, base);
loc_8236DE5C:
	// lwz r11,26624(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 26624);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r27,r27,52
	r27.s64 = r27.s64 + 52;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(r25.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236dde4
	if (cr6.lt) goto loc_8236DDE4;
loc_8236DE70:
	// lwzx r11,r28,r26
	r11.u64 = PPC_LOAD_U32(r28.u32 + r26.u32);
	// mr r31,r24
	r31.u64 = r24.u64;
	// add r29,r28,r26
	r29.u64 = r28.u64 + r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236dea4
	if (!cr6.gt) goto loc_8236DEA4;
	// addi r30,r28,26628
	r30.s64 = r28.s64 + 26628;
loc_8236DE88:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8236dfe8
	ctx.lr = 0x8236DE90;
	sub_8236DFE8(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 0);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,136
	r30.s64 = r30.s64 + 136;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, ctx.xer);
	// blt cr6,0x8236de88
	if (cr6.lt) goto loc_8236DE88;
loc_8236DEA4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a38
	return;
loc_8236DEAC:
	// li r11,1
	r11.s64 = 1;
	// b 0x8236de30
	goto loc_8236DE30;
}

__attribute__((alias("__imp__sub_8236DEB4"))) PPC_WEAK_FUNC(sub_8236DEB4);
PPC_FUNC_IMPL(__imp__sub_8236DEB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DEB8"))) PPC_WEAK_FUNC(sub_8236DEB8);
PPC_FUNC_IMPL(__imp__sub_8236DEB8) {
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
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r9,14192
	ctx.r5.s64 = ctx.r9.s64 + 14192;
	// lwz r11,5196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r4,5196(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x8236DEEC;
	sub_82376420(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// stw r8,132(r31)
	PPC_STORE_U32(r31.u32 + 132, ctx.r8.u32);
	// li r5,128
	ctx.r5.s64 = 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8236DF04;
	sub_825A8B10(ctx, base);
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

__attribute__((alias("__imp__sub_8236DF1C"))) PPC_WEAK_FUNC(sub_8236DF1C);
PPC_FUNC_IMPL(__imp__sub_8236DF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236DF20"))) PPC_WEAK_FUNC(sub_8236DF20);
PPC_FUNC_IMPL(__imp__sub_8236DF20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r9,132(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r3
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x8236df3c
	if (!cr6.eq) goto loc_8236DF3C;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
loc_8236DF3C:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236df68
	if (!cr6.gt) goto loc_8236DF68;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_8236DF4C:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8236df70
	if (cr6.eq) goto loc_8236DF70;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236df4c
	if (cr6.lt) goto loc_8236DF4C;
loc_8236DF68:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DF70:
	// addi r11,r10,2
	r11.s64 = ctx.r10.s64 + 2;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DF80"))) PPC_WEAK_FUNC(sub_8236DF80);
PPC_FUNC_IMPL(__imp__sub_8236DF80) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x8236dfa0
	if (!cr6.eq) goto loc_8236DFA0;
	// lwz r11,132(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// blr 
	return;
loc_8236DFA0:
	// lwz r9,132(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8236dfcc
	if (!cr6.gt) goto loc_8236DFCC;
loc_8236DFB0:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8236dfd4
	if (cr6.eq) goto loc_8236DFD4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x8236dfb0
	if (cr6.lt) goto loc_8236DFB0;
loc_8236DFCC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236DFD4:
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DFE0"))) PPC_WEAK_FUNC(sub_8236DFE0);
PPC_FUNC_IMPL(__imp__sub_8236DFE0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236DFE8"))) PPC_WEAK_FUNC(sub_8236DFE8);
PPC_FUNC_IMPL(__imp__sub_8236DFE8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8236e060
	if (cr6.eq) goto loc_8236E060;
	// lis r30,-31843
	r30.s64 = -2086862848;
loc_8236E010:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U16(r11.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8236e060
	if (cr6.eq) goto loc_8236E060;
	// bl 0x822aea28
	ctx.lr = 0x8236E024;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82353d38
	ctx.lr = 0x8236E030;
	sub_82353D38(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-13528(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + -13528);
	// bl 0x8236da10
	ctx.lr = 0x8236E03C;
	sub_8236DA10(ctx, base);
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, ctx.r3.u32);
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,132(r31)
	PPC_STORE_U32(r31.u32 + 132, ctx.r9.u32);
	// bne cr6,0x8236e010
	if (!cr6.eq) goto loc_8236E010;
loc_8236E060:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_8236E078"))) PPC_WEAK_FUNC(sub_8236E078);
PPC_FUNC_IMPL(__imp__sub_8236E078) {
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
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r30,0
	r30.s64 = 0;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r11,5196(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// addi r5,r9,14192
	ctx.r5.s64 = ctx.r9.s64 + 14192;
	// stw r11,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r11.u32);
	// lwz r4,5196(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x8236E0BC;
	sub_82376420(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,72(r31)
	PPC_STORE_U8(r31.u32 + 72, r30.u8);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825a8b10
	ctx.lr = 0x8236E0D0;
	sub_825A8B10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

__attribute__((alias("__imp__sub_8236E0EC"))) PPC_WEAK_FUNC(sub_8236E0EC);
PPC_FUNC_IMPL(__imp__sub_8236E0EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E0F0"))) PPC_WEAK_FUNC(sub_8236E0F0);
PPC_FUNC_IMPL(__imp__sub_8236E0F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r4,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r4.u32);
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236E10C"))) PPC_WEAK_FUNC(sub_8236E10C);
PPC_FUNC_IMPL(__imp__sub_8236E10C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E110"))) PPC_WEAK_FUNC(sub_8236E110);
PPC_FUNC_IMPL(__imp__sub_8236E110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,64(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x8236e154
	if (!cr6.gt) goto loc_8236E154;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_8236E12C:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r6,48(r7)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + 48);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, ctx.xer);
	// bne cr6,0x8236e144
	if (!cr6.eq) goto loc_8236E144;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8236e148
	goto loc_8236E148;
loc_8236E144:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8236E148:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bne 0x8236e12c
	if (!cr0.eq) goto loc_8236E12C;
loc_8236E154:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236e168
	if (cr6.eq) goto loc_8236E168;
	// li r11,1
	r11.s64 = 1;
	// stb r11,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, r11.u8);
loc_8236E168:
	// clrlwi r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r11,0
	r11.s64 = 0;
	// stb r11,72(r3)
	PPC_STORE_U8(ctx.r3.u32 + 72, r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236E180"))) PPC_WEAK_FUNC(sub_8236E180);
PPC_FUNC_IMPL(__imp__sub_8236E180) {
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E19C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E1A8;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E1B4;
	sub_8235A368(ctx, base);
	// bl 0x8236ce98
	ctx.lr = 0x8236E1B8;
	sub_8236CE98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E1C4;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E1DC"))) PPC_WEAK_FUNC(sub_8236E1DC);
PPC_FUNC_IMPL(__imp__sub_8236E1DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E1E0"))) PPC_WEAK_FUNC(sub_8236E1E0);
PPC_FUNC_IMPL(__imp__sub_8236E1E0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E1FC;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E208;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E214;
	sub_8235A368(ctx, base);
	// bl 0x8236cf80
	ctx.lr = 0x8236E218;
	sub_8236CF80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E224;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E23C"))) PPC_WEAK_FUNC(sub_8236E23C);
PPC_FUNC_IMPL(__imp__sub_8236E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E240"))) PPC_WEAK_FUNC(sub_8236E240);
PPC_FUNC_IMPL(__imp__sub_8236E240) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E25C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E268;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E274;
	sub_8235A368(ctx, base);
	// bl 0x8236cf40
	ctx.lr = 0x8236E278;
	sub_8236CF40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E284;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E29C"))) PPC_WEAK_FUNC(sub_8236E29C);
PPC_FUNC_IMPL(__imp__sub_8236E29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E2A0"))) PPC_WEAK_FUNC(sub_8236E2A0);
PPC_FUNC_IMPL(__imp__sub_8236E2A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E2BC;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E2C8;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E2D4;
	sub_8235A368(ctx, base);
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8236e2e8
	if (cr6.eq) goto loc_8236E2E8;
	// lfs f1,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8236e2f0
	goto loc_8236E2F0;
loc_8236E2E8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,5252(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5252);
	ctx.f1.f64 = double(temp.f32);
loc_8236E2F0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d678
	ctx.lr = 0x8236E2F8;
	sub_8235D678(ctx, base);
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

__attribute__((alias("__imp__sub_8236E310"))) PPC_WEAK_FUNC(sub_8236E310);
PPC_FUNC_IMPL(__imp__sub_8236E310) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8234b4d0
	ctx.lr = 0x8236E32C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E338;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E344;
	sub_8235A368(ctx, base);
	// lwz r11,32(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8236e368
	if (cr6.eq) goto loc_8236E368;
	// lwz r11,0(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236e368
	if (cr6.eq) goto loc_8236E368;
	// lhz r11,4(r11)
	r11.u64 = PPC_LOAD_U16(r11.u32 + 4);
	// rlwinm r4,r11,22,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x1;
loc_8236E368:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E370;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E388"))) PPC_WEAK_FUNC(sub_8236E388);
PPC_FUNC_IMPL(__imp__sub_8236E388) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f29,3260(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 3260);
	f29.f64 = double(temp.f32);
	// bl 0x8234b4d0
	ctx.lr = 0x8236E3B8;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E3C4;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E3D0;
	sub_8235A368(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lfs f12,5252(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5252);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x8236e3f0
	if (cr6.eq) goto loc_8236E3F0;
	// lfs f0,40(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	f0.f64 = double(temp.f32);
	// fsqrts f13,f0
	ctx.f13.f64 = double(float(sqrt(f0.f64)));
	// b 0x8236e3f4
	goto loc_8236E3F4;
loc_8236E3F0:
	// fmr f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f12.f64;
loc_8236E3F4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,-17728(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -17728);
	f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// blt cr6,0x8236e430
	if (cr6.lt) goto loc_8236E430;
	// fcmpu cr6,f31,f12
	cr6.compare(f31.f64, ctx.f12.f64);
	// bge cr6,0x8236e430
	if (!cr6.lt) goto loc_8236E430;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d378
	ctx.lr = 0x8236E420;
	sub_8235D378(ctx, base);
	// bl 0x8234da58
	ctx.lr = 0x8236E424;
	sub_8234DA58(ctx, base);
	// fcmpu cr6,f1,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f30.f64);
	// ble cr6,0x8236e430
	if (!cr6.gt) goto loc_8236E430;
	// fdivs f29,f31,f1
	f29.f64 = double(float(f31.f64 / ctx.f1.f64));
loc_8236E430:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x8235d620
	ctx.lr = 0x8236E43C;
	sub_8235D620(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_8236E460"))) PPC_WEAK_FUNC(sub_8236E460);
PPC_FUNC_IMPL(__imp__sub_8236E460) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E47C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E488;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E494;
	sub_8235A368(ctx, base);
	// bl 0x8236d0b0
	ctx.lr = 0x8236E498;
	sub_8236D0B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E4A4;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E4BC"))) PPC_WEAK_FUNC(sub_8236E4BC);
PPC_FUNC_IMPL(__imp__sub_8236E4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E4C0"))) PPC_WEAK_FUNC(sub_8236E4C0);
PPC_FUNC_IMPL(__imp__sub_8236E4C0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E4DC;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E4E8;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E4F4;
	sub_8235A368(ctx, base);
	// bl 0x8236d028
	ctx.lr = 0x8236E4F8;
	sub_8236D028(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E504;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E51C"))) PPC_WEAK_FUNC(sub_8236E51C);
PPC_FUNC_IMPL(__imp__sub_8236E51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E520"))) PPC_WEAK_FUNC(sub_8236E520);
PPC_FUNC_IMPL(__imp__sub_8236E520) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E53C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E548;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E554;
	sub_8235A368(ctx, base);
	// bl 0x8236cff0
	ctx.lr = 0x8236E558;
	sub_8236CFF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E564;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E57C"))) PPC_WEAK_FUNC(sub_8236E57C);
PPC_FUNC_IMPL(__imp__sub_8236E57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E580"))) PPC_WEAK_FUNC(sub_8236E580);
PPC_FUNC_IMPL(__imp__sub_8236E580) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E59C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E5A8;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E5B4;
	sub_8235A368(ctx, base);
	// lwz r3,68(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// bl 0x8238e4a0
	ctx.lr = 0x8236E5BC;
	sub_8238E4A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d3c0
	ctx.lr = 0x8236E5C8;
	sub_8235D3C0(ctx, base);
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

__attribute__((alias("__imp__sub_8236E5E0"))) PPC_WEAK_FUNC(sub_8236E5E0);
PPC_FUNC_IMPL(__imp__sub_8236E5E0) {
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E5FC;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E608;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E614;
	sub_8235A368(ctx, base);
	// bl 0x8236d260
	ctx.lr = 0x8236E618;
	sub_8236D260(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E624;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E63C"))) PPC_WEAK_FUNC(sub_8236E63C);
PPC_FUNC_IMPL(__imp__sub_8236E63C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E640"))) PPC_WEAK_FUNC(sub_8236E640);
PPC_FUNC_IMPL(__imp__sub_8236E640) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E65C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E668;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E674;
	sub_8235A368(ctx, base);
	// bl 0x8236d3c8
	ctx.lr = 0x8236E678;
	sub_8236D3C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E684;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E69C"))) PPC_WEAK_FUNC(sub_8236E69C);
PPC_FUNC_IMPL(__imp__sub_8236E69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E6A0"))) PPC_WEAK_FUNC(sub_8236E6A0);
PPC_FUNC_IMPL(__imp__sub_8236E6A0) {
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
	// bl 0x8234b4d0
	ctx.lr = 0x8236E6BC;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E6C8;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E6D4;
	sub_8235A368(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r4,92(r11)
	ctx.r4.u64 = PPC_LOAD_U8(r11.u32 + 92);
	// bl 0x8235d430
	ctx.lr = 0x8236E6E4;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E6FC"))) PPC_WEAK_FUNC(sub_8236E6FC);
PPC_FUNC_IMPL(__imp__sub_8236E6FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E700"))) PPC_WEAK_FUNC(sub_8236E700);
PPC_FUNC_IMPL(__imp__sub_8236E700) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8234b4d0
	ctx.lr = 0x8236E71C;
	sub_8234B4D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E728;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E734;
	sub_8235A368(ctx, base);
	// lwz r11,68(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8236e7ac
	if (cr6.eq) goto loc_8236E7AC;
	// bl 0x8234b368
	ctx.lr = 0x8236E748;
	sub_8234B368(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E754;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E760;
	sub_8235A368(ctx, base);
	// lwz r11,52(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x8236e780
	if (!cr6.eq) goto loc_8236E780;
	// lbz r11,64(r3)
	r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236e780
	if (cr6.eq) goto loc_8236E780;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8236e7ac
	goto loc_8236E7AC;
loc_8236E780:
	// bl 0x8234b5f0
	ctx.lr = 0x8236E784;
	sub_8234B5F0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d350
	ctx.lr = 0x8236E790;
	sub_8235D350(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E79C;
	sub_8235A368(ctx, base);
	// lwz r4,400(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// bl 0x8237ac68
	ctx.lr = 0x8236E7A4;
	sub_8237AC68(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_8236E7AC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235d430
	ctx.lr = 0x8236E7B4;
	sub_8235D430(ctx, base);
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

__attribute__((alias("__imp__sub_8236E7CC"))) PPC_WEAK_FUNC(sub_8236E7CC);
PPC_FUNC_IMPL(__imp__sub_8236E7CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E7D0"))) PPC_WEAK_FUNC(sub_8236E7D0);
PPC_FUNC_IMPL(__imp__sub_8236E7D0) {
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
	// lwz r31,12(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236E7F0;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E800;
	sub_8235A368(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,93(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 93);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236e82c
	if (!ctx.cr6.eq) goto loc_8236E82C;
	// bl 0x8236cfd8
	ctx.lr = 0x8236E814;
	sub_8236CFD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236e834
	if (ctx.cr6.eq) goto loc_8236E834;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236ce88
	ctx.lr = 0x8236E828;
	sub_8236CE88(ctx, base);
	// b 0x8236e834
	goto loc_8236E834;
loc_8236E82C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,93(r31)
	PPC_STORE_U8(ctx.r31.u32 + 93, ctx.r11.u8);
loc_8236E834:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235ee98
	ctx.lr = 0x8236E83C;
	sub_8235EE98(ctx, base);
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

__attribute__((alias("__imp__sub_8236E854"))) PPC_WEAK_FUNC(sub_8236E854);
PPC_FUNC_IMPL(__imp__sub_8236E854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E858"))) PPC_WEAK_FUNC(sub_8236E858);
PPC_FUNC_IMPL(__imp__sub_8236E858) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e768
	ctx.lr = 0x8236E870;
	sub_8235E768(ctx, base);
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236E878;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E888;
	sub_8235A368(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8236cfc0
	ctx.lr = 0x8236E890;
	sub_8236CFC0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8236e8b8
	if (cr6.eq) goto loc_8236E8B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8236cdf8
	ctx.lr = 0x8236E8A4;
	sub_8236CDF8(ctx, base);
	// lwz r11,96(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 96);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x8236e8c0
	if (cr6.eq) goto loc_8236E8C0;
	// li r11,0
	r11.s64 = 0;
	// b 0x8236e8bc
	goto loc_8236E8BC;
loc_8236E8B8:
	// li r11,1
	r11.s64 = 1;
loc_8236E8BC:
	// stb r11,94(r31)
	PPC_STORE_U8(r31.u32 + 94, r11.u8);
loc_8236E8C0:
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

__attribute__((alias("__imp__sub_8236E8D4"))) PPC_WEAK_FUNC(sub_8236E8D4);
PPC_FUNC_IMPL(__imp__sub_8236E8D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E8D8"))) PPC_WEAK_FUNC(sub_8236E8D8);
PPC_FUNC_IMPL(__imp__sub_8236E8D8) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-13512(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13512);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236e934
	if (!cr6.eq) goto loc_8236E934;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-13512(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13512, r11.u32);
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// addi r31,r9,-13524
	r31.s64 = ctx.r9.s64 + -13524;
	// addi r4,r8,-20288
	ctx.r4.s64 = ctx.r8.s64 + -20288;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82353d38
	ctx.lr = 0x8236E91C;
	sub_82353D38(ctx, base);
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
loc_8236E934:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-13524
	ctx.r3.s64 = r11.s64 + -13524;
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

__attribute__((alias("__imp__sub_8236E950"))) PPC_WEAK_FUNC(sub_8236E950);
PPC_FUNC_IMPL(__imp__sub_8236E950) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8235e3f8
	ctx.lr = 0x8236E96C;
	sub_8235E3F8(ctx, base);
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236E974;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E984;
	sub_8235A368(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8236d750
	ctx.lr = 0x8236E98C;
	sub_8236D750(ctx, base);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8236e9dc
	if (ctx.cr6.eq) goto loc_8236E9DC;
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x8236E9A0;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236E9B0;
	sub_8235A368(ctx, base);
	// lwz r30,32(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82373d68
	ctx.lr = 0x8236E9BC;
	sub_82373D68(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,-8776(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8776);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82375cf0
	ctx.lr = 0x8236E9DC;
	sub_82375CF0(ctx, base);
loc_8236E9DC:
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

__attribute__((alias("__imp__sub_8236E9F4"))) PPC_WEAK_FUNC(sub_8236E9F4);
PPC_FUNC_IMPL(__imp__sub_8236E9F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236E9F8"))) PPC_WEAK_FUNC(sub_8236E9F8);
PPC_FUNC_IMPL(__imp__sub_8236E9F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8236EA00;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EA10;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EA20;
	sub_8235A368(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8236ead4
	if (ctx.cr6.eq) goto loc_8236EAD4;
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x8236EA38;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EA48;
	sub_8235A368(ctx, base);
	// lwz r28,32(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82373d68
	ctx.lr = 0x8236EA54;
	sub_82373D68(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,20
	ctx.r4.s64 = ctx.r11.s64 + 20;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,-8776(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8776);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82375cf0
	ctx.lr = 0x8236EA74;
	sub_82375CF0(ctx, base);
	// lwz r9,32(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lhz r7,4(r8)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r8.u32 + 4);
	// rlwinm r30,r7,22,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 22) & 0x1;
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b278
	ctx.lr = 0x8236EA8C;
	sub_8234B278(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EA9C;
	sub_8235A368(ctx, base);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236eac0
	if (ctx.cr6.eq) goto loc_8236EAC0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,54
	ctx.r4.s64 = 54;
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82361808
	ctx.lr = 0x8236EAB8;
	sub_82361808(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8236EAC0:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,54
	ctx.r4.s64 = 54;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82361808
	ctx.lr = 0x8236EAD4;
	sub_82361808(ctx, base);
loc_8236EAD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8236EADC"))) PPC_WEAK_FUNC(sub_8236EADC);
PPC_FUNC_IMPL(__imp__sub_8236EADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EAE0"))) PPC_WEAK_FUNC(sub_8236EAE0);
PPC_FUNC_IMPL(__imp__sub_8236EAE0) {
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
	// bl 0x8235e3f8
	ctx.lr = 0x8236EAF8;
	sub_8235E3F8(ctx, base);
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EB00;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EB10;
	sub_8235A368(ctx, base);
	// bl 0x8236d608
	ctx.lr = 0x8236EB14;
	sub_8236D608(ctx, base);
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

__attribute__((alias("__imp__sub_8236EB28"))) PPC_WEAK_FUNC(sub_8236EB28);
PPC_FUNC_IMPL(__imp__sub_8236EB28) {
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
	// bl 0x8235e3f8
	ctx.lr = 0x8236EB44;
	sub_8235E3F8(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x8236EB4C;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EB5C;
	sub_8235A368(ctx, base);
	// bl 0x82374648
	ctx.lr = 0x8236EB60;
	sub_82374648(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EB68;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EB78;
	sub_8235A368(ctx, base);
	// bl 0x8236d060
	ctx.lr = 0x8236EB7C;
	sub_8236D060(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,48(r31)
	PPC_STORE_U8(r31.u32 + 48, r11.u8);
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

__attribute__((alias("__imp__sub_8236EB9C"))) PPC_WEAK_FUNC(sub_8236EB9C);
PPC_FUNC_IMPL(__imp__sub_8236EB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EBA0"))) PPC_WEAK_FUNC(sub_8236EBA0);
PPC_FUNC_IMPL(__imp__sub_8236EBA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8236EBA8;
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
	// bl 0x8235e5b8
	ctx.lr = 0x8236EBB8;
	sub_8235E5B8(ctx, base);
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EBC0;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EBD0;
	sub_8235A368(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8236cfd8
	ctx.lr = 0x8236EBD8;
	sub_8236CFD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236ecc0
	if (!ctx.cr6.eq) goto loc_8236ECC0;
	// lwz r28,32(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8236ecc0
	if (ctx.cr6.eq) goto loc_8236ECC0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236ecc0
	if (ctx.cr6.eq) goto loc_8236ECC0;
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b368
	ctx.lr = 0x8236EC04;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EC14;
	sub_8235A368(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x823dbb50
	ctx.lr = 0x8236EC24;
	sub_823DBB50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236ec5c
	if (ctx.cr6.eq) goto loc_8236EC5C;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r29,52(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 52);
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f31,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5264);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x8234f1b8
	ctx.lr = 0x8236EC44;
	sub_8234F1B8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82360708
	ctx.lr = 0x8236EC54;
	sub_82360708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8236ec60
	goto loc_8236EC60;
loc_8236EC5C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8236EC60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235e0f8
	ctx.lr = 0x8236EC68;
	sub_8235E0F8(ctx, base);
	// lbz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236ecc0
	if (!ctx.cr6.eq) goto loc_8236ECC0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8253f548
	ctx.lr = 0x8236EC7C;
	sub_8253F548(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f1,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82351fd0
	ctx.lr = 0x8236EC8C;
	sub_82351FD0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8236ecc0
	if (ctx.cr6.eq) goto loc_8236ECC0;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r11.u8);
	// bl 0x8235c1e0
	ctx.lr = 0x8236ECA8;
	sub_8235C1E0(ctx, base);
	// lis r10,-31946
	ctx.r10.s64 = -2093613056;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r9,r10,-4856
	ctx.r9.s64 = ctx.r10.s64 + -4856;
	// lhz r4,108(r9)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + 108);
	// bl 0x82275a88
	ctx.lr = 0x8236ECC0;
	sub_82275A88(ctx, base);
loc_8236ECC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8236ECCC"))) PPC_WEAK_FUNC(sub_8236ECCC);
PPC_FUNC_IMPL(__imp__sub_8236ECCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236ECD0"))) PPC_WEAK_FUNC(sub_8236ECD0);
PPC_FUNC_IMPL(__imp__sub_8236ECD0) {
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
	// bl 0x8235e3f8
	ctx.lr = 0x8236ECEC;
	sub_8235E3F8(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x8236ECF4;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236ED04;
	sub_8235A368(ctx, base);
	// bl 0x82374648
	ctx.lr = 0x8236ED08;
	sub_82374648(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236ED10;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236ED20;
	sub_8235A368(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8236d1a8
	ctx.lr = 0x8236ED28;
	sub_8236D1A8(ctx, base);
	// lwz r11,32(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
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

__attribute__((alias("__imp__sub_8236ED48"))) PPC_WEAK_FUNC(sub_8236ED48);
PPC_FUNC_IMPL(__imp__sub_8236ED48) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8235e5b8
	ctx.lr = 0x8236ED60;
	sub_8235E5B8(ctx, base);
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236ED68;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236ED78;
	sub_8235A368(ctx, base);
	// bl 0x8236cfd8
	ctx.lr = 0x8236ED7C;
	sub_8236CFD8(ctx, base);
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

__attribute__((alias("__imp__sub_8236ED90"))) PPC_WEAK_FUNC(sub_8236ED90);
PPC_FUNC_IMPL(__imp__sub_8236ED90) {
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
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// rlwinm r10,r11,0,22,20
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r10,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r10.u32);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EDBC;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EDCC;
	sub_8235A368(ctx, base);
	// lwz r4,48(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 48);
	// bl 0x8236d248
	ctx.lr = 0x8236EDD4;
	sub_8236D248(ctx, base);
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

__attribute__((alias("__imp__sub_8236EDEC"))) PPC_WEAK_FUNC(sub_8236EDEC);
PPC_FUNC_IMPL(__imp__sub_8236EDEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EDF0"))) PPC_WEAK_FUNC(sub_8236EDF0);
PPC_FUNC_IMPL(__imp__sub_8236EDF0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8235e3f8
	ctx.lr = 0x8236EE08;
	sub_8235E3F8(ctx, base);
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EE10;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EE20;
	sub_8235A368(ctx, base);
	// bl 0x8236d2f0
	ctx.lr = 0x8236EE24;
	sub_8236D2F0(ctx, base);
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

__attribute__((alias("__imp__sub_8236EE38"))) PPC_WEAK_FUNC(sub_8236EE38);
PPC_FUNC_IMPL(__imp__sub_8236EE38) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8236EE40;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e5b8
	ctx.lr = 0x8236EE50;
	sub_8235E5B8(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EE58;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EE68;
	sub_8235A368(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8236cfd8
	ctx.lr = 0x8236EE70;
	sub_8236CFD8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x8236ef28
	if (!cr6.eq) goto loc_8236EF28;
	// addi r28,r30,76
	r28.s64 = r30.s64 + 76;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x823b21d8
	ctx.lr = 0x8236EE88;
	sub_823B21D8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8236ef28
	if (cr6.eq) goto loc_8236EF28;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b368
	ctx.lr = 0x8236EE98;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EEA8;
	sub_8235A368(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x823dbb50
	ctx.lr = 0x8236EEB8;
	sub_823DBB50(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8236ef1c
	if (cr6.eq) goto loc_8236EF1C;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r29,52(r29)
	r29.u64 = PPC_LOAD_U32(r29.u32 + 52);
	// bl 0x8253f548
	ctx.lr = 0x8236EED0;
	sub_8253F548(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x8236EED4;
	sub_8234D850(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f31,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5264);
	f31.f64 = double(temp.f32);
	// bl 0x823b21d8
	ctx.lr = 0x8236EEE8;
	sub_823B21D8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x8236EEEC;
	sub_8234D850(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8234e248
	ctx.lr = 0x8236EEF4;
	sub_8234E248(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// bl 0x82360708
	ctx.lr = 0x8236EF04;
	sub_82360708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235e0f8
	ctx.lr = 0x8236EF10;
	sub_8235E0F8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
loc_8236EF1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235e0f8
	ctx.lr = 0x8236EF28;
	sub_8235E0F8(ctx, base);
loc_8236EF28:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8236EF34"))) PPC_WEAK_FUNC(sub_8236EF34);
PPC_FUNC_IMPL(__imp__sub_8236EF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EF38"))) PPC_WEAK_FUNC(sub_8236EF38);
PPC_FUNC_IMPL(__imp__sub_8236EF38) {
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
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r11,0,22,20
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// lwz r31,12(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EF5C;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EF6C;
	sub_8235A368(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,76
	ctx.r3.s64 = ctx.r3.s64 + 76;
	// bl 0x823b2100
	ctx.lr = 0x8236EF78;
	sub_823B2100(ctx, base);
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

__attribute__((alias("__imp__sub_8236EF8C"))) PPC_WEAK_FUNC(sub_8236EF8C);
PPC_FUNC_IMPL(__imp__sub_8236EF8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EF90"))) PPC_WEAK_FUNC(sub_8236EF90);
PPC_FUNC_IMPL(__imp__sub_8236EF90) {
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
	// bl 0x8235e3f8
	ctx.lr = 0x8236EFA8;
	sub_8235E3F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236e9f8
	ctx.lr = 0x8236EFB0;
	sub_8236E9F8(ctx, base);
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

__attribute__((alias("__imp__sub_8236EFC4"))) PPC_WEAK_FUNC(sub_8236EFC4);
PPC_FUNC_IMPL(__imp__sub_8236EFC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236EFC8"))) PPC_WEAK_FUNC(sub_8236EFC8);
PPC_FUNC_IMPL(__imp__sub_8236EFC8) {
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
	// bl 0x8235e5b8
	ctx.lr = 0x8236EFE4;
	sub_8235E5B8(ctx, base);
	// lwz r31,12(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x8234b4d0
	ctx.lr = 0x8236EFEC;
	sub_8234B4D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8236EFFC;
	sub_8235A368(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8236cfd8
	ctx.lr = 0x8236F004;
	sub_8236CFD8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236f034
	if (!ctx.cr6.eq) goto loc_8236F034;
	// lbz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f02c
	if (ctx.cr6.eq) goto loc_8236F02C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8236d750
	ctx.lr = 0x8236F024;
	sub_8236D750(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,92(r31)
	PPC_STORE_U8(ctx.r31.u32 + 92, ctx.r11.u8);
loc_8236F02C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8236e9f8
	ctx.lr = 0x8236F034;
	sub_8236E9F8(ctx, base);
loc_8236F034:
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

__attribute__((alias("__imp__sub_8236F04C"))) PPC_WEAK_FUNC(sub_8236F04C);
PPC_FUNC_IMPL(__imp__sub_8236F04C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236F050"))) PPC_WEAK_FUNC(sub_8236F050);
PPC_FUNC_IMPL(__imp__sub_8236F050) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, f30.u64);
	// stfd f31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8236f094
	if (cr6.eq) goto loc_8236F094;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	cr6.compare(f30.f64, f31.f64);
	// ble cr6,0x8236f094
	if (!cr6.gt) goto loc_8236F094;
	// bl 0x82280718
	ctx.lr = 0x8236F084;
	sub_82280718(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8236f094
	if (cr6.eq) goto loc_8236F094;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x8236f098
	goto loc_8236F098;
loc_8236F094:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
loc_8236F098:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f30,-24(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// lfd f31,-16(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236F0B0"))) PPC_WEAK_FUNC(sub_8236F0B0);
PPC_FUNC_IMPL(__imp__sub_8236F0B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x8236F0B8;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lhz r11,896(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 896);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x8236f160
	if (!cr6.gt) goto loc_8236F160;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmuls f31,f31,f31
	f31.f64 = double(float(f31.f64 * f31.f64));
	// bl 0x822db720
	ctx.lr = 0x8236F0EC;
	sub_822DB720(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x8236f104
	if (!cr6.lt) goto loc_8236F104;
loc_8236F0F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
loc_8236F104:
	// lhz r11,896(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 896);
	// li r30,0
	r30.s64 = 0;
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// addic. r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble 0x8236f174
	if (!cr0.gt) goto loc_8236F174;
	// mr r31,r29
	r31.u64 = r29.u64;
loc_8236F11C:
	// addi r5,r31,28
	ctx.r5.s64 = r31.s64 + 28;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822db720
	ctx.lr = 0x8236F12C;
	sub_822DB720(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// blt cr6,0x8236f0f4
	if (cr6.lt) goto loc_8236F0F4;
	// lhz r11,896(r29)
	r11.u64 = PPC_LOAD_U16(r29.u32 + 896);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// extsh r11,r11
	r11.s64 = r11.s16;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x8236f11c
	if (cr6.lt) goto loc_8236F11C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
loc_8236F160:
	// bl 0x822db668
	ctx.lr = 0x8236F164;
	sub_822DB668(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 * f31.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8236f178
	if (cr6.lt) goto loc_8236F178;
loc_8236F174:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236F178:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8236F184"))) PPC_WEAK_FUNC(sub_8236F184);
PPC_FUNC_IMPL(__imp__sub_8236F184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236F188"))) PPC_WEAK_FUNC(sub_8236F188);
PPC_FUNC_IMPL(__imp__sub_8236F188) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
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
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8a98
	ctx.lr = 0x8236F198;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f28,f5
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f5.f64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmr f26,f1
	f26.f64 = ctx.f1.f64;
	// fmr f24,f2
	f24.f64 = ctx.f2.f64;
	// fmr f29,f3
	f29.f64 = ctx.f3.f64;
	// fmr f30,f4
	f30.f64 = ctx.f4.f64;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fmr f27,f6
	f27.f64 = ctx.f6.f64;
	// fmr f25,f7
	f25.f64 = ctx.f7.f64;
	// fcmpu cr6,f28,f31
	cr6.compare(f28.f64, f31.f64);
	// bgt cr6,0x8236f1d8
	if (cr6.gt) goto loc_8236F1D8;
	// fcmpu cr6,f27,f31
	cr6.compare(f27.f64, f31.f64);
	// bgt cr6,0x8236f1d8
	if (cr6.gt) goto loc_8236F1D8;
	// fcmpu cr6,f25,f31
	cr6.compare(f25.f64, f31.f64);
	// ble cr6,0x8236f21c
	if (!cr6.gt) goto loc_8236F21C;
loc_8236F1D8:
	// bl 0x822db810
	ctx.lr = 0x8236F1DC;
	sub_822DB810(ctx, base);
	// fcmpu cr6,f1,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f30.f64);
	// ble cr6,0x8236f1ec
	if (!cr6.gt) goto loc_8236F1EC;
	// fsubs f0,f1,f30
	f0.f64 = double(float(ctx.f1.f64 - f30.f64));
	// b 0x8236f1f8
	goto loc_8236F1F8;
loc_8236F1EC:
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f29.f64);
	// bge cr6,0x8236f204
	if (!cr6.lt) goto loc_8236F204;
	// fsubs f0,f29,f1
	f0.f64 = double(float(f29.f64 - ctx.f1.f64));
loc_8236F1F8:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8236f204
	if (!cr6.gt) goto loc_8236F204;
	// fmadds f31,f0,f27,f28
	f31.f64 = double(float(f0.f64 * f27.f64 + f28.f64));
loc_8236F204:
	// fcmpu cr6,f1,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f26.f64);
	// blt cr6,0x8236f214
	if (cr6.lt) goto loc_8236F214;
	// fcmpu cr6,f1,f24
	cr6.compare(ctx.f1.f64, f24.f64);
	// ble cr6,0x8236f21c
	if (!cr6.gt) goto loc_8236F21C;
loc_8236F214:
	// fadds f1,f31,f25
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f31.f64 + f25.f64));
	// b 0x8236f220
	goto loc_8236F220;
loc_8236F21C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_8236F220:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8ae4
	ctx.lr = 0x8236F22C;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236F238"))) PPC_WEAK_FUNC(sub_8236F238);
PPC_FUNC_IMPL(__imp__sub_8236F238) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// std r30,-24(r1)
	PPC_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8aa4
	ctx.lr = 0x8236F250;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f28,f2
	f28.f64 = ctx.f2.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f27,f3
	f27.f64 = ctx.f3.f64;
	// fmr f30,f4
	f30.f64 = ctx.f4.f64;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f29,f31
	cr6.compare(f29.f64, f31.f64);
	// bgt cr6,0x8236f294
	if (cr6.gt) goto loc_8236F294;
	// fcmpu cr6,f28,f31
	cr6.compare(f28.f64, f31.f64);
	// bgt cr6,0x8236f294
	if (cr6.gt) goto loc_8236F294;
	// fcmpu cr6,f27,f31
	cr6.compare(f27.f64, f31.f64);
	// bgt cr6,0x8236f294
	if (cr6.gt) goto loc_8236F294;
	// fcmpu cr6,f30,f31
	cr6.compare(f30.f64, f31.f64);
	// ble cr6,0x8236f338
	if (!cr6.gt) goto loc_8236F338;
loc_8236F294:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8234ee60
	ctx.lr = 0x8236F2A4;
	sub_8234EE60(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x8234eef0
	ctx.lr = 0x8236F2B4;
	sub_8234EEF0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8234ef80
	ctx.lr = 0x8236F2C4;
	sub_8234EF80(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8234f330
	ctx.lr = 0x8236F2D0;
	sub_8234F330(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x8236f340
	if (cr6.gt) goto loc_8236F340;
	// lfs f0,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x8236f340
	if (cr6.lt) goto loc_8236F340;
	// lfs f0,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x8236f2fc
	if (!cr6.gt) goto loc_8236F2FC;
	// fsubs f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 - f0.f64));
	// b 0x8236f30c
	goto loc_8236F30C;
loc_8236F2FC:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x8236f338
	if (!cr6.lt) goto loc_8236F338;
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
loc_8236F30C:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x8236f338
	if (!cr6.gt) goto loc_8236F338;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bgt cr6,0x8236f32c
	if (cr6.gt) goto loc_8236F32C;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x8236f330
	if (!cr6.lt) goto loc_8236F330;
loc_8236F32C:
	// fmr f31,f27
	ctx.fpscr.disableFlushMode();
	f31.f64 = f27.f64;
loc_8236F330:
	// fmadds f0,f0,f28,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * f28.f64 + f31.f64));
	// fadds f31,f0,f29
	f31.f64 = double(float(f0.f64 + f29.f64));
loc_8236F338:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x8236f344
	goto loc_8236F344;
loc_8236F340:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
loc_8236F344:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x825a8af0
	ctx.lr = 0x8236F350;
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

__attribute__((alias("__imp__sub_8236F364"))) PPC_WEAK_FUNC(sub_8236F364);
PPC_FUNC_IMPL(__imp__sub_8236F364) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236F368"))) PPC_WEAK_FUNC(sub_8236F368);
PPC_FUNC_IMPL(__imp__sub_8236F368) {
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
	ctx.lr = 0x8236F378;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f29,f2
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f2.f64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// fmr f28,f3
	f28.f64 = ctx.f3.f64;
	// fmr f26,f4
	f26.f64 = ctx.f4.f64;
	// fmr f27,f5
	f27.f64 = ctx.f5.f64;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f29,f31
	cr6.compare(f29.f64, f31.f64);
	// bgt cr6,0x8236f3b0
	if (cr6.gt) goto loc_8236F3B0;
	// fcmpu cr6,f28,f31
	cr6.compare(f28.f64, f31.f64);
	// bgt cr6,0x8236f3b0
	if (cr6.gt) goto loc_8236F3B0;
	// fcmpu cr6,f27,f31
	cr6.compare(f27.f64, f31.f64);
	// ble cr6,0x8236f49c
	if (!cr6.gt) goto loc_8236F49C;
loc_8236F3B0:
	// lfs f0,4(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f9,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f2,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// fsubs f12,f2,f9
	ctx.f12.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// lfs f6,0(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// lfs f5,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f11,f1,f6
	ctx.f11.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// fsubs f13,f5,f0
	ctx.f13.f64 = double(float(ctx.f5.f64 - f0.f64));
	// lfs f0,-8816(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8816);
	f0.f64 = double(temp.f32);
	// fmuls f9,f10,f10
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmadds f6,f7,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f7.f64 + ctx.f9.f64));
	// fmadds f5,f12,f7,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f7.f64 + ctx.f8.f64));
	// fmadds f4,f3,f3,f6
	ctx.f4.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f6.f64));
	// fmadds f9,f11,f3,f5
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f3.f64 + ctx.f5.f64));
	// fsqrts f10,f4
	ctx.f10.f64 = double(float(sqrt(ctx.f4.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bgt cr6,0x8236f41c
	if (cr6.gt) goto loc_8236F41C;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
loc_8236F41C:
	// fmuls f13,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f12,f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmadds f11,f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fsqrts f13,f11
	ctx.f13.f64 = double(float(sqrt(ctx.f11.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x8236f438
	if (!cr6.gt) goto loc_8236F438;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_8236F438:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lfs f13,-9168(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 / f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x8236f460
	if (cr6.lt) goto loc_8236F460;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x8236f464
	if (!cr6.gt) goto loc_8236F464;
loc_8236F460:
	// fmr f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f13.f64;
loc_8236F464:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f0.f64;
	// bl 0x825a9d08
	ctx.lr = 0x8236F46C;
	sub_825A9D08(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,404(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 404);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x8236f48c
	if (!cr6.gt) goto loc_8236F48C;
	// fsubs f13,f0,f30
	ctx.f13.f64 = double(float(f0.f64 - f30.f64));
	// fmadds f31,f13,f28,f29
	f31.f64 = double(float(ctx.f13.f64 * f28.f64 + f29.f64));
loc_8236F48C:
	// fcmpu cr6,f0,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f26.f64);
	// ble cr6,0x8236f49c
	if (!cr6.gt) goto loc_8236F49C;
	// fadds f1,f31,f27
	ctx.f1.f64 = double(float(f31.f64 + f27.f64));
	// b 0x8236f4a0
	goto loc_8236F4A0;
loc_8236F49C:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_8236F4A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x825a8aec
	ctx.lr = 0x8236F4AC;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8236F4B8"))) PPC_WEAK_FUNC(sub_8236F4B8);
PPC_FUNC_IMPL(__imp__sub_8236F4B8) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8236F4C0;
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f31,f2
	f31.f64 = ctx.f2.f64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lfs f1,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// fcmpu cr6,f30,f1
	cr6.compare(f30.f64, ctx.f1.f64);
	// bgt cr6,0x8236f504
	if (cr6.gt) goto loc_8236F504;
	// fcmpu cr6,f31,f1
	cr6.compare(f31.f64, ctx.f1.f64);
	// ble cr6,0x8236f608
	if (!cr6.gt) goto loc_8236F608;
loc_8236F504:
	// bl 0x8234d128
	ctx.lr = 0x8236F508;
	sub_8234D128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,116(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 116);
	// bl 0x8235a368
	ctx.lr = 0x8236F518;
	sub_8235A368(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r28,32(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// bl 0x823bad20
	ctx.lr = 0x8236F530;
	sub_823BAD20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(r28.s32, r29.s32, ctx.xer);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bne cr6,0x8236f550
	if (!cr6.eq) goto loc_8236F550;
	// bl 0x823bad68
	ctx.lr = 0x8236F548;
	sub_823BAD68(ctx, base);
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// b 0x8236f554
	goto loc_8236F554;
loc_8236F550:
	// bl 0x823bad68
	ctx.lr = 0x8236F554;
	sub_823BAD68(ctx, base);
loc_8236F554:
	// subf. r11,r27,r3
	r11.s64 = ctx.r3.s64 - r27.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt 0x8236f560
	if (cr0.gt) goto loc_8236F560;
	// li r11,0
	r11.s64 = 0;
loc_8236F560:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f30,f12,f30
	f30.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x823bad78
	ctx.lr = 0x8236F584;
	sub_823BAD78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpw cr6,r28,r4
	cr6.compare<int32_t>(r28.s32, ctx.r4.s32, ctx.xer);
	// bne cr6,0x8236f5a0
	if (!cr6.eq) goto loc_8236F5A0;
	// bl 0x823bad68
	ctx.lr = 0x8236F598;
	sub_823BAD68(ctx, base);
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// b 0x8236f5a4
	goto loc_8236F5A4;
loc_8236F5A0:
	// bl 0x823bad68
	ctx.lr = 0x8236F5A4;
	sub_823BAD68(ctx, base);
loc_8236F5A4:
	// subf. r30,r26,r3
	r30.s64 = ctx.r3.s64 - r26.s64;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bgt 0x8236f5b0
	if (cr0.gt) goto loc_8236F5B0;
	// li r30,0
	r30.s64 = 0;
loc_8236F5B0:
	// extsw r11,r30
	r11.s64 = r30.s32;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmadds f30,f12,f31,f30
	f30.f64 = double(float(ctx.f12.f64 * f31.f64 + f30.f64));
	// bl 0x823bad90
	ctx.lr = 0x8236F5D4;
	sub_823BAD90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpw cr6,r28,r4
	cr6.compare<int32_t>(r28.s32, ctx.r4.s32, ctx.xer);
	// bl 0x823bad68
	ctx.lr = 0x8236F5E4;
	sub_823BAD68(ctx, base);
	// subf. r11,r26,r30
	r11.s64 = r30.s64 - r26.s64;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bgt 0x8236f5f0
	if (cr0.gt) goto loc_8236F5F0;
	// li r11,0
	r11.s64 = 0;
loc_8236F5F0:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmadds f1,f12,f31,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * f31.f64 + f30.f64));
loc_8236F608:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8236F618"))) PPC_WEAK_FUNC(sub_8236F618);
PPC_FUNC_IMPL(__imp__sub_8236F618) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8236F620;
	__savegprlr_20(ctx, base);
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8a9c
	ctx.lr = 0x8236F628;
	__savefpr_25(ctx, base);
	// stwu r1,-1328(r1)
	ea = -1328 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-32251
	ctx.r23.s64 = -2113601536;
	// fmr f25,f1
	ctx.fpscr.disableFlushMode();
	ctx.f25.f64 = ctx.f1.f64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f26,5324(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 5324);
	ctx.f26.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// mr r26,r9
	ctx.r26.u64 = ctx.r9.u64;
	// mr r30,r10
	ctx.r30.u64 = ctx.r10.u64;
	// li r21,0
	ctx.r21.s64 = 0;
	// bl 0x82283240
	ctx.lr = 0x8236F66C;
	sub_82283240(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8236fbdc
	if (ctx.cr6.eq) goto loc_8236FBDC;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82372af0
	ctx.lr = 0x8236F680;
	sub_82372AF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236fbdc
	if (!ctx.cr6.eq) goto loc_8236FBDC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8253f548
	ctx.lr = 0x8236F694;
	sub_8253F548(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x8236F698;
	sub_8234D850(ctx, base);
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8234f1c0
	ctx.lr = 0x8236F6A8;
	sub_8234F1C0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r31,1412(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1412);
	// lfs f27,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f27.f64 = double(temp.f32);
	// fmr f26,f27
	ctx.f26.f64 = ctx.f27.f64;
	// fcmpu cr6,f25,f27
	ctx.cr6.compare(ctx.f25.f64, ctx.f27.f64);
	// ble cr6,0x8236fa6c
	if (!ctx.cr6.gt) goto loc_8236FA6C;
	// lbz r11,216(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 216);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f6dc
	if (ctx.cr6.eq) goto loc_8236F6DC;
	// lfs f2,220(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f27
	ctx.f1.f64 = ctx.f27.f64;
	// bl 0x8234d3f0
	ctx.lr = 0x8236F6D8;
	sub_8234D3F0(ctx, base);
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = ctx.f1.f64;
loc_8236F6DC:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f710
	if (ctx.cr6.eq) goto loc_8236F710;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f710
	if (ctx.cr6.eq) goto loc_8236F710;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,112(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8236f050
	ctx.lr = 0x8236F70C;
	sub_8236F050(ctx, base);
	// fadds f26,f1,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64 + ctx.f26.f64));
loc_8236F710:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f788
	if (ctx.cr6.eq) goto loc_8236F788;
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fmr f12,f27
	ctx.f12.f64 = ctx.f27.f64;
	// lfs f11,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bgt cr6,0x8236f744
	if (ctx.cr6.gt) goto loc_8236F744;
	// lfs f13,16(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f27
	ctx.cr6.compare(ctx.f13.f64, ctx.f27.f64);
	// ble cr6,0x8236f784
	if (!ctx.cr6.gt) goto loc_8236F784;
loc_8236F744:
	// lfs f13,4(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f13,f10
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// lfs f8,8(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,0(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// fmuls f2,f9,f9
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f1,f6,f6,f2
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f2.f64));
	// fmadds f13,f3,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// fcmpu cr6,f13,f11
	ctx.cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// ble cr6,0x8236f784
	if (!ctx.cr6.gt) goto loc_8236F784;
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_8236F784:
	// fadds f26,f12,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f12.f64 + ctx.f26.f64));
loc_8236F788:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f828
	if (ctx.cr6.eq) goto loc_8236F828;
	// lfs f29,56(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,64(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f28.f64 = double(temp.f32);
	// fcmpu cr6,f29,f27
	ctx.cr6.compare(ctx.f29.f64, ctx.f27.f64);
	// lfs f30,60(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f30.f64 = double(temp.f32);
	// lfs f31,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f31.f64 = double(temp.f32);
	// bgt cr6,0x8236f7bc
	if (ctx.cr6.gt) goto loc_8236F7BC;
	// fcmpu cr6,f28,f27
	ctx.cr6.compare(ctx.f28.f64, ctx.f27.f64);
	// ble cr6,0x8236f820
	if (!ctx.cr6.gt) goto loc_8236F820;
loc_8236F7BC:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// ble cr6,0x8236f820
	if (!ctx.cr6.gt) goto loc_8236F820;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8234f118
	ctx.lr = 0x8236F7CC;
	sub_8234F118(ctx, base);
	// fcmpu cr6,f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f27.f64);
	// ble cr6,0x8236f820
	if (!ctx.cr6.gt) goto loc_8236F820;
	// fsubs f0,f1,f31
	ctx.f0.f64 = double(float(ctx.f1.f64 - ctx.f31.f64));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fsubs f12,f30,f31
	ctx.f12.f64 = double(float(ctx.f30.f64 - ctx.f31.f64));
	// lfs f13,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bge cr6,0x8236f804
	if (!ctx.cr6.lt) goto loc_8236F804;
	// fmr f0,f27
	ctx.f0.f64 = ctx.f27.f64;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f12,f0,f28
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// fmadds f0,f13,f29,f12
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f29.f64 + ctx.f12.f64));
	// b 0x8236f824
	goto loc_8236F824;
loc_8236F804:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8236f810
	if (!ctx.cr6.gt) goto loc_8236F810;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8236F810:
	// fsubs f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fmuls f12,f0,f28
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// fmadds f0,f13,f29,f12
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f29.f64 + ctx.f12.f64));
	// b 0x8236f824
	goto loc_8236F824;
loc_8236F820:
	// fmr f0,f27
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f27.f64;
loc_8236F824:
	// fadds f26,f0,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
loc_8236F828:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f8d0
	if (ctx.cr6.eq) goto loc_8236F8D0;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8236f8d0
	if (ctx.cr6.eq) goto loc_8236F8D0;
	// lwz r30,96(r27)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x8236f8d0
	if (ctx.cr6.eq) goto loc_8236F8D0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8234d848
	ctx.lr = 0x8236F858;
	sub_8234D848(ctx, base);
	// cmplw cr6,r30,r3
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x8236f8d0
	if (ctx.cr6.eq) goto loc_8236F8D0;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r4,96(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 96);
	// bl 0x82350da8
	ctx.lr = 0x8236F86C;
	sub_82350DA8(ctx, base);
	// lfs f0,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,92(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// fmr f12,f27
	ctx.f12.f64 = ctx.f27.f64;
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// bgt cr6,0x8236f88c
	if (ctx.cr6.gt) goto loc_8236F88C;
	// lfs f13,104(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f27
	ctx.cr6.compare(ctx.f13.f64, ctx.f27.f64);
	// ble cr6,0x8236f8cc
	if (!ctx.cr6.gt) goto loc_8236F8CC;
loc_8236F88C:
	// lfs f13,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,124(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// lfs f8,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// lfs f5,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f3,f4,f5
	ctx.f3.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// fmuls f2,f9,f9
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f1,f6,f6,f2
	ctx.f1.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f2.f64));
	// fmadds f13,f3,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f1.f64));
	// fsqrts f13,f13
	ctx.f13.f64 = double(float(sqrt(ctx.f13.f64)));
	// fcmpu cr6,f13,f11
	ctx.cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// ble cr6,0x8236f8cc
	if (!ctx.cr6.gt) goto loc_8236F8CC;
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_8236F8CC:
	// fadds f26,f12,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f12.f64 + ctx.f26.f64));
loc_8236F8D0:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fa6c
	if (ctx.cr6.eq) goto loc_8236FA6C;
	// lbz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236f91c
	if (ctx.cr6.eq) goto loc_8236F91C;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lfs f7,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f7.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f6,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,140(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,128(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8236f188
	ctx.lr = 0x8236F918;
	sub_8236F188(ctx, base);
	// fadds f26,f1,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64 + ctx.f26.f64));
loc_8236F91C:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r10,156(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 156);
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f12,f27
	ctx.cr6.compare(ctx.f12.f64, ctx.f27.f64);
	// beq cr6,0x8236f960
	if (ctx.cr6.eq) goto loc_8236F960;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lfs f4,172(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f3,168(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,164(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 164);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,160(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8236f238
	ctx.lr = 0x8236F95C;
	sub_8236F238(ctx, base);
	// fadds f26,f1,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64 + ctx.f26.f64));
loc_8236F960:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lfs f0,176(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f27
	ctx.cr6.compare(ctx.f0.f64, ctx.f27.f64);
	// beq cr6,0x8236f99c
	if (ctx.cr6.eq) goto loc_8236F99C;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lfs f5,196(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 196);
	ctx.f5.f64 = double(temp.f32);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lfs f4,192(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	ctx.f4.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f3,188(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,184(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,180(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8236f368
	ctx.lr = 0x8236F998;
	sub_8236F368(ctx, base);
	// fadds f26,f1,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64 + ctx.f26.f64));
loc_8236F99C:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r10,200(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 200);
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f12,f27
	ctx.cr6.compare(ctx.f12.f64, ctx.f27.f64);
	// beq cr6,0x8236fa28
	if (ctx.cr6.eq) goto loc_8236FA28;
	// lfs f31,212(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,208(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// lfs f29,204(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	ctx.f29.f64 = double(temp.f32);
	// ble cr6,0x8236fa20
	if (!ctx.cr6.gt) goto loc_8236FA20;
	// lfs f0,0(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lfs f13,4(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f12,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,136(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f28,-20500(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20500);
	ctx.f28.f64 = double(temp.f32);
	// bl 0x8234f1b0
	ctx.lr = 0x8236F9FC;
	sub_8234F1B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// fmr f2,f29
	ctx.f2.f64 = ctx.f29.f64;
	// fmr f3,f28
	ctx.f3.f64 = ctx.f28.f64;
	// bl 0x8234ddf8
	ctx.lr = 0x8236FA14;
	sub_8234DDF8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8236fa24
	if (!ctx.cr6.eq) goto loc_8236FA24;
loc_8236FA20:
	// fmr f31,f27
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f27.f64;
loc_8236FA24:
	// fadds f26,f31,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f31.f64 + ctx.f26.f64));
loc_8236FA28:
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fa6c
	if (!ctx.cr6.lt) goto loc_8236FA6C;
	// lbz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 68);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fa6c
	if (ctx.cr6.eq) goto loc_8236FA6C;
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x8236fa6c
	if (ctx.cr6.eq) goto loc_8236FA6C;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// lwz r9,80(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// lwz r7,72(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f2,84(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f1,76(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8236f4b8
	ctx.lr = 0x8236FA68;
	sub_8236F4B8(ctx, base);
	// fadds f26,f1,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f1.f64 + ctx.f26.f64));
loc_8236FA6C:
	// lbz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fbdc
	if (ctx.cr6.eq) goto loc_8236FBDC;
	// fcmpu cr6,f26,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f26.f64, ctx.f25.f64);
	// bge cr6,0x8236fbdc
	if (!ctx.cr6.lt) goto loc_8236FBDC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// bl 0x8236dfe0
	ctx.lr = 0x8236FA8C;
	sub_8236DFE0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,996
	ctx.r5.s64 = 996;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x825a8b10
	ctx.lr = 0x8236FAA0;
	sub_825A8B10(ctx, base);
	// cmplwi cr6,r25,0
	ctx.cr6.compare<uint32_t>(ctx.r25.u32, 0, ctx.xer);
	// beq cr6,0x8236fb00
	if (ctx.cr6.eq) goto loc_8236FB00;
	// lhz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8236fb00
	if (!ctx.cr6.eq) goto loc_8236FB00;
	// lhz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r25.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8236fb00
	if (!ctx.cr6.eq) goto loc_8236FB00;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x8236FAD0;
	sub_8234F1B0(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// li r9,1
	ctx.r9.s64 = 1;
	// bl 0x82208578
	ctx.lr = 0x8236FAF0;
	sub_82208578(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// b 0x8236fb04
	goto loc_8236FB04;
loc_8236FB00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8236FB04:
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236fb4c
	if (ctx.cr6.eq) goto loc_8236FB4C;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lfs f28,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	ctx.f28.f64 = double(temp.f32);
	// lfs f30,32(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	ctx.f30.f64 = double(temp.f32);
	// fmr f31,f27
	ctx.f31.f64 = ctx.f27.f64;
	// lfs f29,28(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f29.f64 = double(temp.f32);
	// lfs f25,24(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f25.f64 = double(temp.f32);
	// bl 0x82206fc8
	ctx.lr = 0x8236FB2C;
	sub_82206FC8(ctx, base);
	// fcmpu cr6,f1,f25
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f25.f64);
	// ble cr6,0x8236fb44
	if (!ctx.cr6.gt) goto loc_8236FB44;
	// fmuls f31,f1,f29
	ctx.f31.f64 = double(float(ctx.f1.f64 * ctx.f29.f64));
	// fcmpu cr6,f1,f30
	ctx.cr6.compare(ctx.f1.f64, ctx.f30.f64);
	// ble cr6,0x8236fb44
	if (!ctx.cr6.gt) goto loc_8236FB44;
	// fadds f31,f31,f28
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f28.f64));
loc_8236FB44:
	// fadds f26,f31,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f31.f64 + ctx.f26.f64));
	// b 0x8236fb54
	goto loc_8236FB54;
loc_8236FB4C:
	// lfs f0,5324(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 5324);
	ctx.f0.f64 = double(temp.f32);
	// fadds f26,f0,f26
	ctx.f26.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
loc_8236FB54:
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236fbd4
	if (ctx.cr6.eq) goto loc_8236FBD4;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fbd4
	if (ctx.cr6.eq) goto loc_8236FBD4;
	// lfs f31,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,44(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f31,f27
	ctx.cr6.compare(ctx.f31.f64, ctx.f27.f64);
	// ble cr6,0x8236fbcc
	if (!ctx.cr6.gt) goto loc_8236FBCC;
	// fcmpu cr6,f30,f27
	ctx.cr6.compare(ctx.f30.f64, ctx.f27.f64);
	// ble cr6,0x8236fbcc
	if (!ctx.cr6.gt) goto loc_8236FBCC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x822db810
	ctx.lr = 0x8236FB8C;
	sub_822DB810(ctx, base);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lfs f0,-20032(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20032);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x8236fba4
	if (!ctx.cr6.lt) goto loc_8236FBA4;
	// fmr f0,f31
	ctx.f0.f64 = ctx.f31.f64;
loc_8236FBA4:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f0.f64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8236f0b0
	ctx.lr = 0x8236FBB8;
	sub_8236F0B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fbcc
	if (ctx.cr6.eq) goto loc_8236FBCC;
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
	// b 0x8236fbd0
	goto loc_8236FBD0;
loc_8236FBCC:
	// fmr f0,f27
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f27.f64;
loc_8236FBD0:
	// fadds f26,f0,f26
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = double(float(ctx.f0.f64 + ctx.f26.f64));
loc_8236FBD4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82206bd8
	ctx.lr = 0x8236FBDC;
	sub_82206BD8(ctx, base);
loc_8236FBDC:
	// stfs f26,0(r20)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r20.u32 + 0, temp.u32);
	// stb r21,4(r20)
	PPC_STORE_U8(ctx.r20.u32 + 4, ctx.r21.u8);
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// addi r1,r1,1328
	ctx.r1.s64 = ctx.r1.s64 + 1328;
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8ae8
	ctx.lr = 0x8236FBF4;
	__restfpr_25(ctx, base);
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8236FBF8"))) PPC_WEAK_FUNC(sub_8236FBF8);
PPC_FUNC_IMPL(__imp__sub_8236FBF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8236FC00;
	__savegprlr_19(ctx, base);
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8aa4
	ctx.lr = 0x8236FC08;
	__savefpr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r19,r11,25224
	ctx.r19.s64 = ctx.r11.s64 + 25224;
	// lis r27,-32251
	ctx.r27.s64 = -2113601536;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// lwz r10,100(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// lwz r9,2888(r19)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r19.u32 + 2888);
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lfs f31,5324(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 5324);
	ctx.f31.f64 = double(temp.f32);
	// cmpw cr6,r10,r9
	ctx.cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x8236fe68
	if (ctx.cr6.eq) goto loc_8236FE68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234f0e8
	ctx.lr = 0x8236FC4C;
	sub_8234F0E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8236fe68
	if (ctx.cr6.eq) goto loc_8236FE68;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82283240
	ctx.lr = 0x8236FC68;
	sub_82283240(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8236fe68
	if (ctx.cr6.eq) goto loc_8236FE68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8(r23)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// bl 0x82372af0
	ctx.lr = 0x8236FC7C;
	sub_82372AF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8236fe68
	if (!ctx.cr6.eq) goto loc_8236FE68;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lwz r3,8(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f1,-20544(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20544);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82352e50
	ctx.lr = 0x8236FCA0;
	sub_82352E50(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8236fe68
	if (!ctx.cr6.eq) goto loc_8236FE68;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r22,-31843
	ctx.r22.s64 = -2086862848;
	// lwz r11,-13484(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13484);
	// lfs f31,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// clrlwi r8,r11,31
	ctx.r8.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r8,0
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8236fcd8
	if (!ctx.cr6.eq) goto loc_8236FCD8;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stfs f31,-13488(r22)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r22.u32 + -13488, temp.u32);
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
loc_8236FCD8:
	// rlwinm r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// lis r24,-31843
	ctx.r24.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236fcf4
	if (!ctx.cr6.eq) goto loc_8236FCF4;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stfs f31,-13492(r24)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r24.u32 + -13492, temp.u32);
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
loc_8236FCF4:
	// rlwinm r9,r11,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// lis r28,-31843
	ctx.r28.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236fd18
	if (!ctx.cr6.eq) goto loc_8236FD18;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
	// lfs f0,2420(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2420);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-13496(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + -13496, temp.u32);
loc_8236FD18:
	// rlwinm r9,r11,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	// lis r29,-31843
	ctx.r29.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236fd3c
	if (!ctx.cr6.eq) goto loc_8236FD3C;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// ori r11,r11,8
	ctx.r11.u64 = ctx.r11.u64 | 8;
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
	// lfs f0,4092(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4092);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-13500(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + -13500, temp.u32);
loc_8236FD3C:
	// rlwinm r9,r11,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	// lis r30,-31843
	ctx.r30.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236fd60
	if (!ctx.cr6.eq) goto loc_8236FD60;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// ori r11,r11,16
	ctx.r11.u64 = ctx.r11.u64 | 16;
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
	// lfs f0,-11632(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -11632);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-13504(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + -13504, temp.u32);
loc_8236FD60:
	// rlwinm r9,r11,0,26,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// lis r25,-31843
	ctx.r25.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8236fd84
	if (!ctx.cr6.eq) goto loc_8236FD84;
	// lis r9,-32252
	ctx.r9.s64 = -2113667072;
	// ori r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 | 32;
	// stw r11,-13484(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13484, ctx.r11.u32);
	// lfs f0,-29820(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -29820);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-13508(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + -13508, temp.u32);
loc_8236FD84:
	// lwz r3,8(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// bl 0x8253f548
	ctx.lr = 0x8236FD8C;
	sub_8253F548(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x8236FD90;
	sub_8234D850(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x8236FD9C;
	sub_8234F1B0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f0,0(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lfs f13,8(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f12,4(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,5324(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 5324);
	ctx.f4.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f9,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// lfs f7,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// lfs f3,-13496(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -13496);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,-13492(r24)
	temp.u32 = PPC_LOAD_U32(ctx.r24.u32 + -13492);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-13488(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + -13488);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f0,f8,f8,f5
	ctx.f0.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmadds f13,f6,f6,f0
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f0.f64));
	// fsqrts f12,f13
	ctx.f12.f64 = double(float(sqrt(ctx.f13.f64)));
	// fsubs f27,f12,f30
	ctx.f27.f64 = double(float(ctx.f12.f64 - ctx.f30.f64));
	// bl 0x8236f238
	ctx.lr = 0x8236FDF4;
	sub_8236F238(ctx, base);
	// fneg f11,f27
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = ctx.f27.u64 ^ 0x8000000000000000;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f29,5324(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 5324);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,-13500(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + -13500);
	ctx.f28.f64 = double(temp.f32);
	// lfs f30,5252(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5252);
	ctx.f30.f64 = double(temp.f32);
	// fsel f10,f27,f27,f11
	ctx.f10.f64 = ctx.f27.f64 >= 0.0 ? ctx.f27.f64 : ctx.f11.f64;
	// fadds f27,f1,f10
	ctx.f27.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// bl 0x8234f1b0
	ctx.lr = 0x8236FE18;
	sub_8234F1B0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f28
	ctx.f1.f64 = ctx.f28.f64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// fmr f4,f30
	ctx.f4.f64 = ctx.f30.f64;
	// fmr f5,f31
	ctx.f5.f64 = ctx.f31.f64;
	// fmr f6,f31
	ctx.f6.f64 = ctx.f31.f64;
	// fmr f7,f29
	ctx.f7.f64 = ctx.f29.f64;
	// bl 0x8236f188
	ctx.lr = 0x8236FE3C;
	sub_8236F188(ctx, base);
	// lfs f0,-13504(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -13504);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fadds f30,f1,f27
	ctx.f30.f64 = double(float(ctx.f1.f64 + ctx.f27.f64));
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// bl 0x8236f050
	ctx.lr = 0x8236FE54;
	sub_8236F050(ctx, base);
	// fadds f0,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f30.f64));
	// cmplw cr6,r21,r31
	ctx.cr6.compare<uint32_t>(ctx.r21.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8236fe64
	if (!ctx.cr6.eq) goto loc_8236FE64;
	// lfs f31,-13508(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + -13508);
	ctx.f31.f64 = double(temp.f32);
loc_8236FE64:
	// fadds f31,f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
loc_8236FE68:
	// lwz r11,2888(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + 2888);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// addi r12,r1,-112
	ctx.r12.s64 = ctx.r1.s64 + -112;
	// bl 0x825a8af0
	ctx.lr = 0x8236FE80;
	__restfpr_27(ctx, base);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8236FE84"))) PPC_WEAK_FUNC(sub_8236FE84);
PPC_FUNC_IMPL(__imp__sub_8236FE84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8236FE88"))) PPC_WEAK_FUNC(sub_8236FE88);
PPC_FUNC_IMPL(__imp__sub_8236FE88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8236FE90;
	__savegprlr_20(ctx, base);
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8aa4
	ctx.lr = 0x8236FE98;
	__savefpr_27(ctx, base);
	// stwu r1,-1296(r1)
	ea = -1296 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f30,f3
	ctx.f30.f64 = ctx.f3.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// mr r28,r8
	ctx.r28.u64 = ctx.r8.u64;
	// lfs f31,5324(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5324);
	ctx.f31.f64 = double(temp.f32);
	// mr r20,r24
	ctx.r20.u64 = ctx.r24.u64;
	// bl 0x82352868
	ctx.lr = 0x8236FEC8;
	sub_82352868(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8237015c
	if (ctx.cr6.eq) goto loc_8237015C;
	// li r5,996
	ctx.r5.s64 = 996;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x825a8b10
	ctx.lr = 0x8236FEE0;
	sub_825A8B10(ctx, base);
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// bl 0x8253f548
	ctx.lr = 0x8236FEE8;
	sub_8253F548(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8234d850
	ctx.lr = 0x8236FEF0;
	sub_8234D850(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82350fc8
	ctx.lr = 0x8236FEFC;
	sub_82350FC8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82350fc8
	ctx.lr = 0x8236FF10;
	sub_82350FC8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8236ff80
	if (ctx.cr6.eq) goto loc_8236FF80;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8236ff80
	if (ctx.cr6.eq) goto loc_8236FF80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// addi r26,r1,96
	ctx.r26.s64 = ctx.r1.s64 + 96;
	// bl 0x8234f1b0
	ctx.lr = 0x8236FF34;
	sub_8234F1B0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234d850
	ctx.lr = 0x8236FF40;
	sub_8234D850(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82350cb8
	ctx.lr = 0x8236FF4C;
	sub_82350CB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// bl 0x8220c308
	ctx.lr = 0x8236FF74;
	sub_8220C308(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x8236ff84
	if (!ctx.cr6.eq) goto loc_8236FF84;
loc_8236FF80:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8236FF84:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82370154
	if (ctx.cr6.eq) goto loc_82370154;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82350fc8
	ctx.lr = 0x8236FFA0;
	sub_82350FC8(ctx, base);
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lhz r10,1040(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 1040);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r9,r11,25224
	ctx.r9.s64 = ctx.r11.s64 + 25224;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// addic. r21,r8,-1
	ctx.xer.ca = ctx.r8.u32 > 0;
	ctx.r21.s64 = ctx.r8.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// lwz r11,2888(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2888);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,2888(r9)
	PPC_STORE_U32(ctx.r9.u32 + 2888, ctx.r11.u32);
	// blt 0x82370154
	if (ctx.cr0.lt) goto loc_82370154;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// mulli r10,r21,28
	ctx.r10.s64 = ctx.r21.s64 * 28;
	// add r23,r10,r11
	ctx.r23.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r26,-31843
	ctx.r26.s64 = -2086862848;
	// lis r22,-31843
	ctx.r22.s64 = -2086862848;
	// lfs f27,2952(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2952);
	ctx.f27.f64 = double(temp.f32);
loc_8236FFE4:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// li r9,7
	ctx.r9.s64 = 7;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_8236FFF4:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x8236fff4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8236FFF4;
	// lwz r3,136(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// cmpwi cr6,r3,-1
	ctx.cr6.compare<int32_t>(ctx.r3.s32, -1, ctx.xer);
	// ble cr6,0x82370148
	if (!ctx.cr6.gt) goto loc_82370148;
	// bl 0x8234f1a8
	ctx.lr = 0x82370018;
	sub_8234F1A8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82370148
	if (ctx.cr6.eq) goto loc_82370148;
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// bl 0x8253f548
	ctx.lr = 0x8237002C;
	sub_8253F548(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82370030;
	sub_8234D850(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x8237003C;
	sub_8234F1B0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x822db668
	ctx.lr = 0x82370044;
	sub_822DB668(ctx, base);
	// fmuls f0,f29,f29
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f29.f64 * ctx.f29.f64));
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82370148
	if (!ctx.cr6.gt) goto loc_82370148;
	// fmuls f0,f28,f28
	ctx.f0.f64 = double(float(ctx.f28.f64 * ctx.f28.f64));
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82370148
	if (!ctx.cr6.lt) goto loc_82370148;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// fmr f1,f30
	ctx.f1.f64 = ctx.f30.f64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8236fbf8
	ctx.lr = 0x82370078;
	sub_8236FBF8(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x82370088
	if (!ctx.cr6.lt) goto loc_82370088;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r20,r29
	ctx.r20.u64 = ctx.r29.u64;
loc_82370088:
	// lwz r11,-13480(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -13480);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823700a4
	if (!ctx.cr6.eq) goto loc_823700A4;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stfs f27,-13476(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r26.u32 + -13476, temp.u32);
	// stw r11,-13480(r22)
	PPC_STORE_U32(ctx.r22.u32 + -13480, ctx.r11.u32);
loc_823700A4:
	// lhz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 92);
	// li r28,0
	ctx.r28.s64 = 0;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82370148
	if (!ctx.cr6.gt) goto loc_82370148;
	// li r30,0
	ctx.r30.s64 = 0;
loc_823700BC:
	// lwz r3,8(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r31,64(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 64);
	// bl 0x8236dfe0
	ctx.lr = 0x823700C8;
	sub_8236DFE0(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82370130
	if (!ctx.cr6.eq) goto loc_82370130;
	// lfs f0,-13476(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + -13476);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lfsx f13,r30,r31
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r31.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82370130
	if (!ctx.cr6.lt) goto loc_82370130;
	// lhz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 4);
	// bl 0x8234f1a8
	ctx.lr = 0x823700F8;
	sub_8234F1A8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82370130
	if (ctx.cr6.eq) goto loc_82370130;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f30.f64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8236fbf8
	ctx.lr = 0x82370120;
	sub_8236FBF8(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// bge cr6,0x82370130
	if (!ctx.cr6.lt) goto loc_82370130;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r20,r31
	ctx.r20.u64 = ctx.r31.u64;
loc_82370130:
	// lhz r11,92(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 92);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,12
	ctx.r30.s64 = ctx.r30.s64 + 12;
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// cmpw cr6,r28,r10
	ctx.cr6.compare<int32_t>(ctx.r28.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x823700bc
	if (ctx.cr6.lt) goto loc_823700BC;
loc_82370148:
	// addic. r21,r21,-1
	ctx.xer.ca = ctx.r21.u32 > 0;
	ctx.r21.s64 = ctx.r21.s64 + -1;
	ctx.cr0.compare<int32_t>(ctx.r21.s32, 0, ctx.xer);
	// addi r23,r23,-28
	ctx.r23.s64 = ctx.r23.s64 + -28;
	// bge 0x8236ffe4
	if (!ctx.cr0.lt) goto loc_8236FFE4;
loc_82370154:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82206bd8
	ctx.lr = 0x8237015C;
	sub_82206BD8(ctx, base);
loc_8237015C:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// addi r1,r1,1296
	ctx.r1.s64 = ctx.r1.s64 + 1296;
	// addi r12,r1,-104
	ctx.r12.s64 = ctx.r1.s64 + -104;
	// bl 0x825a8af0
	ctx.lr = 0x8237016C;
	__restfpr_27(ctx, base);
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82370170"))) PPC_WEAK_FUNC(sub_82370170);
PPC_FUNC_IMPL(__imp__sub_82370170) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82370178;
	__savegprlr_26(ctx, base);
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370198;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823701A0;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823701A8;
	sub_8234D0A0(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,-31845
	ctx.r10.s64 = -2086993920;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-7332
	ctx.r5.s64 = ctx.r10.s64 + -7332;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823701D4;
	sub_823549D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823701DC;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823701E4;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823701EC;
	sub_8234D0A0(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-31845
	ctx.r8.s64 = -2086993920;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r8,-6864
	ctx.r5.s64 = ctx.r8.s64 + -6864;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f1,5252(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5252);
	ctx.f1.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370218;
	sub_823549D8(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370220;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370228;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370230;
	sub_8234D0A0(ctx, base);
	// lis r6,-32244
	ctx.r6.s64 = -2113142784;
	// lis r5,-31845
	ctx.r5.s64 = -2086993920;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r5,r5,-6696
	ctx.r5.s64 = ctx.r5.s64 + -6696;
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f1,-8996(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8996);
	ctx.f1.f64 = double(temp.f32);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x8237025C;
	sub_823549D8(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370264;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237026C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370274;
	sub_8234D0A0(ctx, base);
	// lis r4,-31845
	ctx.r4.s64 = -2086993920;
	// lis r26,-31845
	ctx.r26.s64 = -2086993920;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r4,-6848
	ctx.r5.s64 = ctx.r4.s64 + -6848;
	// addi r6,r26,-6688
	ctx.r6.s64 = ctx.r26.s64 + -6688;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82354938
	ctx.lr = 0x823702A0;
	sub_82354938(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,-6688(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -6688);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fmr f3,f29
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f29.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r8,r9,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r8,r7,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// bl 0x8236fe88
	ctx.lr = 0x823702D0;
	sub_8236FE88(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823702E4"))) PPC_WEAK_FUNC(sub_823702E4);
PPC_FUNC_IMPL(__imp__sub_823702E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823702E8"))) PPC_WEAK_FUNC(sub_823702E8);
PPC_FUNC_IMPL(__imp__sub_823702E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,6144(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6144);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,6144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 6144, ctx.r9.u32);
	// rlwinm r11,r8,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r3
	ctx.r3.u64 = r11.u64 + ctx.r3.u64;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237030C"))) PPC_WEAK_FUNC(sub_8237030C);
PPC_FUNC_IMPL(__imp__sub_8237030C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82370310"))) PPC_WEAK_FUNC(sub_82370310);
PPC_FUNC_IMPL(__imp__sub_82370310) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82370318;
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// li r30,0
	r30.s64 = 0;
	// lwz r11,6144(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6144);
	// li r27,0
	r27.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x823703ec
	if (!cr6.gt) goto loc_823703EC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// mr r31,r28
	r31.u64 = r28.u64;
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
loc_8237035C:
	// fcmpu cr6,f31,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f30.f64);
	// blt cr6,0x823703d8
	if (cr6.lt) goto loc_823703D8;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x8234f1b0
	ctx.lr = 0x8237036C;
	sub_8234F1B0(ctx, base);
	// lfs f0,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f13,0(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lfs f12,4(r26)
	temp.u32 = PPC_LOAD_U32(r26.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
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
	// bgt cr6,0x823703d8
	if (cr6.gt) goto loc_823703D8;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823704a0
	ctx.lr = 0x823703B4;
	sub_823704A0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823703d8
	if (cr6.eq) goto loc_823703D8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r25
	cr6.compare<int32_t>(r30.s32, r25.s32, ctx.xer);
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// bgt cr6,0x823703ec
	if (cr6.gt) goto loc_823703EC;
loc_823703D8:
	// lwz r11,6144(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 6144);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, ctx.xer);
	// blt cr6,0x8237035c
	if (cr6.lt) goto loc_8237035C;
loc_823703EC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82370400"))) PPC_WEAK_FUNC(sub_82370400);
PPC_FUNC_IMPL(__imp__sub_82370400) {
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
	ctx.lr = 0x82370408;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r31,127
	r31.s64 = 127;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82370418:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823704e8
	ctx.lr = 0x82370420;
	sub_823704E8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// addi r30,r30,48
	r30.s64 = r30.s64 + 48;
	// bge 0x82370418
	if (!cr0.lt) goto loc_82370418;
	// li r11,0
	r11.s64 = 0;
	// li r5,6144
	ctx.r5.s64 = 6144;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,6144(r29)
	PPC_STORE_U32(r29.u32 + 6144, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82370444;
	sub_825A8B10(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82370450"))) PPC_WEAK_FUNC(sub_82370450);
PPC_FUNC_IMPL(__imp__sub_82370450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r11,0
	r11.s64 = 0;
	// addi r31,r3,6144
	r31.s64 = ctx.r3.s64 + 6144;
	// stw r11,6144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 6144, r11.u32);
	// li r30,127
	r30.s64 = 127;
loc_82370474:
	// addi r31,r31,-48
	r31.s64 = r31.s64 + -48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823011a8
	ctx.lr = 0x82370480;
	sub_823011A8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge 0x82370474
	if (!cr0.lt) goto loc_82370474;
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

__attribute__((alias("__imp__sub_823704A0"))) PPC_WEAK_FUNC(sub_823704A0);
PPC_FUNC_IMPL(__imp__sub_823704A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r9,44(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x823704d4
	if (!cr6.gt) goto loc_823704D4;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_823704B8:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x823704dc
	if (cr6.eq) goto loc_823704DC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x823704b8
	if (cr6.lt) goto loc_823704B8;
loc_823704D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_823704DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823704E4"))) PPC_WEAK_FUNC(sub_823704E4);
PPC_FUNC_IMPL(__imp__sub_823704E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823704E8"))) PPC_WEAK_FUNC(sub_823704E8);
PPC_FUNC_IMPL(__imp__sub_823704E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x823704F0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r26,0
	r26.s64 = 0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r31,r27,4
	r31.s64 = r27.s64 + 4;
	// li r30,9
	r30.s64 = 9;
	// stw r26,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r26.u32);
	// lis r29,-32251
	r29.s64 = -2113601536;
	// addi r28,r11,14192
	r28.s64 = r11.s64 + 14192;
loc_82370514:
	// lwz r11,5196(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r4,5196(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 5196);
	// bl 0x82376420
	ctx.lr = 0x82370530;
	sub_82376420(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bge 0x82370514
	if (!cr0.lt) goto loc_82370514;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r26,44(r27)
	PPC_STORE_U32(r27.u32 + 44, r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8237054C"))) PPC_WEAK_FUNC(sub_8237054C);
PPC_FUNC_IMPL(__imp__sub_8237054C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82370550"))) PPC_WEAK_FUNC(sub_82370550);
PPC_FUNC_IMPL(__imp__sub_82370550) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,44(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stwx r8,r11,r3
	PPC_STORE_U32(r11.u32 + ctx.r3.u32, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82370570"))) PPC_WEAK_FUNC(sub_82370570);
PPC_FUNC_IMPL(__imp__sub_82370570) {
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
	// li r5,224
	ctx.r5.s64 = 224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82370590;
	sub_825A8B10(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// lfs f0,5328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5328);
	f0.f64 = double(temp.f32);
	// stfs f0,208(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 208, temp.u32);
	// lfs f0,-20496(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20496);
	f0.f64 = double(temp.f32);
	// stfs f0,204(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 204, temp.u32);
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

__attribute__((alias("__imp__sub_823705BC"))) PPC_WEAK_FUNC(sub_823705BC);
PPC_FUNC_IMPL(__imp__sub_823705BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823705C0"))) PPC_WEAK_FUNC(sub_823705C0);
PPC_FUNC_IMPL(__imp__sub_823705C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f1,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f2,8(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f3,12(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// lfs f0,5324(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f4,f4,f0
	f0.f64 = ctx.f4.f64 >= 0.0 ? ctx.f4.f64 : f0.f64;
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823705E0"))) PPC_WEAK_FUNC(sub_823705E0);
PPC_FUNC_IMPL(__imp__sub_823705E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stfs f1,24(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f2,28(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f3,32(r3)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// lfs f0,5324(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f4,f4,f0
	f0.f64 = ctx.f4.f64 >= 0.0 ? ctx.f4.f64 : f0.f64;
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f5,40(r3)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f0,5324(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f13,f6,f6,f0
	ctx.f13.f64 = ctx.f6.f64 >= 0.0 ? ctx.f6.f64 : f0.f64;
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82370610"))) PPC_WEAK_FUNC(sub_82370610);
PPC_FUNC_IMPL(__imp__sub_82370610) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f1,f1,f0
	f0.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f0,112(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82370624"))) PPC_WEAK_FUNC(sub_82370624);
PPC_FUNC_IMPL(__imp__sub_82370624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82370628"))) PPC_WEAK_FUNC(sub_82370628);
PPC_FUNC_IMPL(__imp__sub_82370628) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f1,f1,f0
	f0.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f0,160(r3)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 160, temp.u32);
	// stfs f2,164(r3)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r3.u32 + 164, temp.u32);
	// lfs f0,5324(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f13,f3,f3,f0
	ctx.f13.f64 = ctx.f3.f64 >= 0.0 ? ctx.f3.f64 : f0.f64;
	// stfs f13,168(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 168, temp.u32);
	// lfs f0,5324(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f12,f4,f4,f0
	ctx.f12.f64 = ctx.f4.f64 >= 0.0 ? ctx.f4.f64 : f0.f64;
	// stfs f12,172(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 172, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82370658"))) PPC_WEAK_FUNC(sub_82370658);
PPC_FUNC_IMPL(__imp__sub_82370658) {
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
	// li r5,224
	ctx.r5.s64 = 224;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82370678;
	sub_825A8B10(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,5328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5328);
	f0.f64 = double(temp.f32);
	// stfs f0,208(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 208, temp.u32);
	// lfs f0,-20496(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20496);
	f0.f64 = double(temp.f32);
	// stfs f0,204(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 204, temp.u32);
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

__attribute__((alias("__imp__sub_823706A8"))) PPC_WEAK_FUNC(sub_823706A8);
PPC_FUNC_IMPL(__imp__sub_823706A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x825a89f0
	ctx.lr = 0x823706B0;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8a9c
	ctx.lr = 0x823706B8;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 16);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x823706CC;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823706D4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823706DC;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,-13400
	ctx.r5.s64 = r11.s64 + -13400;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370704;
	sub_823549D8(ctx, base);
	// lfs f31,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 12);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370710;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370718;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370720;
	sub_8234D0A0(ctx, base);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13320
	ctx.r5.s64 = ctx.r10.s64 + -13320;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370748;
	sub_823549D8(ctx, base);
	// lfs f31,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370754;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237075C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370764;
	sub_8234D0A0(ctx, base);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r9,-13308
	ctx.r5.s64 = ctx.r9.s64 + -13308;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x8237078C;
	sub_823549D8(ctx, base);
	// lfs f31,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370798;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823707A0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823707A8;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r8,-13460
	ctx.r5.s64 = ctx.r8.s64 + -13460;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x823707D0;
	sub_823549D8(ctx, base);
	// lis r29,-32251
	r29.s64 = -2113601536;
	// stfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f28,8(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f29,12(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f31,44(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 44);
	f31.f64 = double(temp.f32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f30,f30,f0
	f0.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x823707F4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823707FC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370804;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r6,-13344
	ctx.r5.s64 = ctx.r6.s64 + -13344;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x8237082C;
	sub_823549D8(ctx, base);
	// lfs f31,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370838;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370840;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370848;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r5,-13364
	ctx.r5.s64 = ctx.r5.s64 + -13364;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370870;
	sub_823549D8(ctx, base);
	// lfs f31,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237087C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370884;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237088C;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r4,-13424
	ctx.r5.s64 = ctx.r4.s64 + -13424;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823708B4;
	sub_823549D8(ctx, base);
	// lfs f31,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823708C0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823708C8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823708D0;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,-13452
	ctx.r5.s64 = r11.s64 + -13452;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823708F8;
	sub_823549D8(ctx, base);
	// lfs f31,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f31.f64 = double(temp.f32);
	// fmr f27,f1
	f27.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370904;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237090C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370914;
	sub_8234D0A0(ctx, base);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13448
	ctx.r5.s64 = ctx.r10.s64 + -13448;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x8237093C;
	sub_823549D8(ctx, base);
	// lfs f31,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 24);
	f31.f64 = double(temp.f32);
	// fmr f26,f1
	f26.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370948;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370950;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370958;
	sub_8234D0A0(ctx, base);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r9,-13380
	ctx.r5.s64 = ctx.r9.s64 + -13380;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370980;
	sub_823549D8(ctx, base);
	// stfs f1,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 24, temp.u32);
	// stfs f26,28(r31)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// stfs f27,32(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f13,f28,f28,f0
	ctx.f13.f64 = f28.f64 >= 0.0 ? f28.f64 : f0.f64;
	// stfs f13,36(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f29,40(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f12,f30,f30,f0
	ctx.f12.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 44, temp.u32);
	// lfs f31,64(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 64);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x823709B0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823709B8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823709C0;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r8,-13388
	ctx.r5.s64 = ctx.r8.s64 + -13388;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823709E8;
	sub_823549D8(ctx, base);
	// lfs f31,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 60);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823709F4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823709FC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A04;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r6,-13368
	ctx.r5.s64 = ctx.r6.s64 + -13368;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370A2C;
	sub_823549D8(ctx, base);
	// lfs f31,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 56);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A38;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A40;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A48;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r5,-13336
	ctx.r5.s64 = ctx.r5.s64 + -13336;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370A70;
	sub_823549D8(ctx, base);
	// lfs f31,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 52);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A7C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A84;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370A8C;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r4,-13376
	ctx.r5.s64 = ctx.r4.s64 + -13376;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370AB4;
	sub_823549D8(ctx, base);
	// stfs f1,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f11,f28,f28,f0
	ctx.f11.f64 = f28.f64 >= 0.0 ? f28.f64 : f0.f64;
	// stfs f11,56(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 56, temp.u32);
	// stfs f29,60(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f31,84(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f10,f30,f30,f0
	ctx.f10.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f10,64(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370ADC;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370AE4;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370AEC;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,-13356
	ctx.r5.s64 = r11.s64 + -13356;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370B14;
	sub_823549D8(ctx, base);
	// lwz r28,80(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B20;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B28;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B30;
	sub_8234D0A0(ctx, base);
	// extsw r10,r28
	ctx.r10.s64 = r28.s32;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f9,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r9,-13348
	ctx.r5.s64 = ctx.r9.s64 + -13348;
	// frsp f1,f8
	ctx.f1.f64 = double(float(ctx.f8.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370B68;
	sub_823549D8(ctx, base);
	// lfs f30,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 76);
	f30.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B74;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B7C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370B84;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r8,-13404
	ctx.r5.s64 = ctx.r8.s64 + -13404;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370BAC;
	sub_823549D8(ctx, base);
	// lwz r28,72(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370BB8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370BC0;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370BC8;
	sub_8234D0A0(ctx, base);
	// extsw r7,r28
	ctx.r7.s64 = r28.s32;
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f7,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// frsp f1,f6
	ctx.f1.f64 = double(float(ctx.f6.f64));
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r6,-13328
	ctx.r5.s64 = ctx.r6.s64 + -13328;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370C00;
	sub_823549D8(ctx, base);
	// fctiwz f5,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// li r12,72
	r12.s64 = 72;
	// stfiwx f5,r31,r12
	PPC_STORE_U32(r31.u32 + r12.u32, ctx.f5.u32);
	// fctiwz f3,f29
	ctx.f3.s64 = (f29.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&f29.f64));
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f4,f30,f30,f0
	ctx.f4.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f4,76(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 76, temp.u32);
	// li r12,80
	r12.s64 = 80;
	// stfiwx f3,r31,r12
	PPC_STORE_U32(r31.u32 + r12.u32, ctx.f3.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f2,f31,f31,f0
	ctx.f2.f64 = f31.f64 >= 0.0 ? f31.f64 : f0.f64;
	// stfs f2,84(r31)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f31,104(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 104);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370C38;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370C40;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370C48;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r5,-13372
	ctx.r5.s64 = ctx.r5.s64 + -13372;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370C70;
	sub_823549D8(ctx, base);
	// lfs f31,100(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 100);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370C7C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370C84;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370C8C;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r4,-13340
	ctx.r5.s64 = ctx.r4.s64 + -13340;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370CB4;
	sub_823549D8(ctx, base);
	// lfs f31,96(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 96);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370CC0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370CC8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370CD0;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r11,-13428
	ctx.r5.s64 = r11.s64 + -13428;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370CF8;
	sub_823549D8(ctx, base);
	// lfs f31,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 92);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370D04;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370D0C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370D14;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r10,-13408
	ctx.r5.s64 = ctx.r10.s64 + -13408;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370D3C;
	sub_823549D8(ctx, base);
	// stfs f1,92(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f28,96(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f29,100(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 100, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f1,f30,f30,f0
	ctx.f1.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f1,104(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 104, temp.u32);
	// lfs f31,112(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 112);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370D5C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370D64;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370D6C;
	sub_8234D0A0(ctx, base);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r9,-13300
	ctx.r5.s64 = ctx.r9.s64 + -13300;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370D94;
	sub_823549D8(ctx, base);
	// lfs f0,5324(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f0,f1,f1,f0
	f0.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 112, temp.u32);
	// lfs f31,120(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 120);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370DA8;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370DB0;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370DB8;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// addi r5,r6,-13360
	ctx.r5.s64 = ctx.r6.s64 + -13360;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370DE0;
	sub_823549D8(ctx, base);
	// lfs f0,5324(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f13,f1,f1,f0
	ctx.f13.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f13,120(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// lfs f31,152(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 152);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370DF4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370DFC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E04;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r5,-13412
	ctx.r5.s64 = ctx.r5.s64 + -13412;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370E2C;
	sub_823549D8(ctx, base);
	// lfs f31,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 148);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E38;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E40;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E48;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r4,-13440
	ctx.r5.s64 = ctx.r4.s64 + -13440;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370E70;
	sub_823549D8(ctx, base);
	// lfs f31,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 144);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E7C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E84;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370E8C;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,-13352
	ctx.r5.s64 = r11.s64 + -13352;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370EB4;
	sub_823549D8(ctx, base);
	// lfs f31,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 140);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370EC0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370EC8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370ED0;
	sub_8234D0A0(ctx, base);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13436
	ctx.r5.s64 = ctx.r10.s64 + -13436;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370EF8;
	sub_823549D8(ctx, base);
	// lfs f31,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 136);
	f31.f64 = double(temp.f32);
	// fmr f27,f1
	f27.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F04;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F0C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F14;
	sub_8234D0A0(ctx, base);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r9,-13312
	ctx.r5.s64 = ctx.r9.s64 + -13312;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370F3C;
	sub_823549D8(ctx, base);
	// lfs f31,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 132);
	f31.f64 = double(temp.f32);
	// fmr f26,f1
	f26.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F48;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F50;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F58;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r8,-13464
	ctx.r5.s64 = ctx.r8.s64 + -13464;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370F80;
	sub_823549D8(ctx, base);
	// lfs f31,128(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 128);
	f31.f64 = double(temp.f32);
	// fmr f25,f1
	f25.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F8C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F94;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82370F9C;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r6,-13420
	ctx.r5.s64 = ctx.r6.s64 + -13420;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82370FC4;
	sub_823549D8(ctx, base);
	// stfs f1,128(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 128, temp.u32);
	// stfs f27,140(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 140, temp.u32);
	// stfs f25,132(r31)
	temp.f32 = float(f25.f64);
	PPC_STORE_U32(r31.u32 + 132, temp.u32);
	// stfs f26,136(r31)
	temp.f32 = float(f26.f64);
	PPC_STORE_U32(r31.u32 + 136, temp.u32);
	// lfs f31,172(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 172);
	f31.f64 = double(temp.f32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f12,f28,f28,f0
	ctx.f12.f64 = f28.f64 >= 0.0 ? f28.f64 : f0.f64;
	// stfs f29,148(r31)
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 148, temp.u32);
	// stfs f12,144(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 144, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f11,f30,f30,f0
	ctx.f11.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f11,152(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(r31.u32 + 152, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x82370FF8;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371000;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371008;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// addi r5,r5,-13304
	ctx.r5.s64 = ctx.r5.s64 + -13304;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82371030;
	sub_823549D8(ctx, base);
	// lfs f31,168(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237103C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371044;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237104C;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r4,-13296
	ctx.r5.s64 = ctx.r4.s64 + -13296;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82371074;
	sub_823549D8(ctx, base);
	// lfs f31,164(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 164);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371080;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371088;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371090;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r11,-13384
	ctx.r5.s64 = r11.s64 + -13384;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823710B8;
	sub_823549D8(ctx, base);
	// lfs f31,160(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 160);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823710C4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823710CC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823710D4;
	sub_8234D0A0(ctx, base);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13324
	ctx.r5.s64 = ctx.r10.s64 + -13324;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823710FC;
	sub_823549D8(ctx, base);
	// lfs f0,5324(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// stfs f28,164(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 164, temp.u32);
	// fsel f10,f1,f1,f0
	ctx.f10.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f10,160(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r31.u32 + 160, temp.u32);
	// lfs f31,196(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 196);
	f31.f64 = double(temp.f32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f9,f29,f29,f0
	ctx.f9.f64 = f29.f64 >= 0.0 ? f29.f64 : f0.f64;
	// stfs f9,168(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 168, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f8,f30,f30,f0
	ctx.f8.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f8,172(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 172, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x8237112C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371134;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237113C;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r8,-13444
	ctx.r5.s64 = ctx.r8.s64 + -13444;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82371164;
	sub_823549D8(ctx, base);
	// lfs f31,192(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 192);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371170;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371178;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371180;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r6,-13332
	ctx.r5.s64 = ctx.r6.s64 + -13332;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823711A8;
	sub_823549D8(ctx, base);
	// lfs f31,188(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 188);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823711B4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823711BC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823711C4;
	sub_8234D0A0(ctx, base);
	// lis r5,-31843
	ctx.r5.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r5,-13316
	ctx.r5.s64 = ctx.r5.s64 + -13316;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823711EC;
	sub_823549D8(ctx, base);
	// lfs f31,184(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 184);
	f31.f64 = double(temp.f32);
	// fmr f28,f1
	f28.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823711F8;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371200;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371208;
	sub_8234D0A0(ctx, base);
	// lis r4,-31843
	ctx.r4.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r5,r4,-13416
	ctx.r5.s64 = ctx.r4.s64 + -13416;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82371230;
	sub_823549D8(ctx, base);
	// lfs f31,180(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 180);
	f31.f64 = double(temp.f32);
	// fmr f27,f1
	f27.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237123C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371244;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237124C;
	sub_8234D0A0(ctx, base);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r11,-13432
	ctx.r5.s64 = r11.s64 + -13432;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x82371274;
	sub_823549D8(ctx, base);
	// stfs f1,180(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 180, temp.u32);
	// stfs f27,184(r31)
	temp.f32 = float(f27.f64);
	PPC_STORE_U32(r31.u32 + 184, temp.u32);
	// stfs f28,188(r31)
	temp.f32 = float(f28.f64);
	PPC_STORE_U32(r31.u32 + 188, temp.u32);
	// lfs f31,212(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 212);
	f31.f64 = double(temp.f32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f7,f29,f29,f0
	ctx.f7.f64 = f29.f64 >= 0.0 ? f29.f64 : f0.f64;
	// stfs f7,192(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 192, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f6,f30,f30,f0
	ctx.f6.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f6,196(r31)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r31.u32 + 196, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x823712A0;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823712A8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823712B0;
	sub_8234D0A0(ctx, base);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r10,-13456
	ctx.r5.s64 = ctx.r10.s64 + -13456;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x823712D8;
	sub_823549D8(ctx, base);
	// lfs f31,208(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 208);
	f31.f64 = double(temp.f32);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x823712E4;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823712EC;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823712F4;
	sub_8234D0A0(ctx, base);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r9,-13468
	ctx.r5.s64 = ctx.r9.s64 + -13468;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823549d8
	ctx.lr = 0x8237131C;
	sub_823549D8(ctx, base);
	// lfs f31,204(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 204);
	f31.f64 = double(temp.f32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371328;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371330;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371338;
	sub_8234D0A0(ctx, base);
	// lis r8,-31843
	ctx.r8.s64 = -2086862848;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r8,-13392
	ctx.r5.s64 = ctx.r8.s64 + -13392;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x82371360;
	sub_823549D8(ctx, base);
	// stfs f29,208(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	PPC_STORE_U32(r31.u32 + 208, temp.u32);
	// stfs f1,204(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 204, temp.u32);
	// lfs f0,5324(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f5,f30,f30,f0
	ctx.f5.f64 = f30.f64 >= 0.0 ? f30.f64 : f0.f64;
	// stfs f5,212(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 212, temp.u32);
	// lfs f31,220(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 220);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x8237137C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371384;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237138C;
	sub_8234D0A0(ctx, base);
	// lis r6,-31843
	ctx.r6.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// addi r5,r6,-13396
	ctx.r5.s64 = ctx.r6.s64 + -13396;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x823713B4;
	sub_823549D8(ctx, base);
	// lfs f0,5324(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 5324);
	f0.f64 = double(temp.f32);
	// fsel f4,f1,f1,f0
	ctx.f4.f64 = ctx.f1.f64 >= 0.0 ? ctx.f1.f64 : f0.f64;
	// stfs f4,220(r31)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(r31.u32 + 220, temp.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x825a8ae8
	ctx.lr = 0x823713CC;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_823713D0"))) PPC_WEAK_FUNC(sub_823713D0);
PPC_FUNC_IMPL(__imp__sub_823713D0) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-13280(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13280);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x8237142c
	if (!cr6.eq) goto loc_8237142C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-13280(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13280, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-13284
	r31.s64 = ctx.r9.s64 + -13284;
	// addi r4,r8,6672
	ctx.r4.s64 = ctx.r8.s64 + 6672;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x82371414;
	sub_821FC658(ctx, base);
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
loc_8237142C:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-13284
	ctx.r3.s64 = r11.s64 + -13284;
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

__attribute__((alias("__imp__sub_82371448"))) PPC_WEAK_FUNC(sub_82371448);
PPC_FUNC_IMPL(__imp__sub_82371448) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8234b5f0
	ctx.lr = 0x82371460;
	sub_8234B5F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82371470;
	sub_8235A368(ctx, base);
	// lwz r31,400(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823714d8
	if (cr6.eq) goto loc_823714D8;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82371490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, ctx.xer);
	// beq cr6,0x823714d0
	if (cr6.eq) goto loc_823714D0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823714AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, ctx.xer);
	// beq cr6,0x823714d0
	if (cr6.eq) goto loc_823714D0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823714C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, ctx.xer);
	// bne cr6,0x823714d8
	if (!cr6.eq) goto loc_823714D8;
loc_823714D0:
	// li r11,1
	r11.s64 = 1;
	// b 0x823714dc
	goto loc_823714DC;
loc_823714D8:
	// li r11,0
	r11.s64 = 0;
loc_823714DC:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_823714F4"))) PPC_WEAK_FUNC(sub_823714F4);
PPC_FUNC_IMPL(__imp__sub_823714F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823714F8"))) PPC_WEAK_FUNC(sub_823714F8);
PPC_FUNC_IMPL(__imp__sub_823714F8) {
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
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// stw r11,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r11.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x82371528;
	sub_8234D3B8(ctx, base);
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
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

__attribute__((alias("__imp__sub_82371540"))) PPC_WEAK_FUNC(sub_82371540);
PPC_FUNC_IMPL(__imp__sub_82371540) {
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
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// stb r10,52(r31)
	PPC_STORE_U8(r31.u32 + 52, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stw r9,92(r31)
	PPC_STORE_U32(r31.u32 + 92, ctx.r9.u32);
	// bne cr6,0x82371574
	if (!cr6.eq) goto loc_82371574;
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
loc_82371574:
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82371588
	if (cr6.eq) goto loc_82371588;
	// stw r4,76(r31)
	PPC_STORE_U32(r31.u32 + 76, ctx.r4.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x82371584;
	sub_8234D3B8(ctx, base);
	// stfs f1,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
loc_82371588:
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

__attribute__((alias("__imp__sub_8237159C"))) PPC_WEAK_FUNC(sub_8237159C);
PPC_FUNC_IMPL(__imp__sub_8237159C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823715A0"))) PPC_WEAK_FUNC(sub_823715A0);
PPC_FUNC_IMPL(__imp__sub_823715A0) {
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
	// lbz r11,52(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823715d0
	if (cr6.eq) goto loc_823715D0;
	// li r11,0
	r11.s64 = 0;
	// stb r11,52(r31)
	PPC_STORE_U8(r31.u32 + 52, r11.u8);
	// bl 0x8234d3b8
	ctx.lr = 0x823715CC;
	sub_8234D3B8(ctx, base);
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
loc_823715D0:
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

__attribute__((alias("__imp__sub_823715E4"))) PPC_WEAK_FUNC(sub_823715E4);
PPC_FUNC_IMPL(__imp__sub_823715E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823715E8"))) PPC_WEAK_FUNC(sub_823715E8);
PPC_FUNC_IMPL(__imp__sub_823715E8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,88(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 88);
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 92);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82371640
	if (cr6.lt) goto loc_82371640;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82371630
	if (cr6.eq) goto loc_82371630;
	// lis r11,-32158
	r11.s64 = -2107506688;
	// addi r10,r11,-19988
	ctx.r10.s64 = r11.s64 + -19988;
	// lwz r3,-19988(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -19988);
	// b 0x8237167c
	goto loc_8237167C;
loc_82371630:
	// lis r11,-32158
	r11.s64 = -2107506688;
	// addi r10,r11,-19996
	ctx.r10.s64 = r11.s64 + -19996;
	// lwz r3,-19996(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -19996);
	// b 0x8237167c
	goto loc_8237167C;
loc_82371640:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82371684
	if (!cr6.eq) goto loc_82371684;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82371684
	if (cr6.eq) goto loc_82371684;
	// clrlwi r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82371670
	if (cr6.eq) goto loc_82371670;
	// lis r11,-32158
	r11.s64 = -2107506688;
	// addi r10,r11,-20004
	ctx.r10.s64 = r11.s64 + -20004;
	// lwz r3,-20004(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20004);
	// b 0x8237167c
	goto loc_8237167C;
loc_82371670:
	// lis r11,-32158
	r11.s64 = -2107506688;
	// addi r10,r11,-20012
	ctx.r10.s64 = r11.s64 + -20012;
	// lwz r3,-20012(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -20012);
loc_8237167C:
	// lwz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x8234d3f8
	ctx.lr = 0x82371684;
	sub_8234D3F8(ctx, base);
loc_82371684:
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,3816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3816);
	f0.f64 = double(temp.f32);
	// lfs f13,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f12,f0
	f31.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcmpu cr6,f31,f13
	cr6.compare(f31.f64, ctx.f13.f64);
	// blt cr6,0x823716c4
	if (cr6.lt) goto loc_823716C4;
	// bl 0x8234d3b8
	ctx.lr = 0x823716B8;
	sub_8234D3B8(ctx, base);
	// fadds f0,f1,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f31.f64));
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// b 0x823716c8
	goto loc_823716C8;
loc_823716C4:
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
loc_823716C8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823716E0"))) PPC_WEAK_FUNC(sub_823716E0);
PPC_FUNC_IMPL(__imp__sub_823716E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x823716E8;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32251
	r30.s64 = -2113601536;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r29,r11,8780
	r29.s64 = r11.s64 + 8780;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x823537a0
	ctx.lr = 0x82371718;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// bl 0x82376420
	ctx.lr = 0x8237172C;
	sub_82376420(ctx, base);
	// lwz r11,5196(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 5196);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r4,152
	ctx.r4.s64 = 9961472;
	// addi r30,r10,8772
	r30.s64 = ctx.r10.s64 + 8772;
	// ori r4,r4,38528
	ctx.r4.u64 = ctx.r4.u64 | 38528;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823537a0
	ctx.lr = 0x8237174C;
	sub_823537A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r6,7
	ctx.r6.s64 = 7;
	// bl 0x82376420
	ctx.lr = 0x82371760;
	sub_82376420(ctx, base);
	// lwz r8,12(r31)
	ctx.r8.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f31,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lwz r30,4(r8)
	r30.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x82371774;
	sub_8234D0A0(ctx, base);
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r1,84
	r28.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,0(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	ctx.lr = 0x82371790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x82355148
	ctx.lr = 0x823717A4;
	sub_82355148(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8237187c
	if (cr6.eq) goto loc_8237187C;
	// bl 0x8234d0a0
	ctx.lr = 0x823717B4;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823717BC;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823717C4;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x823717E8;
	sub_823549D8(ctx, base);
	// lwz r29,12(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x8234b368
	ctx.lr = 0x823717F4;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82371804;
	sub_8235A368(ctx, base);
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// bl 0x8238e388
	ctx.lr = 0x8237180C;
	sub_8238E388(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x82371818;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371820;
	sub_8234D0A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x82354830
	ctx.lr = 0x82371834;
	sub_82354830(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8237187c
	if (cr6.eq) goto loc_8237187C;
	// bl 0x8234d0a0
	ctx.lr = 0x82371844;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237184C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371854;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x82371878;
	sub_823549D8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_8237187C:
	// lis r11,-31886
	r11.s64 = -2089680896;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r10,8756
	ctx.r9.s64 = ctx.r10.s64 + 8756;
	// lwz r11,16304(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 16304);
	// lwz r8,12(r11)
	ctx.r8.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r7,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 * f31.f64));
	// stfs f13,48(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 48, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_823718AC"))) PPC_WEAK_FUNC(sub_823718AC);
PPC_FUNC_IMPL(__imp__sub_823718AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823718B0"))) PPC_WEAK_FUNC(sub_823718B0);
PPC_FUNC_IMPL(__imp__sub_823718B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x823718B8;
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31843
	r30.s64 = -2086862848;
	// lis r11,-31843
	r11.s64 = -2086862848;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r29,r11,-13272
	r29.s64 = r11.s64 + -13272;
	// lwz r11,-13268(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -13268);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823718fc
	if (!cr6.eq) goto loc_823718FC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13268(r30)
	PPC_STORE_U32(r30.u32 + -13268, r11.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r10,8808
	ctx.r4.s64 = ctx.r10.s64 + 8808;
	// bl 0x821fc658
	ctx.lr = 0x823718F8;
	sub_821FC658(ctx, base);
	// lwz r11,-13268(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + -13268);
loc_823718FC:
	// rlwinm r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r28,r10,-13276
	r28.s64 = ctx.r10.s64 + -13276;
	// bne cr6,0x82371928
	if (!cr6.eq) goto loc_82371928;
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13268(r30)
	PPC_STORE_U32(r30.u32 + -13268, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r10,8792
	ctx.r4.s64 = ctx.r10.s64 + 8792;
	// bl 0x821fc658
	ctx.lr = 0x82371928;
	sub_821FC658(ctx, base);
loc_82371928:
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b368
	ctx.lr = 0x82371930;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82371940;
	sub_8235A368(ctx, base);
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// bl 0x8238e388
	ctx.lr = 0x82371948;
	sub_8238E388(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r30,4(r10)
	r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x8237195C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371964;
	sub_8234D0A0(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x8237197C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// bl 0x82355148
	ctx.lr = 0x82371990;
	sub_82355148(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82371ac8
	if (cr6.eq) goto loc_82371AC8;
	// bl 0x8234d0a0
	ctx.lr = 0x823719A0;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823719A8;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823719B0;
	sub_8234D0A0(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// lfs f31,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x823719DC;
	sub_823549D8(ctx, base);
	// stfs f1,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x823719E4;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823719EC;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823719F4;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x82371A18;
	sub_823549D8(ctx, base);
	// stfs f1,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// bl 0x8234d0a0
	ctx.lr = 0x82371A20;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371A28;
	sub_8234D0A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// bl 0x82354830
	ctx.lr = 0x82371A3C;
	sub_82354830(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82371ac8
	if (cr6.eq) goto loc_82371AC8;
	// lfs f31,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82371A50;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371A58;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371A60;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x82371A84;
	sub_823549D8(ctx, base);
	// stfs f1,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// lfs f31,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	f31.f64 = double(temp.f32);
	// bl 0x8234d0a0
	ctx.lr = 0x82371A90;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371A98;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371AA0;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823549d8
	ctx.lr = 0x82371AC4;
	sub_823549D8(ctx, base);
	// stfs f1,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
loc_82371AC8:
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x82370570
	ctx.lr = 0x82371AD0;
	sub_82370570(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r30,4(r11)
	r30.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x82371ADC;
	sub_8234D0A0(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lis r9,-31845
	ctx.r9.s64 = -2086993920;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r9,-7296
	r28.s64 = ctx.r9.s64 + -7296;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82371AFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x82355148
	ctx.lr = 0x82371B10;
	sub_82355148(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82371b5c
	if (cr6.eq) goto loc_82371B5C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x823706a8
	ctx.lr = 0x82371B28;
	sub_823706A8(ctx, base);
	// bl 0x8234d0a0
	ctx.lr = 0x82371B2C;
	sub_8234D0A0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82371B34;
	sub_8234D0A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x82354830
	ctx.lr = 0x82371B48;
	sub_82354830(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82371b5c
	if (cr6.eq) goto loc_82371B5C;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// bl 0x823706a8
	ctx.lr = 0x82371B5C;
	sub_823706A8(ctx, base);
loc_82371B5C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_82371B68"))) PPC_WEAK_FUNC(sub_82371B68);
PPC_FUNC_IMPL(__imp__sub_82371B68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// li r11,0
	r11.s64 = 0;
	// stw r11,-13288(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13288, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82371B78"))) PPC_WEAK_FUNC(sub_82371B78);
PPC_FUNC_IMPL(__imp__sub_82371B78) {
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
	// lbz r11,52(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82371c54
	if (!cr6.eq) goto loc_82371C54;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,32(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82371c54
	if (!cr6.gt) goto loc_82371C54;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82352728
	ctx.lr = 0x82371BC0;
	sub_82352728(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82371c54
	if (cr6.eq) goto loc_82371C54;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82371BD4;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82371BD8;
	sub_8234D850(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,48
	ctx.r3.s64 = r30.s64 + 48;
	// bl 0x822db668
	ctx.lr = 0x82371BE4;
	sub_822DB668(ctx, base);
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-20512(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -20512);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82371c54
	if (!cr6.lt) goto loc_82371C54;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82371c0c
	if (!cr6.eq) goto loc_82371C0C;
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82371c4c
	if (cr6.eq) goto loc_82371C4C;
loc_82371C0C:
	// lfs f31,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 84);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x82371C14;
	sub_8234D3B8(ctx, base);
	// fsubs f13,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 - f31.f64));
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-19980(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19980);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82371c4c
	if (cr6.lt) goto loc_82371C4C;
	// lwz r4,56(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82371c38
	if (!cr6.eq) goto loc_82371C38;
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 76);
loc_82371C38:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// bl 0x82352cd0
	ctx.lr = 0x82371C40;
	sub_82352CD0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82371c54
	if (cr6.eq) goto loc_82371C54;
loc_82371C4C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82371c58
	goto loc_82371C58;
loc_82371C54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82371C58:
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

__attribute__((alias("__imp__sub_82371C74"))) PPC_WEAK_FUNC(sub_82371C74);
PPC_FUNC_IMPL(__imp__sub_82371C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82371C78"))) PPC_WEAK_FUNC(sub_82371C78);
PPC_FUNC_IMPL(__imp__sub_82371C78) {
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
	// lis r11,-32053
	r11.s64 = -2100625408;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,-29368(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + -29368);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82371d18
	if (!cr6.gt) goto loc_82371D18;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b2f0
	ctx.lr = 0x82371CAC;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82371CBC;
	sub_8235A368(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82362790
	ctx.lr = 0x82371CC4;
	sub_82362790(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82371cd8
	if (cr6.eq) goto loc_82371CD8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82362790
	ctx.lr = 0x82371CD4;
	sub_82362790(ctx, base);
	// bl 0x8234f1b0
	ctx.lr = 0x82371CD8;
	sub_8234F1B0(ctx, base);
loc_82371CD8:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82371ce8
	if (cr6.eq) goto loc_82371CE8;
	// bl 0x8234f1b0
	ctx.lr = 0x82371CE8;
	sub_8234F1B0(ctx, base);
loc_82371CE8:
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// bne cr6,0x82371cfc
	if (!cr6.eq) goto loc_82371CFC;
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 76);
loc_82371CFC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82371d18
	if (cr6.eq) goto loc_82371D18;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82371d10
	if (!cr6.eq) goto loc_82371D10;
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
loc_82371D10:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82371D18;
	sub_8234F1B0(ctx, base);
loc_82371D18:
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

__attribute__((alias("__imp__sub_82371D30"))) PPC_WEAK_FUNC(sub_82371D30);
PPC_FUNC_IMPL(__imp__sub_82371D30) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82371d60
	if (cr6.gt) goto loc_82371D60;
	// lwz r11,56(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82371d60
	if (!cr6.eq) goto loc_82371D60;
	// lwz r11,76(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x82371d64
	if (cr6.eq) goto loc_82371D64;
loc_82371D60:
	// li r11,1
	r11.s64 = 1;
loc_82371D64:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82371D6C"))) PPC_WEAK_FUNC(sub_82371D6C);
PPC_FUNC_IMPL(__imp__sub_82371D6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82371D70"))) PPC_WEAK_FUNC(sub_82371D70);
PPC_FUNC_IMPL(__imp__sub_82371D70) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82371D78;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r29,12(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234d128
	ctx.lr = 0x82371D94;
	sub_8234D128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82371DA4;
	sub_8235A368(ctx, base);
	// lwz r11,28(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82371dc4
	if (cr6.eq) goto loc_82371DC4;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x823bc0c8
	ctx.lr = 0x82371DC4;
	sub_823BC0C8(ctx, base);
loc_82371DC4:
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82371df8
	if (cr6.eq) goto loc_82371DF8;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// stfs f31,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82371de4
	if (!cr6.eq) goto loc_82371DE4;
	// lwz r11,76(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 76);
loc_82371DE4:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, ctx.xer);
	// beq cr6,0x82371df8
	if (cr6.eq) goto loc_82371DF8;
	// stw r30,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r30.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x82371DF4;
	sub_8234D3B8(ctx, base);
	// stfs f1,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
loc_82371DF8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82371E04"))) PPC_WEAK_FUNC(sub_82371E04);
PPC_FUNC_IMPL(__imp__sub_82371E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82371E08"))) PPC_WEAK_FUNC(sub_82371E08);
PPC_FUNC_IMPL(__imp__sub_82371E08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82371E10;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,4
	ctx.r27.s64 = 4;
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r30,68(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82371f34
	if (ctx.cr6.eq) goto loc_82371F34;
	// bl 0x8235bae8
	ctx.lr = 0x82371E38;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82371E3C;
	sub_8234D850(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82371E48;
	sub_8234F1B0(ctx, base);
	// lfs f0,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f13,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// lfs f1,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// lfs f2,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f30,f3
	ctx.f30.f64 = double(float(sqrt(ctx.f3.f64)));
	// bl 0x8234d3f0
	ctx.lr = 0x82371E94;
	sub_8234D3F0(ctx, base);
	// lhz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r29,1
	ctx.r29.s64 = 1;
	// rlwinm r9,r11,0,18,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2000;
	// addi r30,r10,-16296
	ctx.r30.s64 = ctx.r10.s64 + -16296;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82371ec0
	if (ctx.cr6.eq) goto loc_82371EC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3310
	ctx.lr = 0x82371EB8;
	sub_822E3310(ctx, base);
	// stw r27,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r27.u32);
	// b 0x82371f20
	goto loc_82371F20;
loc_82371EC0:
	// rlwinm r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82371edc
	if (ctx.cr6.eq) goto loc_82371EDC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3310
	ctx.lr = 0x82371ED4;
	sub_822E3310(ctx, base);
	// stw r28,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r28.u32);
	// b 0x82371f20
	goto loc_82371F20;
loc_82371EDC:
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,8824(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8824);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82371efc
	if (!ctx.cr6.gt) goto loc_82371EFC;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// stw r28,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r28.u32);
	// lfs f31,-20564(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20564);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82371f20
	goto loc_82371F20;
loc_82371EFC:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,12564(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12564);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82371f1c
	if (!ctx.cr6.gt) goto loc_82371F1C;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// stw r27,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r27.u32);
	// lfs f31,-20572(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20572);
	ctx.f31.f64 = double(temp.f32);
	// b 0x82371f20
	goto loc_82371F20;
loc_82371F1C:
	// stw r29,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r29.u32);
loc_82371F20:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// bge cr6,0x82371f3c
	if (!ctx.cr6.lt) goto loc_82371F3C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3310
	ctx.lr = 0x82371F30;
	sub_822E3310(ctx, base);
	// b 0x82371f38
	goto loc_82371F38;
loc_82371F34:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82371F38:
	// stw r29,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r29.u32);
loc_82371F3C:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// addi r3,r11,-16248
	ctx.r3.s64 = ctx.r11.s64 + -16248;
	// bl 0x822e3310
	ctx.lr = 0x82371F48;
	sub_822E3310(ctx, base);
	// cmplwi cr6,r3,4
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 4, ctx.xer);
	// bgt cr6,0x82371fbc
	if (ctx.cr6.gt) goto loc_82371FBC;
	// lis r12,-32201
	ctx.r12.s64 = -2110324736;
	// addi r12,r12,8040
	ctx.r12.s64 = ctx.r12.s64 + 8040;
	// rlwinm r0,r3,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82371FC0;
	case 1:
		goto loc_82371FBC;
	case 2:
		goto loc_82371F7C;
	case 3:
		goto loc_82371F90;
	case 4:
		goto loc_82371FA8;
	default:
		return;
	}
	// lwz r17,8128(r23)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8128);
	// lwz r17,8124(r23)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8124);
	// lwz r17,8060(r23)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8060);
	// lwz r17,8080(r23)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8080);
	// lwz r17,8104(r23)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8104);
loc_82371F7C:
	// stw r28,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r28.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82371F90:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82371FA8:
	// stw r27,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r27.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82371FBC:
	// stw r29,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r29.u32);
loc_82371FC0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82371FD0"))) PPC_WEAK_FUNC(sub_82371FD0);
PPC_FUNC_IMPL(__imp__sub_82371FD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82371FD8;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,68(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmpwi cr6,r30,0
	ctx.cr6.compare<int32_t>(ctx.r30.s32, 0, ctx.xer);
	// beq cr6,0x823720f0
	if (ctx.cr6.eq) goto loc_823720F0;
	// bl 0x8235bae8
	ctx.lr = 0x82371FF8;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82371FFC;
	sub_8234D850(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82372008;
	sub_8234F1B0(ctx, base);
	// lfs f0,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fsubs f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// lfs f12,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// addi r30,r11,-16296
	ctx.r30.s64 = ctx.r11.s64 + -16296;
	// fsubs f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// lwz r11,696(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 696);
	// li r29,1
	ctx.r29.s64 = 1;
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// cmpwi cr6,r11,2
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 2, ctx.xer);
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f30,f3
	ctx.f30.f64 = double(float(sqrt(ctx.f3.f64)));
	// bne cr6,0x82372070
	if (!ctx.cr6.eq) goto loc_82372070;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f31,-20564(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20564);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822e3310
	ctx.lr = 0x8237206C;
	sub_822E3310(ctx, base);
	// b 0x823720d0
	goto loc_823720D0;
loc_82372070:
	// cmpwi cr6,r11,4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 4, ctx.xer);
	// bne cr6,0x823720d0
	if (!ctx.cr6.eq) goto loc_823720D0;
	// lis r28,-32158
	ctx.r28.s64 = -2107506688;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f31,-20572(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -20572);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822e3310
	ctx.lr = 0x82372088;
	sub_822E3310(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f0,-20572(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + -20572);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8752);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f30,f0
	ctx.cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// bge cr6,0x823720d0
	if (!ctx.cr6.lt) goto loc_823720D0;
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b2f0
	ctx.lr = 0x823720A8;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823720B8;
	sub_8235A368(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f13,112(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8752(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8752);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x823720d0
	if (!ctx.cr6.lt) goto loc_823720D0;
	// stw r29,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r29.u32);
loc_823720D0:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-24504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -24504);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fcmpu cr6,f30,f0
	ctx.cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// bge cr6,0x823720f0
	if (!ctx.cr6.lt) goto loc_823720F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822e3310
	ctx.lr = 0x823720EC;
	sub_822E3310(ctx, base);
	// stw r29,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r29.u32);
loc_823720F0:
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

__attribute__((alias("__imp__sub_82372100"))) PPC_WEAK_FUNC(sub_82372100);
PPC_FUNC_IMPL(__imp__sub_82372100) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x823718b0
	ctx.lr = 0x82372118;
	sub_823718B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823716e0
	ctx.lr = 0x82372120;
	sub_823716E0(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r11,0
	r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r11.u32);
	// stw r11,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r11.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x8237213C;
	sub_8234D3B8(ctx, base);
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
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

__attribute__((alias("__imp__sub_82372154"))) PPC_WEAK_FUNC(sub_82372154);
PPC_FUNC_IMPL(__imp__sub_82372154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372158"))) PPC_WEAK_FUNC(sub_82372158);
PPC_FUNC_IMPL(__imp__sub_82372158) {
	PPC_FUNC_PROLOGUE();
	// b 0x82371c78
	sub_82371C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237215C"))) PPC_WEAK_FUNC(sub_8237215C);
PPC_FUNC_IMPL(__imp__sub_8237215C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372160"))) PPC_WEAK_FUNC(sub_82372160);
PPC_FUNC_IMPL(__imp__sub_82372160) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e0
	ctx.lr = 0x82372168;
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, f30.u64);
	// stfd f31,-96(r1)
	PPC_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// ld r12,-4096(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// ld r12,-8192(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8192);
	// ld r12,-12288(r1)
	r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -12288);
	// stwu r1,-12512(r1)
	ea = -12512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,32(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	f0.f64 = double(temp.f32);
	// lfs f30,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82372410
	if (!cr6.gt) goto loc_82372410;
	// lwz r31,12(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// bl 0x823713d0
	ctx.lr = 0x823721A0;
	sub_823713D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823721B0;
	sub_8235A368(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,12(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// bl 0x82352868
	ctx.lr = 0x823721C0;
	sub_82352868(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// xori r31,r10,1
	r31.u64 = ctx.r10.u64 ^ 1;
	// bl 0x823762f8
	ctx.lr = 0x823721DC;
	sub_823762F8(ctx, base);
	// clrlwi r23,r31,24
	r23.u64 = r31.u32 & 0xFF;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// bne cr6,0x8237222c
	if (!cr6.eq) goto loc_8237222C;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// lwz r11,-13260(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13260);
	// clrlwi r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x8237221c
	if (!cr6.eq) goto loc_8237221C;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,-13260(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13260, r11.u32);
	// lfs f0,4092(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4092);
	f0.f64 = double(temp.f32);
	// stfs f0,-13264(r9)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + -13264, temp.u32);
	// b 0x82372220
	goto loc_82372220;
loc_8237221C:
	// lfs f0,-13264(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -13264);
	f0.f64 = double(temp.f32);
loc_82372220:
	// fcmpu cr6,f31,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x8237222c
	if (cr6.lt) goto loc_8237222C;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_8237222C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82372234;
	sub_8235C1E0(ctx, base);
	// bl 0x8253f548
	ctx.lr = 0x82372238;
	sub_8253F548(ctx, base);
	// lhz r3,652(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82372284
	if (cr6.eq) goto loc_82372284;
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r30,r1,112
	r30.s64 = ctx.r1.s64 + 112;
	// addi r28,r1,80
	r28.s64 = ctx.r1.s64 + 80;
	// lwz r31,-13472(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -13472);
	// bl 0x822aea28
	ctx.lr = 0x82372258;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// bl 0x821fc658
	ctx.lr = 0x82372264;
	sub_821FC658(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,1024
	ctx.r8.s64 = 1024;
	// bl 0x82370310
	ctx.lr = 0x82372280;
	sub_82370310(ctx, base);
	// b 0x823722a4
	goto loc_823722A4;
loc_82372284:
	// lis r8,4
	ctx.r8.s64 = 262144;
	// lfs f2,36(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// li r7,1024
	ctx.r7.s64 = 1024;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// ori r8,r8,8188
	ctx.r8.u64 = ctx.r8.u64 | 8188;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227f318
	ctx.lr = 0x823722A4;
	sub_8227F318(ctx, base);
loc_823722A4:
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r27,1024
	cr6.compare<int32_t>(r27.s32, 1024, ctx.xer);
	// bge cr6,0x823722b8
	if (!cr6.lt) goto loc_823722B8;
	// cmpwi cr6,r27,150
	cr6.compare<int32_t>(r27.s32, 150, ctx.xer);
	// ble cr6,0x823722c0
	if (!cr6.gt) goto loc_823722C0;
loc_823722B8:
	// li r11,150
	r11.s64 = 150;
	// b 0x823722c4
	goto loc_823722C4;
loc_823722C0:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_823722C4:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,92(r29)
	PPC_STORE_U32(r29.u32 + 92, r11.u32);
	// li r24,0
	r24.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// lfs f31,5252(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5252);
	f31.f64 = double(temp.f32);
	// beq cr6,0x823723ec
	if (cr6.eq) goto loc_823723EC;
	// lis r11,-32224
	r11.s64 = -2111832064;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r6,r11,-10448
	ctx.r6.s64 = r11.s64 + -10448;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x825a9e10
	ctx.lr = 0x823722F8;
	sub_825A9E10(ctx, base);
	// li r26,0
	r26.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, ctx.xer);
	// ble cr6,0x823723ec
	if (!cr6.gt) goto loc_823723EC;
	// addi r28,r1,112
	r28.s64 = ctx.r1.s64 + 112;
	// addi r25,r29,96
	r25.s64 = r29.s64 + 96;
loc_8237230C:
	// lwz r11,92(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 92);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bge cr6,0x823723e0
	if (!cr6.lt) goto loc_823723E0;
	// lwz r31,0(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x823723d0
	if (cr6.eq) goto loc_823723D0;
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// beq cr6,0x82372374
	if (cr6.eq) goto loc_82372374;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82372338;
	sub_8234F1B0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f10,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fsubs f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f13,36(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f12,f8
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// lfs f11,40(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f13,f9
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmadds f5,f11,f7,f6
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f30
	cr6.compare(ctx.f5.f64, f30.f64);
	// bgt cr6,0x82372370
	if (cr6.gt) goto loc_82372370;
	// li r11,0
	r11.s64 = 0;
loc_82372370:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
loc_82372374:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823723a0
	if (cr6.eq) goto loc_823723A0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// blt cr6,0x82372398
	if (cr6.lt) goto loc_82372398;
	// lwz r11,92(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 92);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, ctx.xer);
	// bge cr6,0x82372398
	if (!cr6.lt) goto loc_82372398;
	// stw r31,0(r25)
	PPC_STORE_U32(r25.u32 + 0, r31.u32);
loc_82372398:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
loc_823723A0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8235bae8
	ctx.lr = 0x823723A8;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x823723AC;
	sub_8234D850(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x823723B8;
	sub_8234F1B0(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x822db668
	ctx.lr = 0x823723C0;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bge cr6,0x823723d0
	if (!cr6.lt) goto loc_823723D0;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r24,r31
	r24.u64 = r31.u64;
loc_823723D0:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// cmpw cr6,r26,r27
	cr6.compare<int32_t>(r26.s32, r27.s32, ctx.xer);
	// blt cr6,0x8237230c
	if (cr6.lt) goto loc_8237230C;
loc_823723E0:
	// cmpwi cr6,r30,150
	cr6.compare<int32_t>(r30.s32, 150, ctx.xer);
	// li r11,150
	r11.s64 = 150;
	// bgt cr6,0x823723f0
	if (cr6.gt) goto loc_823723F0;
loc_823723EC:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_823723F0:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,92(r29)
	PPC_STORE_U32(r29.u32 + 92, r11.u32);
	// stw r24,60(r29)
	PPC_STORE_U32(r29.u32 + 60, r24.u32);
	// stw r10,88(r29)
	PPC_STORE_U32(r29.u32 + 88, ctx.r10.u32);
	// addi r1,r1,12512
	ctx.r1.s64 = ctx.r1.s64 + 12512;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	return;
loc_82372410:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82371d70
	ctx.lr = 0x82372424;
	sub_82371D70(ctx, base);
	// addi r1,r1,12512
	ctx.r1.s64 = ctx.r1.s64 + 12512;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x825a8a30
	return;
}

__attribute__((alias("__imp__sub_82372434"))) PPC_WEAK_FUNC(sub_82372434);
PPC_FUNC_IMPL(__imp__sub_82372434) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372438"))) PPC_WEAK_FUNC(sub_82372438);
PPC_FUNC_IMPL(__imp__sub_82372438) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x82372440;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r20,-32251
	ctx.r20.s64 = -2113601536;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// lfs f31,5324(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 5324);
	ctx.f31.f64 = double(temp.f32);
	// mr r24,r7
	ctx.r24.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r21,r9
	ctx.r21.u64 = ctx.r9.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r28,0
	ctx.cr6.compare<uint32_t>(ctx.r28.u32, 0, ctx.xer);
	// beq cr6,0x8237249c
	if (ctx.cr6.eq) goto loc_8237249C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x823bb9b8
	ctx.lr = 0x82372490;
	sub_823BB9B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8237265c
	if (ctx.cr6.eq) goto loc_8237265C;
loc_8237249C:
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8237265c
	if (ctx.cr6.eq) goto loc_8237265C;
	// cmplwi cr6,r22,0
	ctx.cr6.compare<uint32_t>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x8237265c
	if (ctx.cr6.eq) goto loc_8237265C;
	// clrlwi r30,r24,24
	ctx.r30.u64 = ctx.r24.u32 & 0xFF;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823724d4
	if (ctx.cr6.eq) goto loc_823724D4;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// lfs f1,-20544(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20544);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82352e50
	ctx.lr = 0x823724D0;
	sub_82352E50(ctx, base);
	// b 0x823724d8
	goto loc_823724D8;
loc_823724D4:
	// bl 0x82352cd0
	ctx.lr = 0x823724D8;
	sub_82352CD0(ctx, base);
loc_823724D8:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8237265c
	if (!ctx.cr6.eq) goto loc_8237265C;
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823724f4
	if (!ctx.cr6.eq) goto loc_823724F4;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_823724F4:
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8237250c
	if (ctx.cr6.eq) goto loc_8237250C;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne cr6,0x82372510
	if (!ctx.cr6.eq) goto loc_82372510;
loc_8237250C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82372510:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lbz r7,311(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 311);
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// stb r27,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r27.u8);
	// lfs f0,2416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// rlwinm r4,r6,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// stb r27,20(r5)
	PPC_STORE_U8(ctx.r5.u32 + 20, ctx.r27.u8);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r27,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r27.u8);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r11,68(r10)
	PPC_STORE_U8(ctx.r10.u32 + 68, ctx.r11.u8);
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r27,88(r9)
	PPC_STORE_U8(ctx.r9.u32 + 88, ctx.r27.u8);
	// lwz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r4,108(r8)
	PPC_STORE_U8(ctx.r8.u32 + 108, ctx.r4.u8);
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r4,116(r7)
	PPC_STORE_U8(ctx.r7.u32 + 116, ctx.r4.u8);
	// lwz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r4,124(r6)
	PPC_STORE_U8(ctx.r6.u32 + 124, ctx.r4.u8);
	// lwz r5,28(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r27,156(r5)
	PPC_STORE_U8(ctx.r5.u32 + 156, ctx.r27.u8);
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stfs f0,176(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 176, temp.u32);
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r26,200(r3)
	PPC_STORE_U8(ctx.r3.u32 + 200, ctx.r26.u8);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stb r27,216(r11)
	PPC_STORE_U8(ctx.r11.u32 + 216, ctx.r27.u8);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne cr6,0x82372598
	if (!ctx.cr6.eq) goto loc_82372598;
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372598:
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x823725bc
	if (ctx.cr6.eq) goto loc_823725BC;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823725b4
	if (!ctx.cr6.eq) goto loc_823725B4;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823725bc
	if (ctx.cr6.eq) goto loc_823725BC;
loc_823725B4:
	// lfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// b 0x823725c0
	goto loc_823725C0;
loc_823725BC:
	// lfs f1,5324(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
loc_823725C0:
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236f618
	ctx.lr = 0x823725EC;
	sub_8236F618(ctx, base);
	// lfs f1,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,5324(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 5324);
	ctx.f0.f64 = double(temp.f32);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// lbz r25,100(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// bge cr6,0x8237265c
	if (!ctx.cr6.lt) goto loc_8237265C;
	// lwz r10,56(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne cr6,0x82372618
	if (!ctx.cr6.eq) goto loc_82372618;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372618:
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x8237264c
	if (ctx.cr6.eq) goto loc_8237264C;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne cr6,0x82372630
	if (!ctx.cr6.eq) goto loc_82372630;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372630:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372640
	if (ctx.cr6.eq) goto loc_82372640;
	// lfs f0,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82372644
	goto loc_82372644;
loc_82372640:
	// lfs f0,5324(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 5324);
	ctx.f0.f64 = double(temp.f32);
loc_82372644:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x8237265c
	if (!ctx.cr6.lt) goto loc_8237265C;
loc_8237264C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82371d70
	ctx.lr = 0x82372658;
	sub_82371D70(ctx, base);
	// mr r19,r27
	ctx.r19.u64 = ctx.r27.u64;
loc_8237265C:
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8237266c
	if (!ctx.cr6.eq) goto loc_8237266C;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_8237266C:
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82372690
	if (!ctx.cr6.eq) goto loc_82372690;
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82372690
	if (!ctx.cr6.eq) goto loc_82372690;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,5324(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82371d70
	ctx.lr = 0x82372690;
	sub_82371D70(ctx, base);
loc_82372690:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// cmplw cr6,r29,r11
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x823726a8
	if (!ctx.cr6.eq) goto loc_823726A8;
	// stfs f31,72(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
loc_823726A8:
	// lwz r11,-13288(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13288);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-13288(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13288, ctx.r11.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x825a8a24
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823726C0"))) PPC_WEAK_FUNC(sub_823726C0);
PPC_FUNC_IMPL(__imp__sub_823726C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82371d70
	sub_82371D70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823726D0"))) PPC_WEAK_FUNC(sub_823726D0);
PPC_FUNC_IMPL(__imp__sub_823726D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble cr6,0x82372728
	if (!cr6.gt) goto loc_82372728;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
loc_823726EC:
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// stw r7,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// stw r7,20(r11)
	PPC_STORE_U32(r11.u32 + 20, ctx.r7.u32);
	// beq cr6,0x82372710
	if (cr6.eq) goto loc_82372710;
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, r11.u32);
loc_82372710:
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// addi r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 + 24;
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, ctx.xer);
	// blt cr6,0x823726ec
	if (cr6.lt) goto loc_823726EC;
loc_82372728:
	// lwz r11,12(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// stw r7,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82372738"))) PPC_WEAK_FUNC(sub_82372738);
PPC_FUNC_IMPL(__imp__sub_82372738) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82372740;
	__savegprlr_20(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// mr r21,r5
	ctx.r21.u64 = ctx.r5.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r22,0
	ctx.r22.s64 = 0;
	// bl 0x82352868
	ctx.lr = 0x82372764;
	sub_82352868(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r24,r10,1
	ctx.r24.u64 = ctx.r10.u64 ^ 1;
	// clrlwi r30,r24,24
	ctx.r30.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82372794
	if (ctx.cr6.eq) goto loc_82372794;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82350fc8
	ctx.lr = 0x8237278C;
	sub_82350FC8(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// b 0x82372798
	goto loc_82372798;
loc_82372794:
	// li r23,0
	ctx.r23.s64 = 0;
loc_82372798:
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b5f0
	ctx.lr = 0x823727A0;
	sub_8234B5F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823727B0;
	sub_8235A368(ctx, base);
	// lwz r3,400(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823727d8
	if (ctx.cr6.eq) goto loc_823727D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823727CC;
	PPC_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,8
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x823727dc
	if (ctx.cr6.eq) goto loc_823727DC;
loc_823727D8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823727DC:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82371448
	ctx.lr = 0x823727E8;
	sub_82371448(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8228afe8
	ctx.lr = 0x823727F4;
	sub_8228AFE8(ctx, base);
	// lwz r25,12(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x8234d128
	ctx.lr = 0x82372800;
	sub_8234D128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82372810;
	sub_8235A368(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne cr6,0x82372828
	if (!ctx.cr6.eq) goto loc_82372828;
	// lwz r10,76(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372828:
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823728dc
	if (ctx.cr6.eq) goto loc_823728DC;
	// lwz r10,88(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82372888
	if (!ctx.cr6.eq) goto loc_82372888;
	// lwz r6,28(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82372850
	if (!ctx.cr6.eq) goto loc_82372850;
	// lwz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372850:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stb r27,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r27.u8);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372438
	ctx.lr = 0x82372874;
	sub_82372438(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823728dc
	if (ctx.cr6.eq) goto loc_823728DC;
	// li r22,1
	ctx.r22.s64 = 1;
	// b 0x823728dc
	goto loc_823728DC;
loc_82372888:
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// bne cr6,0x82372898
	if (!ctx.cr6.eq) goto loc_82372898;
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
loc_82372898:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823728b8
	if (ctx.cr6.eq) goto loc_823728B8;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f1,-20544(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20544);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82352e50
	ctx.lr = 0x823728B4;
	sub_82352E50(ctx, base);
	// b 0x823728bc
	goto loc_823728BC;
loc_823728B8:
	// bl 0x82352cd0
	ctx.lr = 0x823728BC;
	sub_82352CD0(ctx, base);
loc_823728BC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823728dc
	if (ctx.cr6.eq) goto loc_823728DC;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82371d70
	ctx.lr = 0x823728DC;
	sub_82371D70(ctx, base);
loc_823728DC:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r20,0
	ctx.cr6.compare<int32_t>(ctx.r20.s32, 0, ctx.xer);
	// ble cr6,0x82372978
	if (!ctx.cr6.gt) goto loc_82372978;
loc_823728E8:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpwi cr6,r11,0
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x82372910
	if (ctx.cr6.lt) goto loc_82372910;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82372910
	if (!ctx.cr6.lt) goto loc_82372910;
	// addi r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 + 24;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// b 0x82372914
	goto loc_82372914;
loc_82372910:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82372914:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// lwz r6,28(r25)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r25.u32 + 28);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stb r27,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r27.u8);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82372438
	ctx.lr = 0x8237293C;
	sub_82372438(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8237294c
	if (ctx.cr6.eq) goto loc_8237294C;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
loc_8237294C:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// cmpw cr6,r22,r21
	ctx.cr6.compare<int32_t>(ctx.r22.s32, ctx.r21.s32, ctx.xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// bge cr6,0x82372978
	if (!ctx.cr6.lt) goto loc_82372978;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82372978
	if (!ctx.cr6.lt) goto loc_82372978;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r20
	ctx.cr6.compare<int32_t>(ctx.r30.s32, ctx.r20.s32, ctx.xer);
	// blt cr6,0x823728e8
	if (ctx.cr6.lt) goto loc_823728E8;
loc_82372978:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x825a8a28
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82372984"))) PPC_WEAK_FUNC(sub_82372984);
PPC_FUNC_IMPL(__imp__sub_82372984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372988"))) PPC_WEAK_FUNC(sub_82372988);
PPC_FUNC_IMPL(__imp__sub_82372988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82372990;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8234d3b8
	ctx.lr = 0x8237299C;
	sub_8234D3B8(ctx, base);
	// stfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x823729A8;
	sub_8234BEA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82371b78
	ctx.lr = 0x823729B0;
	sub_82371B78(ctx, base);
	// lis r11,-31843
	ctx.r11.s64 = -2086862848;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,-13288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -13288);
	// lwz r10,-20016(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20016);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bge cr6,0x823729d4
	if (!ctx.cr6.lt) goto loc_823729D4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_823729D4:
	// lbz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82372a74
	if (!ctx.cr6.eq) goto loc_82372A74;
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// blt cr6,0x82372a00
	if (ctx.cr6.lt) goto loc_82372A00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372160
	ctx.lr = 0x823729FC;
	sub_82372160(ctx, base);
	// b 0x82372a74
	goto loc_82372A74;
loc_82372A00:
	// clrlwi r29,r28,24
	ctx.r29.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82372a18
	if (ctx.cr6.eq) goto loc_82372A18;
	// li r4,10
	ctx.r4.s64 = 10;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82372a38
	goto loc_82372A38;
loc_82372A18:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372a30
	if (ctx.cr6.eq) goto loc_82372A30;
	// li r4,30
	ctx.r4.s64 = 30;
	// li r3,25
	ctx.r3.s64 = 25;
	// b 0x82372a38
	goto loc_82372A38;
loc_82372A30:
	// li r4,15
	ctx.r4.s64 = 15;
	// li r3,10
	ctx.r3.s64 = 10;
loc_82372A38:
	// bl 0x8234d3f8
	ctx.lr = 0x82372A3C;
	sub_8234D3F8(ctx, base);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372a5c
	if (ctx.cr6.eq) goto loc_82372A5C;
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82372a5c
	if (!ctx.cr6.eq) goto loc_82372A5C;
	// li r5,2
	ctx.r5.s64 = 2;
loc_82372A5C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372738
	ctx.lr = 0x82372A68;
	sub_82372738(ctx, base);
	// cmpw cr6,r3,r30
	ctx.cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, ctx.xer);
	// bge cr6,0x82372a74
	if (!ctx.cr6.lt) goto loc_82372A74;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82372A74:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823715e8
	ctx.lr = 0x82372A84;
	sub_823715E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82371c78
	ctx.lr = 0x82372A8C;
	sub_82371C78(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82372A94"))) PPC_WEAK_FUNC(sub_82372A94);
PPC_FUNC_IMPL(__imp__sub_82372A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372A98"))) PPC_WEAK_FUNC(sub_82372A98);
PPC_FUNC_IMPL(__imp__sub_82372A98) {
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
	// lis r30,-31843
	r30.s64 = -2086862848;
	// lwz r31,-13292(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + -13292);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82372ad4
	if (cr6.eq) goto loc_82372AD4;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8212efc8
	ctx.lr = 0x82372AC4;
	sub_8212EFC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8212efc8
	ctx.lr = 0x82372ACC;
	sub_8212EFC8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-13292(r30)
	PPC_STORE_U32(r30.u32 + -13292, r11.u32);
loc_82372AD4:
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

__attribute__((alias("__imp__sub_82372AEC"))) PPC_WEAK_FUNC(sub_82372AEC);
PPC_FUNC_IMPL(__imp__sub_82372AEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372AF0"))) PPC_WEAK_FUNC(sub_82372AF0);
PPC_FUNC_IMPL(__imp__sub_82372AF0) {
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
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lis r11,-31843
	r11.s64 = -2086862848;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r31,-13292(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -13292);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823b4d88
	ctx.lr = 0x82372B20;
	sub_823B4D88(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x82372b58
	if (cr6.eq) goto loc_82372B58;
	// rlwinm r10,r3,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,12(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// subf r7,r8,r30
	ctx.r7.s64 = r30.s64 - ctx.r8.s64;
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// xori r3,r5,1
	ctx.r3.u64 = ctx.r5.u64 ^ 1;
	// b 0x82372b5c
	goto loc_82372B5C;
loc_82372B58:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82372B5C:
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

__attribute__((alias("__imp__sub_82372B74"))) PPC_WEAK_FUNC(sub_82372B74);
PPC_FUNC_IMPL(__imp__sub_82372B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372B78"))) PPC_WEAK_FUNC(sub_82372B78);
PPC_FUNC_IMPL(__imp__sub_82372B78) {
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
	ctx.lr = 0x82372B80;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,224
	ctx.r3.s64 = 224;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lfs f0,2416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// ori r9,r11,1024
	ctx.r9.u64 = r11.u64 | 1024;
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 32, temp.u32);
	// stfs f0,36(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 36, temp.u32);
	// bl 0x823dbb50
	ctx.lr = 0x82372BB0;
	sub_823DBB50(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82372bc4
	if (cr6.eq) goto loc_82372BC4;
	// bl 0x82370658
	ctx.lr = 0x82372BC0;
	sub_82370658(ctx, base);
	// b 0x82372bc8
	goto loc_82372BC8;
loc_82372BC4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82372BC8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// stw r3,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(r31.u32 + 76, r30.u32);
	// lfs f0,5324(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5324);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x82372BE0;
	sub_8234D3B8(ctx, base);
	// lis r28,-31843
	r28.s64 = -2086862848;
	// stfs f1,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 84, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(r31.u32 + 68, r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(r31.u32 + 92, r30.u32);
	// stw r30,88(r31)
	PPC_STORE_U32(r31.u32 + 88, r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(r31.u32 + 64, r30.u32);
	// lwz r11,-13292(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + -13292);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82372c50
	if (!cr6.eq) goto loc_82372C50;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x8212efc0
	ctx.lr = 0x82372C18;
	sub_8212EFC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82372c4c
	if (cr6.eq) goto loc_82372C4C;
	// li r11,5
	r11.s64 = 5;
	// stw r30,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r30.u32);
	// stw r30,8(r29)
	PPC_STORE_U32(r29.u32 + 8, r30.u32);
	// li r4,10
	ctx.r4.s64 = 10;
	// stw r11,4(r29)
	PPC_STORE_U32(r29.u32 + 4, r11.u32);
	// stw r30,12(r29)
	PPC_STORE_U32(r29.u32 + 12, r30.u32);
	// stw r30,16(r29)
	PPC_STORE_U32(r29.u32 + 16, r30.u32);
	// bl 0x8235b068
	ctx.lr = 0x82372C44;
	sub_8235B068(ctx, base);
	// stw r29,-13292(r28)
	PPC_STORE_U32(r28.u32 + -13292, r29.u32);
	// b 0x82372c50
	goto loc_82372C50;
loc_82372C4C:
	// stw r30,-13292(r28)
	PPC_STORE_U32(r28.u32 + -13292, r30.u32);
loc_82372C50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823718b0
	ctx.lr = 0x82372C58;
	sub_823718B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823716e0
	ctx.lr = 0x82372C60;
	sub_823716E0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82372C68"))) PPC_WEAK_FUNC(sub_82372C68);
PPC_FUNC_IMPL(__imp__sub_82372C68) {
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
	ctx.lr = 0x82372C70;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r27,1
	r27.s64 = 1;
	// lwz r11,64(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 64);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, ctx.xer);
	// beq cr6,0x82372d48
	if (cr6.eq) goto loc_82372D48;
	// lis r28,-31843
	r28.s64 = -2086862848;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82372cf4
	if (cr6.eq) goto loc_82372CF4;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r31,-13292(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + -13292);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x823b4d88
	ctx.lr = 0x82372CB0;
	sub_823B4D88(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// stw r3,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, ctx.xer);
	// beq cr6,0x82372cf4
	if (cr6.eq) goto loc_82372CF4;
	// rlwinm r11,r3,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// add r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 + r11.u64;
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// lwz r6,12(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x82372cf4
	if (!cr6.eq) goto loc_82372CF4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x823bb8c8
	ctx.lr = 0x82372CF4;
	sub_823BB8C8(ctx, base);
loc_82372CF4:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// stw r11,64(r30)
	PPC_STORE_U32(r30.u32 + 64, r11.u32);
	// beq cr6,0x82372d48
	if (cr6.eq) goto loc_82372D48;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r31,-13292(r28)
	r31.u64 = PPC_LOAD_U32(r28.u32 + -13292);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823b4d88
	ctx.lr = 0x82372D18;
	sub_823B4D88(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, ctx.xer);
	// bne cr6,0x82372d54
	if (!cr6.eq) goto loc_82372D54;
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x8235b1f8
	ctx.lr = 0x82372D44;
	sub_8235B1F8(ctx, base);
	// stw r29,64(r30)
	PPC_STORE_U32(r30.u32 + 64, r29.u32);
loc_82372D48:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
loc_82372D54:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82372D60"))) PPC_WEAK_FUNC(sub_82372D60);
PPC_FUNC_IMPL(__imp__sub_82372D60) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x8234f158
	ctx.lr = 0x82372D78;
	sub_8234F158(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82372dc8
	if (ctx.cr6.eq) goto loc_82372DC8;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372dc8
	if (ctx.cr6.eq) goto loc_82372DC8;
	// bl 0x8234b3e0
	ctx.lr = 0x82372D94;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x8235a368
	ctx.lr = 0x82372DA4;
	sub_8235A368(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82372dc8
	if (ctx.cr6.eq) goto loc_82372DC8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82372de0
	ctx.lr = 0x82372DBC;
	sub_82372DE0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372c68
	ctx.lr = 0x82372DC8;
	sub_82372C68(ctx, base);
loc_82372DC8:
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

__attribute__((alias("__imp__sub_82372DDC"))) PPC_WEAK_FUNC(sub_82372DDC);
PPC_FUNC_IMPL(__imp__sub_82372DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372DE0"))) PPC_WEAK_FUNC(sub_82372DE0);
PPC_FUNC_IMPL(__imp__sub_82372DE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82372DE8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// bne cr6,0x82372e3c
	if (!ctx.cr6.eq) goto loc_82372E3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228b508
	ctx.lr = 0x82372E28;
	sub_8228B508(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x82372E30;
	sub_8234BEA0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
loc_82372E3C:
	// lwz r27,68(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplw cr6,r30,r27
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, ctx.xer);
	// beq cr6,0x82372f5c
	if (ctx.cr6.eq) goto loc_82372F5C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82283240
	ctx.lr = 0x82372E58;
	sub_82283240(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82372ef0
	if (!ctx.cr6.eq) goto loc_82372EF0;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372ee8
	if (ctx.cr6.eq) goto loc_82372EE8;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228b508
	ctx.lr = 0x82372E84;
	sub_8228B508(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372d60
	ctx.lr = 0x82372E90;
	sub_82372D60(ctx, base);
	// lhz r10,52(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 52);
	// extsh r3,r10
	ctx.r3.s64 = ctx.r10.s16;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82372ee0
	if (ctx.cr6.lt) goto loc_82372EE0;
	// bl 0x8234f1a8
	ctx.lr = 0x82372EA4;
	sub_8234F1A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82372eb8
	if (ctx.cr6.eq) goto loc_82372EB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372d60
	ctx.lr = 0x82372EB8;
	sub_82372D60(ctx, base);
loc_82372EB8:
	// lhz r11,54(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 54);
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82372ee0
	if (ctx.cr6.lt) goto loc_82372EE0;
	// bl 0x8234f1a8
	ctx.lr = 0x82372ECC;
	sub_8234F1A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.compare<uint32_t>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82372ee0
	if (ctx.cr6.eq) goto loc_82372EE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372d60
	ctx.lr = 0x82372EE0;
	sub_82372D60(ctx, base);
loc_82372EE0:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82372f0c
	goto loc_82372F0C;
loc_82372EE8:
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x82372f20
	goto loc_82372F20;
loc_82372EF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228b508
	ctx.lr = 0x82372F08;
	sub_8228B508(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_82372F0C:
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8228b508
	ctx.lr = 0x82372F1C;
	sub_8228B508(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
loc_82372F20:
	// cmplwi cr6,r27,0
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82372f5c
	if (ctx.cr6.eq) goto loc_82372F5C;
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplw cr6,r27,r11
	ctx.cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82372f5c
	if (ctx.cr6.eq) goto loc_82372F5C;
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// addi r10,r11,-19976
	ctx.r10.s64 = ctx.r11.s64 + -19976;
	// lfs f1,-19976(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19976);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x8234d3f0
	ctx.lr = 0x82372F48;
	sub_8234D3F0(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f1.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f1.f64));
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82282ea8
	ctx.lr = 0x82372F5C;
	sub_82282EA8(ctx, base);
loc_82372F5C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x82372F64;
	sub_8234BEA0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a44
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82372F70"))) PPC_WEAK_FUNC(sub_82372F70);
PPC_FUNC_IMPL(__imp__sub_82372F70) {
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
	// bl 0x82372de0
	ctx.lr = 0x82372F8C;
	sub_82372DE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82372fa8
	if (ctx.cr6.eq) goto loc_82372FA8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82372c68
	ctx.lr = 0x82372FA8;
	sub_82372C68(ctx, base);
loc_82372FA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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

__attribute__((alias("__imp__sub_82372FC4"))) PPC_WEAK_FUNC(sub_82372FC4);
PPC_FUNC_IMPL(__imp__sub_82372FC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82372FC8"))) PPC_WEAK_FUNC(sub_82372FC8);
PPC_FUNC_IMPL(__imp__sub_82372FC8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82372FD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82372de0
	ctx.lr = 0x82372FE4;
	sub_82372DE0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82373000
	if (ctx.cr6.eq) goto loc_82373000;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82372c68
	ctx.lr = 0x82373000;
	sub_82372C68(ctx, base);
loc_82373000:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8237300C"))) PPC_WEAK_FUNC(sub_8237300C);
PPC_FUNC_IMPL(__imp__sub_8237300C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373010"))) PPC_WEAK_FUNC(sub_82373010);
PPC_FUNC_IMPL(__imp__sub_82373010) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// rlwinm r10,r11,0,22,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
	// lwz r3,28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// bl 0x8234d1a0
	ctx.lr = 0x8237303C;
	sub_8234D1A0(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,5324(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5324);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82371d70
	ctx.lr = 0x82373058;
	sub_82371D70(ctx, base);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f0,-9168(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stw r31,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r31.u32);
	// stfs f0,72(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 72, temp.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x8228b508
	ctx.lr = 0x82373078;
	sub_8228B508(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x82373080;
	sub_8234BEA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82372c68
	ctx.lr = 0x8237308C;
	sub_82372C68(ctx, base);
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

__attribute__((alias("__imp__sub_823730A4"))) PPC_WEAK_FUNC(sub_823730A4);
PPC_FUNC_IMPL(__imp__sub_823730A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823730A8"))) PPC_WEAK_FUNC(sub_823730A8);
PPC_FUNC_IMPL(__imp__sub_823730A8) {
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
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,84(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// bl 0x8234d3b8
	ctx.lr = 0x823730E4;
	sub_8234D3B8(ctx, base);
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// stfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-9168(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// bl 0x8228b508
	ctx.lr = 0x82373108;
	sub_8228B508(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x82373110;
	sub_8234BEA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372c68
	ctx.lr = 0x8237311C;
	sub_82372C68(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f30,5240(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5240);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f30,f31
	ctx.cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// blt cr6,0x8237313c
	if (ctx.cr6.lt) goto loc_8237313C;
	// bl 0x8234d3b8
	ctx.lr = 0x82373130;
	sub_8234D3B8(ctx, base);
	// fadds f0,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64 + ctx.f30.f64));
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// b 0x82373140
	goto loc_82373140;
loc_8237313C:
	// stfs f30,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
loc_82373140:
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

__attribute__((alias("__imp__sub_82373160"))) PPC_WEAK_FUNC(sub_82373160);
PPC_FUNC_IMPL(__imp__sub_82373160) {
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
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// cmplw cr6,r11,r4
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x823731b8
	if (!ctx.cr6.eq) goto loc_823731B8;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,72(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 72, temp.u32);
	// bl 0x8228b508
	ctx.lr = 0x823731A4;
	sub_8228B508(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// bl 0x8234bea0
	ctx.lr = 0x823731AC;
	sub_8234BEA0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82372c68
	ctx.lr = 0x823731B8;
	sub_82372C68(ctx, base);
loc_823731B8:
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

__attribute__((alias("__imp__sub_823731CC"))) PPC_WEAK_FUNC(sub_823731CC);
PPC_FUNC_IMPL(__imp__sub_823731CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823731D0"))) PPC_WEAK_FUNC(sub_823731D0);
PPC_FUNC_IMPL(__imp__sub_823731D0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	ctx.lr = 0x823731D8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e3f8
	ctx.lr = 0x823731E4;
	sub_8235E3F8(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b3e0
	ctx.lr = 0x823731EC;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823731FC;
	sub_8235A368(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8234b2f0
	ctx.lr = 0x82373208;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373218;
	sub_8235A368(ctx, base);
	// lwz r30,68(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 68);
	// bl 0x82362790
	ctx.lr = 0x82373220;
	sub_82362790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplw cr6,r30,r4
	cr6.compare<uint32_t>(r30.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x8237328c
	if (cr6.eq) goto loc_8237328C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8234f160
	ctx.lr = 0x82373234;
	sub_8234F160(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8237328c
	if (cr6.eq) goto loc_8237328C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x823dbb50
	ctx.lr = 0x8237324C;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82373278
	if (cr6.eq) goto loc_82373278;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f1,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5264);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235fe50
	ctx.lr = 0x82373264;
	sub_8235FE50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235eda8
	ctx.lr = 0x82373270;
	sub_8235EDA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82373278:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235eda8
	ctx.lr = 0x82373284;
	sub_8235EDA8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_8237328C:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// ori r7,r8,4
	ctx.r7.u64 = ctx.r8.u64 | 4;
	// stw r7,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r7.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823732B0"))) PPC_WEAK_FUNC(sub_823732B0);
PPC_FUNC_IMPL(__imp__sub_823732B0) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x8235e768
	ctx.lr = 0x823732C8;
	sub_8235E768(ctx, base);
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x823732D0;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823732E0;
	sub_8235A368(ctx, base);
	// bl 0x82374648
	ctx.lr = 0x823732E4;
	sub_82374648(ctx, base);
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

__attribute__((alias("__imp__sub_823732F8"))) PPC_WEAK_FUNC(sub_823732F8);
PPC_FUNC_IMPL(__imp__sub_823732F8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82373300;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x82370170
	ctx.lr = 0x82373318;
	sub_82370170(ctx, base);
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8234b3e0
	ctx.lr = 0x82373324;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373334;
	sub_8235A368(ctx, base);
	// cmplwi cr6,r29,0
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8237337c
	if (ctx.cr6.eq) goto loc_8237337C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82372fc8
	ctx.lr = 0x8237334C;
	sub_82372FC8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8237337c
	if (ctx.cr6.eq) goto loc_8237337C;
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// ori r7,r8,2
	ctx.r7.u64 = ctx.r8.u64 | 2;
	// stw r7,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
loc_8237337C:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// ori r7,r8,4
	ctx.r7.u64 = ctx.r8.u64 | 4;
	// stw r7,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r7.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823733A0"))) PPC_WEAK_FUNC(sub_823733A0);
PPC_FUNC_IMPL(__imp__sub_823733A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b3e0
	ctx.lr = 0x823733C0;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823733D0;
	sub_8235A368(ctx, base);
	// lwz r4,68(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x823733e8
	if (cr6.eq) goto loc_823733E8;
	// bl 0x823b2148
	ctx.lr = 0x823733E4;
	sub_823B2148(ctx, base);
	// b 0x823733ec
	goto loc_823733EC;
loc_823733E8:
	// bl 0x823b2420
	ctx.lr = 0x823733EC;
	sub_823B2420(ctx, base);
loc_823733EC:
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

__attribute__((alias("__imp__sub_82373404"))) PPC_WEAK_FUNC(sub_82373404);
PPC_FUNC_IMPL(__imp__sub_82373404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373408"))) PPC_WEAK_FUNC(sub_82373408);
PPC_FUNC_IMPL(__imp__sub_82373408) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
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
	// bl 0x8235ec58
	ctx.lr = 0x82373424;
	sub_8235EC58(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b3e0
	ctx.lr = 0x8237342C;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8237343C;
	sub_8235A368(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,68(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x82373490
	if (cr6.eq) goto loc_82373490;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x823dbb50
	ctx.lr = 0x82373458;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82373480
	if (cr6.eq) goto loc_82373480;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lwz r4,68(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 68);
	// lfs f1,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5264);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235fd80
	ctx.lr = 0x82373470;
	sub_8235FD80(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235eda8
	ctx.lr = 0x8237347C;
	sub_8235EDA8(ctx, base);
	// b 0x823734ac
	goto loc_823734AC;
loc_82373480:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235eda8
	ctx.lr = 0x8237348C;
	sub_8235EDA8(ctx, base);
	// b 0x823734ac
	goto loc_823734AC;
loc_82373490:
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// ori r7,r8,4
	ctx.r7.u64 = ctx.r8.u64 | 4;
	// stw r7,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r7.u32);
loc_823734AC:
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x823734B4;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823734C4;
	sub_8235A368(ctx, base);
	// bl 0x82374648
	ctx.lr = 0x823734C8;
	sub_82374648(ctx, base);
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

__attribute__((alias("__imp__sub_823734E0"))) PPC_WEAK_FUNC(sub_823734E0);
PPC_FUNC_IMPL(__imp__sub_823734E0) {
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
	// bl 0x8235ee98
	ctx.lr = 0x823734F8;
	sub_8235EE98(ctx, base);
	// lwz r31,12(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b458
	ctx.lr = 0x82373500;
	sub_8234B458(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373510;
	sub_8235A368(ctx, base);
	// bl 0x82374648
	ctx.lr = 0x82373514;
	sub_82374648(ctx, base);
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

__attribute__((alias("__imp__sub_82373528"))) PPC_WEAK_FUNC(sub_82373528);
PPC_FUNC_IMPL(__imp__sub_82373528) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e7c0
	ctx.lr = 0x82373544;
	sub_8235E7C0(ctx, base);
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b3e0
	ctx.lr = 0x8237354C;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8237355C;
	sub_8235A368(ctx, base);
	// lwz r11,68(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 68);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82373574
	if (!cr6.eq) goto loc_82373574;
	// lwz r11,28(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 28);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// stw r10,28(r31)
	PPC_STORE_U32(r31.u32 + 28, ctx.r10.u32);
loc_82373574:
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

__attribute__((alias("__imp__sub_8237358C"))) PPC_WEAK_FUNC(sub_8237358C);
PPC_FUNC_IMPL(__imp__sub_8237358C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373590"))) PPC_WEAK_FUNC(sub_82373590);
PPC_FUNC_IMPL(__imp__sub_82373590) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82373598;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8235e3f8
	ctx.lr = 0x823735A4;
	sub_8235E3F8(ctx, base);
	// lis r31,-31843
	ctx.r31.s64 = -2086862848;
	// lis r11,-31843
	ctx.r11.s64 = -2086862848;
	// addi r28,r11,-13232
	ctx.r28.s64 = ctx.r11.s64 + -13232;
	// lwz r11,-13228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -13228);
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823735dc
	if (!ctx.cr6.eq) goto loc_823735DC;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -13228, ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r4,r10,8836
	ctx.r4.s64 = ctx.r10.s64 + 8836;
	// bl 0x821fc658
	ctx.lr = 0x823735D8;
	sub_821FC658(ctx, base);
	// lwz r11,-13228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -13228);
loc_823735DC:
	// rlwinm r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r10,-13244
	ctx.r30.s64 = ctx.r10.s64 + -13244;
	// bne cr6,0x8237360c
	if (!ctx.cr6.eq) goto loc_8237360C;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -13228, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r4,r10,8828
	ctx.r4.s64 = ctx.r10.s64 + 8828;
	// bl 0x82353d38
	ctx.lr = 0x82373608;
	sub_82353D38(ctx, base);
	// lwz r11,-13228(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -13228);
loc_8237360C:
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82373634
	if (!ctx.cr6.eq) goto loc_82373634;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13228(r31)
	PPC_STORE_U32(ctx.r31.u32 + -13228, ctx.r11.u32);
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// addi r4,r10,5960
	ctx.r4.s64 = ctx.r10.s64 + 5960;
	// addi r3,r9,-13256
	ctx.r3.s64 = ctx.r9.s64 + -13256;
	// bl 0x82353d38
	ctx.lr = 0x82373634;
	sub_82353D38(ctx, base);
loc_82373634:
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x8237363C;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82373644;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237364C;
	sub_8234D0A0(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82355230
	ctx.lr = 0x82373670;
	sub_82355230(ctx, base);
	// lwz r31,12(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x8234b3e0
	ctx.lr = 0x8237367C;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8237368C;
	sub_8235A368(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x823736b4
	if (!ctx.cr6.eq) goto loc_823736B4;
	// lwz r31,56(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x823736c0
	if (!ctx.cr6.eq) goto loc_823736C0;
	// lwz r31,76(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// b 0x823736b8
	goto loc_823736B8;
loc_823736B4:
	// lwz r31,68(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
loc_823736B8:
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82373744
	if (ctx.cr6.eq) goto loc_82373744;
loc_823736C0:
	// lwz r28,4(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x823736C8;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x823736D0;
	sub_8234D0A0(ctx, base);
	// lis r11,-31845
	ctx.r11.s64 = -2086993920;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-6740
	ctx.r4.s64 = ctx.r11.s64 + -6740;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// bl 0x82355148
	ctx.lr = 0x823736E8;
	sub_82355148(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82373708
	if (ctx.cr6.eq) goto loc_82373708;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823732f8
	ctx.lr = 0x82373700;
	sub_823732F8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82373708:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82372f70
	ctx.lr = 0x82373714;
	sub_82372F70(ctx, base);
	// lwz r10,28(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// addi r11,r29,28
	ctx.r11.s64 = ctx.r29.s64 + 28;
	// stw r9,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r9.u32);
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// beq cr6,0x82373758
	if (ctx.cr6.eq) goto loc_82373758;
	// ori r7,r8,2
	ctx.r7.u64 = ctx.r8.u64 | 2;
	// stw r7,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r7.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
loc_82373744:
	// lwz r10,28(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// addi r11,r29,28
	ctx.r11.s64 = ctx.r29.s64 + 28;
	// ori r9,r10,1
	ctx.r9.u64 = ctx.r10.u64 | 1;
	// stw r9,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r9.u32);
	// rotlwi r8,r9,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_82373758:
	// ori r7,r8,4
	ctx.r7.u64 = ctx.r8.u64 | 4;
	// stw r7,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r7.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82373768"))) PPC_WEAK_FUNC(sub_82373768);
PPC_FUNC_IMPL(__imp__sub_82373768) {
	PPC_FUNC_PROLOGUE();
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x82373770;
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x8235ec58
	ctx.lr = 0x82373780;
	sub_8235EC58(ctx, base);
	// lwz r31,12(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// bl 0x8234b3e0
	ctx.lr = 0x82373788;
	sub_8234B3E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373798;
	sub_8235A368(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x823dbb50
	ctx.lr = 0x823737A8;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823737c4
	if (cr6.eq) goto loc_823737C4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 5264);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235ff20
	ctx.lr = 0x823737BC;
	sub_8235FF20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x823737c8
	goto loc_823737C8;
loc_823737C4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_823737C8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8235eda8
	ctx.lr = 0x823737D0;
	sub_8235EDA8(ctx, base);
	// lis r31,-31843
	r31.s64 = -2086862848;
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r28,r11,-13220
	r28.s64 = r11.s64 + -13220;
	// lwz r11,-13216(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -13216);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82373808
	if (!cr6.eq) goto loc_82373808;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13216(r31)
	PPC_STORE_U32(r31.u32 + -13216, r11.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r10,8860
	ctx.r4.s64 = ctx.r10.s64 + 8860;
	// bl 0x821fc658
	ctx.lr = 0x82373804;
	sub_821FC658(ctx, base);
	// lwz r11,-13216(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + -13216);
loc_82373808:
	// rlwinm r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r30,r10,-13224
	r30.s64 = ctx.r10.s64 + -13224;
	// bne cr6,0x82373834
	if (!cr6.eq) goto loc_82373834;
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// stw r11,-13216(r31)
	PPC_STORE_U32(r31.u32 + -13216, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r10,8848
	ctx.r4.s64 = ctx.r10.s64 + 8848;
	// bl 0x821fc658
	ctx.lr = 0x82373834;
	sub_821FC658(ctx, base);
loc_82373834:
	// lwz r31,4(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 4);
	// bl 0x8234d0a0
	ctx.lr = 0x8237383C;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82373844;
	sub_8234D0A0(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237384C;
	sub_8234D0A0(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// bl 0x8234b208
	ctx.lr = 0x82373854;
	sub_8234B208(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82355230
	ctx.lr = 0x82373878;
	sub_82355230(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, ctx.xer);
	// bne cr6,0x82373954
	if (!cr6.eq) goto loc_82373954;
	// lwz r3,8(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 8);
	// lwz r31,68(r27)
	r31.u64 = PPC_LOAD_U32(r27.u32 + 68);
	// bl 0x8253f548
	ctx.lr = 0x82373894;
	sub_8253F548(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82373898;
	sub_8234D850(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x823738A4;
	sub_8234F1B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbe08
	ctx.lr = 0x823738E4;
	sub_822DBE08(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x823738EC;
	sub_8235C1E0(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x8234dac8
	ctx.lr = 0x823738F4;
	sub_8234DAC8(ctx, base);
	// lfs f5,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f1
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f1.f64));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,2424(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2424);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f4,f0
	f31.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fadds f1,f31,f13
	ctx.f1.f64 = double(float(f31.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82373918;
	sub_825A88A8(ctx, base);
	// frsp f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r31,12(r29)
	r31.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// lfs f0,2420(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2420);
	f0.f64 = double(temp.f32);
	// fsubs f2,f31,f3
	ctx.f2.f64 = double(float(f31.f64 - ctx.f3.f64));
	// fmuls f31,f2,f0
	f31.f64 = double(float(ctx.f2.f64 * f0.f64));
	// bl 0x8234b278
	ctx.lr = 0x82373934;
	sub_8234B278(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373944;
	sub_8235A368(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,24
	ctx.r4.s64 = 24;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82361808
	ctx.lr = 0x82373954;
	sub_82361808(ctx, base);
loc_82373954:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82373960"))) PPC_WEAK_FUNC(sub_82373960);
PPC_FUNC_IMPL(__imp__sub_82373960) {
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
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r11,-13200(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -13200);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x823739bc
	if (!cr6.eq) goto loc_823739BC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-31843
	ctx.r9.s64 = -2086862848;
	// stw r11,-13200(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13200, r11.u32);
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r31,r9,-13204
	r31.s64 = ctx.r9.s64 + -13204;
	// addi r4,r8,6664
	ctx.r4.s64 = ctx.r8.s64 + 6664;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x821fc658
	ctx.lr = 0x823739A4;
	sub_821FC658(ctx, base);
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
loc_823739BC:
	// lis r11,-31843
	r11.s64 = -2086862848;
	// addi r3,r11,-13204
	ctx.r3.s64 = r11.s64 + -13204;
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

__attribute__((alias("__imp__sub_823739D8"))) PPC_WEAK_FUNC(sub_823739D8);
PPC_FUNC_IMPL(__imp__sub_823739D8) {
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
	// bl 0x823764f0
	ctx.lr = 0x823739F0;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82373a14
	if (cr6.eq) goto loc_82373A14;
	// lfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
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
loc_82373A14:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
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

__attribute__((alias("__imp__sub_82373A30"))) PPC_WEAK_FUNC(sub_82373A30);
PPC_FUNC_IMPL(__imp__sub_82373A30) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// li r11,0
	r11.s64 = 0;
	// stw r11,-13212(r10)
	PPC_STORE_U32(ctx.r10.u32 + -13212, r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82373A40"))) PPC_WEAK_FUNC(sub_82373A40);
PPC_FUNC_IMPL(__imp__sub_82373A40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// b 0x82376648
	sub_82376648(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82373A48"))) PPC_WEAK_FUNC(sub_82373A48);
PPC_FUNC_IMPL(__imp__sub_82373A48) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e040
	ctx.lr = 0x82373A60;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82373a84
	if (cr6.eq) goto loc_82373A84;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82373A74;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82373a88
	if (!cr6.eq) goto loc_82373A88;
loc_82373A84:
	// li r11,0
	r11.s64 = 0;
loc_82373A88:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_82373AA0"))) PPC_WEAK_FUNC(sub_82373AA0);
PPC_FUNC_IMPL(__imp__sub_82373AA0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8235e040
	ctx.lr = 0x82373AB8;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82373adc
	if (cr6.eq) goto loc_82373ADC;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82373ACC;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82373ae0
	if (!cr6.eq) goto loc_82373AE0;
loc_82373ADC:
	// li r11,0
	r11.s64 = 0;
loc_82373AE0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82373b34
	if (cr6.eq) goto loc_82373B34;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82373b18
	if (!cr6.gt) goto loc_82373B18;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x82376500
	ctx.lr = 0x82373B08;
	sub_82376500(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x82373b1c
	if (cr6.eq) goto loc_82373B1C;
loc_82373B18:
	// li r11,0
	r11.s64 = 0;
loc_82373B1C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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
loc_82373B34:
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
}

__attribute__((alias("__imp__sub_82373B4C"))) PPC_WEAK_FUNC(sub_82373B4C);
PPC_FUNC_IMPL(__imp__sub_82373B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373B50"))) PPC_WEAK_FUNC(sub_82373B50);
PPC_FUNC_IMPL(__imp__sub_82373B50) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x825a89fc
	ctx.lr = 0x82373B58;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8a9c
	ctx.lr = 0x82373B60;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x82376720
	ctx.lr = 0x82373B70;
	sub_82376720(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
	// bl 0x8234f1b8
	ctx.lr = 0x82373B7C;
	sub_8234F1B8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lfs f1,14568(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 14568);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// bl 0x8234f740
	ctx.lr = 0x82373B9C;
	sub_8234F740(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82373BA4;
	sub_8234F1B0(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f30,f11,f0
	f30.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f9,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fadds f29,f10,f13
	f29.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f28,f9,f12
	f28.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// bl 0x8235bae8
	ctx.lr = 0x82373BD4;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82373BD8;
	sub_8234D850(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82373BE0;
	sub_8235C1E0(ctx, base);
	// addi r8,r3,600
	ctx.r8.s64 = ctx.r3.s64 + 600;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f8,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,-9096(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -9096);
	f0.f64 = double(temp.f32);
	// lfs f7,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f27,f8,f0
	f27.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f6,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f26,f7,f0
	f26.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f25,f6,f0
	f25.f64 = double(float(ctx.f6.f64 * f0.f64));
	// bl 0x8235bae8
	ctx.lr = 0x82373C0C;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82373C10;
	sub_8234D850(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r31,r1,80
	r31.s64 = ctx.r1.s64 + 80;
	// lfs f5,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f27,f5,f27
	f27.f64 = double(float(ctx.f5.f64 + f27.f64));
	// lfs f3,8(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fadds f26,f4,f26
	f26.f64 = double(float(ctx.f4.f64 + f26.f64));
	// fadds f25,f3,f25
	f25.f64 = double(float(ctx.f3.f64 + f25.f64));
	// bl 0x8234f1b8
	ctx.lr = 0x82373C38;
	sub_8234F1B8(ctx, base);
	// lis r4,-32251
	ctx.r4.s64 = -2113601536;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// lfs f1,8872(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8872);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8234f740
	ctx.lr = 0x82373C50;
	sub_8234F740(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8234f1b0
	ctx.lr = 0x82373C58;
	sub_8234F1B0(ctx, base);
	// lfs f2,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f11,f13,f2
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// lfs f1,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fadds f9,f12,f1
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f10,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fsubs f7,f26,f11
	ctx.f7.f64 = double(float(f26.f64 - ctx.f11.f64));
	// fsubs f6,f29,f11
	ctx.f6.f64 = double(float(f29.f64 - ctx.f11.f64));
	// fsubs f5,f25,f9
	ctx.f5.f64 = double(float(f25.f64 - ctx.f9.f64));
	// fsubs f4,f28,f9
	ctx.f4.f64 = double(float(f28.f64 - ctx.f9.f64));
	// fsubs f3,f27,f8
	ctx.f3.f64 = double(float(f27.f64 - ctx.f8.f64));
	// fsubs f2,f30,f8
	ctx.f2.f64 = double(float(f30.f64 - ctx.f8.f64));
	// fmuls f1,f7,f7
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmuls f0,f6,f6
	f0.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fmadds f13,f5,f5,f1
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f5.f64 + ctx.f1.f64));
	// fmadds f12,f4,f4,f0
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + f0.f64));
	// fmadds f11,f3,f3,f13
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f13.f64));
	// fmadds f10,f2,f2,f12
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f2.f64 + ctx.f12.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// fsqrts f9,f11
	ctx.f9.f64 = double(float(sqrt(ctx.f11.f64)));
	// fsqrts f8,f10
	ctx.f8.f64 = double(float(sqrt(ctx.f10.f64)));
	// fcmpu cr6,f9,f8
	cr6.compare(ctx.f9.f64, ctx.f8.f64);
	// ble cr6,0x82373cc4
	if (!cr6.gt) goto loc_82373CC4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82373CC4:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x825a8ae8
	ctx.lr = 0x82373CD0;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82373CD4"))) PPC_WEAK_FUNC(sub_82373CD4);
PPC_FUNC_IMPL(__imp__sub_82373CD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373CD8"))) PPC_WEAK_FUNC(sub_82373CD8);
PPC_FUNC_IMPL(__imp__sub_82373CD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82373CE0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r29,12(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x823713d0
	ctx.lr = 0x82373CF4;
	sub_823713D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373D04;
	sub_8235A368(ctx, base);
	// addi r5,r31,48
	ctx.r5.s64 = r31.s64 + 48;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82376070
	ctx.lr = 0x82373D10;
	sub_82376070(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82373D18"))) PPC_WEAK_FUNC(sub_82373D18);
PPC_FUNC_IMPL(__imp__sub_82373D18) {
	PPC_FUNC_PROLOGUE();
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
	// lwz r30,12(r3)
	r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x823713d0
	ctx.lr = 0x82373D38;
	sub_823713D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373D48;
	sub_8235A368(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82375fd8
	ctx.lr = 0x82373D50;
	sub_82375FD8(ctx, base);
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

__attribute__((alias("__imp__sub_82373D68"))) PPC_WEAK_FUNC(sub_82373D68);
PPC_FUNC_IMPL(__imp__sub_82373D68) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82373960
	ctx.lr = 0x82373D88;
	sub_82373960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373D98;
	sub_8235A368(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f1,56(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82373dc8
	if (cr6.gt) goto loc_82373DC8;
	// lwz r31,12(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b368
	ctx.lr = 0x82373DB4;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82373DC4;
	sub_8235A368(ctx, base);
	// bl 0x823a2558
	ctx.lr = 0x82373DC8;
	sub_823A2558(ctx, base);
loc_82373DC8:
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

__attribute__((alias("__imp__sub_82373DE0"))) PPC_WEAK_FUNC(sub_82373DE0);
PPC_FUNC_IMPL(__imp__sub_82373DE0) {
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
	ctx.lr = 0x82373DE8;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r31,100
	r30.s64 = r31.s64 + 100;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823b1e08
	ctx.lr = 0x82373E00;
	sub_823B1E08(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82373ec8
	if (cr6.eq) goto loc_82373EC8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82373E14;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82373E18;
	sub_8234D850(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823b1e78
	ctx.lr = 0x82373E24;
	sub_823B1E78(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f13,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f11,4(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x822dbe08
	ctx.lr = 0x82373E64;
	sub_822DBE08(ctx, base);
	// lwz r30,44(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// lfs f31,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823764f0
	ctx.lr = 0x82373E74;
	sub_823764F0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82373e88
	if (cr6.eq) goto loc_82373E88;
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// b 0x82373e90
	goto loc_82373E90;
loc_82373E88:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
loc_82373E90:
	// fsubs f12,f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(f31.f64 - f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,2424(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2424);
	f0.f64 = double(temp.f32);
	// lfs f13,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f12,f0
	f31.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f31,f13
	ctx.f1.f64 = double(float(f31.f64 + ctx.f13.f64));
	// bl 0x825a88a8
	ctx.lr = 0x82373EB0;
	sub_825A88A8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,2420(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2420);
	f0.f64 = double(temp.f32);
	// fsubs f10,f31,f11
	ctx.f10.f64 = double(float(f31.f64 - ctx.f11.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,120(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
loc_82373EC8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82373ED4"))) PPC_WEAK_FUNC(sub_82373ED4);
PPC_FUNC_IMPL(__imp__sub_82373ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82373ED8"))) PPC_WEAK_FUNC(sub_82373ED8);
PPC_FUNC_IMPL(__imp__sub_82373ED8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
	PPCRegister r23{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bgt cr6,0x82373ff8
	if (cr6.gt) goto loc_82373FF8;
	// lis r12,-32201
	r12.s64 = -2110324736;
	// addi r12,r12,16120
	r12.s64 = r12.s64 + 16120;
	// rlwinm r0,r3,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	r0.u64 = PPC_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82373F08;
	case 1:
		goto loc_82373F44;
	case 2:
		goto loc_82373F80;
	case 3:
		goto loc_82373FBC;
	default:
		return;
	}
	// lwz r17,16136(r23)
	r17.u64 = PPC_LOAD_U32(r23.u32 + 16136);
	// lwz r17,16196(r23)
	r17.u64 = PPC_LOAD_U32(r23.u32 + 16196);
	// lwz r17,16256(r23)
	r17.u64 = PPC_LOAD_U32(r23.u32 + 16256);
	// lwz r17,16316(r23)
	r17.u64 = PPC_LOAD_U32(r23.u32 + 16316);
loc_82373F08:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// rlwinm r11,r5,2,22,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// addi r9,r10,8932
	ctx.r9.s64 = ctx.r10.s64 + 8932;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x82373f38
	if (cr6.lt) goto loc_82373F38;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r10,8924
	ctx.r9.s64 = ctx.r10.s64 + 8924;
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82373f3c
	if (!cr6.gt) goto loc_82373F3C;
loc_82373F38:
	// li r11,0
	r11.s64 = 0;
loc_82373F3C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_82373F44:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// rlwinm r11,r5,2,22,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// addi r9,r10,8916
	ctx.r9.s64 = ctx.r10.s64 + 8916;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82373f74
	if (!cr6.lt) goto loc_82373F74;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r10,8908
	ctx.r9.s64 = ctx.r10.s64 + 8908;
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82373f78
	if (cr6.gt) goto loc_82373F78;
loc_82373F74:
	// li r11,1
	r11.s64 = 1;
loc_82373F78:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_82373F80:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// rlwinm r11,r5,2,22,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// addi r9,r10,8900
	ctx.r9.s64 = ctx.r10.s64 + 8900;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x82373fb0
	if (cr6.lt) goto loc_82373FB0;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r10,8892
	ctx.r9.s64 = ctx.r10.s64 + 8892;
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82373fb4
	if (!cr6.gt) goto loc_82373FB4;
loc_82373FB0:
	// li r11,0
	r11.s64 = 0;
loc_82373FB4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_82373FBC:
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// rlwinm r11,r5,2,22,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FC;
	// addi r9,r10,8884
	ctx.r9.s64 = ctx.r10.s64 + 8884;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x82373fec
	if (cr6.lt) goto loc_82373FEC;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// addi r9,r10,8876
	ctx.r9.s64 = ctx.r10.s64 + 8876;
	// lfsx f0,r11,r9
	temp.u32 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82373ff0
	if (!cr6.gt) goto loc_82373FF0;
loc_82373FEC:
	// li r11,0
	r11.s64 = 0;
loc_82373FF0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_82373FF8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82374000"))) PPC_WEAK_FUNC(sub_82374000);
PPC_FUNC_IMPL(__imp__sub_82374000) {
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
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// cmpwi cr6,r11,-1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, -1, ctx.xer);
	// bne cr6,0x8237401c
	if (!ctx.cr6.eq) goto loc_8237401C;
	// stw r4,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r4.u32);
loc_8237401C:
	// lwz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 128);
	// stw r4,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r4.u32);
	// cmpw cr6,r11,r4
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// beq cr6,0x8237405c
	if (ctx.cr6.eq) goto loc_8237405C;
	// bl 0x8235bae8
	ctx.lr = 0x82374030;
	sub_8235BAE8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r8,r10,8940
	ctx.r8.s64 = ctx.r10.s64 + 8940;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// lfs f2,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f2.f64 = double(temp.f32);
	// li r8,8
	ctx.r8.s64 = 8;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// lfs f3,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f3.f64 = double(temp.f32);
	// bl 0x823506e0
	ctx.lr = 0x8237405C;
	sub_823506E0(ctx, base);
loc_8237405C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8237406C"))) PPC_WEAK_FUNC(sub_8237406C);
PPC_FUNC_IMPL(__imp__sub_8237406C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374070"))) PPC_WEAK_FUNC(sub_82374070);
PPC_FUNC_IMPL(__imp__sub_82374070) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	// stfd f31,-8(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -8, f31.u64);
	// lfs f11,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f10,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f3,f10,f11
	ctx.f3.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f10,f9
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f7,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f2,f9,f8
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// lfs f6,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// fmuls f12,f3,f7
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmsubs f1,f11,f8,f13
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f8.f64 - ctx.f13.f64));
	// fmuls f13,f3,f6
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmadds f12,f2,f5,f12
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f5.f64 + ctx.f12.f64));
	// fmadds f31,f2,f4,f13
	f31.f64 = double(float(ctx.f2.f64 * ctx.f4.f64 + ctx.f13.f64));
	// fadds f13,f12,f1
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// fadds f12,f31,f1
	ctx.f12.f64 = double(float(f31.f64 + ctx.f1.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x82374100
	if (cr6.eq) goto loc_82374100;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// beq cr6,0x82374100
	if (cr6.eq) goto loc_82374100;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x823740e4
	if (!cr6.lt) goto loc_823740E4;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x823740f4
	if (cr6.lt) goto loc_823740F4;
loc_823740E4:
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82374100
	if (cr6.lt) goto loc_82374100;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82374100
	if (cr6.lt) goto loc_82374100;
loc_823740F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// lfd f31,-8(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82374100:
	// fsubs f13,f4,f5
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f5.f64));
	// fsubs f12,f7,f6
	ctx.f12.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fmuls f7,f4,f7
	ctx.f7.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f4,f13,f9
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmuls f8,f13,f8
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmsubs f9,f5,f6,f7
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f6.f64 - ctx.f7.f64));
	// fmadds f7,f12,f11,f4
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f4.f64));
	// fmadds f6,f12,f10,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f10.f64 + ctx.f8.f64));
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// fadds f10,f6,f9
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// beq cr6,0x82374158
	if (cr6.eq) goto loc_82374158;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// beq cr6,0x82374158
	if (cr6.eq) goto loc_82374158;
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// bge cr6,0x82374148
	if (!cr6.lt) goto loc_82374148;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// blt cr6,0x823740f4
	if (cr6.lt) goto loc_823740F4;
loc_82374148:
	// fcmpu cr6,f11,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, f0.f64);
	// blt cr6,0x82374158
	if (cr6.lt) goto loc_82374158;
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// bge cr6,0x823740f4
	if (!cr6.lt) goto loc_823740F4;
loc_82374158:
	// fmuls f11,f13,f2
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmsubs f11,f12,f3,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f3.f64 - ctx.f11.f64));
	// fcmpu cr6,f11,f0
	cr6.compare(ctx.f11.f64, f0.f64);
	// beq cr6,0x823740f4
	if (cr6.eq) goto loc_823740F4;
	// fmuls f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f10,f9,f3
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fdivs f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 / ctx.f11.f64));
	// fmsubs f7,f9,f2,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f2.f64 - ctx.f12.f64));
	// fmsubs f6,f13,f1,f10
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f1.f64 - ctx.f10.f64));
	// fmuls f5,f7,f8
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// stfs f5,0(r5)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fmuls f4,f6,f8
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// stfs f4,4(r5)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfd f31,-8(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823741A0"))) PPC_WEAK_FUNC(sub_823741A0);
PPC_FUNC_IMPL(__imp__sub_823741A0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x823741A8;
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8235bae8
	ctx.lr = 0x823741C0;
	sub_8235BAE8(ctx, base);
	// bl 0x8234dac8
	ctx.lr = 0x823741C4;
	sub_8234DAC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x8235e040
	ctx.lr = 0x823741D0;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823741f4
	if (cr6.eq) goto loc_823741F4;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x823741E4;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x823741f8
	if (!cr6.eq) goto loc_823741F8;
loc_823741F4:
	// li r11,0
	r11.s64 = 0;
loc_823741F8:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82374230
	if (cr6.eq) goto loc_82374230;
	// lwz r11,132(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, ctx.xer);
	// beq cr6,0x8237421c
	if (cr6.eq) goto loc_8237421C;
	// bl 0x823739d8
	ctx.lr = 0x82374218;
	sub_823739D8(ctx, base);
	// b 0x8237422c
	goto loc_8237422C;
loc_8237421C:
	// bl 0x823739d8
	ctx.lr = 0x82374220;
	sub_823739D8(ctx, base);
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82350578
	ctx.lr = 0x8237422C;
	sub_82350578(ctx, base);
loc_8237422C:
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82374230:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822dbff0
	ctx.lr = 0x82374240;
	sub_822DBFF0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8237424C"))) PPC_WEAK_FUNC(sub_8237424C);
PPC_FUNC_IMPL(__imp__sub_8237424C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374250"))) PPC_WEAK_FUNC(sub_82374250);
PPC_FUNC_IMPL(__imp__sub_82374250) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8235e040
	ctx.lr = 0x82374270;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82374294
	if (cr6.eq) goto loc_82374294;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82374284;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82374298
	if (!cr6.eq) goto loc_82374298;
loc_82374294:
	// li r11,0
	r11.s64 = 0;
loc_82374298:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823742c0
	if (cr6.eq) goto loc_823742C0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x82376750
	ctx.lr = 0x823742B0;
	sub_82376750(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x823742c4
	if (!cr6.eq) goto loc_823742C4;
loc_823742C0:
	// li r11,0
	r11.s64 = 0;
loc_823742C4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_823742E0"))) PPC_WEAK_FUNC(sub_823742E0);
PPC_FUNC_IMPL(__imp__sub_823742E0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lhz r11,630(r31)
	r11.u64 = PPC_LOAD_U16(r31.u32 + 630);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8237431c
	if (cr6.eq) goto loc_8237431C;
	// lwz r11,360(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 360);
	// ori r10,r11,256
	ctx.r10.u64 = r11.u64 | 256;
	// stw r10,360(r31)
	PPC_STORE_U32(r31.u32 + 360, ctx.r10.u32);
	// bl 0x82281868
	ctx.lr = 0x82374310;
	sub_82281868(ctx, base);
	// lwz r9,360(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 360);
	// rlwinm r8,r9,0,24,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r8,360(r31)
	PPC_STORE_U32(r31.u32 + 360, ctx.r8.u32);
loc_8237431C:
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

__attribute__((alias("__imp__sub_82374330"))) PPC_WEAK_FUNC(sub_82374330);
PPC_FUNC_IMPL(__imp__sub_82374330) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r11,0,22,20
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFBFF;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x8234d1a0
	ctx.lr = 0x82374358;
	sub_8234D1A0(ctx, base);
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82374370
	if (cr6.eq) goto loc_82374370;
	// bl 0x8235f9c8
	ctx.lr = 0x82374368;
	sub_8235F9C8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
loc_82374370:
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

__attribute__((alias("__imp__sub_82374384"))) PPC_WEAK_FUNC(sub_82374384);
PPC_FUNC_IMPL(__imp__sub_82374384) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374388"))) PPC_WEAK_FUNC(sub_82374388);
PPC_FUNC_IMPL(__imp__sub_82374388) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82374390;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x823713d0
	ctx.lr = 0x823743A0;
	sub_823713D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823743B0;
	sub_8235A368(ctx, base);
	// addi r30,r31,48
	ctx.r30.s64 = ctx.r31.s64 + 48;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82376070
	ctx.lr = 0x823743C0;
	sub_82376070(ctx, base);
	// lfs f0,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// li r29,0
	ctx.r29.s64 = 0;
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x823743f8
	if (!ctx.cr6.eq) goto loc_823743F8;
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x823743f8
	if (!ctx.cr6.eq) goto loc_823743F8;
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x823743fc
	if (ctx.cr6.eq) goto loc_823743FC;
loc_823743F8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_823743FC:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r10,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r10.u8);
	// bl 0x8235bae8
	ctx.lr = 0x82374410;
	sub_8235BAE8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lhz r9,630(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 630);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8237443c
	if (ctx.cr6.eq) goto loc_8237443C;
	// lwz r11,360(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 360);
	// ori r10,r11,256
	ctx.r10.u64 = ctx.r11.u64 | 256;
	// stw r10,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r10.u32);
	// bl 0x82281868
	ctx.lr = 0x82374430;
	sub_82281868(ctx, base);
	// lwz r9,360(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 360);
	// rlwinm r8,r9,0,24,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r8,360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 360, ctx.r8.u32);
loc_8237443C:
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmpwi cr6,r11,3
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82374478
	if (!ctx.cr6.eq) goto loc_82374478;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x823529a0
	ctx.lr = 0x82374454;
	sub_823529A0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82374478
	if (ctx.cr6.eq) goto loc_82374478;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lbz r6,69(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 69);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r5,68(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 68);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764c8
	ctx.lr = 0x82374474;
	sub_823764C8(ctx, base);
	// b 0x82374490
	goto loc_82374490;
loc_82374478:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lbz r7,69(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 69);
	// lbz r6,68(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 68);
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x82376428
	ctx.lr = 0x82374490;
	sub_82376428(ctx, base);
loc_82374490:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82374498;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823744dc
	if (ctx.cr6.eq) goto loc_823744DC;
	// lbz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 76);
	// stb r29,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r29.u8);
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823744c4
	if (ctx.cr6.eq) goto loc_823744C4;
	// bl 0x8234d3b8
	ctx.lr = 0x823744BC;
	sub_8234D3B8(ctx, base);
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stb r29,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r29.u8);
loc_823744C4:
	// stb r29,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r29.u8);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x82376578
	ctx.lr = 0x823744D0;
	sub_82376578(ctx, base);
	// stfs f1,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
loc_823744DC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_823744EC"))) PPC_WEAK_FUNC(sub_823744EC);
PPC_FUNC_IMPL(__imp__sub_823744EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823744F0"))) PPC_WEAK_FUNC(sub_823744F0);
PPC_FUNC_IMPL(__imp__sub_823744F0) {
	PPC_FUNC_PROLOGUE();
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,12(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x823713d0
	ctx.lr = 0x82374510;
	sub_823713D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82374520;
	sub_8235A368(ctx, base);
	// addi r5,r31,48
	ctx.r5.s64 = r31.s64 + 48;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82376070
	ctx.lr = 0x8237452C;
	sub_82376070(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82374534;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82374538;
	sub_8234D850(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f11,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 - ctx.f11.f64));
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// lfs f12,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f12,f7
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f7.f64));
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f4,f8,f8,f5
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f8.f64 + ctx.f5.f64));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64 + ctx.f4.f64));
	// fsqrts f1,f3
	ctx.f1.f64 = double(float(sqrt(ctx.f3.f64)));
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_82374584"))) PPC_WEAK_FUNC(sub_82374584);
PPC_FUNC_IMPL(__imp__sub_82374584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374588"))) PPC_WEAK_FUNC(sub_82374588);
PPC_FUNC_IMPL(__imp__sub_82374588) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823745dc
	if (cr6.eq) goto loc_823745DC;
	// lfs f31,80(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x823745B4;
	sub_8234D3B8(ctx, base);
	// fsubs f13,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 - f31.f64));
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-19960(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19960);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x823745d4
	if (!cr6.lt) goto loc_823745D4;
	// lbz r11,36(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x823745dc
	if (cr6.eq) goto loc_823745DC;
loc_823745D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823745e0
	goto loc_823745E0;
loc_823745DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823745E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_823745F8"))) PPC_WEAK_FUNC(sub_823745F8);
PPC_FUNC_IMPL(__imp__sub_823745F8) {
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
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8237462c
	if (cr6.eq) goto loc_8237462C;
	// bl 0x8234d3b8
	ctx.lr = 0x8237461C;
	sub_8234D3B8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stb r11,76(r31)
	PPC_STORE_U8(r31.u32 + 76, r11.u8);
	// b 0x82374630
	goto loc_82374630;
loc_8237462C:
	// li r11,0
	r11.s64 = 0;
loc_82374630:
	// stb r11,36(r31)
	PPC_STORE_U8(r31.u32 + 36, r11.u8);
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

__attribute__((alias("__imp__sub_82374648"))) PPC_WEAK_FUNC(sub_82374648);
PPC_FUNC_IMPL(__imp__sub_82374648) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8237467c
	if (cr6.eq) goto loc_8237467C;
	// bl 0x8234d3b8
	ctx.lr = 0x82374674;
	sub_8234D3B8(ctx, base);
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stb r30,76(r31)
	PPC_STORE_U8(r31.u32 + 76, r30.u8);
loc_8237467C:
	// stb r30,36(r31)
	PPC_STORE_U8(r31.u32 + 36, r30.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,28(r31)
	PPC_STORE_U8(r31.u32 + 28, r30.u8);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// stb r30,84(r31)
	PPC_STORE_U8(r31.u32 + 84, r30.u8);
	// bl 0x8235c1e0
	ctx.lr = 0x82374694;
	sub_8235C1E0(ctx, base);
	// bl 0x821f0350
	ctx.lr = 0x82374698;
	sub_821F0350(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// li r11,-1
	r11.s64 = -1;
	// stw r30,116(r31)
	PPC_STORE_U32(r31.u32 + 116, r30.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// lfs f0,-3068(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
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

__attribute__((alias("__imp__sub_823746CC"))) PPC_WEAK_FUNC(sub_823746CC);
PPC_FUNC_IMPL(__imp__sub_823746CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823746D0"))) PPC_WEAK_FUNC(sub_823746D0);
PPC_FUNC_IMPL(__imp__sub_823746D0) {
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
	ctx.lr = 0x823746D8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r3,72(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823746fc
	if (cr6.eq) goto loc_823746FC;
	// bl 0x8235f9c8
	ctx.lr = 0x823746F4;
	sub_8235F9C8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r11.u32);
loc_823746FC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82374734
	if (cr6.eq) goto loc_82374734;
	// lwz r29,12(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x8234b2f0
	ctx.lr = 0x8237470C;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x8237471C;
	sub_8235A368(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x823638d0
	ctx.lr = 0x82374724;
	sub_823638D0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8235f9b8
	ctx.lr = 0x82374730;
	sub_8235F9B8(ctx, base);
	// stw r30,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r30.u32);
loc_82374734:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8237473C"))) PPC_WEAK_FUNC(sub_8237473C);
PPC_FUNC_IMPL(__imp__sub_8237473C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374740"))) PPC_WEAK_FUNC(sub_82374740);
PPC_FUNC_IMPL(__imp__sub_82374740) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82374748;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x8237475C;
	sub_8234D0A0(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r6,124(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r31,124
	ctx.r11.s64 = ctx.r31.s64 + 124;
	// addi r30,r10,14192
	ctx.r30.s64 = ctx.r10.s64 + 14192;
	// lfs f30,-3068(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// cmplw cr6,r6,r7
	ctx.cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// lfs f31,2416(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 2416);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x823747d4
	if (ctx.cr6.eq) goto loc_823747D4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8238e690
	ctx.lr = 0x82374790;
	sub_8238E690(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374000
	ctx.lr = 0x8237479C;
	sub_82374000(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x823747A4;
	sub_8235BAE8(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r11,8960
	ctx.r3.s64 = ctx.r11.s64 + 8960;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x822eba78
	ctx.lr = 0x823747B8;
	sub_822EBA78(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r8,8
	ctx.r8.s64 = 8;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// bl 0x823506e0
	ctx.lr = 0x823747D0;
	sub_823506E0(ctx, base);
	// b 0x82374824
	goto loc_82374824;
loc_823747D4:
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f1,120(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x82373ed8
	ctx.lr = 0x823747E4;
	sub_82373ED8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82374824
	if (!ctx.cr6.eq) goto loc_82374824;
	// li r4,0
	ctx.r4.s64 = 0;
loc_823747F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82373ed8
	ctx.lr = 0x82374800;
	sub_82373ED8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8237481c
	if (!ctx.cr6.eq) goto loc_8237481C;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,5
	ctx.cr6.compare<int32_t>(ctx.r4.s32, 5, ctx.xer);
	// blt cr6,0x823747f4
	if (ctx.cr6.lt) goto loc_823747F4;
	// b 0x82374824
	goto loc_82374824;
loc_8237481C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374000
	ctx.lr = 0x82374824;
	sub_82374000(ctx, base);
loc_82374824:
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// bl 0x8238e660
	ctx.lr = 0x8237482C;
	sub_8238E660(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82374834;
	sub_8235BAE8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r8,8
	ctx.r8.s64 = 8;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
	// bl 0x823506e0
	ctx.lr = 0x82374850;
	sub_823506E0(ctx, base);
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

__attribute__((alias("__imp__sub_82374860"))) PPC_WEAK_FUNC(sub_82374860);
PPC_FUNC_IMPL(__imp__sub_82374860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82374868;
	__savegprlr_25(ctx, base);
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f30.u64);
	// stfd f31,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// bl 0x8235e040
	ctx.lr = 0x82374890;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823748b4
	if (ctx.cr6.eq) goto loc_823748B4;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x823748A4;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x823748b8
	if (!ctx.cr6.eq) goto loc_823748B8;
loc_823748B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823748B8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82374b04
	if (ctx.cr6.eq) goto loc_82374B04;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235bae8
	ctx.lr = 0x823748CC;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x823748D0;
	sub_8234D850(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lfs f13,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f12,4(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x822db948
	ctx.lr = 0x82374918;
	sub_822DB948(ctx, base);
	// lfs f7,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f6.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmuls f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// lfs f30,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f30.f64 = double(temp.f32);
	// fmadds f0,f4,f3,f5
	ctx.f0.f64 = double(float(ctx.f4.f64 * ctx.f3.f64 + ctx.f5.f64));
	// fmadds f13,f2,f1,f0
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f1.f64 + ctx.f0.f64));
	// fcmpu cr6,f13,f30
	ctx.cr6.compare(ctx.f13.f64, ctx.f30.f64);
	// blt cr6,0x82374b04
	if (ctx.cr6.lt) goto loc_82374B04;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374954;
	sub_8235C1E0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r29,r3,824
	ctx.r29.s64 = ctx.r3.s64 + 824;
	// li r27,0
	ctx.r27.s64 = 0;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// blt cr6,0x8237499c
	if (ctx.cr6.lt) goto loc_8237499C;
	// lfs f13,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f12
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f10,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f10,f9,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f9.f64 + ctx.f11.f64));
	// fmadds f5,f8,f7,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f7.f64 + ctx.f6.f64));
	// fcmpu cr6,f5,f30
	ctx.cr6.compare(ctx.f5.f64, ctx.f30.f64);
	// bge cr6,0x823749a0
	if (!ctx.cr6.lt) goto loc_823749A0;
loc_8237499C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_823749A0:
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// fcmpu cr6,f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x823749dc
	if (!ctx.cr6.gt) goto loc_823749DC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x822db668
	ctx.lr = 0x823749B8;
	sub_822DB668(ctx, base);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lfs f0,-19956(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19956);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x823749dc
	if (!ctx.cr6.lt) goto loc_823749DC;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r27,1
	ctx.r27.s64 = 1;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r31,r10,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_823749DC:
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82374250
	ctx.lr = 0x823749E8;
	sub_82374250(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823749f8
	if (!ctx.cr6.eq) goto loc_823749F8;
	// stb r31,86(r30)
	PPC_STORE_U8(ctx.r30.u32 + 86, ctx.r31.u8);
loc_823749F8:
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// sth r25,906(r29)
	PPC_STORE_U16(ctx.r29.u32 + 906, ctx.r25.u16);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82374a1c
	if (!ctx.cr6.eq) goto loc_82374A1C;
	// lbz r11,86(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 86);
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplw cr6,r10,r11
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x82374a20
	if (ctx.cr6.eq) goto loc_82374A20;
loc_82374A1C:
	// li r8,1
	ctx.r8.s64 = 1;
loc_82374A20:
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// lbz r7,86(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 86);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x823768f0
	ctx.lr = 0x82374A3C;
	sub_823768F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82374b04
	if (ctx.cr6.eq) goto loc_82374B04;
	// lfs f0,972(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 972);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r29,920
	ctx.r3.s64 = ctx.r29.s64 + 920;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f12,920(r29)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r29.u32 + 920, temp.u32);
	// lfs f11,976(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 976);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f9,924(r29)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r29.u32 + 924, temp.u32);
	// lfs f8,980(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 980);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,928(r29)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r29.u32 + 928, temp.u32);
	// bl 0x822db9a0
	ctx.lr = 0x82374A80;
	sub_822DB9A0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4716(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4716);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82374a94
	if (ctx.cr6.lt) goto loc_82374A94;
	// fmr f0,f1
	ctx.f0.f64 = ctx.f1.f64;
loc_82374A94:
	// fmuls f13,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,944(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,940(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 940, temp.u32);
	// fcmpu cr6,f12,f13
	ctx.cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82374aac
	if (!ctx.cr6.lt) goto loc_82374AAC;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
loc_82374AAC:
	// stfs f13,944(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 944, temp.u32);
	// fcmpu cr6,f0,f30
	ctx.cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// beq cr6,0x82374ac4
	if (ctx.cr6.eq) goto loc_82374AC4;
	// lfs f13,928(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 928);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// b 0x82374ac8
	goto loc_82374AC8;
loc_82374AC4:
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f30.f64;
loc_82374AC8:
	// lhz r11,896(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 896);
	// stfs f0,928(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 928, temp.u32);
	// stfs f30,948(r29)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r29.u32 + 948, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// sth r10,904(r29)
	PPC_STORE_U16(ctx.r29.u32 + 904, ctx.r10.u16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82208e68
	ctx.lr = 0x82374AF0;
	sub_82208E68(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
loc_82374B04:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82374B18"))) PPC_WEAK_FUNC(sub_82374B18);
PPC_FUNC_IMPL(__imp__sub_82374B18) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82374B20;
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// ori r10,r11,1024
	ctx.r10.u64 = r11.u64 | 1024;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x823dbb50
	ctx.lr = 0x82374B44;
	sub_823DBB50(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x82374b6c
	if (cr6.eq) goto loc_82374B6C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374B5C;
	sub_8235C1E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82376420
	ctx.lr = 0x82374B68;
	sub_82376420(ctx, base);
	// b 0x82374b70
	goto loc_82374B70;
loc_82374B6C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82374B70:
	// stw r3,44(r31)
	PPC_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// lwz r29,24(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// bl 0x8234d0a0
	ctx.lr = 0x82374B7C;
	sub_8234D0A0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82374B84;
	sub_8234D0A0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82374B8C;
	sub_8234D0A0(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13208
	ctx.r5.s64 = ctx.r10.s64 + -13208;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// lfs f1,-8768(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8768);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823549d8
	ctx.lr = 0x82374BB8;
	sub_823549D8(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lbz r7,76(r31)
	ctx.r7.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// li r29,1
	r29.s64 = 1;
	// stfs f1,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 60, temp.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(r31.u32 + 72, r30.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// stb r30,84(r31)
	PPC_STORE_U8(r31.u32 + 84, r30.u8);
	// lfs f31,-3068(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -3068);
	f31.f64 = double(temp.f32);
	// stb r29,69(r31)
	PPC_STORE_U8(r31.u32 + 69, r29.u8);
	// lfs f0,5144(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 5144);
	f0.f64 = double(temp.f32);
	// stb r29,68(r31)
	PPC_STORE_U8(r31.u32 + 68, r29.u8);
	// stfs f31,64(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 64, temp.u32);
	// stb r30,36(r31)
	PPC_STORE_U8(r31.u32 + 36, r30.u8);
	// stfs f0,80(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// beq cr6,0x82374c04
	if (cr6.eq) goto loc_82374C04;
	// bl 0x8234d3b8
	ctx.lr = 0x82374BFC;
	sub_8234D3B8(ctx, base);
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stb r30,76(r31)
	PPC_STORE_U8(r31.u32 + 76, r30.u8);
loc_82374C04:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// stb r30,28(r31)
	PPC_STORE_U8(r31.u32 + 28, r30.u8);
	// stw r30,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r30.u32);
	// addi r4,r31,88
	ctx.r4.s64 = r31.s64 + 88;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -9168);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 40, temp.u32);
	// bl 0x8228acf8
	ctx.lr = 0x82374C24;
	sub_8228ACF8(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stfs f31,120(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 120, temp.u32);
	// stb r30,85(r31)
	PPC_STORE_U8(r31.u32 + 85, r30.u8);
	// stfs f31,136(r31)
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 136, temp.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r29,86(r31)
	PPC_STORE_U8(r31.u32 + 86, r29.u8);
	// bl 0x82374648
	ctx.lr = 0x82374C48;
	sub_82374648(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82374C54"))) PPC_WEAK_FUNC(sub_82374C54);
PPC_FUNC_IMPL(__imp__sub_82374C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374C58"))) PPC_WEAK_FUNC(sub_82374C58);
PPC_FUNC_IMPL(__imp__sub_82374C58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x82374C60;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lbz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82374c84
	if (ctx.cr6.eq) goto loc_82374C84;
	// bl 0x82374388
	ctx.lr = 0x82374C7C;
	sub_82374388(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82374d1c
	goto loc_82374D1C;
loc_82374C84:
	// bl 0x82373aa0
	ctx.lr = 0x82374C88;
	sub_82373AA0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82374cb0
	if (ctx.cr6.eq) goto loc_82374CB0;
	// bl 0x8235c1e0
	ctx.lr = 0x82374C9C;
	sub_8235C1E0(ctx, base);
	// bl 0x821f0350
	ctx.lr = 0x82374CA0;
	sub_821F0350(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,40(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// b 0x82374d1c
	goto loc_82374D1C;
loc_82374CB0:
	// bl 0x82373a48
	ctx.lr = 0x82374CB4;
	sub_82373A48(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82374cd0
	if (ctx.cr6.eq) goto loc_82374CD0;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x823765e0
	ctx.lr = 0x82374CC8;
	sub_823765E0(ctx, base);
	// stfs f1,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// b 0x82374d1c
	goto loc_82374D1C;
loc_82374CD0:
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,-9168(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -9168);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,40(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 40, temp.u32);
	// bl 0x8235c1e0
	ctx.lr = 0x82374CE4;
	sub_8235C1E0(ctx, base);
	// addi r10,r3,600
	ctx.r10.s64 = ctx.r3.s64 + 600;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,11552(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11552);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f10,f12,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmadds f9,f11,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f0
	ctx.cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// ble cr6,0x82374d1c
	if (!ctx.cr6.gt) goto loc_82374D1C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82374D18;
	sub_8235BAE8(ctx, base);
	// bl 0x823742e0
	ctx.lr = 0x82374D1C;
	sub_823742E0(ctx, base);
loc_82374D1C:
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// subfic r11,r31,0
	ctx.xer.ca = ctx.r31.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r31.s64;
	// subfe r10,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r10.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r11,r10,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// bl 0x823767b0
	ctx.lr = 0x82374D38;
	sub_823767B0(ctx, base);
	// cmplwi cr6,r31,0
	ctx.cr6.compare<uint32_t>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82374da4
	if (!ctx.cr6.eq) goto loc_82374DA4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374D48;
	sub_8235C1E0(ctx, base);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lfs f13,1764(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1764);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-19944(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19944);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82374da4
	if (!ctx.cr6.lt) goto loc_82374DA4;
	// lis r29,-31843
	ctx.r29.s64 = -2086862848;
	// lis r10,-32158
	ctx.r10.s64 = -2107506688;
	// lwz r11,-13212(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -13212);
	// lwz r10,-19948(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -19948);
	// cmpw cr6,r11,r10
	ctx.cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x82374da4
	if (!ctx.cr6.lt) goto loc_82374DA4;
	// lis r9,-32158
	ctx.r9.s64 = -2107506688;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lwz r31,-19952(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + -19952);
	// cmpw cr6,r31,r11
	ctx.cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82374d8c
	if (ctx.cr6.lt) goto loc_82374D8C;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_82374D8C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x823767b0
	ctx.lr = 0x82374D98;
	sub_823767B0(ctx, base);
	// lwz r11,-13212(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -13212);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r11,-13212(r29)
	PPC_STORE_U32(ctx.r29.u32 + -13212, ctx.r11.u32);
loc_82374DA4:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lwz r11,-29220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29220);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,0
	ctx.cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82374dc0
	if (ctx.cr6.eq) goto loc_82374DC0;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x823011a8
	ctx.lr = 0x82374DC0;
	sub_823011A8(ctx, base);
loc_82374DC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82374DC8"))) PPC_WEAK_FUNC(sub_82374DC8);
PPC_FUNC_IMPL(__imp__sub_82374DC8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	ctx.lr = 0x82374DD0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r31,12(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x8234b2f0
	ctx.lr = 0x82374DE0;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82374DF0;
	sub_8235A368(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82362790
	ctx.lr = 0x82374DF8;
	sub_82362790(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x82374f0c
	if (!cr6.eq) goto loc_82374F0C;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// li r31,7
	r31.s64 = 7;
	// bl 0x823764f0
	ctx.lr = 0x82374E0C;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82374e28
	if (cr6.eq) goto loc_82374E28;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 44);
	// bl 0x82376740
	ctx.lr = 0x82374E20;
	sub_82376740(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82374e30
	goto loc_82374E30;
loc_82374E28:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374E30;
	sub_8235C1E0(ctx, base);
loc_82374E30:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374E38;
	sub_8235C1E0(ctx, base);
	// lwz r11,520(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// and r10,r11,r31
	ctx.r10.u64 = r11.u64 & r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82374e5c
	if (cr6.eq) goto loc_82374E5C;
	// bl 0x8235c1e0
	ctx.lr = 0x82374E50;
	sub_8235C1E0(ctx, base);
	// lwz r11,520(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
	// and r10,r11,r31
	ctx.r10.u64 = r11.u64 & r31.u64;
	// b 0x82374e64
	goto loc_82374E64;
loc_82374E5C:
	// bl 0x8235c1e0
	ctx.lr = 0x82374E60;
	sub_8235C1E0(ctx, base);
	// lwz r10,520(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 520);
loc_82374E64:
	// lwz r11,68(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 68);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// bne cr6,0x82374eb4
	if (!cr6.eq) goto loc_82374EB4;
	// clrlwi r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82374f0c
	if (!cr6.eq) goto loc_82374F0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x823dbb50
	ctx.lr = 0x82374E88;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq cr6,0x82374f04
	if (cr6.eq) goto loc_82374F04;
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f1,-19940(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19940);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235fcb0
	ctx.lr = 0x82374EA0;
	sub_8235FCB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823746d0
	ctx.lr = 0x82374EAC;
	sub_823746D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82374EB4:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82374f0c
	if (!cr6.eq) goto loc_82374F0C;
	// rlwinm r11,r10,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x82374f0c
	if (!cr6.eq) goto loc_82374F0C;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x823dbb50
	ctx.lr = 0x82374ED4;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82374f00
	if (cr6.eq) goto loc_82374F00;
	// lis r11,-32158
	r11.s64 = -2107506688;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,-19940(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19940);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235fcb0
	ctx.lr = 0x82374EEC;
	sub_8235FCB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823746d0
	ctx.lr = 0x82374EF8;
	sub_823746D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82374F00:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82374F04:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823746d0
	ctx.lr = 0x82374F0C;
	sub_823746D0(ctx, base);
loc_82374F0C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82374F14"))) PPC_WEAK_FUNC(sub_82374F14);
PPC_FUNC_IMPL(__imp__sub_82374F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82374F18"))) PPC_WEAK_FUNC(sub_82374F18);
PPC_FUNC_IMPL(__imp__sub_82374F18) {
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
	ctx.lr = 0x82374F20;
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// mr r29,r28
	r29.u64 = r28.u64;
	// lbz r11,36(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82374f48
	if (cr6.eq) goto loc_82374F48;
	// li r29,1
	r29.s64 = 1;
	// b 0x82375024
	goto loc_82375024;
loc_82374F48:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82374f60
	if (cr6.eq) goto loc_82374F60;
	// mr r29,r28
	r29.u64 = r28.u64;
	// b 0x82375024
	goto loc_82375024;
loc_82374F60:
	// rlwinm r11,r11,0,13,13
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82374f74
	if (cr6.eq) goto loc_82374F74;
	// mr r29,r28
	r29.u64 = r28.u64;
	// b 0x82375024
	goto loc_82375024;
loc_82374F74:
	// lwz r30,72(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 72);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x82375024
	if (cr6.eq) goto loc_82375024;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82374F88;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82375024
	if (cr6.eq) goto loc_82375024;
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x82375024
	if (cr6.eq) goto loc_82375024;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// bl 0x8228acf8
	ctx.lr = 0x82374FAC;
	sub_8228ACF8(ctx, base);
	// addi r30,r31,88
	r30.s64 = r31.s64 + 88;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822db668
	ctx.lr = 0x82374FBC;
	sub_822DB668(ctx, base);
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-19932(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19932);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	f0.f64 = double(float(f0.f64 * f0.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x8237500c
	if (cr6.gt) goto loc_8237500C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82374FD8;
	sub_8235C1E0(ctx, base);
	// addi r11,r3,600
	r11.s64 = ctx.r3.s64 + 600;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,8824(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8824);
	f0.f64 = double(temp.f32);
	// fmadds f10,f12,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f13.f64));
	// fmadds f9,f11,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f10.f64));
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, f0.f64);
	// blt cr6,0x8237500c
	if (cr6.lt) goto loc_8237500C;
	// li r29,1
	r29.s64 = 1;
	// b 0x82375024
	goto loc_82375024;
loc_8237500C:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
loc_82375024:
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// clrlwi r10,r29,24
	ctx.r10.u64 = r29.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x82375040
	if (cr6.eq) goto loc_82375040;
	// bl 0x8234d3b8
	ctx.lr = 0x82375038;
	sub_8234D3B8(ctx, base);
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stb r29,76(r31)
	PPC_STORE_U8(r31.u32 + 76, r29.u8);
loc_82375040:
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82375058
	if (cr6.eq) goto loc_82375058;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82375064
	goto loc_82375064;
loc_82375058:
	// lfs f31,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 80);
	f31.f64 = double(temp.f32);
	// bl 0x8234d3b8
	ctx.lr = 0x82375060;
	sub_8234D3B8(ctx, base);
	// fsubs f13,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 - f31.f64));
loc_82375064:
	// lis r11,-32158
	r11.s64 = -2107506688;
	// lfs f0,-19936(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -19936);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82375090
	if (!cr6.gt) goto loc_82375090;
	// lbz r11,76(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8237508c
	if (cr6.eq) goto loc_8237508C;
	// bl 0x8234d3b8
	ctx.lr = 0x82375084;
	sub_8234D3B8(ctx, base);
	// stfs f1,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r31.u32 + 80, temp.u32);
	// stb r28,76(r31)
	PPC_STORE_U8(r31.u32 + 76, r28.u8);
loc_8237508C:
	// stb r28,36(r31)
	PPC_STORE_U8(r31.u32 + 36, r28.u8);
loc_82375090:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8237509C"))) PPC_WEAK_FUNC(sub_8237509C);
PPC_FUNC_IMPL(__imp__sub_8237509C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_823750A0"))) PPC_WEAK_FUNC(sub_823750A0);
PPC_FUNC_IMPL(__imp__sub_823750A0) {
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
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// cmpwi cr6,r11,1
	ctx.cr6.compare<int32_t>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x823750f8
	if (!ctx.cr6.eq) goto loc_823750F8;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x823750C8;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375104
	if (ctx.cr6.eq) goto loc_82375104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82373de0
	ctx.lr = 0x823750DC;
	sub_82373DE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374740
	ctx.lr = 0x823750E4;
	sub_82374740(ctx, base);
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
loc_823750F8:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
loc_82375104:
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

__attribute__((alias("__imp__sub_82375118"))) PPC_WEAK_FUNC(sub_82375118);
PPC_FUNC_IMPL(__imp__sub_82375118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89c0
	ctx.lr = 0x82375120;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8a88
	ctx.lr = 0x82375128;
	__savefpr_20(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r31,12(r25)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// bl 0x8234b2f0
	ctx.lr = 0x82375138;
	sub_8234B2F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x82375148;
	sub_8235A368(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82375154;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82375158;
	sub_8234D850(ctx, base);
	// lis r11,-32158
	ctx.r11.s64 = -2107506688;
	// lfs f0,112(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lfs f13,-19920(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19920);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82375178
	if (!ctx.cr6.gt) goto loc_82375178;
	// fmr f22,f13
	ctx.f22.f64 = ctx.f13.f64;
	// b 0x8237517c
	goto loc_8237517C;
loc_82375178:
	// fmr f22,f0
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = ctx.f0.f64;
loc_8237517C:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375184;
	sub_8235C1E0(ctx, base);
	// addi r15,r3,824
	ctx.r15.s64 = ctx.r3.s64 + 824;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82374250
	ctx.lr = 0x82375194;
	sub_82374250(ctx, base);
	// lbz r11,85(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 85);
	// li r19,1
	ctx.r19.s64 = 1;
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823751c0
	if (ctx.cr6.eq) goto loc_823751C0;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,112(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// mr r31,r19
	ctx.r31.u64 = ctx.r19.u64;
	// lfs f0,2416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x823751c4
	if (ctx.cr6.gt) goto loc_823751C4;
loc_823751C0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_823751C4:
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x823741a0
	ctx.lr = 0x823751D4;
	sub_823741A0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r21,-32158
	ctx.r21.s64 = -2107506688;
	// lfs f9,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
	// clrlwi r9,r31,24
	ctx.r9.u64 = ctx.r31.u32 & 0xFF;
	// lfs f26,-8776(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8776);
	ctx.f26.f64 = double(temp.f32);
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// fmuls f23,f22,f26
	ctx.f23.f64 = double(float(ctx.f22.f64 * ctx.f26.f64));
	// lfs f0,-19924(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + -19924);
	ctx.f0.f64 = double(temp.f32);
	// lfs f25,3816(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3816);
	ctx.f25.f64 = double(temp.f32);
	// fmuls f11,f0,f23
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f23.f64));
	// fmuls f10,f23,f25
	ctx.f10.f64 = double(float(ctx.f23.f64 * ctx.f25.f64));
	// lfs f0,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f8,f0,f11,f9
	ctx.f8.f64 = double(float(ctx.f0.f64 * ctx.f11.f64 + ctx.f9.f64));
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f7,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f13,f11,f7
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f11.f64 + ctx.f7.f64));
	// stfs f6,132(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f5,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f12,f11,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f11.f64 + ctx.f5.f64));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f3,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f0,f10,f3
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f3.f64));
	// stfs f2,160(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lfs f1,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f0,f13,f10,f1
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 + ctx.f1.f64));
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lfs f13,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64 + ctx.f13.f64));
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// beq cr6,0x8237526c
	if (ctx.cr6.eq) goto loc_8237526C;
loc_82375258:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ad4
	ctx.lr = 0x82375268;
	__restfpr_20(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_8237526C:
	// lis r11,-32048
	ctx.r11.s64 = -2100297728;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// addi r18,r11,25224
	ctx.r18.s64 = ctx.r11.s64 + 25224;
	// ori r17,r10,54784
	ctx.r17.u64 = ctx.r10.u64 | 54784;
	// lwz r9,28(r18)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r18.u32 + 28);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// add r7,r9,r17
	ctx.r7.u64 = ctx.r9.u64 + ctx.r17.u64;
	// mr r29,r9
	ctx.r29.u64 = ctx.r9.u64;
	// cmplw cr6,r8,r7
	ctx.cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x8237594c
	if (!ctx.cr6.lt) goto loc_8237594C;
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// li r14,2047
	ctx.r14.s64 = 2047;
	// lfs f24,-8760(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8760);
	ctx.f24.f64 = double(temp.f32);
	// lis r20,-32158
	ctx.r20.s64 = -2107506688;
	// lfs f20,-9112(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -9112);
	ctx.f20.f64 = double(temp.f32);
	// lfs f27,8824(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8824);
	ctx.f27.f64 = double(temp.f32);
	// lfs f21,-10932(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -10932);
	ctx.f21.f64 = double(temp.f32);
loc_823752BC:
	// lbz r11,3706(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 3706);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375938
	if (ctx.cr6.eq) goto loc_82375938;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x823752D0;
	sub_8235C1E0(ctx, base);
	// cmplw cr6,r29,r3
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82375938
	if (ctx.cr6.eq) goto loc_82375938;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// bl 0x8234b2f0
	ctx.lr = 0x823752EC;
	sub_8234B2F0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,324(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 324);
	// lwz r3,116(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// bl 0x8235a368
	ctx.lr = 0x82375304;
	sub_8235A368(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8234b458
	ctx.lr = 0x8237530C;
	sub_8234B458(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r8,324(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 324);
	// lwz r3,116(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 116);
	// bl 0x8235a368
	ctx.lr = 0x82375324;
	sub_8235A368(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x8234d850
	ctx.lr = 0x82375330;
	sub_8234D850(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// lfs f28,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	ctx.f28.f64 = double(temp.f32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823741a0
	ctx.lr = 0x82375348;
	sub_823741A0(ctx, base);
	// fmuls f11,f28,f26
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f28.f64 * ctx.f26.f64));
	// lfs f0,-19924(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + -19924);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f13,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f9,f11,f25
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f25.f64));
	// lfs f0,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f7,f0,f10,f8
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f10.f64 + ctx.f8.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f6,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f13,f10,f6
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f10.f64 + ctx.f6.f64));
	// stfs f5,84(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f4,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f12,f10,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f10.f64 + ctx.f4.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f2,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f1,f0,f9,f2
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f9.f64 + ctx.f2.f64));
	// stfs f1,176(r1)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f13,f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64 + ctx.f0.f64));
	// stfs f13,180(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// lfs f11,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f10,f12,f9,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f9.f64 + ctx.f11.f64));
	// stfs f10,184(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x822db668
	ctx.lr = 0x823753B8;
	sub_822DB668(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x822db668
	ctx.lr = 0x823753C8;
	sub_822DB668(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x822db668
	ctx.lr = 0x823753D8;
	sub_822DB668(ctx, base);
	// lfs f9,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f7,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// stfs f9,208(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f8,212(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f7,216(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f6,224(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f5,220(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stfs f4,228(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f3,232(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f2,236(r1)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x82374070
	ctx.lr = 0x82375434;
	sub_82374070(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lfs f11,-19928(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + -19928);
	ctx.f11.f64 = double(temp.f32);
	// clrlwi r7,r30,24
	ctx.r7.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r7,0
	ctx.cr6.compare<uint32_t>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x823754a4
	if (!ctx.cr6.eq) goto loc_823754A4;
	// fcmpu cr6,f31,f30
	ctx.cr6.compare(ctx.f31.f64, ctx.f30.f64);
	// bge cr6,0x823754a4
	if (!ctx.cr6.lt) goto loc_823754A4;
	// fmuls f0,f11,f21
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f21.f64));
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f31,f13
	ctx.cr6.compare(ctx.f31.f64, ctx.f13.f64);
	// bge cr6,0x823754a4
	if (!ctx.cr6.lt) goto loc_823754A4;
	// lfs f0,160(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// lfs f13,176(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f12.f64 = double(temp.f32);
	// fadds f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f9,180(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,168(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// lfs f6,184(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// fmuls f12,f10,f27
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f27.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f13,f7,f27
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f27.f64));
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f0,f5,f27
	ctx.f0.f64 = double(float(ctx.f5.f64 * ctx.f27.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// b 0x823754b0
	goto loc_823754B0;
loc_823754A4:
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
loc_823754B0:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375580
	if (ctx.cr6.eq) goto loc_82375580;
	// lbz r11,85(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 85);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82375580
	if (!ctx.cr6.eq) goto loc_82375580;
	// lfs f10,8(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f0.f64));
	// fsubs f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f0.f64));
	// lfs f6,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f6,f12
	ctx.f4.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// fsubs f3,f5,f12
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// lfs f2,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f0,f2,f13
	ctx.f0.f64 = double(float(ctx.f2.f64 - ctx.f13.f64));
	// fsubs f13,f1,f13
	ctx.f13.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// fmuls f12,f8,f8
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmuls f10,f7,f7
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f9,f4,f4,f12
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f4.f64 + ctx.f12.f64));
	// fmadds f8,f3,f3,f10
	ctx.f8.f64 = double(float(ctx.f3.f64 * ctx.f3.f64 + ctx.f10.f64));
	// fmadds f7,f0,f0,f9
	ctx.f7.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f9.f64));
	// fmadds f6,f13,f13,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f8.f64));
	// fsqrts f5,f7
	ctx.f5.f64 = double(float(sqrt(ctx.f7.f64)));
	// fsqrts f4,f6
	ctx.f4.f64 = double(float(sqrt(ctx.f6.f64)));
	// fsubs f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// fabs f2,f3
	ctx.f2.u64 = ctx.f3.u64 & ~0x8000000000000000;
	// fcmpu cr6,f2,f11
	ctx.cr6.compare(ctx.f2.f64, ctx.f11.f64);
	// bgt cr6,0x8237557c
	if (ctx.cr6.gt) goto loc_8237557C;
	// lfs f0,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f10,f11,f12
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fmadds f6,f8,f9,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f9.f64 + ctx.f7.f64));
	// fcmpu cr6,f6,f20
	ctx.cr6.compare(ctx.f6.f64, ctx.f20.f64);
	// ble cr6,0x82375580
	if (!ctx.cr6.gt) goto loc_82375580;
	// fsubs f0,f22,f28
	ctx.f0.f64 = double(float(ctx.f22.f64 - ctx.f28.f64));
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f27
	ctx.cr6.compare(ctx.f13.f64, ctx.f27.f64);
	// bge cr6,0x82375580
	if (!ctx.cr6.lt) goto loc_82375580;
	// lfs f0,64(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,64(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f11,f27
	ctx.cr6.compare(ctx.f11.f64, ctx.f27.f64);
	// bge cr6,0x82375580
	if (!ctx.cr6.lt) goto loc_82375580;
loc_8237557C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82375580:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8235e040
	ctx.lr = 0x82375588;
	sub_8235E040(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823755ac
	if (ctx.cr6.eq) goto loc_823755AC;
	// lwz r3,44(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x8237559C;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// bne cr6,0x823755b0
	if (!ctx.cr6.eq) goto loc_823755B0;
loc_823755AC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823755B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823756e8
	if (ctx.cr6.eq) goto loc_823756E8;
	// lbz r11,85(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 85);
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823756e8
	if (!ctx.cr6.eq) goto loc_823756E8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lhz r10,906(r15)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r15.u32 + 906);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// lhz r8,140(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// cmpw cr6,r9,r8
	ctx.cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// beq cr6,0x823756e8
	if (ctx.cr6.eq) goto loc_823756E8;
	// fcmpu cr6,f29,f30
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f29.f64, ctx.f30.f64);
	// bge cr6,0x82375690
	if (!ctx.cr6.lt) goto loc_82375690;
	// lfs f0,-19928(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + -19928);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f29,f0
	ctx.cr6.compare(ctx.f29.f64, ctx.f0.f64);
	// bge cr6,0x82375690
	if (!ctx.cr6.lt) goto loc_82375690;
	// lfs f0,128(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lfs f13,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f10,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,136(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// lfs f7,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// fmuls f5,f11,f27
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f27.f64));
	// stfs f5,192(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fmuls f4,f8,f27
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f27.f64));
	// stfs f4,196(r1)
	temp.f32 = float(ctx.f4.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmuls f3,f6,f27
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f27.f64));
	// stfs f3,200(r1)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// bl 0x8235c1e0
	ctx.lr = 0x8237563C;
	sub_8235C1E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,140(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x82374250
	ctx.lr = 0x82375650;
	sub_82374250(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82375664
	if (ctx.cr6.eq) goto loc_82375664;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// b 0x8237576c
	goto loc_8237576C;
loc_82375664:
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x822db668
	ctx.lr = 0x82375670;
	sub_822DB668(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822db668
	ctx.lr = 0x82375680;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f1.f64);
	// ble cr6,0x823756e0
	if (!ctx.cr6.gt) goto loc_823756E0;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// b 0x8237576c
	goto loc_8237576C;
loc_82375690:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8237576c
	if (ctx.cr6.eq) goto loc_8237576C;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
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
	// bl 0x822db668
	ctx.lr = 0x823756C0;
	sub_822DB668(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x822db668
	ctx.lr = 0x823756D0;
	sub_822DB668(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.cr6.compare(ctx.f31.f64, ctx.f1.f64);
	// ble cr6,0x823756e0
	if (!ctx.cr6.gt) goto loc_823756E0;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// b 0x8237576c
	goto loc_8237576C;
loc_823756E0:
	// mr r26,r19
	ctx.r26.u64 = ctx.r19.u64;
	// b 0x8237576c
	goto loc_8237576C;
loc_823756E8:
	// lfs f13,40(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f24
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f24.f64));
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f30,f12
	ctx.cr6.compare(ctx.f30.f64, ctx.f12.f64);
	// bge cr6,0x8237571c
	if (!ctx.cr6.lt) goto loc_8237571C;
	// fcmpu cr6,f29,f30
	ctx.cr6.compare(ctx.f29.f64, ctx.f30.f64);
	// bge cr6,0x8237571c
	if (!ctx.cr6.lt) goto loc_8237571C;
	// lfs f0,-19928(r20)
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + -19928);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f29,f0
	ctx.cr6.compare(ctx.f29.f64, ctx.f0.f64);
	// bge cr6,0x8237571c
	if (!ctx.cr6.lt) goto loc_8237571C;
	// mr r26,r19
	ctx.r26.u64 = ctx.r19.u64;
	// b 0x82375768
	goto loc_82375768;
loc_8237571C:
	// fadds f0,f13,f24
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f24.f64));
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fcmpu cr6,f30,f13
	ctx.cr6.compare(ctx.f30.f64, ctx.f13.f64);
	// bge cr6,0x82375758
	if (!ctx.cr6.lt) goto loc_82375758;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375758
	if (ctx.cr6.eq) goto loc_82375758;
	// lfs f0,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// mr r26,r19
	ctx.r26.u64 = ctx.r19.u64;
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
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
	// b 0x82375768
	goto loc_82375768;
loc_82375758:
	// clrlwi r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82375768
	if (!ctx.cr6.eq) goto loc_82375768;
	// sth r14,906(r15)
	PPC_STORE_U16(ctx.r15.u32 + 906, ctx.r14.u16);
loc_82375768:
	// mr r23,r19
	ctx.r23.u64 = ctx.r19.u64;
loc_8237576C:
	// clrlwi r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823757e0
	if (ctx.cr6.eq) goto loc_823757E0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375780;
	sub_8235C1E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,140(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x82374250
	ctx.lr = 0x82375794;
	sub_82374250(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82375960
	if (!ctx.cr6.eq) goto loc_82375960;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x823757A8;
	sub_8235C1E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// fmr f1,f22
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f22.f64;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,140(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x82374860
	ctx.lr = 0x823757CC;
	sub_82374860(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82375960
	if (!ctx.cr6.eq) goto loc_82375960;
	// mr r26,r19
	ctx.r26.u64 = ctx.r19.u64;
	// mr r22,r19
	ctx.r22.u64 = ctx.r19.u64;
loc_823757E0:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375938
	if (ctx.cr6.eq) goto loc_82375938;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lhz r4,140(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x82374250
	ctx.lr = 0x823757FC;
	sub_82374250(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82375938
	if (!ctx.cr6.eq) goto loc_82375938;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375810;
	sub_8235C1E0(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lhz r4,140(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 140);
	// bl 0x82374250
	ctx.lr = 0x82375824;
	sub_82374250(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x82375938
	if (!ctx.cr6.eq) goto loc_82375938;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lhz r4,140(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// bl 0x82374860
	ctx.lr = 0x82375850;
	sub_82374860(ctx, base);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// clrlwi r10,r16,24
	ctx.r10.u64 = ctx.r16.u32 & 0xFF;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823758b8
	if (ctx.cr6.eq) goto loc_823758B8;
	// lwz r3,44(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 44);
	// addi r31,r1,240
	ctx.r31.s64 = ctx.r1.s64 + 240;
	// addi r30,r1,112
	ctx.r30.s64 = ctx.r1.s64 + 112;
	// bl 0x823739d8
	ctx.lr = 0x82375870;
	sub_823739D8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822dbff0
	ctx.lr = 0x8237587C;
	sub_822DBFF0(ctx, base);
	// lfs f0,-19924(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + -19924);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f23
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f23.f64));
	// lfs f13,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f11,f0,f12,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f12.f64 + ctx.f13.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lfs f9,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f10,f0,f9
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f0.f64 + ctx.f9.f64));
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f6,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f0,f7,f6
	ctx.f5.f64 = double(float(ctx.f0.f64 * ctx.f7.f64 + ctx.f6.f64));
	// stfs f5,136(r1)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// b 0x82375938
	goto loc_82375938;
loc_823758B8:
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82375258
	if (!ctx.cr6.eq) goto loc_82375258;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375928
	if (ctx.cr6.eq) goto loc_82375928;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lhz r10,630(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 630);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82375928
	if (!ctx.cr6.eq) goto loc_82375928;
	// lwz r10,360(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// ori r9,r10,256
	ctx.r9.u64 = ctx.r10.u64 | 256;
	// stw r9,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r9.u32);
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x82281a48
	ctx.lr = 0x823758F4;
	sub_82281A48(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r8,360(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 360);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// rlwinm r7,r8,0,24,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// stw r7,360(r11)
	PPC_STORE_U32(ctx.r11.u32 + 360, ctx.r7.u32);
	// bl 0x8235c1e0
	ctx.lr = 0x8237590C;
	sub_8235C1E0(ctx, base);
	// bl 0x821f0350
	ctx.lr = 0x82375910;
	sub_821F0350(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82374388
	ctx.lr = 0x82375918;
	sub_82374388(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,44(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 44);
	// bl 0x823767b0
	ctx.lr = 0x82375924;
	sub_823767B0(ctx, base);
	// b 0x82375938
	goto loc_82375938;
loc_82375928:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375930;
	sub_8235C1E0(ctx, base);
	// bl 0x821f0350
	ctx.lr = 0x82375934;
	sub_821F0350(ctx, base);
	// stb r19,36(r25)
	PPC_STORE_U8(ctx.r25.u32 + 36, ctx.r19.u8);
loc_82375938:
	// lwz r11,28(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + 28);
	// addi r29,r29,7856
	ctx.r29.s64 = ctx.r29.s64 + 7856;
	// add r10,r11,r17
	ctx.r10.u64 = ctx.r11.u64 + ctx.r17.u64;
	// cmplw cr6,r29,r10
	ctx.cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823752bc
	if (ctx.cr6.lt) goto loc_823752BC;
loc_8237594C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ad4
	ctx.lr = 0x8237595C;
	__restfpr_20(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
loc_82375960:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r10,140(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 140);
	// sth r10,906(r15)
	PPC_STORE_U16(ctx.r15.u32 + 906, ctx.r10.u16);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x825a8ad4
	ctx.lr = 0x8237597C;
	__restfpr_20(ctx, base);
	// b 0x825a8a10
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82375980"))) PPC_WEAK_FUNC(sub_82375980);
PPC_FUNC_IMPL(__imp__sub_82375980) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89f8
	ctx.lr = 0x82375988;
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x8234b368
	ctx.lr = 0x823759A0;
	sub_8234B368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8235a368
	ctx.lr = 0x823759B0;
	sub_8235A368(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x823759BC;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375c74
	if (ctx.cr6.eq) goto loc_82375C74;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823766a8
	ctx.lr = 0x823759D0;
	sub_823766A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375b10
	if (ctx.cr6.eq) goto loc_82375B10;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82375b10
	if (!ctx.cr6.eq) goto loc_82375B10;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x82376720
	ctx.lr = 0x823759F4;
	sub_82376720(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r11,-16320
	ctx.r3.s64 = ctx.r11.s64 + -16320;
	// bl 0x822e3310
	ctx.lr = 0x82375A04;
	sub_822E3310(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x82375a30
	if (!ctx.cr6.gt) goto loc_82375A30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82375A14;
	sub_8235BAE8(ctx, base);
	// bl 0x8234dac8
	ctx.lr = 0x82375A18;
	sub_8234DAC8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// bl 0x8234f1b8
	ctx.lr = 0x82375A24;
	sub_8234F1B8(ctx, base);
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82125050
	ctx.lr = 0x82375A30;
	sub_82125050(ctx, base);
loc_82375A30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82373b50
	ctx.lr = 0x82375A38;
	sub_82373B50(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375b10
	if (ctx.cr6.eq) goto loc_82375B10;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x82376730
	ctx.lr = 0x82375A4C;
	sub_82376730(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82375a68
	if (ctx.cr6.eq) goto loc_82375A68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375A60;
	sub_8235C1E0(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r30,96(r11)
	PPC_STORE_U32(ctx.r11.u32 + 96, ctx.r30.u32);
loc_82375A68:
	// lhz r3,14(r29)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r29.u32 + 14);
	// bl 0x822aea28
	ctx.lr = 0x82375A70;
	sub_822AEA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82353d38
	ctx.lr = 0x82375A7C;
	sub_82353D38(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,88(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// addi r4,r11,-6676
	ctx.r4.s64 = ctx.r11.s64 + -6676;
	// bl 0x825a98e0
	ctx.lr = 0x82375A90;
	sub_825A98E0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82375ae8
	if (!ctx.cr6.eq) goto loc_82375AE8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82282478
	ctx.lr = 0x82375AA0;
	sub_82282478(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82375ac0
	if (ctx.cr6.eq) goto loc_82375AC0;
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f8
	ctx.lr = 0x82375AB0;
	sub_823764F8(ctx, base);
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
loc_82375AC0:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x823dbb50
	ctx.lr = 0x82375ACC;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82375cd0
	if (ctx.cr6.eq) goto loc_82375CD0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5264);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823600a0
	ctx.lr = 0x82375AE0;
	sub_823600A0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82375cd4
	goto loc_82375CD4;
loc_82375AE8:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x823dbb50
	ctx.lr = 0x82375AF4;
	sub_823DBB50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82375cd0
	if (ctx.cr6.eq) goto loc_82375CD0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f1,5264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5264);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8235ffe0
	ctx.lr = 0x82375B08;
	sub_8235FFE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82375cd4
	goto loc_82375CD4;
loc_82375B10:
	// lis r11,-32053
	ctx.r11.s64 = -2100625408;
	// lwz r11,-29412(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -29412);
	// lbz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82375bdc
	if (!ctx.cr6.eq) goto loc_82375BDC;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82375bdc
	if (!ctx.cr6.eq) goto loc_82375BDC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375118
	ctx.lr = 0x82375B3C;
	sub_82375118(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375bdc
	if (ctx.cr6.eq) goto loc_82375BDC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x823dbb50
	ctx.lr = 0x82375B54;
	sub_823DBB50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82375bb8
	if (ctx.cr6.eq) goto loc_82375BB8;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r29,52(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r28,132(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// lfs f31,5272(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5272);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x823739d8
	ctx.lr = 0x82375B78;
	sub_823739D8(ctx, base);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f31.f64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lfs f2,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82360418
	ctx.lr = 0x82375B94;
	sub_82360418(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823746d0
	ctx.lr = 0x82375BA0;
	sub_823746D0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r11.u8);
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
loc_82375BB8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823746d0
	ctx.lr = 0x82375BC4;
	sub_823746D0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r11.u8);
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
loc_82375BDC:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82375BE4;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375cdc
	if (ctx.cr6.eq) goto loc_82375CDC;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x823dbb50
	ctx.lr = 0x82375BFC;
	sub_823DBB50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82375c44
	if (ctx.cr6.eq) goto loc_82375C44;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r29,52(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lfs f30,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f30.f64 = double(temp.f32);
	// lwz r28,132(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// lfs f31,5272(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5272);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x823739d8
	ctx.lr = 0x82375C24;
	sub_823739D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// bl 0x82360418
	ctx.lr = 0x82375C3C;
	sub_82360418(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82375c48
	goto loc_82375C48;
loc_82375C44:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82375C48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823746d0
	ctx.lr = 0x82375C50;
	sub_823746D0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r11.u8);
	// bl 0x8235bae8
	ctx.lr = 0x82375C60;
	sub_8235BAE8(ctx, base);
	// bl 0x823742e0
	ctx.lr = 0x82375C64;
	sub_823742E0(ctx, base);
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
loc_82375C74:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x823dbb50
	ctx.lr = 0x82375C80;
	sub_823DBB50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82375cd0
	if (ctx.cr6.eq) goto loc_82375CD0;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lwz r29,52(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// lwz r28,132(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f31,5272(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5272);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-13196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -13196);
	ctx.f30.f64 = double(temp.f32);
	// bl 0x8235bae8
	ctx.lr = 0x82375CAC;
	sub_8235BAE8(ctx, base);
	// bl 0x8234dac8
	ctx.lr = 0x82375CB0;
	sub_8234DAC8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// bl 0x82360418
	ctx.lr = 0x82375CC8;
	sub_82360418(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82375cd4
	goto loc_82375CD4;
loc_82375CD0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82375CD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823746d0
	ctx.lr = 0x82375CDC;
	sub_823746D0(ctx, base);
loc_82375CDC:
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

__attribute__((alias("__imp__sub_82375CEC"))) PPC_WEAK_FUNC(sub_82375CEC);
PPC_FUNC_IMPL(__imp__sub_82375CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82375CF0"))) PPC_WEAK_FUNC(sub_82375CF0);
PPC_FUNC_IMPL(__imp__sub_82375CF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x825a89ec
	ctx.lr = 0x82375CF8;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// lfs f0,-3068(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -3068);
	ctx.f0.f64 = double(temp.f32);
	// stfs f1,64(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// fcmpu cr6,f2,f0
	ctx.cr6.compare(ctx.f2.f64, ctx.f0.f64);
	// bge cr6,0x82375d6c
	if (!ctx.cr6.lt) goto loc_82375D6C;
	// lwz r27,24(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// bl 0x8234d0a0
	ctx.lr = 0x82375D2C;
	sub_8234D0A0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82375D34;
	sub_8234D0A0(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// bl 0x8234d0a0
	ctx.lr = 0x82375D3C;
	sub_8234D0A0(ctx, base);
	// lis r11,-32244
	ctx.r11.s64 = -2113142784;
	// lis r10,-31843
	ctx.r10.s64 = -2086862848;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r5,r10,-13208
	ctx.r5.s64 = ctx.r10.s64 + -13208;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lfs f1,-8768(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8768);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823549d8
	ctx.lr = 0x82375D68;
	sub_823549D8(ctx, base);
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
loc_82375D6C:
	// stfs f2,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82375D78;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82375D7C;
	sub_8234D850(ctx, base);
	// stw r29,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lfs f31,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x822db838
	ctx.lr = 0x82375D94;
	sub_822DB838(ctx, base);
	// fmuls f0,f31,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f31.f64));
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x82375dc4
	if (ctx.cr6.gt) goto loc_82375DC4;
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f0,5260(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5260);
	ctx.f0.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fsel f10,f12,f12,f11
	ctx.f10.f64 = ctx.f12.f64 >= 0.0 ? ctx.f12.f64 : ctx.f11.f64;
	// fcmpu cr6,f10,f0
	ctx.cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// ble cr6,0x82375e38
	if (!ctx.cr6.gt) goto loc_82375E38;
loc_82375DC4:
	// lwz r3,44(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// bl 0x823764f0
	ctx.lr = 0x82375DCC;
	sub_823764F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82375df4
	if (ctx.cr6.eq) goto loc_82375DF4;
	// addi r4,r31,48
	ctx.r4.s64 = ctx.r31.s64 + 48;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822db668
	ctx.lr = 0x82375DE4;
	sub_822DB668(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x82375e38
	if (!ctx.cr6.gt) goto loc_82375E38;
loc_82375DF4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r28,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,28(r31)
	PPC_STORE_U8(ctx.r31.u32 + 28, ctx.r11.u8);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,56(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// bl 0x82374c58
	ctx.lr = 0x82375E20;
	sub_82374C58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374dc8
	ctx.lr = 0x82375E28;
	sub_82374DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823750a0
	ctx.lr = 0x82375E30;
	sub_823750A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375980
	ctx.lr = 0x82375E38;
	sub_82375980(ctx, base);
loc_82375E38:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x825a8a3c
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82375E44"))) PPC_WEAK_FUNC(sub_82375E44);
PPC_FUNC_IMPL(__imp__sub_82375E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82375E48"))) PPC_WEAK_FUNC(sub_82375E48);
PPC_FUNC_IMPL(__imp__sub_82375E48) {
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
	// bl 0x8234d3b8
	ctx.lr = 0x82375E60;
	sub_8234D3B8(ctx, base);
	// stfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374f18
	ctx.lr = 0x82375E6C;
	sub_82374F18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374c58
	ctx.lr = 0x82375E74;
	sub_82374C58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82374dc8
	ctx.lr = 0x82375E7C;
	sub_82374DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823750a0
	ctx.lr = 0x82375E84;
	sub_823750A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82375980
	ctx.lr = 0x82375E8C;
	sub_82375980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235c1e0
	ctx.lr = 0x82375E94;
	sub_8235C1E0(ctx, base);
	// bl 0x821f08f0
	ctx.lr = 0x82375E98;
	sub_821F08F0(ctx, base);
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

__attribute__((alias("__imp__sub_82375EAC"))) PPC_WEAK_FUNC(sub_82375EAC);
PPC_FUNC_IMPL(__imp__sub_82375EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82375EB0"))) PPC_WEAK_FUNC(sub_82375EB0);
PPC_FUNC_IMPL(__imp__sub_82375EB0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// ori r10,r11,1024
	ctx.r10.u64 = r11.u64 | 1024;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x8235bae8
	ctx.lr = 0x82375ED8;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82375EDC;
	sub_8234D850(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// bl 0x823b2190
	ctx.lr = 0x82375EE8;
	sub_823B2190(ctx, base);
	// lis r9,-32251
	ctx.r9.s64 = -2113601536;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// lis r7,-32251
	ctx.r7.s64 = -2113601536;
	// lfs f0,8992(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8992);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f0,-3068(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -3068);
	f0.f64 = double(temp.f32);
	// lfs f31,5240(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 5240);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x82375f1c
	if (cr6.lt) goto loc_82375F1C;
	// bl 0x8234d3b8
	ctx.lr = 0x82375F10;
	sub_8234D3B8(ctx, base);
	// fadds f0,f1,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f31.f64));
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
	// b 0x82375f20
	goto loc_82375F20;
loc_82375F1C:
	// stfs f31,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	PPC_STORE_U32(r31.u32 + 16, temp.u32);
loc_82375F20:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82375F38"))) PPC_WEAK_FUNC(sub_82375F38);
PPC_FUNC_IMPL(__imp__sub_82375F38) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8235bca0
	ctx.lr = 0x82375F58;
	sub_8235BCA0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lfs f1,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82353120
	ctx.lr = 0x82375F64;
	sub_82353120(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x823532e8
	ctx.lr = 0x82375F70;
	sub_823532E8(ctx, base);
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

__attribute__((alias("__imp__sub_82375F88"))) PPC_WEAK_FUNC(sub_82375F88);
PPC_FUNC_IMPL(__imp__sub_82375F88) {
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
	// bl 0x8235b870
	ctx.lr = 0x82375FA8;
	sub_8235B870(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// bl 0x82353440
	ctx.lr = 0x82375FB4;
	sub_82353440(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82353650
	ctx.lr = 0x82375FC0;
	sub_82353650(ctx, base);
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

__attribute__((alias("__imp__sub_82375FD8"))) PPC_WEAK_FUNC(sub_82375FD8);
PPC_FUNC_IMPL(__imp__sub_82375FD8) {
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,28(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82376010
	if (!cr6.lt) goto loc_82376010;
	// li r11,0
	r11.s64 = 0;
loc_82376010:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82376050
	if (cr6.eq) goto loc_82376050;
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// bl 0x823b1e78
	ctx.lr = 0x82376024;
	sub_823B1E78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822db668
	ctx.lr = 0x82376030;
	sub_822DB668(ctx, base);
	// lfs f0,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 28);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// ble cr6,0x82376048
	if (!cr6.gt) goto loc_82376048;
	// li r11,0
	r11.s64 = 0;
loc_82376048:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// b 0x82376054
	goto loc_82376054;
loc_82376050:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82376054:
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

__attribute__((alias("__imp__sub_8237606C"))) PPC_WEAK_FUNC(sub_8237606C);
PPC_FUNC_IMPL(__imp__sub_8237606C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82376070"))) PPC_WEAK_FUNC(sub_82376070);
PPC_FUNC_IMPL(__imp__sub_82376070) {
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
	ctx.lr = 0x82376078;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x823760a4
	if (!cr6.lt) goto loc_823760A4;
	// li r11,0
	r11.s64 = 0;
loc_823760A4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823760d0
	if (!cr6.eq) goto loc_823760D0;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f13,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f12,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_823760D0:
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// bl 0x823b1e78
	ctx.lr = 0x823760D8;
	sub_823B1E78(ctx, base);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f10,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f13,f0,f10
	ctx.f13.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f8,0(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f0,f8,f10
	f0.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// lfs f11,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f13,f13
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f6,f0,f0,f7
	ctx.f6.f64 = double(float(f0.f64 * f0.f64 + ctx.f7.f64));
	// fmadds f5,f12,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f6.f64));
	// fsqrts f9,f5
	ctx.f9.f64 = double(float(sqrt(ctx.f5.f64)));
	// fcmpu cr6,f9,f11
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// ble cr6,0x82376144
	if (!cr6.gt) goto loc_82376144;
	// fdivs f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 / ctx.f9.f64));
	// fmadds f10,f11,f0,f10
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64 + ctx.f10.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f9,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f11,f12,f9
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f12.f64 + ctx.f9.f64));
	// stfs f8,4(r30)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f7,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f11,f13,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f13.f64 + ctx.f7.f64));
	// stfs f6,8(r30)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
loc_82376144:
	// stfs f8,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f13,8(r31)
	temp.u32 = PPC_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82376160"))) PPC_WEAK_FUNC(sub_82376160);
PPC_FUNC_IMPL(__imp__sub_82376160) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x825a89fc
	ctx.lr = 0x82376168;
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lfs f31,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f31.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f0,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x823761a0
	if (!cr6.lt) goto loc_823761A0;
	// li r11,0
	r11.s64 = 0;
loc_823761A0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x823761d8
	if (!cr6.eq) goto loc_823761D8;
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_823761D8:
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// bl 0x823b1e78
	ctx.lr = 0x823761E0;
	sub_823B1E78(ctx, base);
	// lfs f7,28(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f7,f30
	cr6.compare(ctx.f7.f64, f30.f64);
	// bge cr6,0x82376218
	if (!cr6.lt) goto loc_82376218;
	// lfs f0,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f1,28(r29)
	temp.u32 = PPC_LOAD_U32(r29.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_82376218:
	// lfs f8,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f9,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f13,f8,f9
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f10,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lfs f10,2416(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f6,f13,f13
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f5,f12,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f12.f64 + ctx.f6.f64));
	// fmadds f4,f11,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f5.f64));
	// fsqrts f0,f4
	f0.f64 = double(float(sqrt(ctx.f4.f64)));
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// bge cr6,0x82376284
	if (!cr6.lt) goto loc_82376284;
	// stfs f9,0(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f13,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_82376284:
	// fadds f10,f0,f30
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 + f30.f64));
	// fsubs f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fcmpu cr6,f10,f31
	cr6.compare(ctx.f10.f64, f31.f64);
	// bge cr6,0x823762bc
	if (!cr6.lt) goto loc_823762BC;
	// stfs f8,0(r31)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// lfs f0,4(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f13,8(r30)
	temp.u32 = PPC_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
loc_823762BC:
	// fsubs f10,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(f0.f64 - ctx.f10.f64));
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// fdivs f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 / f0.f64));
	// fmadds f7,f8,f13,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64 + ctx.f9.f64));
	// stfs f7,0(r31)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f6,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f11,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f11.f64 + ctx.f6.f64));
	// stfs f5,4(r31)
	temp.f32 = float(ctx.f5.f64);
	PPC_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f4,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f8,f12,f4
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f12.f64 + ctx.f4.f64));
	// stfs f3,8(r31)
	temp.f32 = float(ctx.f3.f64);
	PPC_STORE_U32(r31.u32 + 8, temp.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_823762F8"))) PPC_WEAK_FUNC(sub_823762F8);
PPC_FUNC_IMPL(__imp__sub_823762F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8235bae8
	ctx.lr = 0x82376320;
	sub_8235BAE8(ctx, base);
	// bl 0x8234d850
	ctx.lr = 0x82376324;
	sub_8234D850(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82376160
	ctx.lr = 0x82376338;
	sub_82376160(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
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

__attribute__((alias("__imp__sub_82376354"))) PPC_WEAK_FUNC(sub_82376354);
PPC_FUNC_IMPL(__imp__sub_82376354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

