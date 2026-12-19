#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8241C680"))) PPC_WEAK_FUNC(sub_8241C680);
PPC_FUNC_IMPL(__imp__sub_8241C680) {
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
	ctx.lr = 0x8241C688;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,567
	ctx.r4.s64 = 567;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x82419418
	ctx.lr = 0x8241C6A4;
	sub_82419418(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,974
	ctx.r4.s64 = 974;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82419418
	ctx.lr = 0x8241C6B4;
	sub_82419418(ctx, base);
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(r27.u32, 2, ctx.xer);
	// bne cr6,0x8241c700
	if (!cr6.eq) goto loc_8241C700;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8241c6cc
	if (!cr6.eq) goto loc_8241C6CC;
	// li r11,2
	r11.s64 = 2;
	// b 0x8241c6f8
	goto loc_8241C6F8;
loc_8241C6CC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241c6dc
	if (!cr6.eq) goto loc_8241C6DC;
	// li r11,5
	r11.s64 = 5;
	// b 0x8241c6f8
	goto loc_8241C6F8;
loc_8241C6DC:
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x8241c6ec
	if (!cr6.eq) goto loc_8241C6EC;
	// li r11,8
	r11.s64 = 8;
	// b 0x8241c6f8
	goto loc_8241C6F8;
loc_8241C6EC:
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x8241c700
	if (!cr6.eq) goto loc_8241C700;
	// li r11,11
	r11.s64 = 11;
loc_8241C6F8:
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8241c724
	goto loc_8241C724;
loc_8241C700:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,-11812
	ctx.r5.s64 = ctx.r10.s64 + -11812;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,2816
	ctx.r7.s64 = 2816;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241C724;
	sub_82418F20(ctx, base);
loc_8241C724:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241c75c
	if (cr6.eq) goto loc_8241C75C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241c75c
	if (cr6.eq) goto loc_8241C75C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lwz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-9080
	ctx.r4.s64 = ctx.r10.s64 + -9080;
	// li r6,61
	ctx.r6.s64 = 61;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,244(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 244);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241C75C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241C75C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241C768"))) PPC_WEAK_FUNC(sub_8241C768);
PPC_FUNC_IMPL(__imp__sub_8241C768) {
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
	ctx.lr = 0x8241C770;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8241c7b0
	if (!cr6.eq) goto loc_8241C7B0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,2877
	ctx.r7.s64 = 2877;
	// bl 0x82418f20
	ctx.lr = 0x8241C7B0;
	sub_82418F20(ctx, base);
loc_8241C7B0:
	// cmplwi cr6,r29,16
	cr6.compare<uint32_t>(r29.u32, 16, ctx.xer);
	// bge cr6,0x8241c7d8
	if (!cr6.lt) goto loc_8241C7D8;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, ctx.xer);
	// beq cr6,0x8241c7d8
	if (cr6.eq) goto loc_8241C7D8;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82419488
	ctx.lr = 0x8241C7D0;
	sub_82419488(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// b 0x8241c7dc
	goto loc_8241C7DC;
loc_8241C7D8:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8241C7DC:
	// li r11,3
	r11.s64 = 3;
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r7,36(r31)
	PPC_STORE_U32(r31.u32 + 36, ctx.r7.u32);
	// beq cr6,0x8241c84c
	if (cr6.eq) goto loc_8241C84C;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241c84c
	if (cr6.eq) goto loc_8241C84C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r6,31
	ctx.r6.s64 = 31;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,124(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 124);
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241C84C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241C84C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241C858"))) PPC_WEAK_FUNC(sub_8241C858);
PPC_FUNC_IMPL(__imp__sub_8241C858) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241C860;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241c89c
	if (!cr6.eq) goto loc_8241C89C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3379
	ctx.r7.s64 = 3379;
	// bl 0x82418f20
	ctx.lr = 0x8241C89C;
	sub_82418F20(ctx, base);
loc_8241C89C:
	// li r4,130
	ctx.r4.s64 = 130;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241C8A8;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241c8ec
	if (cr6.eq) goto loc_8241C8EC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241c8ec
	if (cr6.eq) goto loc_8241C8EC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241C8C4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,103
	ctx.r6.s64 = 103;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,412(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 412);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241C8EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241C8EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241C8F8"))) PPC_WEAK_FUNC(sub_8241C8F8);
PPC_FUNC_IMPL(__imp__sub_8241C8F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241C900;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241c93c
	if (!cr6.eq) goto loc_8241C93C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3411
	ctx.r7.s64 = 3411;
	// bl 0x82418f20
	ctx.lr = 0x8241C93C;
	sub_82418F20(ctx, base);
loc_8241C93C:
	// li r4,129
	ctx.r4.s64 = 129;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241C948;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241c98c
	if (cr6.eq) goto loc_8241C98C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241c98c
	if (cr6.eq) goto loc_8241C98C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241C964;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,104
	ctx.r6.s64 = 104;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,416(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 416);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241C98C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241C98C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241C998"))) PPC_WEAK_FUNC(sub_8241C998);
PPC_FUNC_IMPL(__imp__sub_8241C998) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-8932(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8932);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241C9AC"))) PPC_WEAK_FUNC(sub_8241C9AC);
PPC_FUNC_IMPL(__imp__sub_8241C9AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241C9B0"))) PPC_WEAK_FUNC(sub_8241C9B0);
PPC_FUNC_IMPL(__imp__sub_8241C9B0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241C9B8;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241c9f4
	if (!cr6.eq) goto loc_8241C9F4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3457
	ctx.r7.s64 = 3457;
	// bl 0x82418f20
	ctx.lr = 0x8241C9F4;
	sub_82418F20(ctx, base);
loc_8241C9F4:
	// li r4,580
	ctx.r4.s64 = 580;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241CA00;
	sub_82419418(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,581
	ctx.r4.s64 = 581;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241CA10;
	sub_82419418(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241ca40
	if (!cr6.eq) goto loc_8241CA40;
	// addi r11,r29,-1
	r11.s64 = r29.s64 + -1;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,-8928(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -8928);
	f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// b 0x8241ca48
	goto loc_8241CA48;
loc_8241CA40:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lfs f0,-8932(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8932);
	f0.f64 = double(temp.f32);
loc_8241CA48:
	// stfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241ca90
	if (cr6.eq) goto loc_8241CA90;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241ca90
	if (cr6.eq) goto loc_8241CA90;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
	// bl 0x82419e10
	ctx.lr = 0x8241CA68;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,67
	ctx.r6.s64 = 67;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,268(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 268);
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241CA90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CA90:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241CA9C"))) PPC_WEAK_FUNC(sub_8241CA9C);
PPC_FUNC_IMPL(__imp__sub_8241CA9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CAA0"))) PPC_WEAK_FUNC(sub_8241CAA0);
PPC_FUNC_IMPL(__imp__sub_8241CAA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-8924(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -8924);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241CAB4"))) PPC_WEAK_FUNC(sub_8241CAB4);
PPC_FUNC_IMPL(__imp__sub_8241CAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CAB8"))) PPC_WEAK_FUNC(sub_8241CAB8);
PPC_FUNC_IMPL(__imp__sub_8241CAB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241CAC0;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241cafc
	if (!cr6.eq) goto loc_8241CAFC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3516
	ctx.r7.s64 = 3516;
	// bl 0x82418f20
	ctx.lr = 0x8241CAFC;
	sub_82418F20(ctx, base);
loc_8241CAFC:
	// li r4,1000
	ctx.r4.s64 = 1000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241CB08;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241cb4c
	if (cr6.eq) goto loc_8241CB4C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241cb4c
	if (cr6.eq) goto loc_8241CB4C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CB24;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,9
	ctx.r6.s64 = 9;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,36(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241CB4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CB4C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241CB58"))) PPC_WEAK_FUNC(sub_8241CB58);
PPC_FUNC_IMPL(__imp__sub_8241CB58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241CB60;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241cb9c
	if (!cr6.eq) goto loc_8241CB9C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3546
	ctx.r7.s64 = 3546;
	// bl 0x82418f20
	ctx.lr = 0x8241CB9C;
	sub_82418F20(ctx, base);
loc_8241CB9C:
	// li r4,1001
	ctx.r4.s64 = 1001;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241CBA8;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241cbec
	if (cr6.eq) goto loc_8241CBEC;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241cbec
	if (cr6.eq) goto loc_8241CBEC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CBC4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,69
	ctx.r6.s64 = 69;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,276(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 276);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241CBEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CBEC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241CBF8"))) PPC_WEAK_FUNC(sub_8241CBF8);
PPC_FUNC_IMPL(__imp__sub_8241CBF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241CC00;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241cc3c
	if (!cr6.eq) goto loc_8241CC3C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3577
	ctx.r7.s64 = 3577;
	// bl 0x82418f20
	ctx.lr = 0x8241CC3C;
	sub_82418F20(ctx, base);
loc_8241CC3C:
	// li r4,1002
	ctx.r4.s64 = 1002;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241CC48;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241cc8c
	if (cr6.eq) goto loc_8241CC8C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241cc8c
	if (cr6.eq) goto loc_8241CC8C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CC64;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,70
	ctx.r6.s64 = 70;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,280(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 280);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241CC8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CC8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241CC98"))) PPC_WEAK_FUNC(sub_8241CC98);
PPC_FUNC_IMPL(__imp__sub_8241CC98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241CCAC"))) PPC_WEAK_FUNC(sub_8241CCAC);
PPC_FUNC_IMPL(__imp__sub_8241CCAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CCB0"))) PPC_WEAK_FUNC(sub_8241CCB0);
PPC_FUNC_IMPL(__imp__sub_8241CCB0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241CCB8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241ccf8
	if (!cr6.eq) goto loc_8241CCF8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3620
	ctx.r7.s64 = 3620;
	// bl 0x82418f20
	ctx.lr = 0x8241CCF8;
	sub_82418F20(ctx, base);
loc_8241CCF8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241CD08;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241cd50
	if (cr6.eq) goto loc_8241CD50;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241cd50
	if (cr6.eq) goto loc_8241CD50;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CD24;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,11
	ctx.r6.s64 = 11;
	// lwz r5,44(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 44);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241CD50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CD50:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241CD5C"))) PPC_WEAK_FUNC(sub_8241CD5C);
PPC_FUNC_IMPL(__imp__sub_8241CD5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CD60"))) PPC_WEAK_FUNC(sub_8241CD60);
PPC_FUNC_IMPL(__imp__sub_8241CD60) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241CD68;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241cda8
	if (!cr6.eq) goto loc_8241CDA8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3654
	ctx.r7.s64 = 3654;
	// bl 0x82418f20
	ctx.lr = 0x8241CDA8;
	sub_82418F20(ctx, base);
loc_8241CDA8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241CDB8;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241ce00
	if (cr6.eq) goto loc_8241CE00;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241ce00
	if (cr6.eq) goto loc_8241CE00;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CDD4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,72
	ctx.r6.s64 = 72;
	// lwz r5,288(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 288);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241CE00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CE00:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241CE0C"))) PPC_WEAK_FUNC(sub_8241CE0C);
PPC_FUNC_IMPL(__imp__sub_8241CE0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CE10"))) PPC_WEAK_FUNC(sub_8241CE10);
PPC_FUNC_IMPL(__imp__sub_8241CE10) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241CE18;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241ce58
	if (!cr6.eq) goto loc_8241CE58;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3688
	ctx.r7.s64 = 3688;
	// bl 0x82418f20
	ctx.lr = 0x8241CE58;
	sub_82418F20(ctx, base);
loc_8241CE58:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,18
	ctx.r4.s64 = 18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241CE68;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241ceb0
	if (cr6.eq) goto loc_8241CEB0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241ceb0
	if (cr6.eq) goto loc_8241CEB0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CE84;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,73
	ctx.r6.s64 = 73;
	// lwz r5,292(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 292);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241CEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CEB0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241CEBC"))) PPC_WEAK_FUNC(sub_8241CEBC);
PPC_FUNC_IMPL(__imp__sub_8241CEBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CEC0"))) PPC_WEAK_FUNC(sub_8241CEC0);
PPC_FUNC_IMPL(__imp__sub_8241CEC0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241CEC8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241cf08
	if (!cr6.eq) goto loc_8241CF08;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,3721
	ctx.r7.s64 = 3721;
	// bl 0x82418f20
	ctx.lr = 0x8241CF08;
	sub_82418F20(ctx, base);
loc_8241CF08:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241CF18;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241cf60
	if (cr6.eq) goto loc_8241CF60;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241cf60
	if (cr6.eq) goto loc_8241CF60;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241CF34;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,74
	ctx.r6.s64 = 74;
	// lwz r5,296(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 296);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241CF60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241CF60:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241CF6C"))) PPC_WEAK_FUNC(sub_8241CF6C);
PPC_FUNC_IMPL(__imp__sub_8241CF6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241CF70"))) PPC_WEAK_FUNC(sub_8241CF70);
PPC_FUNC_IMPL(__imp__sub_8241CF70) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8241CF78;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// addi r28,r10,-9064
	r28.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241cfc0
	if (!cr6.eq) goto loc_8241CFC0;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,3754
	ctx.r7.s64 = 3754;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241CFC0;
	sub_82418F20(ctx, base);
loc_8241CFC0:
	// li r4,165
	ctx.r4.s64 = 165;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241CFCC;
	sub_82419418(ctx, base);
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// bne cr6,0x8241cfe8
	if (!cr6.eq) goto loc_8241CFE8;
	// li r4,166
	ctx.r4.s64 = 166;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241CFE0;
	sub_824197B0(ctx, base);
	// stfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
	// b 0x8241cff4
	goto loc_8241CFF4;
loc_8241CFE8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
loc_8241CFF4:
	// li r4,170
	ctx.r4.s64 = 170;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241D000;
	sub_82419418(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8241d024
	if (cr6.eq) goto loc_8241D024;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8896
	ctx.r5.s64 = r11.s64 + -8896;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,3767
	ctx.r7.s64 = 3767;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241D024;
	sub_82418F20(ctx, base);
loc_8241D024:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d068
	if (cr6.eq) goto loc_8241D068;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241d068
	if (cr6.eq) goto loc_8241D068;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241D040;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,26
	ctx.r6.s64 = 26;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r5,104(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 104);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8241D068;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D068:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8241D074"))) PPC_WEAK_FUNC(sub_8241D074);
PPC_FUNC_IMPL(__imp__sub_8241D074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D078"))) PPC_WEAK_FUNC(sub_8241D078);
PPC_FUNC_IMPL(__imp__sub_8241D078) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8241D080;
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// addi r28,r10,-9064
	r28.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241d0cc
	if (!cr6.eq) goto loc_8241D0CC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,3800
	ctx.r7.s64 = 3800;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241D0CC;
	sub_82418F20(ctx, base);
loc_8241D0CC:
	// li r4,165
	ctx.r4.s64 = 165;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241D0D8;
	sub_82419418(ctx, base);
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x8241d130
	if (!cr6.eq) goto loc_8241D130;
	// li r4,166
	ctx.r4.s64 = 166;
	// bl 0x824197b0
	ctx.lr = 0x8241D0EC;
	sub_824197B0(ctx, base);
	// li r4,167
	ctx.r4.s64 = 167;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824197b0
	ctx.lr = 0x8241D0FC;
	sub_824197B0(ctx, base);
	// fsubs f0,f1,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 - f31.f64));
	// lis r11,-32251
	r11.s64 = -2113601536;
	// lfs f13,-3068(r11)
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x8241d120
	if (!cr6.eq) goto loc_8241D120;
	// lis r11,32639
	r11.s64 = 2139029504;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x8241d154
	goto loc_8241D154;
loc_8241D120:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,2416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 2416);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 / f0.f64));
	// b 0x8241d150
	goto loc_8241D150;
loc_8241D130:
	// li r4,168
	ctx.r4.s64 = 168;
	// bl 0x824197b0
	ctx.lr = 0x8241D138;
	sub_824197B0(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,-16316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -16316);
	f0.f64 = double(temp.f32);
	// fdivs f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 / ctx.f1.f64));
	// lfs f0,2416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2416);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
loc_8241D150:
	// stfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(r30.u32 + 0, temp.u32);
loc_8241D154:
	// li r4,170
	ctx.r4.s64 = 170;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241D160;
	sub_82419418(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8241d184
	if (cr6.eq) goto loc_8241D184;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8752
	ctx.r5.s64 = r11.s64 + -8752;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,3827
	ctx.r7.s64 = 3827;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241D184;
	sub_82418F20(ctx, base);
loc_8241D184:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d1c8
	if (cr6.eq) goto loc_8241D1C8;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241d1c8
	if (cr6.eq) goto loc_8241D1C8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241D1A0;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,27
	ctx.r6.s64 = 27;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r5,108(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 108);
	// mtctr r27
	ctr.u64 = r27.u64;
	// bctrl 
	ctx.lr = 0x8241D1C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D1C8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8241D1D8"))) PPC_WEAK_FUNC(sub_8241D1D8);
PPC_FUNC_IMPL(__imp__sub_8241D1D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-15832(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15832);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D1EC"))) PPC_WEAK_FUNC(sub_8241D1EC);
PPC_FUNC_IMPL(__imp__sub_8241D1EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D1F0"))) PPC_WEAK_FUNC(sub_8241D1F0);
PPC_FUNC_IMPL(__imp__sub_8241D1F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-15836(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15836);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D204"))) PPC_WEAK_FUNC(sub_8241D204);
PPC_FUNC_IMPL(__imp__sub_8241D204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D208"))) PPC_WEAK_FUNC(sub_8241D208);
PPC_FUNC_IMPL(__imp__sub_8241D208) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-15840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15840);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D21C"))) PPC_WEAK_FUNC(sub_8241D21C);
PPC_FUNC_IMPL(__imp__sub_8241D21C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D220"))) PPC_WEAK_FUNC(sub_8241D220);
PPC_FUNC_IMPL(__imp__sub_8241D220) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,30268(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 30268);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D234"))) PPC_WEAK_FUNC(sub_8241D234);
PPC_FUNC_IMPL(__imp__sub_8241D234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D238"))) PPC_WEAK_FUNC(sub_8241D238);
PPC_FUNC_IMPL(__imp__sub_8241D238) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-15844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15844);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D24C"))) PPC_WEAK_FUNC(sub_8241D24C);
PPC_FUNC_IMPL(__imp__sub_8241D24C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D250"))) PPC_WEAK_FUNC(sub_8241D250);
PPC_FUNC_IMPL(__imp__sub_8241D250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,30280(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 30280);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D264"))) PPC_WEAK_FUNC(sub_8241D264);
PPC_FUNC_IMPL(__imp__sub_8241D264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D268"))) PPC_WEAK_FUNC(sub_8241D268);
PPC_FUNC_IMPL(__imp__sub_8241D268) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32251
	r11.s64 = -2113601536;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D27C"))) PPC_WEAK_FUNC(sub_8241D27C);
PPC_FUNC_IMPL(__imp__sub_8241D27C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D280"))) PPC_WEAK_FUNC(sub_8241D280);
PPC_FUNC_IMPL(__imp__sub_8241D280) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,30264(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + 30264);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D294"))) PPC_WEAK_FUNC(sub_8241D294);
PPC_FUNC_IMPL(__imp__sub_8241D294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D298"))) PPC_WEAK_FUNC(sub_8241D298);
PPC_FUNC_IMPL(__imp__sub_8241D298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-15848(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -15848);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241D2AC"))) PPC_WEAK_FUNC(sub_8241D2AC);
PPC_FUNC_IMPL(__imp__sub_8241D2AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D2B0"))) PPC_WEAK_FUNC(sub_8241D2B0);
PPC_FUNC_IMPL(__imp__sub_8241D2B0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241D2B8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d2f8
	if (!cr6.eq) goto loc_8241D2F8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4098
	ctx.r7.s64 = 4098;
	// bl 0x82418f20
	ctx.lr = 0x8241D2F8;
	sub_82418F20(ctx, base);
loc_8241D2F8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,86
	ctx.r4.s64 = 86;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241D308;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241d350
	if (cr6.eq) goto loc_8241D350;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d350
	if (cr6.eq) goto loc_8241D350;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D324;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,51
	ctx.r6.s64 = 51;
	// lwz r5,204(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 204);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241D350;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D350:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241D35C"))) PPC_WEAK_FUNC(sub_8241D35C);
PPC_FUNC_IMPL(__imp__sub_8241D35C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D360"))) PPC_WEAK_FUNC(sub_8241D360);
PPC_FUNC_IMPL(__imp__sub_8241D360) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241D368;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d3a8
	if (!cr6.eq) goto loc_8241D3A8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4133
	ctx.r7.s64 = 4133;
	// bl 0x82418f20
	ctx.lr = 0x8241D3A8;
	sub_82418F20(ctx, base);
loc_8241D3A8:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241D3B8;
	sub_82419488(ctx, base);
	// clrldi r11,r3,32
	r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// stfs f1,0(r28)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// beq cr6,0x8241d410
	if (cr6.eq) goto loc_8241D410;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d410
	if (cr6.eq) goto loc_8241D410;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82419e10
	ctx.lr = 0x8241D3E8;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// li r6,54
	ctx.r6.s64 = 54;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,216(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 216);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241D410;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D410:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241D41C"))) PPC_WEAK_FUNC(sub_8241D41C);
PPC_FUNC_IMPL(__imp__sub_8241D41C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D420"))) PPC_WEAK_FUNC(sub_8241D420);
PPC_FUNC_IMPL(__imp__sub_8241D420) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241D428;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d464
	if (!cr6.eq) goto loc_8241D464;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4163
	ctx.r7.s64 = 4163;
	// bl 0x82418f20
	ctx.lr = 0x8241D464;
	sub_82418F20(ctx, base);
loc_8241D464:
	// li r4,166
	ctx.r4.s64 = 166;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241D470;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241d4b4
	if (cr6.eq) goto loc_8241D4B4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241d4b4
	if (cr6.eq) goto loc_8241D4B4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D48C;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,24
	ctx.r6.s64 = 24;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,96(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 96);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241D4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D4B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241D4C0"))) PPC_WEAK_FUNC(sub_8241D4C0);
PPC_FUNC_IMPL(__imp__sub_8241D4C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241D4C8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d504
	if (!cr6.eq) goto loc_8241D504;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4195
	ctx.r7.s64 = 4195;
	// bl 0x82418f20
	ctx.lr = 0x8241D504;
	sub_82418F20(ctx, base);
loc_8241D504:
	// li r4,167
	ctx.r4.s64 = 167;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241D510;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241d554
	if (cr6.eq) goto loc_8241D554;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241d554
	if (cr6.eq) goto loc_8241D554;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D52C;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,75
	ctx.r6.s64 = 75;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,300(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 300);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241D554;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D554:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241D560"))) PPC_WEAK_FUNC(sub_8241D560);
PPC_FUNC_IMPL(__imp__sub_8241D560) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241D568;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d5a4
	if (!cr6.eq) goto loc_8241D5A4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4225
	ctx.r7.s64 = 4225;
	// bl 0x82418f20
	ctx.lr = 0x8241D5A4;
	sub_82418F20(ctx, base);
loc_8241D5A4:
	// li r4,168
	ctx.r4.s64 = 168;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824197b0
	ctx.lr = 0x8241D5B0;
	sub_824197B0(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241d5f4
	if (cr6.eq) goto loc_8241D5F4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241d5f4
	if (cr6.eq) goto loc_8241D5F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D5CC;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8948
	ctx.r4.s64 = ctx.r10.s64 + -8948;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,25
	ctx.r6.s64 = 25;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,100(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 100);
	// mtctr r30
	ctr.u64 = r30.u64;
	// bctrl 
	ctx.lr = 0x8241D5F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D5F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241D600"))) PPC_WEAK_FUNC(sub_8241D600);
PPC_FUNC_IMPL(__imp__sub_8241D600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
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
	ctx.lr = 0x8241D608;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8241d644
	if (!cr6.eq) goto loc_8241D644;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4257
	ctx.r7.s64 = 4257;
	// bl 0x82418f20
	ctx.lr = 0x8241D644;
	sub_82418F20(ctx, base);
loc_8241D644:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// lfs f1,-3068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r11.u32 + -3068);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,0(r29)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r29.u32 + 0, temp.u32);
	// beq cr6,0x8241d694
	if (cr6.eq) goto loc_8241D694;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241d694
	if (cr6.eq) goto loc_8241D694;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D668;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// li r6,64
	ctx.r6.s64 = 64;
	// lwz r5,256(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 256);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x8241D694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D694:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241D6A0"))) PPC_WEAK_FUNC(sub_8241D6A0);
PPC_FUNC_IMPL(__imp__sub_8241D6A0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241D6A8;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d6e8
	if (!cr6.eq) goto loc_8241D6E8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4293
	ctx.r7.s64 = 4293;
	// bl 0x82418f20
	ctx.lr = 0x8241D6E8;
	sub_82418F20(ctx, base);
loc_8241D6E8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,26
	ctx.r4.s64 = 26;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241D6F8;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241d740
	if (cr6.eq) goto loc_8241D740;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d740
	if (cr6.eq) goto loc_8241D740;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D714;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,65
	ctx.r6.s64 = 65;
	// lwz r5,260(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 260);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241D740;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D740:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241D74C"))) PPC_WEAK_FUNC(sub_8241D74C);
PPC_FUNC_IMPL(__imp__sub_8241D74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D750"))) PPC_WEAK_FUNC(sub_8241D750);
PPC_FUNC_IMPL(__imp__sub_8241D750) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241D758;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d798
	if (!cr6.eq) goto loc_8241D798;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4327
	ctx.r7.s64 = 4327;
	// bl 0x82418f20
	ctx.lr = 0x8241D798;
	sub_82418F20(ctx, base);
loc_8241D798:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419820
	ctx.lr = 0x8241D7A8;
	sub_82419820(ctx, base);
	// stfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(r28.u32 + 0, temp.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241d7f0
	if (cr6.eq) goto loc_8241D7F0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d7f0
	if (cr6.eq) goto loc_8241D7F0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82419e10
	ctx.lr = 0x8241D7C4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,66
	ctx.r6.s64 = 66;
	// lwz r5,264(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 264);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	ctx.lr = 0x8241D7F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D7F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241D7FC"))) PPC_WEAK_FUNC(sub_8241D7FC);
PPC_FUNC_IMPL(__imp__sub_8241D7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D800"))) PPC_WEAK_FUNC(sub_8241D800);
PPC_FUNC_IMPL(__imp__sub_8241D800) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241D808;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241d848
	if (!cr6.eq) goto loc_8241D848;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4363
	ctx.r7.s64 = 4363;
	// bl 0x82418f20
	ctx.lr = 0x8241D848;
	sub_82418F20(ctx, base);
loc_8241D848:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,89
	ctx.r4.s64 = 89;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241D858;
	sub_82419488(ctx, base);
	// lis r11,16384
	r11.s64 = 1073741824;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// rlwimi r11,r3,30,2,31
	r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 30) & 0x3FFFFFFF) | (r11.u64 & 0xFFFFFFFFC0000000);
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// beq cr6,0x8241d8ac
	if (cr6.eq) goto loc_8241D8AC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241d8ac
	if (cr6.eq) goto loc_8241D8AC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241D880;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,62
	ctx.r6.s64 = 62;
	// lwz r5,248(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 248);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241D8AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D8AC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241D8B8"))) PPC_WEAK_FUNC(sub_8241D8B8);
PPC_FUNC_IMPL(__imp__sub_8241D8B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241D8C0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lis r11,19200
	r11.s64 = 1258291200;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// stw r11,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8241d920
	if (cr6.eq) goto loc_8241D920;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241d920
	if (cr6.eq) goto loc_8241D920;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241D8F4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r6,88
	ctx.r6.s64 = 88;
	// lwz r5,352(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 352);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r31
	ctr.u64 = r31.u64;
	// bctrl 
	ctx.lr = 0x8241D920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241D920:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8241D92C"))) PPC_WEAK_FUNC(sub_8241D92C);
PPC_FUNC_IMPL(__imp__sub_8241D92C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241D930"))) PPC_WEAK_FUNC(sub_8241D930);
PPC_FUNC_IMPL(__imp__sub_8241D930) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89e8
	ctx.lr = 0x8241D938;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r28,r11,32676
	r28.s64 = r11.s64 + 32676;
	// addi r27,r10,-9064
	r27.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241d984
	if (!cr6.eq) goto loc_8241D984;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,4437
	ctx.r7.s64 = 4437;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241D984;
	sub_82418F20(ctx, base);
loc_8241D984:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,91
	ctx.r4.s64 = 91;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241D994;
	sub_82419488(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241D9A8;
	sub_82419488(ctx, base);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-32157
	ctx.r10.s64 = -2107441152;
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// addi r11,r10,2752
	r11.s64 = ctx.r10.s64 + 2752;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, ctx.xer);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r31,-4(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// beq cr6,0x8241da08
	if (cr6.eq) goto loc_8241DA08;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, ctx.xer);
	// beq cr6,0x8241da08
	if (cr6.eq) goto loc_8241DA08;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, ctx.xer);
	// beq cr6,0x8241da00
	if (cr6.eq) goto loc_8241DA00;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8241da00
	if (cr6.eq) goto loc_8241DA00;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-13592
	ctx.r5.s64 = r11.s64 + -13592;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,4450
	ctx.r7.s64 = 4450;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DA00;
	sub_82418F20(ctx, base);
loc_8241DA00:
	// li r11,7
	r11.s64 = 7;
	// b 0x8241da0c
	goto loc_8241DA0C;
loc_8241DA08:
	// li r11,2
	r11.s64 = 2;
loc_8241DA0C:
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// oris r11,r11,75
	r11.u64 = r11.u64 | 4915200;
	// or r11,r11,r31
	r11.u64 = r11.u64 | r31.u64;
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// stw r11,0(r26)
	PPC_STORE_U32(r26.u32 + 0, r11.u32);
	// beq cr6,0x8241da68
	if (cr6.eq) goto loc_8241DA68;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// beq cr6,0x8241da68
	if (cr6.eq) goto loc_8241DA68;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r26.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241DA3C;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r6,89
	ctx.r6.s64 = 89;
	// lwz r5,356(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 356);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mtctr r25
	ctr.u64 = r25.u64;
	// bctrl 
	ctx.lr = 0x8241DA68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DA68:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_8241DA74"))) PPC_WEAK_FUNC(sub_8241DA74);
PPC_FUNC_IMPL(__imp__sub_8241DA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241DA78"))) PPC_WEAK_FUNC(sub_8241DA78);
PPC_FUNC_IMPL(__imp__sub_8241DA78) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241DA80;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241dac0
	if (!cr6.eq) goto loc_8241DAC0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,4490
	ctx.r7.s64 = 4490;
	// bl 0x82418f20
	ctx.lr = 0x8241DAC0;
	sub_82418F20(ctx, base);
loc_8241DAC0:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,90
	ctx.r4.s64 = 90;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241DAD0;
	sub_82419488(ctx, base);
	// oris r11,r3,19200
	r11.u64 = ctx.r3.u64 | 1258291200;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// beq cr6,0x8241db20
	if (cr6.eq) goto loc_8241DB20;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241db20
	if (cr6.eq) goto loc_8241DB20;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82419e10
	ctx.lr = 0x8241DAF4;
	sub_82419E10(ctx, base);
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8920
	ctx.r4.s64 = ctx.r10.s64 + -8920;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,90
	ctx.r6.s64 = 90;
	// lwz r5,360(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 360);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241DB20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DB20:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241DB2C"))) PPC_WEAK_FUNC(sub_8241DB2C);
PPC_FUNC_IMPL(__imp__sub_8241DB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241DB30"))) PPC_WEAK_FUNC(sub_8241DB30);
PPC_FUNC_IMPL(__imp__sub_8241DB30) {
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
	ctx.lr = 0x8241DB38;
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
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241db78
	if (!cr6.eq) goto loc_8241DB78;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-9064
	ctx.r6.s64 = r11.s64 + -9064;
	// addi r5,r10,32764
	ctx.r5.s64 = ctx.r10.s64 + 32764;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,447
	ctx.r7.s64 = 447;
	// bl 0x82418f20
	ctx.lr = 0x8241DB78;
	sub_82418F20(ctx, base);
loc_8241DB78:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241DB88;
	sub_82419488(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241dbf0
	if (!cr6.eq) goto loc_8241DBF0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241dbac
	if (cr6.eq) goto loc_8241DBAC;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,43
	ctx.r4.s64 = 43;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DBAC;
	sub_82419538(ctx, base);
loc_8241DBAC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241dbe8
	if (cr6.eq) goto loc_8241DBE8;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241dbe8
	if (cr6.eq) goto loc_8241DBE8;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,105
	ctx.r6.s64 = 105;
	// lwz r5,420(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 420);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241DBE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DBE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241dc4c
	goto loc_8241DC4C;
loc_8241DBF0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// beq cr6,0x8241dc0c
	if (cr6.eq) goto loc_8241DC0C;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DC0C;
	sub_82419538(ctx, base);
loc_8241DC0C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241dc48
	if (cr6.eq) goto loc_8241DC48;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241dc48
	if (cr6.eq) goto loc_8241DC48;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,105
	ctx.r6.s64 = 105;
	// lwz r5,420(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 420);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r28
	ctr.u64 = r28.u64;
	// bctrl 
	ctx.lr = 0x8241DC48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DC48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241DC4C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241DC54"))) PPC_WEAK_FUNC(sub_8241DC54);
PPC_FUNC_IMPL(__imp__sub_8241DC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241DC58"))) PPC_WEAK_FUNC(sub_8241DC58);
PPC_FUNC_IMPL(__imp__sub_8241DC58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241DC60;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// addi r30,r11,32676
	r30.s64 = r11.s64 + 32676;
	// addi r29,r10,-9064
	r29.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241dcac
	if (!cr6.eq) goto loc_8241DCAC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,504
	ctx.r7.s64 = 504;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DCAC;
	sub_82418F20(ctx, base);
loc_8241DCAC:
	// cmpwi cr6,r31,16
	cr6.compare<int32_t>(r31.s32, 16, ctx.xer);
	// blt cr6,0x8241dcd0
	if (cr6.lt) goto loc_8241DCD0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-8596
	ctx.r5.s64 = r11.s64 + -8596;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,505
	ctx.r7.s64 = 505;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DCD0;
	sub_82418F20(ctx, base);
loc_8241DCD0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bge cr6,0x8241dcf4
	if (!cr6.lt) goto loc_8241DCF4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-8608
	ctx.r5.s64 = r11.s64 + -8608;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,506
	ctx.r7.s64 = 506;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DCF4;
	sub_82418F20(ctx, base);
loc_8241DCF4:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82419488
	ctx.lr = 0x8241DD04;
	sub_82419488(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// beq cr6,0x8241dd68
	if (cr6.eq) goto loc_8241DD68;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241dd28
	if (cr6.eq) goto loc_8241DD28;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DD28;
	sub_82419538(ctx, base);
loc_8241DD28:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241dd60
	if (cr6.eq) goto loc_8241DD60;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241dd60
	if (cr6.eq) goto loc_8241DD60;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lwz r5,2304(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 2304);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241DD60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DD60:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241ddc0
	goto loc_8241DDC0;
loc_8241DD68:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241dd84
	if (cr6.eq) goto loc_8241DD84;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DD84;
	sub_82419538(ctx, base);
loc_8241DD84:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241ddbc
	if (cr6.eq) goto loc_8241DDBC;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241ddbc
	if (cr6.eq) goto loc_8241DDBC;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lwz r5,2304(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 2304);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241DDBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DDBC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241DDC0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8241DDC8"))) PPC_WEAK_FUNC(sub_8241DDC8);
PPC_FUNC_IMPL(__imp__sub_8241DDC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241DDD0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// addi r28,r10,-9064
	r28.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241de1c
	if (!cr6.eq) goto loc_8241DE1C;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,561
	ctx.r7.s64 = 561;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DE1C;
	sub_82418F20(ctx, base);
loc_8241DE1C:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, ctx.xer);
	// blt cr6,0x8241de40
	if (cr6.lt) goto loc_8241DE40;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8596
	ctx.r5.s64 = r11.s64 + -8596;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,562
	ctx.r7.s64 = 562;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DE40;
	sub_82418F20(ctx, base);
loc_8241DE40:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge cr6,0x8241de64
	if (!cr6.lt) goto loc_8241DE64;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8608
	ctx.r5.s64 = r11.s64 + -8608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,563
	ctx.r7.s64 = 563;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DE64;
	sub_82418F20(ctx, base);
loc_8241DE64:
	// li r4,135
	ctx.r4.s64 = 135;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241DE70;
	sub_82419418(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241DE84;
	sub_82419488(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241def4
	if (!cr6.eq) goto loc_8241DEF4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, ctx.xer);
	// bne cr6,0x8241def4
	if (!cr6.eq) goto loc_8241DEF4;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241deb0
	if (cr6.eq) goto loc_8241DEB0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DEB0;
	sub_82419538(ctx, base);
loc_8241DEB0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241deec
	if (cr6.eq) goto loc_8241DEEC;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241deec
	if (cr6.eq) goto loc_8241DEEC;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241DEEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DEEC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241df50
	goto loc_8241DF50;
loc_8241DEF4:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241df10
	if (cr6.eq) goto loc_8241DF10;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241DF10;
	sub_82419538(ctx, base);
loc_8241DF10:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241df4c
	if (cr6.eq) goto loc_8241DF4C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241df4c
	if (cr6.eq) goto loc_8241DF4C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,4(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241DF4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241DF4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241DF50:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8241DF58"))) PPC_WEAK_FUNC(sub_8241DF58);
PPC_FUNC_IMPL(__imp__sub_8241DF58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241DF60;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// addi r28,r10,-9064
	r28.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241dfac
	if (!cr6.eq) goto loc_8241DFAC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,619
	ctx.r7.s64 = 619;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DFAC;
	sub_82418F20(ctx, base);
loc_8241DFAC:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, ctx.xer);
	// blt cr6,0x8241dfd0
	if (cr6.lt) goto loc_8241DFD0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8596
	ctx.r5.s64 = r11.s64 + -8596;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,620
	ctx.r7.s64 = 620;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DFD0;
	sub_82418F20(ctx, base);
loc_8241DFD0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge cr6,0x8241dff4
	if (!cr6.lt) goto loc_8241DFF4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8608
	ctx.r5.s64 = r11.s64 + -8608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,621
	ctx.r7.s64 = 621;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241DFF4;
	sub_82418F20(ctx, base);
loc_8241DFF4:
	// li r4,135
	ctx.r4.s64 = 135;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241E000;
	sub_82419418(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241E014;
	sub_82419488(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241e084
	if (!cr6.eq) goto loc_8241E084;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, ctx.xer);
	// bne cr6,0x8241e084
	if (!cr6.eq) goto loc_8241E084;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241e040
	if (cr6.eq) goto loc_8241E040;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241E040;
	sub_82419538(ctx, base);
loc_8241E040:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241e07c
	if (cr6.eq) goto loc_8241E07C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241e07c
	if (cr6.eq) goto loc_8241E07C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241E07C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E07C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241e0e0
	goto loc_8241E0E0;
loc_8241E084:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241e0a0
	if (cr6.eq) goto loc_8241E0A0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241E0A0;
	sub_82419538(ctx, base);
loc_8241E0A0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241e0dc
	if (cr6.eq) goto loc_8241E0DC;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241e0dc
	if (cr6.eq) goto loc_8241E0DC;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r5,8(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241E0DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E0DC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241E0E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8241E0E8"))) PPC_WEAK_FUNC(sub_8241E0E8);
PPC_FUNC_IMPL(__imp__sub_8241E0E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241E0F0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// addi r28,r10,-9064
	r28.s64 = ctx.r10.s64 + -9064;
	// bne cr6,0x8241e13c
	if (!cr6.eq) goto loc_8241E13C;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,32764
	ctx.r5.s64 = r11.s64 + 32764;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,677
	ctx.r7.s64 = 677;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E13C;
	sub_82418F20(ctx, base);
loc_8241E13C:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, ctx.xer);
	// blt cr6,0x8241e160
	if (cr6.lt) goto loc_8241E160;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8596
	ctx.r5.s64 = r11.s64 + -8596;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,678
	ctx.r7.s64 = 678;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E160;
	sub_82418F20(ctx, base);
loc_8241E160:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// bge cr6,0x8241e184
	if (!cr6.lt) goto loc_8241E184;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-8608
	ctx.r5.s64 = r11.s64 + -8608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,679
	ctx.r7.s64 = 679;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E184;
	sub_82418F20(ctx, base);
loc_8241E184:
	// li r4,135
	ctx.r4.s64 = 135;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419418
	ctx.lr = 0x8241E190;
	sub_82419418(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82419488
	ctx.lr = 0x8241E1A4;
	sub_82419488(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x8241e214
	if (!cr6.eq) goto loc_8241E214;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(r29.u32, 2, ctx.xer);
	// bne cr6,0x8241e214
	if (!cr6.eq) goto loc_8241E214;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241e1d0
	if (cr6.eq) goto loc_8241E1D0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241E1D0;
	sub_82419538(ctx, base);
loc_8241E1D0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241e20c
	if (cr6.eq) goto loc_8241E20C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241e20c
	if (cr6.eq) goto loc_8241E20C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241E20C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E20C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241e270
	goto loc_8241E270;
loc_8241E214:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, ctx.xer);
	// beq cr6,0x8241e230
	if (cr6.eq) goto loc_8241E230;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82419538
	ctx.lr = 0x8241E230;
	sub_82419538(ctx, base);
loc_8241E230:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, ctx.xer);
	// beq cr6,0x8241e26c
	if (cr6.eq) goto loc_8241E26C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x8241e26c
	if (cr6.eq) goto loc_8241E26C;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,2304
	r11.s64 = r11.s64 + 2304;
	// addi r4,r10,-8968
	ctx.r4.s64 = ctx.r10.s64 + -8968;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r5,12(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mtctr r26
	ctr.u64 = r26.u64;
	// bctrl 
	ctx.lr = 0x8241E26C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E26C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241E270:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a3c
	return;
}

__attribute__((alias("__imp__sub_8241E278"))) PPC_WEAK_FUNC(sub_8241E278);
PPC_FUNC_IMPL(__imp__sub_8241E278) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2144(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2144);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241E280"))) PPC_WEAK_FUNC(sub_8241E280);
PPC_FUNC_IMPL(__imp__sub_8241E280) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r11,12(r31)
	PPC_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// bl 0x824198d0
	ctx.lr = 0x8241E2B8;
	sub_824198D0(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_8241E2D4"))) PPC_WEAK_FUNC(sub_8241E2D4);
PPC_FUNC_IMPL(__imp__sub_8241E2D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241E2D8"))) PPC_WEAK_FUNC(sub_8241E2D8);
PPC_FUNC_IMPL(__imp__sub_8241E2D8) {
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
	// lwz r3,2068(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2068);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824204e8
	ctx.lr = 0x8241E2F8;
	sub_824204E8(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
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

__attribute__((alias("__imp__sub_8241E310"))) PPC_WEAK_FUNC(sub_8241E310);
PPC_FUNC_IMPL(__imp__sub_8241E310) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x8241E334;
	sub_824201E0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,2072(r31)
	PPC_STORE_U8(r31.u32 + 2072, r11.u8);
	// lwz r11,16(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,2076(r31)
	PPC_STORE_U32(r31.u32 + 2076, r11.u32);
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

__attribute__((alias("__imp__sub_8241E358"))) PPC_WEAK_FUNC(sub_8241E358);
PPC_FUNC_IMPL(__imp__sub_8241E358) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x8241E360;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r23,r11,32676
	r23.s64 = r11.s64 + 32676;
	// lwz r9,16(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 16);
	// addi r22,r10,-7456
	r22.s64 = ctx.r10.s64 + -7456;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8241e424
	if (cr6.eq) goto loc_8241E424;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x824200e0
	ctx.lr = 0x8241E394;
	sub_824200E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8241e3cc
	if (!cr0.eq) goto loc_8241E3CC;
	// lwz r5,56(r29)
	ctx.r5.u64 = PPC_LOAD_U32(r29.u32 + 56);
	// lwz r4,80(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 80);
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x82420118
	ctx.lr = 0x8241E3AC;
	sub_82420118(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,128(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 128);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E3C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8241e3e4
	goto loc_8241E3E4;
loc_8241E3CC:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,128(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 128);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E3E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E3E4:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// bne cr6,0x8241e408
	if (!cr6.eq) goto loc_8241E408;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// addi r5,r11,-7272
	ctx.r5.s64 = r11.s64 + -7272;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r7,649
	ctx.r7.s64 = 649;
	// bl 0x82418f20
	ctx.lr = 0x8241E408;
	sub_82418F20(ctx, base);
loc_8241E408:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82420c90
	ctx.lr = 0x8241E414;
	sub_82420C90(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x8241E424;
	sub_82422348(ctx, base);
loc_8241E424:
	// lwz r11,20(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 20);
	// li r26,1
	r26.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// blt cr6,0x8241e6dc
	if (cr6.lt) goto loc_8241E6DC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32157
	ctx.r10.s64 = -2107441152;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// addi r28,r29,84
	r28.s64 = r29.s64 + 84;
	// addi r27,r11,-7468
	r27.s64 = r11.s64 + -7468;
	// addi r24,r10,4504
	r24.s64 = ctx.r10.s64 + 4504;
	// addi r25,r9,-7288
	r25.s64 = ctx.r9.s64 + -7288;
loc_8241E450:
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r10,26
	cr6.compare<int32_t>(ctx.r10.s32, 26, ctx.xer);
	// beq cr6,0x8241e464
	if (cr6.eq) goto loc_8241E464;
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, ctx.xer);
	// bne cr6,0x8241e47c
	if (!cr6.eq) goto loc_8241E47C;
loc_8241E464:
	// lwz r9,12(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,1508(r9)
	r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1508);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,1508(r9)
	PPC_STORE_U32(ctx.r9.u32 + 1508, r11.u32);
	// stw r11,-24(r28)
	PPC_STORE_U32(r28.u32 + -24, r11.u32);
	// stw r10,0(r28)
	PPC_STORE_U32(r28.u32 + 0, ctx.r10.u32);
loc_8241E47C:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824200e0
	ctx.lr = 0x8241E48C;
	sub_824200E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8241e4c4
	if (!cr0.eq) goto loc_8241E4C4;
	// lwz r5,-24(r28)
	ctx.r5.u64 = PPC_LOAD_U32(r28.u32 + -24);
	// lwz r4,0(r28)
	ctx.r4.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x82420118
	ctx.lr = 0x8241E4A4;
	sub_82420118(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,-16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + -16);
	// lwz r6,12(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E4C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8241e4dc
	goto loc_8241E4DC;
loc_8241E4C4:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,-16(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + -16);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E4DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8241E4DC:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82420ce0
	ctx.lr = 0x8241E4EC;
	sub_82420CE0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x8241E4FC;
	sub_82422348(ctx, base);
	// lwz r11,32(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(r11.s32, 26, ctx.xer);
	// bne cr6,0x8241e580
	if (!cr6.eq) goto loc_8241E580;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e310
	ctx.lr = 0x8241E510;
	sub_8241E310(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r3,62
	ctx.r3.s64 = 62;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82421f40
	ctx.lr = 0x8241E520;
	sub_82421F40(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stb r11,2073(r31)
	PPC_STORE_U8(r31.u32 + 2073, r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x8241E538;
	sub_82422348(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82422348
	ctx.lr = 0x8241E548;
	sub_82422348(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,132(r20)
	PPC_STORE_U32(r20.u32 + 132, r11.u32);
	// bl 0x8241e358
	ctx.lr = 0x8241E55C;
	sub_8241E358(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x8241E568;
	sub_82423648(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x82421f70
	ctx.lr = 0x8241E570;
	sub_82421F70(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8241e640
	if (!cr0.eq) goto loc_8241E640;
	// li r7,704
	ctx.r7.s64 = 704;
	// b 0x8241e62c
	goto loc_8241E62C;
loc_8241E580:
	// cmpwi cr6,r11,27
	cr6.compare<int32_t>(r11.s32, 27, ctx.xer);
	// bne cr6,0x8241e640
	if (!cr6.eq) goto loc_8241E640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e310
	ctx.lr = 0x8241E590;
	sub_8241E310(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r4,12(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82421f40
	ctx.lr = 0x8241E5A0;
	sub_82421F40(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x8241E5B0;
	sub_82422348(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82422348
	ctx.lr = 0x8241E5C0;
	sub_82422348(ctx, base);
	// lwz r11,0(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E5E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r20)
	r11.u64 = PPC_LOAD_U32(r20.u32 + 0);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e358
	ctx.lr = 0x8241E60C;
	sub_8241E358(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x8241E618;
	sub_82423648(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x82421f70
	ctx.lr = 0x8241E620;
	sub_82421F70(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8241e640
	if (!cr0.eq) goto loc_8241E640;
	// li r7,718
	ctx.r7.s64 = 718;
loc_8241E62C:
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E640;
	sub_82418F20(ctx, base);
loc_8241E640:
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// mulli r11,r11,52
	r11.s64 = r11.s64 * 52;
	// lwzx r11,r11,r24
	r11.u64 = PPC_LOAD_U32(r11.u32 + r24.u32);
	// rlwinm. r10,r11,26,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241e6c8
	if (!cr0.eq) goto loc_8241E6C8;
	// rlwinm. r11,r11,31,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241e6c8
	if (cr0.eq) goto loc_8241E6C8;
	// lwz r11,32(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// beq cr6,0x8241e6c8
	if (cr6.eq) goto loc_8241E6C8;
	// lbz r11,128(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x8241e67c
	if (cr6.eq) goto loc_8241E67C;
	// lbz r11,48(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 48);
loc_8241E67C:
	// stb r11,48(r28)
	PPC_STORE_U8(r28.u32 + 48, r11.u8);
	// lbz r11,129(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 129);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x8241e694
	if (cr6.eq) goto loc_8241E694;
	// lbz r11,49(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 49);
loc_8241E694:
	// stb r11,49(r28)
	PPC_STORE_U8(r28.u32 + 49, r11.u8);
	// lbz r11,130(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 130);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// li r11,2
	r11.s64 = 2;
	// beq cr6,0x8241e6ac
	if (cr6.eq) goto loc_8241E6AC;
	// lbz r11,50(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 50);
loc_8241E6AC:
	// stb r11,50(r28)
	PPC_STORE_U8(r28.u32 + 50, r11.u8);
	// lbz r11,131(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 131);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// li r11,3
	r11.s64 = 3;
	// beq cr6,0x8241e6c4
	if (cr6.eq) goto loc_8241E6C4;
	// lbz r11,51(r28)
	r11.u64 = PPC_LOAD_U8(r28.u32 + 51);
loc_8241E6C4:
	// stb r11,51(r28)
	PPC_STORE_U8(r28.u32 + 51, r11.u8);
loc_8241E6C8:
	// lwz r11,20(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 20);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(r26.s32, r11.s32, ctx.xer);
	// ble cr6,0x8241e450
	if (!cr6.gt) goto loc_8241E450;
loc_8241E6DC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_8241E6E4"))) PPC_WEAK_FUNC(sub_8241E6E4);
PPC_FUNC_IMPL(__imp__sub_8241E6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241E6E8"))) PPC_WEAK_FUNC(sub_8241E6E8);
PPC_FUNC_IMPL(__imp__sub_8241E6E8) {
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
	ctx.lr = 0x8241E6F0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,12248
	cr6.compare<int32_t>(ctx.r4.s32, 12248, ctx.xer);
	// bge cr6,0x8241e704
	if (!cr6.lt) goto loc_8241E704;
	// li r4,12248
	ctx.r4.s64 = 12248;
loc_8241E704:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r30,r4,8
	r30.s64 = ctx.r4.s64 + 8;
	// lwz r29,4(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,1444(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 1444);
	// lwz r11,1440(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 1440);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// stw r30,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r30.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8241E754"))) PPC_WEAK_FUNC(sub_8241E754);
PPC_FUNC_IMPL(__imp__sub_8241E754) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241E758"))) PPC_WEAK_FUNC(sub_8241E758);
PPC_FUNC_IMPL(__imp__sub_8241E758) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, ctx.xer);
	// bgt cr6,0x8241e7c4
	if (cr6.gt) goto loc_8241E7C4;
	// lis r12,-32247
	r12.s64 = -2113339392;
	// addi r12,r12,-7216
	r12.s64 = r12.s64 + -7216;
	// lbzx r0,r12,r4
	r0.u64 = PPC_LOAD_U8(r12.u32 + ctx.r4.u32);
	// lis r12,-32190
	r12.s64 = -2109603840;
	// addi r12,r12,-6252
	r12.s64 = r12.s64 + -6252;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// nop 
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8241E7EC;
	case 1:
		goto loc_8241E7AC;
	case 2:
		goto loc_8241E7B4;
	case 3:
		goto loc_8241E7BC;
	case 4:
		goto loc_8241E7E8;
	case 5:
		goto loc_8241E794;
	case 6:
		goto loc_8241E79C;
	case 7:
		goto loc_8241E7A4;
	default:
		return;
	}
loc_8241E794:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E79C:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E7A4:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E7AC:
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E7B4:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E7BC:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x8241e7ec
	goto loc_8241E7EC;
loc_8241E7C4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7208
	ctx.r6.s64 = r11.s64 + -7208;
	// addi r5,r10,-9656
	ctx.r5.s64 = ctx.r10.s64 + -9656;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,2894
	ctx.r7.s64 = 2894;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E7E8;
	sub_82418F20(ctx, base);
loc_8241E7E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8241E7EC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8241E7FC"))) PPC_WEAK_FUNC(sub_8241E7FC);
PPC_FUNC_IMPL(__imp__sub_8241E7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241E800"))) PPC_WEAK_FUNC(sub_8241E800);
PPC_FUNC_IMPL(__imp__sub_8241E800) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x8241E808;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r11,r29,58
	r11.s64 = r29.s64 + 58;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r30
	r31.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// bne cr6,0x8241e84c
	if (!cr6.eq) goto loc_8241E84C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7208
	ctx.r6.s64 = r11.s64 + -7208;
	// addi r5,r10,-7108
	ctx.r5.s64 = ctx.r10.s64 + -7108;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,2151
	ctx.r7.s64 = 2151;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E84C;
	sub_82418F20(ctx, base);
loc_8241E84C:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,64(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241E860;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241e8bc
	if (cr0.eq) goto loc_8241E8BC;
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x8241e8bc
	if (!cr6.eq) goto loc_8241E8BC;
	// addi r11,r29,32
	r11.s64 = r29.s64 + 32;
	// lwz r9,944(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 944);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lwzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + r30.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
loc_8241E890:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// lbzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r8.u32);
	// stbx r9,r10,r7
	PPC_STORE_U8(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, ctx.xer);
	// blt cr6,0x8241e890
	if (cr6.lt) goto loc_8241E890;
	// lwz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
loc_8241E8BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8241E8C4"))) PPC_WEAK_FUNC(sub_8241E8C4);
PPC_FUNC_IMPL(__imp__sub_8241E8C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241E8C8"))) PPC_WEAK_FUNC(sub_8241E8C8);
PPC_FUNC_IMPL(__imp__sub_8241E8C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8241E8D0;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r11,r20,58
	r11.s64 = r20.s64 + 58;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// addi r22,r11,32676
	r22.s64 = r11.s64 + 32676;
	// lwzx r23,r9,r25
	r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + r25.u32);
	// addi r21,r10,-7208
	r21.s64 = ctx.r10.s64 + -7208;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, ctx.xer);
	// bne cr6,0x8241e924
	if (!cr6.eq) goto loc_8241E924;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-7108
	ctx.r5.s64 = r11.s64 + -7108;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2188
	ctx.r7.s64 = 2188;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E924;
	sub_82418F20(ctx, base);
loc_8241E924:
	// lwz r11,952(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 952);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r3,2736(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// bl 0x82423c58
	ctx.lr = 0x8241E934;
	sub_82423C58(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bge 0x8241e958
	if (!cr0.lt) goto loc_8241E958;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-6684
	ctx.r5.s64 = r11.s64 + -6684;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2190
	ctx.r7.s64 = 2190;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241E958;
	sub_82418F20(ctx, base);
loc_8241E958:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r10,80(r23)
	ctx.r10.u64 = PPC_LOAD_U32(r23.u32 + 80);
	// li r19,1
	r19.s64 = 1;
	// addi r11,r11,20296
	r11.s64 = r11.s64 + 20296;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// addi r11,r11,6
	r11.s64 = r11.s64 + 6;
	// lbzx r11,r10,r11
	r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// ble 0x8241e988
	if (!cr0.gt) goto loc_8241E988;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// mr r11,r19
	r11.u64 = r19.u64;
	// ble cr6,0x8241e98c
	if (!cr6.gt) goto loc_8241E98C;
loc_8241E988:
	// li r11,0
	r11.s64 = 0;
loc_8241E98C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// rlwinm r30,r11,27,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82422190
	ctx.lr = 0x8241E9A4;
	sub_82422190(ctx, base);
	// addi r11,r20,50
	r11.s64 = r20.s64 + 50;
	// mr r28,r30
	r28.u64 = r30.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi r30,0
	cr0.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwzx r30,r11,r25
	r30.u64 = PPC_LOAD_U32(r11.u32 + r25.u32);
	// beq 0x8241e9f4
	if (cr0.eq) goto loc_8241E9F4;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bne cr6,0x8241e9f4
	if (!cr6.eq) goto loc_8241E9F4;
	// lwz r11,952(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 952);
	// lwz r3,2736(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// bl 0x8241e278
	ctx.lr = 0x8241E9D4;
	sub_8241E278(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,952(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 952);
	// lwz r11,2736(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// beq 0x8241e9ec
	if (cr0.eq) goto loc_8241E9EC;
	// lwz r11,2112(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2112);
	// b 0x8241e9f0
	goto loc_8241E9F0;
loc_8241E9EC:
	// lwz r11,2132(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2132);
loc_8241E9F0:
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
loc_8241E9F4:
	// lis r11,-32157
	r11.s64 = -2107441152;
	// lwz r10,24(r25)
	ctx.r10.u64 = PPC_LOAD_U32(r25.u32 + 24);
	// addi r27,r11,4504
	r27.s64 = r11.s64 + 4504;
	// mulli r11,r10,52
	r11.s64 = ctx.r10.s64 * 52;
	// lwzx r11,r11,r27
	r11.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// rlwinm. r11,r11,30,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// bne 0x8241ea94
	if (!cr0.eq) goto loc_8241EA94;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// bne cr6,0x8241ea54
	if (!cr6.eq) goto loc_8241EA54;
	// rlwimi r11,r28,31,0,0
	r11.u64 = (__builtin_rotateleft32(r28.u32, 31) & 0x80000000) | (r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// beq cr6,0x8241ea34
	if (cr6.eq) goto loc_8241EA34;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8241EA34:
	// add r30,r20,r25
	r30.u64 = r20.u64 + r25.u64;
	// stb r11,9(r31)
	PPC_STORE_U8(r31.u32 + 9, r11.u8);
	// lbz r11,152(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241eacc
	if (cr0.eq) goto loc_8241EACC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// oris r11,r11,1024
	r11.u64 = r11.u64 | 67108864;
	// b 0x8241eac8
	goto loc_8241EAC8;
loc_8241EA54:
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(r24.s32, 2, ctx.xer);
	// bne cr6,0x8241ea94
	if (!cr6.eq) goto loc_8241EA94;
	// rlwimi r11,r28,30,1,1
	r11.u64 = (__builtin_rotateleft32(r28.u32, 30) & 0x40000000) | (r11.u64 & 0xFFFFFFFFBFFFFFFF);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// beq cr6,0x8241ea74
	if (cr6.eq) goto loc_8241EA74;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8241EA74:
	// add r30,r20,r25
	r30.u64 = r20.u64 + r25.u64;
	// stb r11,10(r31)
	PPC_STORE_U8(r31.u32 + 10, r11.u8);
	// lbz r11,152(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241eacc
	if (cr0.eq) goto loc_8241EACC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// oris r11,r11,512
	r11.u64 = r11.u64 | 33554432;
	// b 0x8241eac8
	goto loc_8241EAC8;
loc_8241EA94:
	// rlwimi r11,r28,29,2,2
	r11.u64 = (__builtin_rotateleft32(r28.u32, 29) & 0x20000000) | (r11.u64 & 0xFFFFFFFFDFFFFFFF);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, ctx.xer);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// beq cr6,0x8241eaac
	if (cr6.eq) goto loc_8241EAAC;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8241EAAC:
	// stb r11,11(r31)
	PPC_STORE_U8(r31.u32 + 11, r11.u8);
	// add r30,r20,r25
	r30.u64 = r20.u64 + r25.u64;
	// lbz r11,152(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241eacc
	if (cr0.eq) goto loc_8241EACC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
loc_8241EAC8:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
loc_8241EACC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, ctx.xer);
	// beq cr6,0x8241ebac
	if (cr6.eq) goto loc_8241EBAC;
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(r26.s32, 2, ctx.xer);
	// bne cr6,0x8241eaf8
	if (!cr6.eq) goto loc_8241EAF8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-9656
	ctx.r5.s64 = r11.s64 + -9656;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2228
	ctx.r7.s64 = 2228;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EAF8;
	sub_82418F20(ctx, base);
loc_8241EAF8:
	// lwz r11,24(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 24);
	// mulli r11,r11,52
	r11.s64 = r11.s64 * 52;
	// lwzx r11,r11,r27
	r11.u64 = PPC_LOAD_U32(r11.u32 + r27.u32);
	// rlwinm. r11,r11,30,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8241eb7c
	if (!cr0.eq) goto loc_8241EB7C;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, ctx.xer);
	// bne cr6,0x8241eb44
	if (!cr6.eq) goto loc_8241EB44;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bne cr6,0x8241eb28
	if (!cr6.eq) goto loc_8241EB28;
	// lbz r11,9(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 9);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stb r11,9(r31)
	PPC_STORE_U8(r31.u32 + 9, r11.u8);
loc_8241EB28:
	// lbz r11,158(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 158);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241ee28
	if (cr0.eq) goto loc_8241EE28;
	// lbz r11,9(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 9);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stb r11,9(r31)
	PPC_STORE_U8(r31.u32 + 9, r11.u8);
	// b 0x8241ee28
	goto loc_8241EE28;
loc_8241EB44:
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(r24.s32, 2, ctx.xer);
	// bne cr6,0x8241eb7c
	if (!cr6.eq) goto loc_8241EB7C;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bne cr6,0x8241eb60
	if (!cr6.eq) goto loc_8241EB60;
	// lbz r11,10(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 10);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stb r11,10(r31)
	PPC_STORE_U8(r31.u32 + 10, r11.u8);
loc_8241EB60:
	// lbz r11,158(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 158);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241ee28
	if (cr0.eq) goto loc_8241EE28;
	// lbz r11,10(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 10);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stb r11,10(r31)
	PPC_STORE_U8(r31.u32 + 10, r11.u8);
	// b 0x8241ee28
	goto loc_8241EE28;
loc_8241EB7C:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bne cr6,0x8241eb90
	if (!cr6.eq) goto loc_8241EB90;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stb r11,11(r31)
	PPC_STORE_U8(r31.u32 + 11, r11.u8);
loc_8241EB90:
	// lbz r11,158(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 158);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241ee28
	if (cr0.eq) goto loc_8241EE28;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r11,r19,7,0,24
	r11.u64 = (__builtin_rotateleft32(r19.u32, 7) & 0xFFFFFF80) | (r11.u64 & 0xFFFFFFFF0000007F);
	// stb r11,11(r31)
	PPC_STORE_U8(r31.u32 + 11, r11.u8);
	// b 0x8241ee28
	goto loc_8241EE28;
loc_8241EBAC:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1;
	// rlwinm r9,r11,3,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1;
	// subfic r10,r10,3
	xer.ca = ctx.r10.u32 <= 3;
	ctx.r10.s64 = 3 - ctx.r10.s64;
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subf. r29,r11,r10
	r29.s64 = ctx.r10.s64 - r11.s64;
	cr0.compare<int32_t>(r29.s32, 0, ctx.xer);
	// bgt 0x8241ebe8
	if (cr0.gt) goto loc_8241EBE8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-6700
	ctx.r5.s64 = r11.s64 + -6700;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2267
	ctx.r7.s64 = 2267;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EBE8;
	sub_82418F20(ctx, base);
loc_8241EBE8:
	// lbz r11,158(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 158);
	// lis r30,8192
	r30.s64 = 536870912;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x8241ec38
	if (cr0.eq) goto loc_8241EC38;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x8241ec10
	if (!cr6.eq) goto loc_8241EC10;
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8241ecb0
	goto loc_8241ECB0;
loc_8241EC10:
	// rlwinm r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, ctx.xer);
	// beq cr6,0x8241ec38
	if (cr6.eq) goto loc_8241EC38;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-6724
	ctx.r5.s64 = r11.s64 + -6724;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2273
	ctx.r7.s64 = 2273;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EC38;
	sub_82418F20(ctx, base);
loc_8241EC38:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// ble cr6,0x8241ecb0
	if (!cr6.gt) goto loc_8241ECB0;
	// lwz r11,80(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 80);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	// bne cr6,0x8241ec7c
	if (!cr6.eq) goto loc_8241EC7C;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bne cr6,0x8241ec6c
	if (!cr6.eq) goto loc_8241EC6C;
	// rlwinm. r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241ec6c
	if (!cr0.eq) goto loc_8241EC6C;
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ecb0
	if (cr0.eq) goto loc_8241ECB0;
loc_8241EC6C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r7,2281
	ctx.r7.s64 = 2281;
	// addi r5,r11,-6800
	ctx.r5.s64 = r11.s64 + -6800;
	// b 0x8241eca0
	goto loc_8241ECA0;
loc_8241EC7C:
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bne cr6,0x8241ecb0
	if (!cr6.eq) goto loc_8241ECB0;
	// rlwinm. r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8241ecb0
	if (!cr0.eq) goto loc_8241ECB0;
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x8241ecb0
	if (!cr0.eq) goto loc_8241ECB0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r7,2285
	ctx.r7.s64 = 2285;
	// addi r5,r11,-6880
	ctx.r5.s64 = r11.s64 + -6880;
loc_8241ECA0:
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241ECB0;
	sub_82418F20(ctx, base);
loc_8241ECB0:
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(r26.s32, 2, ctx.xer);
	// bne cr6,0x8241ed38
	if (!cr6.eq) goto loc_8241ED38;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x8241eccc
	if (!cr6.eq) goto loc_8241ECCC;
	// oris r11,r11,40960
	r11.u64 = r11.u64 | 2684354560;
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241ECCC:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// rlwinm r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	// bne cr6,0x8241ed10
	if (!cr6.eq) goto loc_8241ED10;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// beq cr6,0x8241ed04
	if (cr6.eq) goto loc_8241ED04;
	// rlwinm. r11,r11,0,0,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ed04
	if (cr0.eq) goto loc_8241ED04;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-6932
	ctx.r5.s64 = r11.s64 + -6932;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2292
	ctx.r7.s64 = 2292;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241ED04;
	sub_82418F20(ctx, base);
loc_8241ED04:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// oris r11,r11,24576
	r11.u64 = r11.u64 | 1610612736;
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241ED10:
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, ctx.xer);
	// bne cr6,0x8241ed28
	if (!cr6.eq) goto loc_8241ED28;
	// rlwinm r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241ee28
	if (cr6.eq) goto loc_8241EE28;
loc_8241ED28:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r7,2296
	ctx.r7.s64 = 2296;
	// addi r5,r11,-6980
	ctx.r5.s64 = r11.s64 + -6980;
	// b 0x8241ee18
	goto loc_8241EE18;
loc_8241ED38:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, ctx.xer);
	// bne cr6,0x8241edbc
	if (!cr6.eq) goto loc_8241EDBC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x8241ed58
	if (!cr6.eq) goto loc_8241ED58;
	// rlwimi r11,r19,31,0,0
	r11.u64 = (__builtin_rotateleft32(r19.u32, 31) & 0x80000000) | (r11.u64 & 0xFFFFFFFF7FFFFFFF);
	// rlwimi r11,r19,31,2,2
	r11.u64 = (__builtin_rotateleft32(r19.u32, 31) & 0x20000000) | (r11.u64 & 0xFFFFFFFFDFFFFFFF);
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241ED58:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// rlwinm. r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8241ed98
	if (!cr6.eq) goto loc_8241ED98;
	// beq 0x8241ed8c
	if (cr0.eq) goto loc_8241ED8C;
	// rlwinm. r11,r11,0,0,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ed8c
	if (cr0.eq) goto loc_8241ED8C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,-7028
	ctx.r5.s64 = r11.s64 + -7028;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2303
	ctx.r7.s64 = 2303;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241ED8C;
	sub_82418F20(ctx, base);
loc_8241ED8C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwimi r11,r19,30,1,2
	r11.u64 = (__builtin_rotateleft32(r19.u32, 30) & 0x60000000) | (r11.u64 & 0xFFFFFFFF9FFFFFFF);
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241ED98:
	// beq 0x8241ee28
	if (cr0.eq) goto loc_8241EE28;
	// rlwinm r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241ee28
	if (cr6.eq) goto loc_8241EE28;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r7,2307
	ctx.r7.s64 = 2307;
	// addi r5,r11,-7076
	ctx.r5.s64 = r11.s64 + -7076;
	// b 0x8241ee18
	goto loc_8241EE18;
loc_8241EDBC:
	// lwz r11,80(r23)
	r11.u64 = PPC_LOAD_U32(r23.u32 + 80);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x8241eddc
	if (!cr6.eq) goto loc_8241EDDC;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x8241ee28
	if (!cr6.eq) goto loc_8241EE28;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwimi r11,r19,29,0,2
	r11.u64 = (__builtin_rotateleft32(r19.u32, 29) & 0xE0000000) | (r11.u64 & 0xFFFFFFFF1FFFFFFF);
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241EDDC:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, ctx.xer);
	// bne cr6,0x8241edf0
	if (!cr6.eq) goto loc_8241EDF0;
	// clrlwi r11,r11,3
	r11.u64 = r11.u32 & 0x1FFFFFFF;
	// b 0x8241edfc
	goto loc_8241EDFC;
loc_8241EDF0:
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, ctx.xer);
	// bne cr6,0x8241ee04
	if (!cr6.eq) goto loc_8241EE04;
	// rlwinm r11,r11,0,2,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
loc_8241EDFC:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// b 0x8241ee28
	goto loc_8241EE28;
loc_8241EE04:
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ee28
	if (cr0.eq) goto loc_8241EE28;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r7,2325
	ctx.r7.s64 = 2325;
	// addi r5,r11,-7100
	ctx.r5.s64 = r11.s64 + -7100;
loc_8241EE18:
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EE28;
	sub_82418F20(ctx, base);
loc_8241EE28:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8241e800
	ctx.lr = 0x8241EE34;
	sub_8241E800(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_8241EE3C"))) PPC_WEAK_FUNC(sub_8241EE3C);
PPC_FUNC_IMPL(__imp__sub_8241EE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241EE40"))) PPC_WEAK_FUNC(sub_8241EE40);
PPC_FUNC_IMPL(__imp__sub_8241EE40) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d4
	ctx.lr = 0x8241EE48;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32157
	r11.s64 = -2107441152;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r20,r11,4504
	r20.s64 = r11.s64 + 4504;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// mulli r11,r10,52
	r11.s64 = ctx.r10.s64 * 52;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwzx r11,r11,r20
	r11.u64 = PPC_LOAD_U32(r11.u32 + r20.u32);
	// rlwinm. r11,r11,30,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// lbz r11,164(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 164);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// beq 0x8241ee8c
	if (cr0.eq) goto loc_8241EE8C;
	// rlwimi r10,r11,25,6,6
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 25) & 0x2000000) | (ctx.r10.u64 & 0xFFFFFFFFFDFFFFFF);
	// b 0x8241ee90
	goto loc_8241EE90;
loc_8241EE8C:
	// rlwimi r10,r11,24,7,7
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 24) & 0x1000000) | (ctx.r10.u64 & 0xFFFFFFFFFEFFFFFF);
loc_8241EE90:
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lwz r9,228(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 228);
	// rlwinm. r8,r9,31,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// li r23,1
	r23.s64 = 1;
	// addi r19,r11,-9656
	r19.s64 = r11.s64 + -9656;
	// addi r22,r10,32676
	r22.s64 = ctx.r10.s64 + 32676;
	// addi r21,r9,-7208
	r21.s64 = ctx.r9.s64 + -7208;
	// beq 0x8241efe4
	if (cr0.eq) goto loc_8241EFE4;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r28,0
	r28.s64 = 0;
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// li r27,0
	r27.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r29,0
	r29.s64 = 0;
	// addi r24,r30,128
	r24.s64 = r30.s64 + 128;
	// addi r26,r11,-6672
	r26.s64 = r11.s64 + -6672;
	// addi r25,r10,-6652
	r25.s64 = ctx.r10.s64 + -6652;
loc_8241EEE8:
	// lbzx r11,r24,r29
	r11.u64 = PPC_LOAD_U8(r24.u32 + r29.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, ctx.xer);
	// blt cr6,0x8241efb8
	if (cr6.lt) goto loc_8241EFB8;
	// beq cr6,0x8241ef88
	if (cr6.eq) goto loc_8241EF88;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// blt cr6,0x8241ef58
	if (cr6.lt) goto loc_8241EF58;
	// beq cr6,0x8241ef20
	if (cr6.eq) goto loc_8241EF20;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2370
	ctx.r7.s64 = 2370;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EF1C;
	sub_82418F20(ctx, base);
	// b 0x8241ef48
	goto loc_8241EF48;
loc_8241EF20:
	// slw r11,r23,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (r23.u32 << (r29.u8 & 0x3F));
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r9,r11,20,0,11
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xFFF00000;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// rlwimi r10,r8,0,12,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF0FFFFF) | (ctx.r10.u64 & 0xF00000);
loc_8241EF38:
	// rlwinm r11,r11,16,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,16,11
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFF0FFFF) | (r11.u64 & 0xF0000);
loc_8241EF44:
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_8241EF48:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, ctx.xer);
	// blt cr6,0x8241eee8
	if (cr6.lt) goto loc_8241EEE8;
	// b 0x8241f030
	goto loc_8241F030;
loc_8241EF58:
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ef78
	if (cr0.eq) goto loc_8241EF78;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2361
	ctx.r7.s64 = 2361;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EF78;
	sub_82418F20(ctx, base);
loc_8241EF78:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r27,r23
	r27.u64 = r23.u64;
	// ori r11,r11,16384
	r11.u64 = r11.u64 | 16384;
	// b 0x8241ef44
	goto loc_8241EF44;
loc_8241EF88:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241efa8
	if (cr0.eq) goto loc_8241EFA8;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,2356
	ctx.r7.s64 = 2356;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241EFA8;
	sub_82418F20(ctx, base);
loc_8241EFA8:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r28,r23
	r28.u64 = r23.u64;
	// rlwinm r11,r11,0,18,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFBFFF;
	// b 0x8241ef44
	goto loc_8241EF44;
loc_8241EFB8:
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,52
	r11.s64 = r11.s64 * 52;
	// lwzx r11,r11,r20
	r11.u64 = PPC_LOAD_U32(r11.u32 + r20.u32);
	// rlwinm. r11,r11,30,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// slw r11,r23,r29
	r11.u64 = r29.u8 & 0x20 ? 0 : (r23.u32 << (r29.u8 & 0x3F));
	// beq 0x8241ef38
	if (cr0.eq) goto loc_8241EF38;
	// rlwinm r11,r11,20,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xFFF00000;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// rlwimi r11,r10,0,12,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF0FFFFF) | (r11.u64 & 0xF00000);
	// b 0x8241ef44
	goto loc_8241EF44;
loc_8241EFE4:
	// addi r11,r30,128
	r11.s64 = r30.s64 + 128;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// mulli r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 * 52;
	// lwbrx r11,0,r11
	r11.u64 = __builtin_bswap32(PPC_LOAD_U32(r11.u32));
	// lwzx r10,r10,r20
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r20.u32);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// rlwimi r9,r11,25,14,14
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 25) & 0x20000) | (ctx.r9.u64 & 0xFFFFFFFFFFFDFFFF);
	// rlwinm. r10,r10,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// rlwimi r8,r9,25,21,22
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 25) & 0x600) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF9FF);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// rlwinm r10,r8,25,28,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xE;
	// nor r11,r10,r11
	r11.u64 = ~(ctx.r10.u64 | r11.u64);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// beq 0x8241f028
	if (cr0.eq) goto loc_8241F028;
	// rlwimi r10,r11,20,8,11
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 20) & 0xF00000) | (ctx.r10.u64 & 0xFFFFFFFFFF0FFFFF);
	// b 0x8241f02c
	goto loc_8241F02C;
loc_8241F028:
	// rlwimi r10,r11,16,12,15
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 16) & 0xF0000) | (ctx.r10.u64 & 0xFFFFFFFFFFF0FFFF);
loc_8241F02C:
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_8241F030:
	// lwz r4,952(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 952);
	// lwz r3,80(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 80);
	// bl 0x824224c0
	ctx.lr = 0x8241F03C;
	sub_824224C0(ctx, base);
	// lwz r11,952(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 952);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,2736(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// bl 0x82423c58
	ctx.lr = 0x8241F050;
	sub_82423C58(ctx, base);
	// lwz r11,952(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 952);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r10,200(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 200);
	// cmpwi cr6,r29,48
	cr6.compare<int32_t>(r29.s32, 48, ctx.xer);
	// lwz r11,2736(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// lwz r11,2132(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2132);
	// add r27,r11,r10
	r27.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x8241f0fc
	if (cr6.eq) goto loc_8241F0FC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, ctx.xer);
	// bne cr6,0x8241f088
	if (!cr6.eq) goto loc_8241F088;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r10,31
	ctx.r10.s64 = 31;
	// rlwimi r11,r10,1,26,31
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0x3F) | (r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F088:
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(r29.s32, 6, ctx.xer);
	// bne cr6,0x8241f09c
	if (!cr6.eq) goto loc_8241F09C;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// ori r11,r11,63
	r11.u64 = r11.u64 | 63;
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F09C:
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(r29.s32, 7, ctx.xer);
	// bne cr6,0x8241f0ac
	if (!cr6.eq) goto loc_8241F0AC;
	// li r10,61
	ctx.r10.s64 = 61;
	// b 0x8241f0cc
	goto loc_8241F0CC;
loc_8241F0AC:
	// cmpwi cr6,r29,43
	cr6.compare<int32_t>(r29.s32, 43, ctx.xer);
	// bne cr6,0x8241f0c0
	if (!cr6.eq) goto loc_8241F0C0;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r23,5,26,31
	r11.u64 = (__builtin_rotateleft32(r23.u32, 5) & 0x3F) | (r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F0C0:
	// cmpwi cr6,r29,44
	cr6.compare<int32_t>(r29.s32, 44, ctx.xer);
	// bne cr6,0x8241f0d8
	if (!cr6.eq) goto loc_8241F0D8;
	// li r10,33
	ctx.r10.s64 = 33;
loc_8241F0CC:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r10,0,26,31
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x3F) | (r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F0D8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82422190
	ctx.lr = 0x8241F0E4;
	sub_82422190(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x8241f164
	if (cr0.eq) goto loc_8241F164;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// beq cr6,0x8241f178
	if (cr6.eq) goto loc_8241F178;
	// li r7,2426
	ctx.r7.s64 = 2426;
	// b 0x8241f190
	goto loc_8241F190;
loc_8241F0FC:
	// lwz r11,24(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 24);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mulli r11,r11,52
	r11.s64 = r11.s64 * 52;
	// lwzx r11,r11,r20
	r11.u64 = PPC_LOAD_U32(r11.u32 + r20.u32);
	// rlwinm. r11,r11,30,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241f158
	if (cr0.eq) goto loc_8241F158;
	// bl 0x82422190
	ctx.lr = 0x8241F11C;
	sub_82422190(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8241f130
	if (!cr0.eq) goto loc_8241F130;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r28,8,18,23
	r11.u64 = (__builtin_rotateleft32(r28.u32, 8) & 0x3F00) | (r11.u64 & 0xFFFFFFFFFFFFC0FF);
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F130:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8241f150
	if (!cr6.eq) goto loc_8241F150;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// li r10,16384
	ctx.r10.s64 = 16384;
	// rlwinm r11,r11,0,24,17
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFC0FF;
	// rlwimi r10,r27,8,18,23
	ctx.r10.u64 = (__builtin_rotateleft32(r27.u32, 8) & 0x3F00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFC0FF);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F150:
	// li r7,2439
	ctx.r7.s64 = 2439;
	// b 0x8241f190
	goto loc_8241F190;
loc_8241F158:
	// bl 0x82422190
	ctx.lr = 0x8241F15C;
	sub_82422190(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x8241f170
	if (!cr0.eq) goto loc_8241F170;
loc_8241F164:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r28,0,26,31
	r11.u64 = (__builtin_rotateleft32(r28.u32, 0) & 0x3F) | (r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// b 0x8241f184
	goto loc_8241F184;
loc_8241F170:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// bne cr6,0x8241f18c
	if (!cr6.eq) goto loc_8241F18C;
loc_8241F178:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r27,0,26,31
	r11.u64 = (__builtin_rotateleft32(r27.u32, 0) & 0x3F) | (r11.u64 & 0xFFFFFFFFFFFFFFC0);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
loc_8241F184:
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8241f1a4
	goto loc_8241F1A4;
loc_8241F18C:
	// li r7,2451
	ctx.r7.s64 = 2451;
loc_8241F190:
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F1A4;
	sub_82418F20(ctx, base);
loc_8241F1A4:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x825a8a24
	return;
}

__attribute__((alias("__imp__sub_8241F1AC"))) PPC_WEAK_FUNC(sub_8241F1AC);
PPC_FUNC_IMPL(__imp__sub_8241F1AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241F1B0"))) PPC_WEAK_FUNC(sub_8241F1B0);
PPC_FUNC_IMPL(__imp__sub_8241F1B0) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x8241F1B8;
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, f29.u64);
	// stfd f30,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,52(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// subf r10,r10,r31
	ctx.r10.s64 = r31.s64 - ctx.r10.s64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r30,184(r29)
	r30.u64 = PPC_LOAD_U32(r29.u32 + 184);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8241f208
	if (!cr6.eq) goto loc_8241F208;
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// b 0x8241f20c
	goto loc_8241F20C;
loc_8241F208:
	// stw r29,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r29.u32);
loc_8241F20C:
	// lis r11,-32190
	r11.s64 = -2109603840;
	// lwz r4,176(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 176);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r3,1536(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 1536);
	// addi r6,r11,-25912
	ctx.r6.s64 = r11.s64 + -25912;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x8241c768
	ctx.lr = 0x8241F228;
	sub_8241C768(ctx, base);
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,4672
	r11.s64 = r11.s64 + 4672;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwimi r11,r9,0,0,26
	r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFE0) | (r11.u64 & 0xFFFFFFFF0000001F);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r3,2736(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 2736);
	// lwz r4,236(r29)
	ctx.r4.u64 = PPC_LOAD_U32(r29.u32 + 236);
	// bl 0x82423c58
	ctx.lr = 0x8241F254;
	sub_82423C58(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r3,5,21,26
	r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 5) & 0x7E0) | (r11.u64 & 0xFFFFFFFFFFFFF81F);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,108(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 108);
	// rlwimi r10,r11,11,20,20
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 11) & 0x800) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF7FF);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r3,2736(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 2736);
	// bl 0x82423c58
	ctx.lr = 0x8241F27C;
	sub_82423C58(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r11,r3,12,14,19
	r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 12) & 0x3F000) | (r11.u64 & 0xFFFFFFFFFFFC0FFF);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r9,104(r29)
	ctx.r9.u64 = PPC_LOAD_U32(r29.u32 + 104);
	// rlwimi r9,r10,1,30,30
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0x2) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFFD);
	// rlwimi r11,r9,18,12,13
	r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 18) & 0xC0000) | (r11.u64 & 0xFFFFFFFFFFF3FFFF);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r10,172(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 172);
	// rlwimi r11,r10,20,7,11
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 20) & 0x1F00000) | (r11.u64 & 0xFFFFFFFFFE0FFFFF);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r10,180(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 180);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8241f2c0
	if (!cr6.eq) goto loc_8241F2C0;
	// rlwinm r11,r11,0,7,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// b 0x8241f2d8
	goto loc_8241F2D8;
loc_8241F2C0:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x8241f2d0
	if (!cr6.eq) goto loc_8241F2D0;
	// oris r11,r11,512
	r11.u64 = r11.u64 | 33554432;
	// b 0x8241f2d8
	goto loc_8241F2D8;
loc_8241F2D0:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// rlwimi r11,r10,25,6,6
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0x2000000) | (r11.u64 & 0xFFFFFFFFFDFFFFFF);
loc_8241F2D8:
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lbz r11,132(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 132);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// rlwimi r10,r11,26,4,5
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0xC000000) | (ctx.r10.u64 & 0xFFFFFFFFF3FFFFFF);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lbz r10,133(r29)
	ctx.r10.u64 = PPC_LOAD_U8(r29.u32 + 133);
	// rlwimi r11,r10,28,2,3
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 28) & 0x30000000) | (r11.u64 & 0xFFFFFFFFCFFFFFFF);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lbz r11,134(r29)
	r11.u64 = PPC_LOAD_U8(r29.u32 + 134);
	// rlwimi r10,r11,30,0,1
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 30) & 0xC0000000) | (ctx.r10.u64 & 0xFFFFFFFF3FFFFFFF);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r11,24(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 24);
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(r11.s32, 113, ctx.xer);
	// beq cr6,0x8241f39c
	if (cr6.eq) goto loc_8241F39C;
	// cmpwi cr6,r11,114
	cr6.compare<int32_t>(r11.s32, 114, ctx.xer);
	// beq cr6,0x8241f39c
	if (cr6.eq) goto loc_8241F39C;
	// cmpwi cr6,r11,115
	cr6.compare<int32_t>(r11.s32, 115, ctx.xer);
	// beq cr6,0x8241f39c
	if (cr6.eq) goto loc_8241F39C;
	// cmpwi cr6,r11,116
	cr6.compare<int32_t>(r11.s32, 116, ctx.xer);
	// beq cr6,0x8241f39c
	if (cr6.eq) goto loc_8241F39C;
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r4,128(r29)
	ctx.r4.u64 = PPC_LOAD_U8(r29.u32 + 128);
	// bl 0x8241e758
	ctx.lr = 0x8241F33C;
	sub_8241E758(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// rlwimi r11,r10,0,29,31
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x7) | (r11.u64 & 0xFFFFFFFFFFFFFFF8);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r4,129(r29)
	ctx.r4.u64 = PPC_LOAD_U8(r29.u32 + 129);
	// bl 0x8241e758
	ctx.lr = 0x8241F358;
	sub_8241E758(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// rlwimi r11,r10,3,26,28
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 3) & 0x38) | (r11.u64 & 0xFFFFFFFFFFFFFFC7);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r4,130(r29)
	ctx.r4.u64 = PPC_LOAD_U8(r29.u32 + 130);
	// bl 0x8241e758
	ctx.lr = 0x8241F374;
	sub_8241E758(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// rlwimi r11,r10,6,23,25
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 6) & 0x1C0) | (r11.u64 & 0xFFFFFFFFFFFFFE3F);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r4,131(r29)
	ctx.r4.u64 = PPC_LOAD_U8(r29.u32 + 131);
	// bl 0x8241e758
	ctx.lr = 0x8241F390;
	sub_8241E758(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwimi r11,r3,9,20,22
	r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 9) & 0xE00) | (r11.u64 & 0xFFFFFFFFFFFFF1FF);
	// b 0x8241f3a4
	goto loc_8241F3A4;
loc_8241F39C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// ori r11,r11,4095
	r11.u64 = r11.u64 | 4095;
loc_8241F3A4:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lis r6,-32251
	ctx.r6.s64 = -2113601536;
	// lfs f29,-9108(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -9108);
	f29.f64 = double(temp.f32);
	// lfs f31,-3068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -3068);
	f31.f64 = double(temp.f32);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lfs f30,8824(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 8824);
	f30.f64 = double(temp.f32);
	// addi r27,r10,-7208
	r27.s64 = ctx.r10.s64 + -7208;
	// lhz r11,0(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwimi r9,r11,12,18,19
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 12) & 0x3000) | (ctx.r9.u64 & 0xFFFFFFFFFFFFCFFF);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// lhz r9,2(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 2);
	// addi r28,r11,32676
	r28.s64 = r11.s64 + 32676;
	// rlwimi r8,r9,14,16,17
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 14) & 0xC000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF3FFF);
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// lhz r11,4(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// rlwimi r8,r11,16,14,15
	ctx.r8.u64 = (__builtin_rotateleft32(r11.u32, 16) & 0x30000) | (ctx.r8.u64 & 0xFFFFFFFFFFFCFFFF);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// stw r8,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// lhz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 6);
	// rlwimi r11,r10,18,11,13
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 18) & 0x1C0000) | (r11.u64 & 0xFFFFFFFFFFE3FFFF);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// lhz r11,8(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 8);
	// rlwimi r10,r11,21,8,10
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 21) & 0xE00000) | (ctx.r10.u64 & 0xFFFFFFFFFF1FFFFF);
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lhz r10,10(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 10);
	// rlwimi r11,r10,24,6,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0x3000000) | (r11.u64 & 0xFFFFFFFFFCFFFFFF);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lhz r11,12(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 12);
	// rlwimi r10,r11,26,4,5
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0xC000000) | (ctx.r10.u64 & 0xFFFFFFFFF3FFFFFF);
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// lhz r10,14(r30)
	ctx.r10.u64 = PPC_LOAD_U16(r30.u32 + 14);
	// rlwimi r11,r10,28,3,3
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 28) & 0x10000000) | (r11.u64 & 0xFFFFFFFFEFFFFFFF);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lhz r11,16(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 16);
	// rlwimi r10,r11,29,1,2
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 29) & 0x60000000) | (ctx.r10.u64 & 0xFFFFFFFF9FFFFFFF);
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lhz r11,20(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 20);
	// rlwimi r11,r7,0,0,30
	r11.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFE) | (r11.u64 & 0xFFFFFFFF00000001);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r11,18(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 18);
	// rlwimi r10,r11,1,30,30
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 1) & 0x2) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFD);
	// rlwinm r11,r10,0,30,15
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF0003;
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r11,24(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 24);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x8241f4cc
	if (cr6.eq) goto loc_8241F4CC;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// beq cr6,0x8241f4cc
	if (cr6.eq) goto loc_8241F4CC;
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// beq cr6,0x8241f4cc
	if (cr6.eq) goto loc_8241F4CC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-6448
	ctx.r5.s64 = r11.s64 + -6448;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,3057
	ctx.r7.s64 = 3057;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F4CC;
	sub_82418F20(ctx, base);
loc_8241F4CC:
	// lhz r11,26(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 26);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x8241f518
	if (cr6.eq) goto loc_8241F518;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// beq cr6,0x8241f518
	if (cr6.eq) goto loc_8241F518;
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// beq cr6,0x8241f518
	if (cr6.eq) goto loc_8241F518;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-6536
	ctx.r5.s64 = r11.s64 + -6536;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,3059
	ctx.r7.s64 = 3059;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F518;
	sub_82418F20(ctx, base);
loc_8241F518:
	// lhz r11,28(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 28);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// beq cr6,0x8241f564
	if (cr6.eq) goto loc_8241F564;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// beq cr6,0x8241f564
	if (cr6.eq) goto loc_8241F564;
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// beq cr6,0x8241f564
	if (cr6.eq) goto loc_8241F564;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-6624
	ctx.r5.s64 = r11.s64 + -6624;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,3061
	ctx.r7.s64 = 3061;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F564;
	sub_82418F20(ctx, base);
loc_8241F564:
	// lhz r9,24(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 24);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,17
	r11.s64 = 17;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x8241f598
	if (!cr6.eq) goto loc_8241F598;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r9,r9,0,16,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFE0FFFF;
	// b 0x8241f5bc
	goto loc_8241F5BC;
loc_8241F598:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// bne cr6,0x8241f5ac
	if (!cr6.eq) goto loc_8241F5AC;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r9,r10,16,11,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0x1F0000) | (ctx.r9.u64 & 0xFFFFFFFFFFE0FFFF);
	// b 0x8241f5bc
	goto loc_8241F5BC;
loc_8241F5AC:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// bne cr6,0x8241f5c0
	if (!cr6.eq) goto loc_8241F5C0;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r9,r11,16,11,15
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 16) & 0x1F0000) | (ctx.r9.u64 & 0xFFFFFFFFFFE0FFFF);
loc_8241F5BC:
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
loc_8241F5C0:
	// lhz r9,26(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 26);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x8241f5ec
	if (!cr6.eq) goto loc_8241F5EC;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r9,r9,0,11,5
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFC1FFFFF;
	// b 0x8241f610
	goto loc_8241F610;
loc_8241F5EC:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// bne cr6,0x8241f600
	if (!cr6.eq) goto loc_8241F600;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r9,r10,21,6,10
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 21) & 0x3E00000) | (ctx.r9.u64 & 0xFFFFFFFFFC1FFFFF);
	// b 0x8241f610
	goto loc_8241F610;
loc_8241F600:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// bne cr6,0x8241f614
	if (!cr6.eq) goto loc_8241F614;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r9,r11,21,6,10
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 21) & 0x3E00000) | (ctx.r9.u64 & 0xFFFFFFFFFC1FFFFF);
loc_8241F610:
	// stw r9,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r9.u32);
loc_8241F614:
	// lhz r9,28(r30)
	ctx.r9.u64 = PPC_LOAD_U16(r30.u32 + 28);
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x8241f640
	if (!cr6.eq) goto loc_8241F640;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r11,r11,0,6,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF83FFFFFF;
	// b 0x8241f650
	goto loc_8241F650;
loc_8241F640:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// bne cr6,0x8241f658
	if (!cr6.eq) goto loc_8241F658;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r11,r10,26,1,5
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0x7C000000) | (r11.u64 & 0xFFFFFFFF83FFFFFF);
loc_8241F650:
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8241f66c
	goto loc_8241F66C;
loc_8241F658:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// bne cr6,0x8241f66c
	if (!cr6.eq) goto loc_8241F66C;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwimi r10,r11,26,1,5
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0x7C000000) | (ctx.r10.u64 & 0xFFFFFFFF83FFFFFF);
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_8241F66C:
	// lwz r11,52(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8241f6c8
	if (cr6.eq) goto loc_8241F6C8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8241f6bc
	if (cr6.eq) goto loc_8241F6BC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x8241f6a8
	if (cr6.eq) goto loc_8241F6A8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-9656
	ctx.r5.s64 = r11.s64 + -9656;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,3099
	ctx.r7.s64 = 3099;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F6A4;
	sub_82418F20(ctx, base);
	// b 0x8241f6e0
	goto loc_8241F6E0;
loc_8241F6A8:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,32768
	r11.u64 = r11.u64 | 2147483648;
	// oris r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 2147483648;
	// b 0x8241f6d8
	goto loc_8241F6D8;
loc_8241F6BC:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// oris r11,r11,32768
	r11.u64 = r11.u64 | 2147483648;
	// b 0x8241f6d0
	goto loc_8241F6D0;
loc_8241F6C8:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// clrlwi r11,r11,1
	r11.u64 = r11.u32 & 0x7FFFFFFF;
loc_8241F6D0:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// clrlwi r10,r10,1
	ctx.r10.u64 = ctx.r10.u32 & 0x7FFFFFFF;
loc_8241F6D8:
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_8241F6E0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241F6F4"))) PPC_WEAK_FUNC(sub_8241F6F4);
PPC_FUNC_IMPL(__imp__sub_8241F6F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241F6F8"))) PPC_WEAK_FUNC(sub_8241F6F8);
PPC_FUNC_IMPL(__imp__sub_8241F6F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x8241F700;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,52(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// subf r10,r10,r30
	ctx.r10.s64 = r30.s64 - ctx.r10.s64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8241f73c
	if (!cr6.eq) goto loc_8241F73C;
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x8241f740
	goto loc_8241F740;
loc_8241F73C:
	// stw r31,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r31.u32);
loc_8241F740:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lis r9,-32157
	ctx.r9.s64 = -2107441152;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r9,r9,4504
	ctx.r9.s64 = ctx.r9.s64 + 4504;
	// mulli r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 * 52;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r27,r11,32676
	r27.s64 = r11.s64 + 32676;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// rlwinm. r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// addi r26,r10,-7208
	r26.s64 = ctx.r10.s64 + -7208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq 0x8241f914
	if (cr0.eq) goto loc_8241F914;
	// bctrl 
	ctx.lr = 0x8241F780;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x8241f7b4
	if (!cr6.gt) goto loc_8241F7B4;
	// lwz r11,236(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// lwz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 240);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241f7b4
	if (cr6.eq) goto loc_8241F7B4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-6036
	ctx.r5.s64 = r11.s64 + -6036;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,2470
	ctx.r7.s64 = 2470;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F7B4;
	sub_82418F20(ctx, base);
loc_8241F7B4:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241F7C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// blt cr6,0x8241f8f0
	if (cr6.lt) goto loc_8241F8F0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241F7E4;
	sub_8241E8C8(ctx, base);
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// lbz r10,133(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 133);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241f80c
	if (!cr6.eq) goto loc_8241F80C;
	// lbz r10,134(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 134);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241f80c
	if (!cr6.eq) goto loc_8241F80C;
	// lbz r10,135(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 135);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241f828
	if (cr6.eq) goto loc_8241F828;
loc_8241F80C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-6184
	ctx.r5.s64 = r11.s64 + -6184;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,2475
	ctx.r7.s64 = 2475;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F828;
	sub_82418F20(ctx, base);
loc_8241F828:
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// addic. r11,r11,-3
	xer.ca = r11.u32 > 2;
	r11.s64 = r11.s64 + -3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8241f838
	if (!cr0.lt) goto loc_8241F838;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8241F838:
	// rlwinm r11,r11,6,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xC0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241F854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// ble cr6,0x8241f8c0
	if (!cr6.gt) goto loc_8241F8C0;
	// lbz r11,136(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 136);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8241f86c
	if (!cr0.lt) goto loc_8241F86C;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8241F86C:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// lbz r11,136(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 136);
	// lbz r10,137(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 137);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241f8a0
	if (!cr6.eq) goto loc_8241F8A0;
	// lbz r10,138(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 138);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241f8a0
	if (!cr6.eq) goto loc_8241F8A0;
	// lbz r10,139(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 139);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241f8f0
	if (cr6.eq) goto loc_8241F8F0;
loc_8241F8A0:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-6336
	ctx.r5.s64 = r11.s64 + -6336;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,2480
	ctx.r7.s64 = 2480;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241F8BC;
	sub_82418F20(ctx, base);
	// b 0x8241f8f0
	goto loc_8241F8F0;
loc_8241F8C0:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,99
	cr6.compare<int32_t>(r11.s32, 99, ctx.xer);
	// beq cr6,0x8241f8d4
	if (cr6.eq) goto loc_8241F8D4;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(r11.s32, 100, ctx.xer);
	// bne cr6,0x8241f8f0
	if (!cr6.eq) goto loc_8241F8F0;
loc_8241F8D4:
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8241f8e4
	if (!cr0.lt) goto loc_8241F8E4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8241F8E4:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
loc_8241F8F0:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r10,r10,4672
	ctx.r10.s64 = ctx.r10.s64 + 4672;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// rlwimi r9,r11,26,0,5
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0xFC000000) | (ctx.r9.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r9,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r9.u32);
	// b 0x8241fa7c
	goto loc_8241FA7C;
loc_8241F914:
	// bctrl 
	ctx.lr = 0x8241F918;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r28,256
	r28.s64 = 16777216;
	// lis r29,2
	r29.s64 = 131072;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// blt cr6,0x8241f97c
	if (cr6.lt) goto loc_8241F97C;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241F93C;
	sub_8241E8C8(ctx, base);
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// subf r8,r29,r11
	ctx.r8.s64 = r11.s64 - r29.s64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,5(r30)
	PPC_STORE_U8(r30.u32 + 5, r11.u8);
loc_8241F97C:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241F990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, ctx.xer);
	// blt cr6,0x8241f9ec
	if (cr6.lt) goto loc_8241F9EC;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241F9AC;
	sub_8241E8C8(ctx, base);
	// lwz r10,136(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 136);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// subf r8,r29,r11
	ctx.r8.s64 = r11.s64 - r29.s64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,6(r30)
	PPC_STORE_U8(r30.u32 + 6, r11.u8);
loc_8241F9EC:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241FA00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, ctx.xer);
	// blt cr6,0x8241fa5c
	if (cr6.lt) goto loc_8241FA5C;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FA1C;
	sub_8241E8C8(ctx, base);
	// lwz r10,140(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 140);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// add r10,r11,r28
	ctx.r10.u64 = r11.u64 + r28.u64;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// subf r8,r29,r11
	ctx.r8.s64 = r11.s64 - r29.s64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
loc_8241FA5C:
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r10,r10,4672
	ctx.r10.s64 = ctx.r10.s64 + 4672;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// rlwimi r9,r11,24,3,7
	ctx.r9.u64 = (__builtin_rotateleft32(r11.u32, 24) & 0x1F000000) | (ctx.r9.u64 & 0xFFFFFFFFE0FFFFFF);
	// stw r9,8(r30)
	PPC_STORE_U32(r30.u32 + 8, ctx.r9.u32);
loc_8241FA7C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241ee40
	ctx.lr = 0x8241FA88;
	sub_8241EE40(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm. r11,r11,5,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241fabc
	if (cr0.eq) goto loc_8241FABC;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241fabc
	if (cr6.eq) goto loc_8241FABC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-6364
	ctx.r5.s64 = r11.s64 + -6364;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,2519
	ctx.r7.s64 = 2519;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FABC;
	sub_82418F20(ctx, base);
loc_8241FABC:
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwimi r10,r11,27,3,4
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 27) & 0x18000000) | (ctx.r10.u64 & 0xFFFFFFFFE7FFFFFF);
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_8241FAD4"))) PPC_WEAK_FUNC(sub_8241FAD4);
PPC_FUNC_IMPL(__imp__sub_8241FAD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241FAD8"))) PPC_WEAK_FUNC(sub_8241FAD8);
PPC_FUNC_IMPL(__imp__sub_8241FAD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	ctx.lr = 0x8241FAE0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,52(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// subf r10,r10,r30
	ctx.r10.s64 = r30.s64 - ctx.r10.s64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8241fb1c
	if (!cr6.eq) goto loc_8241FB1C;
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x8241fb20
	goto loc_8241FB20;
loc_8241FB1C:
	// stw r31,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r31.u32);
loc_8241FB20:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lis r9,-32157
	ctx.r9.s64 = -2107441152;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r9,r9,4504
	ctx.r9.s64 = ctx.r9.s64 + 4504;
	// mulli r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 * 52;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// rlwinm. r9,r10,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r28,r10,-7208
	r28.s64 = ctx.r10.s64 + -7208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,4672
	r11.s64 = r11.s64 + 4672;
	// beq 0x8241fc20
	if (cr0.eq) goto loc_8241FC20;
	// lwz r11,240(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 240);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwimi r10,r11,26,0,5
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0xFC000000) | (ctx.r10.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241FB78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// blt cr6,0x8241fcb8
	if (cr6.lt) goto loc_8241FCB8;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FB94;
	sub_8241E8C8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// lbz r10,133(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 133);
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241fbc4
	if (!cr6.eq) goto loc_8241FBC4;
	// lbz r10,134(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 134);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241fbc4
	if (!cr6.eq) goto loc_8241FBC4;
	// lbz r10,135(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 135);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241fbe0
	if (cr6.eq) goto loc_8241FBE0;
loc_8241FBC4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-6184
	ctx.r5.s64 = r11.s64 + -6184;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,2621
	ctx.r7.s64 = 2621;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FBE0;
	sub_82418F20(ctx, base);
loc_8241FBE0:
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// addic. r11,r11,-3
	xer.ca = r11.u32 > 2;
	r11.s64 = r11.s64 + -3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8241fbf0
	if (!cr0.lt) goto loc_8241FBF0;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8241FBF0:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bge 0x8241fc10
	if (!cr0.lt) goto loc_8241FC10;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8241FC10:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// b 0x8241fcb8
	goto loc_8241FCB8;
loc_8241FC20:
	// lwz r11,92(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// rlwimi r10,r11,24,3,7
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 24) & 0x1F000000) | (ctx.r10.u64 & 0xFFFFFFFFE0FFFFFF);
	// stw r10,8(r30)
	PPC_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x8241FC40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, ctx.xer);
	// blt cr6,0x8241fcb8
	if (cr6.lt) goto loc_8241FCB8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FC5C;
	sub_8241E8C8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FC70;
	sub_8241E8C8(ctx, base);
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// addis r10,r11,256
	ctx.r10.s64 = r11.s64 + 16777216;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// addis r8,r11,-2
	ctx.r8.s64 = r11.s64 + -131072;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,5(r30)
	PPC_STORE_U8(r30.u32 + 5, r11.u8);
	// lhz r11,4(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// stb r11,6(r30)
	PPC_STORE_U8(r30.u32 + 6, r11.u8);
loc_8241FCB8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241ee40
	ctx.lr = 0x8241FCC4;
	sub_8241EE40(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm. r11,r11,5,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241fcf8
	if (cr0.eq) goto loc_8241FCF8;
	// lwz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241fcf8
	if (cr6.eq) goto loc_8241FCF8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-6364
	ctx.r5.s64 = r11.s64 + -6364;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,2648
	ctx.r7.s64 = 2648;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FCF8;
	sub_82418F20(ctx, base);
loc_8241FCF8:
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// rlwimi r10,r11,27,3,4
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 27) & 0x18000000) | (ctx.r10.u64 & 0xFFFFFFFFE7FFFFFF);
	// ori r11,r9,32768
	r11.u64 = ctx.r9.u64 | 32768;
	// stw r10,4(r30)
	PPC_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_8241FD1C"))) PPC_WEAK_FUNC(sub_8241FD1C);
PPC_FUNC_IMPL(__imp__sub_8241FD1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8241FD20"))) PPC_WEAK_FUNC(sub_8241FD20);
PPC_FUNC_IMPL(__imp__sub_8241FD20) {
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
	ctx.lr = 0x8241FD28;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,52(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 52);
	// subf r10,r10,r30
	ctx.r10.s64 = r30.s64 - ctx.r10.s64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8241fd68
	if (!cr6.eq) goto loc_8241FD68;
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// b 0x8241fd6c
	goto loc_8241FD6C;
loc_8241FD68:
	// stw r31,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r31.u32);
loc_8241FD6C:
	// lwz r10,24(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lis r9,-32157
	ctx.r9.s64 = -2107441152;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r9,r9,4504
	ctx.r9.s64 = ctx.r9.s64 + 4504;
	// mulli r10,r10,52
	ctx.r10.s64 = ctx.r10.s64 * 52;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm. r9,r10,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r28,r11,32676
	r28.s64 = r11.s64 + 32676;
	// addi r27,r10,-7208
	r27.s64 = ctx.r10.s64 + -7208;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8241fe4c
	if (cr0.eq) goto loc_8241FE4C;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FDAC;
	sub_8241E8C8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r11,r11,4672
	r11.s64 = r11.s64 + 4672;
	// lwz r11,240(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 240);
	// rlwimi r10,r11,26,0,5
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 26) & 0xFC000000) | (ctx.r10.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r10,0(r30)
	PPC_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// lbz r11,132(r31)
	r11.u64 = PPC_LOAD_U8(r31.u32 + 132);
	// lbz r10,133(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 133);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241fdec
	if (!cr6.eq) goto loc_8241FDEC;
	// lbz r10,134(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 134);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8241fdec
	if (!cr6.eq) goto loc_8241FDEC;
	// lbz r10,135(r31)
	ctx.r10.u64 = PPC_LOAD_U8(r31.u32 + 135);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8241fe08
	if (cr6.eq) goto loc_8241FE08;
loc_8241FDEC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-6184
	ctx.r5.s64 = r11.s64 + -6184;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2755
	ctx.r7.s64 = 2755;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FE08;
	sub_82418F20(ctx, base);
loc_8241FE08:
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// addis r10,r11,256
	ctx.r10.s64 = r11.s64 + 16777216;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// addis r8,r11,-2
	ctx.r8.s64 = r11.s64 + -131072;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,7(r30)
	PPC_STORE_U8(r30.u32 + 7, r11.u8);
	// b 0x8241fed8
	goto loc_8241FED8;
loc_8241FE4C:
	// bl 0x8241e8c8
	ctx.lr = 0x8241FE50;
	sub_8241E8C8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241e8c8
	ctx.lr = 0x8241FE64;
	sub_8241E8C8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,4672
	r11.s64 = r11.s64 + 4672;
	// lwz r11,92(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 92);
	// rlwimi r10,r11,24,3,7
	ctx.r10.u64 = (__builtin_rotateleft32(r11.u32, 24) & 0x1F000000) | (ctx.r10.u64 & 0xFFFFFFFFE0FFFFFF);
	// stw r10,8(r30)
	PPC_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// lwz r3,2736(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 2736);
	// lwz r4,236(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 236);
	// bl 0x82423c58
	ctx.lr = 0x8241FE88;
	sub_82423C58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8241fed8
	if (cr0.lt) goto loc_8241FED8;
	// lwz r10,132(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 132);
	// rlwinm r11,r10,8,24,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwimi r11,r10,24,16,23
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF00) | (r11.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwimi r11,r10,8,8,15
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 8) & 0xFF0000) | (r11.u64 & 0xFFFFFFFFFF00FFFF);
	// rlwimi r11,r10,24,0,7
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (r11.u64 & 0xFFFFFFFF00FFFFFF);
	// addis r10,r11,256
	ctx.r10.s64 = r11.s64 + 16777216;
	// addi r9,r11,-256
	ctx.r9.s64 = r11.s64 + -256;
	// rlwinm r10,r10,14,24,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0xC0;
	// rlwinm r9,r9,26,28,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 26) & 0xC;
	// addis r8,r11,-2
	ctx.r8.s64 = r11.s64 + -131072;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// rlwinm r9,r8,20,26,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0x30;
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stb r11,5(r30)
	PPC_STORE_U8(r30.u32 + 5, r11.u8);
	// lhz r11,4(r30)
	r11.u64 = PPC_LOAD_U16(r30.u32 + 4);
	// stb r11,6(r30)
	PPC_STORE_U8(r30.u32 + 6, r11.u8);
loc_8241FED8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241ee40
	ctx.lr = 0x8241FEE4;
	sub_8241EE40(ctx, base);
	// lwz r11,52(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq cr6,0x8241ff9c
	if (cr6.eq) goto loc_8241FF9C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, ctx.xer);
	// beq cr6,0x8241ff5c
	if (cr6.eq) goto loc_8241FF5C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, ctx.xer);
	// beq cr6,0x8241ff20
	if (cr6.eq) goto loc_8241FF20;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-9656
	ctx.r5.s64 = r11.s64 + -9656;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2784
	ctx.r7.s64 = 2784;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FF1C;
	sub_82418F20(ctx, base);
	// b 0x8241ffd0
	goto loc_8241FFD0;
loc_8241FF20:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm. r11,r11,5,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ff50
	if (cr0.eq) goto loc_8241FF50;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, ctx.xer);
	// beq cr6,0x8241ff50
	if (cr6.eq) goto loc_8241FF50;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-5928
	ctx.r5.s64 = r11.s64 + -5928;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2780
	ctx.r7.s64 = 2780;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FF50;
	sub_82418F20(ctx, base);
loc_8241FF50:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// oris r11,r11,6144
	r11.u64 = r11.u64 | 402653184;
	// b 0x8241ffcc
	goto loc_8241FFCC;
loc_8241FF5C:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm. r11,r11,5,30,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x3;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ff8c
	if (cr0.eq) goto loc_8241FF8C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, ctx.xer);
	// beq cr6,0x8241ff8c
	if (cr6.eq) goto loc_8241FF8C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-5968
	ctx.r5.s64 = r11.s64 + -5968;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2776
	ctx.r7.s64 = 2776;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FF8C;
	sub_82418F20(ctx, base);
loc_8241FF8C:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwimi r11,r10,28,3,4
	r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 28) & 0x18000000) | (r11.u64 & 0xFFFFFFFFE7FFFFFF);
	// b 0x8241ffcc
	goto loc_8241FFCC;
loc_8241FF9C:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm. r11,r11,0,3,4
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x18000000;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8241ffc4
	if (cr0.eq) goto loc_8241FFC4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-5988
	ctx.r5.s64 = r11.s64 + -5988;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2772
	ctx.r7.s64 = 2772;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8241FFC4;
	sub_82418F20(ctx, base);
loc_8241FFC4:
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// rlwinm r11,r11,0,5,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFE7FFFFFF;
loc_8241FFCC:
	// stw r11,4(r30)
	PPC_STORE_U32(r30.u32 + 4, r11.u32);
loc_8241FFD0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_8241FFD8"))) PPC_WEAK_FUNC(sub_8241FFD8);
PPC_FUNC_IMPL(__imp__sub_8241FFD8) {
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
	ctx.lr = 0x8241FFE0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r30,172(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, ctx.xer);
	// beq cr6,0x8242005c
	if (cr6.eq) goto loc_8242005C;
	// lwz r11,228(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 228);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x8242005c
	if (cr0.eq) goto loc_8242005C;
	// lwz r11,80(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 80);
	// lwz r10,228(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// rlwinm. r10,r10,25,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
	// beq 0x82420044
	if (cr0.eq) goto loc_82420044;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7208
	ctx.r6.s64 = r11.s64 + -7208;
	// addi r5,r10,-5888
	ctx.r5.s64 = ctx.r10.s64 + -5888;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,2813
	ctx.r7.s64 = 2813;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82420044;
	sub_82418F20(ctx, base);
loc_82420044:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,2736(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 2736);
	// bl 0x82423c58
	ctx.lr = 0x82420050;
	sub_82423C58(ctx, base);
	// stw r3,56(r31)
	PPC_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// lwz r11,128(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 128);
	// b 0x82420070
	goto loc_82420070;
loc_8242005C:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r31)
	PPC_STORE_U32(r31.u32 + 80, r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r11.u32);
	// lwz r11,-7240(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7240);
loc_82420070:
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8241f6f8
	ctx.lr = 0x82420088;
	sub_8241F6F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82420090"))) PPC_WEAK_FUNC(sub_82420090);
PPC_FUNC_IMPL(__imp__sub_82420090) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,168(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x824200c0
	if (cr6.eq) goto loc_824200C0;
	// lwz r10,228(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 228);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x824200c0
	if (cr0.eq) goto loc_824200C0;
	// lwz r10,80(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// stw r10,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// lwz r10,56(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 56);
	// stw r10,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// lwz r11,128(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 128);
	// b 0x824200d4
	goto loc_824200D4;
loc_824200C0:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// stw r11,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// lwz r11,-7240(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -7240);
loc_824200D4:
	// stw r11,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, r11.u32);
	// b 0x8241f6f8
	sub_8241F6F8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824200DC"))) PPC_WEAK_FUNC(sub_824200DC);
PPC_FUNC_IMPL(__imp__sub_824200DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824200E0"))) PPC_WEAK_FUNC(sub_824200E0);
PPC_FUNC_IMPL(__imp__sub_824200E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r5,14
	r11.s64 = ctx.r5.s64 + 14;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r9,r5,20
	ctx.r9.s64 = ctx.r5.s64 + 20;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r4
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r4.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r11,24(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwzx r10,r9,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r4.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(r11.u32 + 32, ctx.r10.u32);
	// lwz r4,24(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x824207a0
	sub_824207A0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82420114"))) PPC_WEAK_FUNC(sub_82420114);
PPC_FUNC_IMPL(__imp__sub_82420114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420118"))) PPC_WEAK_FUNC(sub_82420118);
PPC_FUNC_IMPL(__imp__sub_82420118) {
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
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r5,0(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// bl 0x82420a08
	ctx.lr = 0x8242013C;
	sub_82420A08(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82420860
	ctx.lr = 0x8242014C;
	sub_82420860(ctx, base);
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

__attribute__((alias("__imp__sub_82420168"))) PPC_WEAK_FUNC(sub_82420168);
PPC_FUNC_IMPL(__imp__sub_82420168) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// li r11,0
	r11.s64 = 0;
	// addi r10,r4,928
	ctx.r10.s64 = ctx.r4.s64 + 928;
loc_8242017C:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x82420198
	if (cr6.eq) goto loc_82420198;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, ctx.xer);
	// blt cr6,0x8242017c
	if (cr6.lt) goto loc_8242017C;
loc_82420198:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r6,20(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// bl 0x82420920
	ctx.lr = 0x824201CC;
	sub_82420920(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824201DC"))) PPC_WEAK_FUNC(sub_824201DC);
PPC_FUNC_IMPL(__imp__sub_824201DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824201E0"))) PPC_WEAK_FUNC(sub_824201E0);
PPC_FUNC_IMPL(__imp__sub_824201E0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x824201E8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// stw r29,12(r11)
	PPC_STORE_U32(r11.u32 + 12, r29.u32);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// stw r30,32(r11)
	PPC_STORE_U32(r11.u32 + 32, r30.u32);
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// bl 0x824207a0
	ctx.lr = 0x82420214;
	sub_824207A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8242022c
	if (!cr0.eq) goto loc_8242022C;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82420118
	ctx.lr = 0x8242022C;
	sub_82420118(ctx, base);
loc_8242022C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_82420234"))) PPC_WEAK_FUNC(sub_82420234);
PPC_FUNC_IMPL(__imp__sub_82420234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420238"))) PPC_WEAK_FUNC(sub_82420238);
PPC_FUNC_IMPL(__imp__sub_82420238) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r10,r4,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x7FFFFFF;
	// lwz r11,2136(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2136);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// clrlwi r9,r4,27
	ctx.r9.u64 = ctx.r4.u32 & 0x1F;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// andc r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r9.u64;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420264"))) PPC_WEAK_FUNC(sub_82420264);
PPC_FUNC_IMPL(__imp__sub_82420264) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420268"))) PPC_WEAK_FUNC(sub_82420268);
PPC_FUNC_IMPL(__imp__sub_82420268) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,20(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420270"))) PPC_WEAK_FUNC(sub_82420270);
PPC_FUNC_IMPL(__imp__sub_82420270) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420278"))) PPC_WEAK_FUNC(sub_82420278);
PPC_FUNC_IMPL(__imp__sub_82420278) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r11,31248
	ctx.r3.s64 = r11.s64 + 31248;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420284"))) PPC_WEAK_FUNC(sub_82420284);
PPC_FUNC_IMPL(__imp__sub_82420284) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420288"))) PPC_WEAK_FUNC(sub_82420288);
PPC_FUNC_IMPL(__imp__sub_82420288) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,-5712
	ctx.r3.s64 = r11.s64 + -5712;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420294"))) PPC_WEAK_FUNC(sub_82420294);
PPC_FUNC_IMPL(__imp__sub_82420294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420298"))) PPC_WEAK_FUNC(sub_82420298);
PPC_FUNC_IMPL(__imp__sub_82420298) {
	PPC_FUNC_PROLOGUE();
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824202A0"))) PPC_WEAK_FUNC(sub_824202A0);
PPC_FUNC_IMPL(__imp__sub_824202A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stbx r6,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824202B4"))) PPC_WEAK_FUNC(sub_824202B4);
PPC_FUNC_IMPL(__imp__sub_824202B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824202B8"))) PPC_WEAK_FUNC(sub_824202B8);
PPC_FUNC_IMPL(__imp__sub_824202B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x824202ec
	if (cr6.lt) goto loc_824202EC;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, ctx.xer);
	// bgt cr6,0x824202ec
	if (cr6.gt) goto loc_824202EC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7128
	ctx.r6.s64 = r11.s64 + -7128;
	// addi r5,r10,-9656
	ctx.r5.s64 = ctx.r10.s64 + -9656;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,1686
	ctx.r7.s64 = 1686;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82418f20
	sub_82418F20(ctx, base);
	return;
loc_824202EC:
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stbx r6,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420300"))) PPC_WEAK_FUNC(sub_82420300);
PPC_FUNC_IMPL(__imp__sub_82420300) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x82420334
	if (cr6.lt) goto loc_82420334;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, ctx.xer);
	// bgt cr6,0x82420334
	if (cr6.gt) goto loc_82420334;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7128
	ctx.r6.s64 = r11.s64 + -7128;
	// addi r5,r10,-9656
	ctx.r5.s64 = ctx.r10.s64 + -9656;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,1699
	ctx.r7.s64 = 1699;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82418f20
	sub_82418F20(ctx, base);
	return;
loc_82420334:
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stbx r6,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420348"))) PPC_WEAK_FUNC(sub_82420348);
PPC_FUNC_IMPL(__imp__sub_82420348) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// lbzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U8(r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8242035C"))) PPC_WEAK_FUNC(sub_8242035C);
PPC_FUNC_IMPL(__imp__sub_8242035C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420360"))) PPC_WEAK_FUNC(sub_82420360);
PPC_FUNC_IMPL(__imp__sub_82420360) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x82420368;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lbz r9,1873(r31)
	ctx.r9.u64 = PPC_LOAD_U8(r31.u32 + 1873);
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// addi r29,r11,32676
	r29.s64 = r11.s64 + 32676;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// addi r28,r10,-5600
	r28.s64 = ctx.r10.s64 + -5600;
	// beq 0x824203b4
	if (cr0.eq) goto loc_824203B4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-5512
	ctx.r5.s64 = r11.s64 + -5512;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,482
	ctx.r7.s64 = 482;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x824203B4;
	sub_82418F20(ctx, base);
loc_824203B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r31,912
	r11.s64 = r31.s64 + 912;
loc_824203BC:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82420400
	if (cr6.eq) goto loc_82420400;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, ctx.xer);
	// blt cr6,0x824203bc
	if (cr6.lt) goto loc_824203BC;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,-9656
	ctx.r5.s64 = r11.s64 + -9656;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,499
	ctx.r7.s64 = 499;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x824203F4;
	sub_82418F20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_824203F8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82420400:
	// addi r11,r3,244
	r11.s64 = ctx.r3.s64 + 244;
	// addi r10,r3,260
	ctx.r10.s64 = ctx.r3.s64 + 260;
	// addi r9,r3,228
	ctx.r9.s64 = ctx.r3.s64 + 228;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r30,33
	cr6.compare<int32_t>(r30.s32, 33, ctx.xer);
	// stwx r30,r11,r31
	PPC_STORE_U32(r11.u32 + r31.u32, r30.u32);
	// stwx r27,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + r31.u32, r27.u32);
	// stwx r26,r9,r31
	PPC_STORE_U32(ctx.r9.u32 + r31.u32, r26.u32);
	// beq cr6,0x824203f8
	if (cr6.eq) goto loc_824203F8;
	// addi r11,r3,69
	r11.s64 = ctx.r3.s64 + 69;
	// li r10,5
	ctx.r10.s64 = 5;
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// b 0x824203f8
	goto loc_824203F8;
}

__attribute__((alias("__imp__sub_82420450"))) PPC_WEAK_FUNC(sub_82420450);
PPC_FUNC_IMPL(__imp__sub_82420450) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// beq cr6,0x82420464
	if (cr6.eq) goto loc_82420464;
	// stw r3,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r3.u32);
loc_82420464:
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// stw r3,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420470"))) PPC_WEAK_FUNC(sub_82420470);
PPC_FUNC_IMPL(__imp__sub_82420470) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,8(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq cr6,0x82420484
	if (cr6.eq) goto loc_82420484;
	// stw r3,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r3.u32);
loc_82420484:
	// stw r4,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// stw r3,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420490"))) PPC_WEAK_FUNC(sub_82420490);
PPC_FUNC_IMPL(__imp__sub_82420490) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// stw r10,8(r11)
	PPC_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lwz r11,8(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r11)
	PPC_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824204AC"))) PPC_WEAK_FUNC(sub_824204AC);
PPC_FUNC_IMPL(__imp__sub_824204AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824204B0"))) PPC_WEAK_FUNC(sub_824204B0);
PPC_FUNC_IMPL(__imp__sub_824204B0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, ctx.xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// subf r11,r4,r11
	r11.s64 = r11.s64 - ctx.r4.s64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// b 0x825a8c70
	sub_825A8C70(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824204E0"))) PPC_WEAK_FUNC(sub_824204E0);
PPC_FUNC_IMPL(__imp__sub_824204E0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824204E4"))) PPC_WEAK_FUNC(sub_824204E4);
PPC_FUNC_IMPL(__imp__sub_824204E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824204E8"))) PPC_WEAK_FUNC(sub_824204E8);
PPC_FUNC_IMPL(__imp__sub_824204E8) {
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
	ctx.lr = 0x824204F0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8242051c
	if (!cr6.gt) goto loc_8242051C;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// b 0x8242051c
	goto loc_8242051C;
loc_82420514:
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
loc_8242051C:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x82420514
	if (!cr6.lt) goto loc_82420514;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r29,8(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x824198d0
	ctx.lr = 0x82420538;
	sub_824198D0(ctx, base);
	// stw r3,8(r31)
	PPC_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x825a8c70
	ctx.lr = 0x8242054C;
	sub_825A8C70(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// bl 0x82419998
	ctx.lr = 0x82420558;
	sub_82419998(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8242056C"))) PPC_WEAK_FUNC(sub_8242056C);
PPC_FUNC_IMPL(__imp__sub_8242056C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420570"))) PPC_WEAK_FUNC(sub_82420570);
PPC_FUNC_IMPL(__imp__sub_82420570) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// ble cr6,0x8242059c
	if (!cr6.gt) goto loc_8242059C;
	// stw r30,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r30.u32);
loc_8242059C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x824205c0
	if (!cr6.gt) goto loc_824205C0;
	// addi r4,r11,-1
	ctx.r4.s64 = r11.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824204e8
	ctx.lr = 0x824205C0;
	sub_824204E8(ctx, base);
loc_824205C0:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// subf r9,r30,r9
	ctx.r9.s64 = ctx.r9.s64 - r30.s64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// addic. r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	r11.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// beq 0x824205fc
	if (cr0.eq) goto loc_824205FC;
loc_824205E4:
	// lwz r8,-4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + -4);
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x824205e4
	if (!cr0.eq) goto loc_824205E4;
loc_824205FC:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_8242061C"))) PPC_WEAK_FUNC(sub_8242061C);
PPC_FUNC_IMPL(__imp__sub_8242061C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420620"))) PPC_WEAK_FUNC(sub_82420620);
PPC_FUNC_IMPL(__imp__sub_82420620) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89d8
	ctx.lr = 0x82420628;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r22,0(r30)
	r22.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r3,20(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// rlwinm r11,r22,1,0,30
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r22,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x824198d0
	ctx.lr = 0x82420648;
	sub_824198D0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x8242065C;
	sub_825A8B10(ctx, base);
	// li r20,0
	r20.s64 = 0;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, ctx.xer);
	// ble cr6,0x82420794
	if (!cr6.gt) goto loc_82420794;
	// rlwinm r11,r22,2,0,29
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// li r26,0
	r26.s64 = 0;
	// add r21,r11,r23
	r21.u64 = r11.u64 + r23.u64;
loc_82420674:
	// lwz r11,8(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 8);
	// lwzx r25,r26,r11
	r25.u64 = PPC_LOAD_U32(r26.u32 + r11.u32);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, ctx.xer);
	// beq cr6,0x82420780
	if (cr6.eq) goto loc_82420780;
	// lwz r29,20(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420694;
	sub_824198D0(ctx, base);
	// addic. r31,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r31.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// beq 0x824206b4
	if (cr0.eq) goto loc_824206B4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// bl 0x8241e280
	ctx.lr = 0x824206AC;
	sub_8241E280(ctx, base);
	// mr r11,r31
	r11.u64 = r31.u64;
	// b 0x824206b8
	goto loc_824206B8;
loc_824206B4:
	// li r11,0
	r11.s64 = 0;
loc_824206B8:
	// stwx r11,r26,r23
	PPC_STORE_U32(r26.u32 + r23.u32, r11.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r29,20(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x824206CC;
	sub_824198D0(ctx, base);
	// addic. r31,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r31.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r31.s32, 0, ctx.xer);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// beq 0x824206ec
	if (cr0.eq) goto loc_824206EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 20);
	// bl 0x8241e280
	ctx.lr = 0x824206E4;
	sub_8241E280(ctx, base);
	// mr r27,r31
	r27.u64 = r31.u64;
	// b 0x824206f0
	goto loc_824206F0;
loc_824206EC:
	// li r27,0
	r27.s64 = 0;
loc_824206F0:
	// stw r27,0(r21)
	PPC_STORE_U32(r21.u32 + 0, r27.u32);
	// lwz r31,4(r25)
	r31.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// lwzx r24,r26,r23
	r24.u64 = PPC_LOAD_U32(r26.u32 + r23.u32);
	// beq cr6,0x82420780
	if (cr6.eq) goto loc_82420780;
	// rlwinm r28,r31,2,0,29
	r28.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
loc_82420708:
	// lwz r11,4(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 4);
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// addi r28,r28,-4
	r28.s64 = r28.s64 + -4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, ctx.xer);
	// bge cr6,0x82420728
	if (!cr6.lt) goto loc_82420728;
	// lwz r11,8(r25)
	r11.u64 = PPC_LOAD_U32(r25.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// b 0x82420734
	goto loc_82420734;
loc_82420728:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824204e8
	ctx.lr = 0x82420734;
	sub_824204E8(ctx, base);
loc_82420734:
	// lwz r29,0(r3)
	r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420748;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r11,r3,r11
	r11.u64 = ctx.r3.u64 & r11.u64;
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(r11.u32, r20.u32, ctx.xer);
	// bne cr6,0x82420768
	if (!cr6.eq) goto loc_82420768;
	// lwz r4,4(r24)
	ctx.r4.u64 = PPC_LOAD_U32(r24.u32 + 4);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// b 0x82420770
	goto loc_82420770;
loc_82420768:
	// lwz r4,4(r27)
	ctx.r4.u64 = PPC_LOAD_U32(r27.u32 + 4);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_82420770:
	// bl 0x824204e8
	ctx.lr = 0x82420774;
	sub_824204E8(ctx, base);
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, ctx.xer);
	// bne cr6,0x82420708
	if (!cr6.eq) goto loc_82420708;
loc_82420780:
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// addi r21,r21,4
	r21.s64 = r21.s64 + 4;
	// cmpw cr6,r20,r22
	cr6.compare<int32_t>(r20.s32, r22.s32, ctx.xer);
	// blt cr6,0x82420674
	if (cr6.lt) goto loc_82420674;
loc_82420794:
	// stw r23,8(r30)
	PPC_STORE_U32(r30.u32 + 8, r23.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a28
	return;
}

__attribute__((alias("__imp__sub_824207A0"))) PPC_WEAK_FUNC(sub_824207A0);
PPC_FUNC_IMPL(__imp__sub_824207A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x824207A8;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r11,16(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x824207C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 0);
	// lwz r10,8(r27)
	ctx.r10.u64 = PPC_LOAD_U32(r27.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r11,r11,r3
	r11.u64 = r11.u64 & ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	r31.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x8242084c
	if (cr6.eq) goto loc_8242084C;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x8242084c
	if (cr6.eq) goto loc_8242084C;
	// li r28,0
	r28.s64 = 0;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x8242080c
	if (!cr6.lt) goto loc_8242080C;
loc_82420800:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// b 0x82420818
	goto loc_82420818;
loc_8242080C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824204e8
	ctx.lr = 0x82420818;
	sub_824204E8(ctx, base);
loc_82420818:
	// lwz r29,0(r3)
	r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,12(r27)
	r11.u64 = PPC_LOAD_U32(r27.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420830;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82420858
	if (cr0.eq) goto loc_82420858;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// blt cr6,0x82420800
	if (cr6.lt) goto loc_82420800;
loc_8242084C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82420850:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
loc_82420858:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x82420850
	goto loc_82420850;
}

__attribute__((alias("__imp__sub_82420860"))) PPC_WEAK_FUNC(sub_82420860);
PPC_FUNC_IMPL(__imp__sub_82420860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x82420868;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r11,r11,r3
	r11.u64 = r11.u64 & ctx.r3.u64;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r29
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r29.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne cr6,0x824208dc
	if (!cr6.eq) goto loc_824208DC;
	// lwz r27,20(r31)
	r27.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824198d0
	ctx.lr = 0x824208B4;
	sub_824198D0(ctx, base);
	// addic. r30,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r30.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r30.s32, 0, ctx.xer);
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// beq 0x824208d0
	if (cr0.eq) goto loc_824208D0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// bl 0x8241e280
	ctx.lr = 0x824208CC;
	sub_8241E280(ctx, base);
	// b 0x824208d4
	goto loc_824208D4;
loc_824208D0:
	// li r30,0
	r30.s64 = 0;
loc_824208D4:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// stwx r30,r11,r29
	PPC_STORE_U32(r11.u32 + r29.u32, r30.u32);
loc_824208DC:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r30,r11,r29
	r30.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82420570
	ctx.lr = 0x824208F0;
	sub_82420570(ctx, base);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r28.u32);
	// lwz r11,4(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x8242090c
	if (!cr6.gt) goto loc_8242090C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82420620
	ctx.lr = 0x8242090C;
	sub_82420620(ctx, base);
loc_8242090C:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82420920"))) PPC_WEAK_FUNC(sub_82420920);
PPC_FUNC_IMPL(__imp__sub_82420920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x82420928;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,16(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420944;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(r28.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r11,r11,r3
	r11.u64 = r11.u64 & ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	r31.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x824209fc
	if (cr6.eq) goto loc_824209FC;
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// ble cr6,0x824209fc
	if (!cr6.gt) goto loc_824209FC;
	// li r29,0
	r29.s64 = 0;
loc_82420978:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x82420990
	if (!cr6.lt) goto loc_82420990;
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// b 0x8242099c
	goto loc_8242099C;
loc_82420990:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824204e8
	ctx.lr = 0x8242099C;
	sub_824204E8(ctx, base);
loc_8242099C:
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,12(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x824209B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x824209d0
	if (cr0.eq) goto loc_824209D0;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// blt cr6,0x82420978
	if (cr6.lt) goto loc_82420978;
	// b 0x824209fc
	goto loc_824209FC;
loc_824209D0:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x824209fc
	if (!cr6.lt) goto loc_824209FC;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// subf r11,r30,r11
	r11.s64 = r11.s64 - r30.s64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// bl 0x825a8c70
	ctx.lr = 0x824209FC;
	sub_825A8C70(ctx, base);
loc_824209FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82420A04"))) PPC_WEAK_FUNC(sub_82420A04);
PPC_FUNC_IMPL(__imp__sub_82420A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420A08"))) PPC_WEAK_FUNC(sub_82420A08);
PPC_FUNC_IMPL(__imp__sub_82420A08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mulli r10,r4,12
	ctx.r10.s64 = ctx.r4.s64 * 12;
	// addi r11,r11,20296
	r11.s64 = r11.s64 + 20296;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82420A24"))) PPC_WEAK_FUNC(sub_82420A24);
PPC_FUNC_IMPL(__imp__sub_82420A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420A28"))) PPC_WEAK_FUNC(sub_82420A28);
PPC_FUNC_IMPL(__imp__sub_82420A28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// li r31,0
	r31.s64 = 0;
loc_82420A48:
	// addi r11,r1,140
	r11.s64 = ctx.r1.s64 + 140;
	// lbzx r11,r31,r11
	r11.u64 = PPC_LOAD_U8(r31.u32 + r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82420a78
	if (!cr0.eq) goto loc_82420A78;
	// lwz r3,48(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 48);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420A78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82420A78:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x82420a48
	if (cr6.lt) goto loc_82420A48;
	// lwz r3,52(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 52);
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

__attribute__((alias("__imp__sub_82420AA0"))) PPC_WEAK_FUNC(sub_82420AA0);
PPC_FUNC_IMPL(__imp__sub_82420AA0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8241e278
	ctx.lr = 0x82420AC4;
	sub_8241E278(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82420b14
	if (cr0.eq) goto loc_82420B14;
	// li r31,0
	r31.s64 = 0;
loc_82420AD0:
	// addi r11,r1,140
	r11.s64 = ctx.r1.s64 + 140;
	// lbzx r11,r31,r11
	r11.u64 = PPC_LOAD_U8(r31.u32 + r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x82420b00
	if (!cr0.eq) goto loc_82420B00;
	// lwz r3,56(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 56);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82420B00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82420B00:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, ctx.xer);
	// blt cr6,0x82420ad0
	if (cr6.lt) goto loc_82420AD0;
	// lwz r3,60(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 60);
	// b 0x82420b18
	goto loc_82420B18;
loc_82420B14:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82420B18:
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

__attribute__((alias("__imp__sub_82420B30"))) PPC_WEAK_FUNC(sub_82420B30);
PPC_FUNC_IMPL(__imp__sub_82420B30) {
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
	// b 0x82420b68
	goto loc_82420B68;
loc_82420B48:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82420b68
	if (cr6.eq) goto loc_82420B68;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 8);
	// addi r4,r11,-4
	ctx.r4.s64 = r11.s64 + -4;
	// stw r10,4(r31)
	PPC_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r3,-4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + -4);
	// bl 0x82419998
	ctx.lr = 0x82420B68;
	sub_82419998(ctx, base);
loc_82420B68:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82420b48
	if (!cr6.eq) goto loc_82420B48;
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

__attribute__((alias("__imp__sub_82420B88"))) PPC_WEAK_FUNC(sub_82420B88);
PPC_FUNC_IMPL(__imp__sub_82420B88) {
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
	ctx.lr = 0x82420B90;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r29,0
	r29.s64 = 0;
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r4,12(r31)
	PPC_STORE_U32(r31.u32 + 12, ctx.r4.u32);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// stw r5,32(r31)
	PPC_STORE_U32(r31.u32 + 32, ctx.r5.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// stb r29,4(r31)
	PPC_STORE_U8(r31.u32 + 4, r29.u8);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stb r29,5(r31)
	PPC_STORE_U8(r31.u32 + 5, r29.u8);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r29,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r29.u32);
	// stw r29,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r29.u32);
	// stb r29,28(r31)
	PPC_STORE_U8(r31.u32 + 28, r29.u8);
	// stb r29,29(r31)
	PPC_STORE_U8(r31.u32 + 29, r29.u8);
	// lwz r28,1452(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420BE4;
	sub_824198D0(ctx, base);
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r28.u32);
	// beq 0x82420bfc
	if (cr0.eq) goto loc_82420BFC;
	// stw r30,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r30.u32);
	// stw r29,4(r11)
	PPC_STORE_U32(r11.u32 + 4, r29.u32);
	// b 0x82420c00
	goto loc_82420C00;
loc_82420BFC:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82420C00:
	// stw r11,44(r31)
	PPC_STORE_U32(r31.u32 + 44, r11.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r27,1452(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420C14;
	sub_824198D0(ctx, base);
	// addic. r28,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r28.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// beq 0x82420c30
	if (cr0.eq) goto loc_82420C30;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,1452(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// bl 0x8241e280
	ctx.lr = 0x82420C2C;
	sub_8241E280(ctx, base);
	// b 0x82420c34
	goto loc_82420C34;
loc_82420C30:
	// mr r28,r29
	r28.u64 = r29.u64;
loc_82420C34:
	// stw r28,36(r31)
	PPC_STORE_U32(r31.u32 + 36, r28.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// lwz r27,1452(r30)
	r27.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420C48;
	sub_824198D0(ctx, base);
	// addic. r28,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r28.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r28.s32, 0, ctx.xer);
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// beq 0x82420c64
	if (cr0.eq) goto loc_82420C64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,1452(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// bl 0x8241e280
	ctx.lr = 0x82420C60;
	sub_8241E280(ctx, base);
	// mr r29,r28
	r29.u64 = r28.u64;
loc_82420C64:
	// stw r29,40(r31)
	PPC_STORE_U32(r31.u32 + 40, r29.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,1432(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1432);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r11,1432(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1432);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1432(r30)
	PPC_STORE_U32(r30.u32 + 1432, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82420C88"))) PPC_WEAK_FUNC(sub_82420C88);
PPC_FUNC_IMPL(__imp__sub_82420C88) {
	PPC_FUNC_PROLOGUE();
	// stb r4,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82420C90"))) PPC_WEAK_FUNC(sub_82420C90);
PPC_FUNC_IMPL(__imp__sub_82420C90) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 40);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824204e8
	ctx.lr = 0x82420CB8;
	sub_824204E8(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,24(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 24);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,24(r31)
	PPC_STORE_U32(r31.u32 + 24, r11.u32);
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

__attribute__((alias("__imp__sub_82420CE0"))) PPC_WEAK_FUNC(sub_82420CE0);
PPC_FUNC_IMPL(__imp__sub_82420CE0) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, ctx.xer);
	// ble cr6,0x82420d28
	if (!cr6.gt) goto loc_82420D28;
	// addi r11,r30,32
	r11.s64 = r30.s64 + 32;
loc_82420D0C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, r31.u32, ctx.xer);
	// beq cr6,0x82420d44
	if (cr6.eq) goto loc_82420D44;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x82420d0c
	if (cr6.lt) goto loc_82420D0C;
loc_82420D28:
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 36);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824204e8
	ctx.lr = 0x82420D34;
	sub_824204E8(ctx, base);
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
loc_82420D44:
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

__attribute__((alias("__imp__sub_82420D5C"))) PPC_WEAK_FUNC(sub_82420D5C);
PPC_FUNC_IMPL(__imp__sub_82420D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82420D60"))) PPC_WEAK_FUNC(sub_82420D60);
PPC_FUNC_IMPL(__imp__sub_82420D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82420D68;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lwz r11,52(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82420da4
	if (!cr6.eq) goto loc_82420DA4;
	// lwz r11,1508(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1508);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// stw r5,1508(r31)
	PPC_STORE_U32(r31.u32 + 1508, ctx.r5.u32);
	// lwz r3,172(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 172);
	// bl 0x82420118
	ctx.lr = 0x82420DA0;
	sub_82420118(ctx, base);
	// stw r3,52(r29)
	PPC_STORE_U32(r29.u32 + 52, ctx.r3.u32);
loc_82420DA4:
	// lwz r31,1452(r31)
	r31.u64 = PPC_LOAD_U32(r31.u32 + 1452);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r24,52(r29)
	r24.u64 = PPC_LOAD_U32(r29.u32 + 52);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420DB8;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r31,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r31.u32);
	// beq 0x82420dd8
	if (cr0.eq) goto loc_82420DD8;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x824226f0
	ctx.lr = 0x82420DD0;
	sub_824226F0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82420ddc
	goto loc_82420DDC;
loc_82420DD8:
	// li r31,0
	r31.s64 = 0;
loc_82420DDC:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82422348
	ctx.lr = 0x82420DEC;
	sub_82422348(ctx, base);
	// lwz r11,32(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// stw r31,48(r29)
	PPC_STORE_U32(r29.u32 + 48, r31.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, ctx.xer);
	// bne cr6,0x82420e00
	if (!cr6.eq) goto loc_82420E00;
	// stw r31,116(r30)
	PPC_STORE_U32(r30.u32 + 116, r31.u32);
loc_82420E00:
	// lwz r11,32(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, ctx.xer);
	// bne cr6,0x82420e18
	if (!cr6.eq) goto loc_82420E18;
	// li r11,1
	r11.s64 = 1;
	// stw r31,120(r30)
	PPC_STORE_U32(r30.u32 + 120, r31.u32);
	// stb r11,126(r30)
	PPC_STORE_U8(r30.u32 + 126, r11.u8);
loc_82420E18:
	// lwz r10,32(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, ctx.xer);
	// addi r28,r11,5672
	r28.s64 = r11.s64 + 5672;
	// bne cr6,0x82420e48
	if (!cr6.eq) goto loc_82420E48;
	// lwz r11,4(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 4);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
	// stw r31,112(r30)
	PPC_STORE_U32(r30.u32 + 112, r31.u32);
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 96);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824204e8
	ctx.lr = 0x82420E44;
	sub_824204E8(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
loc_82420E48:
	// lwz r11,32(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, ctx.xer);
	// bne cr6,0x82420e68
	if (!cr6.eq) goto loc_82420E68;
	// stw r31,108(r30)
	PPC_STORE_U32(r30.u32 + 108, r31.u32);
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 96);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x824204e8
	ctx.lr = 0x82420E64;
	sub_824204E8(ctx, base);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r31.u32);
loc_82420E68:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82422348
	ctx.lr = 0x82420E78;
	sub_82422348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8241e358
	ctx.lr = 0x82420E84;
	sub_8241E358(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 168);
	// bl 0x82423690
	ctx.lr = 0x82420E90;
	sub_82423690(ctx, base);
	// lwz r11,0(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 0);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r27,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// li r30,0
	r30.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r28,r10,32676
	r28.s64 = ctx.r10.s64 + 32676;
	// addi r29,r11,5796
	r29.s64 = r11.s64 + 5796;
	// addi r27,r9,5764
	r27.s64 = ctx.r9.s64 + 5764;
	// addi r26,r8,5680
	r26.s64 = ctx.r8.s64 + 5680;
loc_82420EC0:
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// lbzx r25,r30,r11
	r25.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r25,8
	cr6.compare<uint32_t>(r25.u32, 8, ctx.xer);
	// blt cr6,0x82420ee8
	if (cr6.lt) goto loc_82420EE8;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,361
	ctx.r7.s64 = 361;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82420EE8;
	sub_82418F20(ctx, base);
loc_82420EE8:
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r29
	r11.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// stbx r11,r30,r10
	PPC_STORE_U8(r30.u32 + ctx.r10.u32, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, ctx.xer);
	// blt cr6,0x82420ec0
	if (cr6.lt) goto loc_82420EC0;
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82420F18"))) PPC_WEAK_FUNC(sub_82420F18);
PPC_FUNC_IMPL(__imp__sub_82420F18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82420F20;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r11,60(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82420f5c
	if (!cr6.eq) goto loc_82420F5C;
	// lwz r11,1508(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 1508);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// stw r5,1508(r29)
	PPC_STORE_U32(r29.u32 + 1508, ctx.r5.u32);
	// lwz r3,172(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 172);
	// bl 0x82420118
	ctx.lr = 0x82420F58;
	sub_82420118(ctx, base);
	// stw r3,60(r31)
	PPC_STORE_U32(r31.u32 + 60, ctx.r3.u32);
loc_82420F5C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8241e278
	ctx.lr = 0x82420F64;
	sub_8241E278(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82421078
	if (cr0.eq) goto loc_82421078;
	// lwz r29,1452(r29)
	r29.u64 = PPC_LOAD_U32(r29.u32 + 1452);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r24,60(r31)
	r24.u64 = PPC_LOAD_U32(r31.u32 + 60);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x82420F80;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x82420f9c
	if (cr0.eq) goto loc_82420F9C;
	// lwz r4,12(r30)
	ctx.r4.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// bl 0x824226f0
	ctx.lr = 0x82420F98;
	sub_824226F0(ctx, base);
	// b 0x82420fa0
	goto loc_82420FA0;
loc_82420F9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82420FA0:
	// stw r3,56(r31)
	PPC_STORE_U32(r31.u32 + 56, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82422348
	ctx.lr = 0x82420FB0;
	sub_82422348(ctx, base);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x82422348
	ctx.lr = 0x82420FC0;
	sub_82422348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,56(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x8241e358
	ctx.lr = 0x82420FCC;
	sub_8241E358(ctx, base);
	// lwz r4,56(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// lwz r3,168(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 168);
	// bl 0x82423648
	ctx.lr = 0x82420FD8;
	sub_82423648(ctx, base);
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 96);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r30,56(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// bl 0x824204e8
	ctx.lr = 0x82420FE8;
	sub_824204E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// li r30,0
	r30.s64 = 0;
	// lwz r11,5672(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 5672);
	// addi r28,r10,32676
	r28.s64 = ctx.r10.s64 + 32676;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r29,r11,5796
	r29.s64 = r11.s64 + 5796;
	// addi r27,r9,5764
	r27.s64 = ctx.r9.s64 + 5764;
	// addi r26,r8,5680
	r26.s64 = ctx.r8.s64 + 5680;
loc_82421020:
	// addi r11,r1,84
	r11.s64 = ctx.r1.s64 + 84;
	// lbzx r25,r30,r11
	r25.u64 = PPC_LOAD_U8(r30.u32 + r11.u32);
	// cmplwi cr6,r25,8
	cr6.compare<uint32_t>(r25.u32, 8, ctx.xer);
	// blt cr6,0x82421048
	if (cr6.lt) goto loc_82421048;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,361
	ctx.r7.s64 = 361;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421048;
	sub_82418F20(ctx, base);
loc_82421048:
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r29
	r11.u64 = PPC_LOAD_U32(r11.u32 + r29.u32);
	// stbx r11,r30,r10
	PPC_STORE_U8(r30.u32 + ctx.r10.u32, r11.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, ctx.xer);
	// blt cr6,0x82421020
	if (cr6.lt) goto loc_82421020;
	// lwz r11,56(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 56);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,128(r11)
	PPC_STORE_U32(r11.u32 + 128, ctx.r10.u32);
	// b 0x8242107c
	goto loc_8242107C;
loc_82421078:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8242107C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82421084"))) PPC_WEAK_FUNC(sub_82421084);
PPC_FUNC_IMPL(__imp__sub_82421084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421088"))) PPC_WEAK_FUNC(sub_82421088);
PPC_FUNC_IMPL(__imp__sub_82421088) {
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
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r31,44(r3)
	r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x824210c4
	if (cr6.eq) goto loc_824210C4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82420b30
	ctx.lr = 0x824210B8;
	sub_82420B30(ctx, base);
	// addi r4,r31,-4
	ctx.r4.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -4);
	// bl 0x82419998
	ctx.lr = 0x824210C4;
	sub_82419998(ctx, base);
loc_824210C4:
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

__attribute__((alias("__imp__sub_824210D8"))) PPC_WEAK_FUNC(sub_824210D8);
PPC_FUNC_IMPL(__imp__sub_824210D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	ctx.lr = 0x824210E0;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x824210F8;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// stw r29,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r29.u32);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, ctx.xer);
	// addi r11,r11,5828
	r11.s64 = r11.s64 + 5828;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,1416(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1416);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1416(r31)
	PPC_STORE_U32(r31.u32 + 1416, r11.u32);
	// beq cr6,0x82421174
	if (cr6.eq) goto loc_82421174;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, ctx.xer);
	// beq cr6,0x82421150
	if (cr6.eq) goto loc_82421150;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(r28.s32, 3, ctx.xer);
	// bne cr6,0x82421198
	if (!cr6.eq) goto loc_82421198;
	// lwz r11,1360(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1360);
	// lwz r11,36(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 36);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82421198
	if (cr6.lt) goto loc_82421198;
	// li r11,30
	r11.s64 = 30;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	PPC_STORE_U32(r31.u32 + 1364, r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x825ab7c0
	ctx.lr = 0x82421150;
	longjmp(*reinterpret_cast<jmp_buf*>(base + ctx.r3.u32), ctx.r4.s32);
loc_82421150:
	// lwz r11,1360(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1360);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82421198
	if (cr6.lt) goto loc_82421198;
	// li r11,28
	r11.s64 = 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	PPC_STORE_U32(r31.u32 + 1364, r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x825ab7c0
	ctx.lr = 0x82421174;
	longjmp(*reinterpret_cast<jmp_buf*>(base + ctx.r3.u32), ctx.r4.s32);
loc_82421174:
	// lwz r11,1360(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 1360);
	// lwz r11,40(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82421198
	if (cr6.lt) goto loc_82421198;
	// li r11,29
	r11.s64 = 29;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,1364(r31)
	PPC_STORE_U32(r31.u32 + 1364, r11.u32);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x825ab7c0
	ctx.lr = 0x82421198;
	longjmp(*reinterpret_cast<jmp_buf*>(base + ctx.r3.u32), ctx.r4.s32);
loc_82421198:
	// lwz r29,1452(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 1452);
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x824211A8;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x824211cc
	if (cr0.eq) goto loc_824211CC;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82422790
	ctx.lr = 0x824211C4;
	sub_82422790(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x824211d0
	goto loc_824211D0;
loc_824211CC:
	// li r29,0
	r29.s64 = 0;
loc_824211D0:
	// lwz r11,2736(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 2736);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 164);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x824211EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x824211FC;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421208;
	sub_82420C90(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82421214"))) PPC_WEAK_FUNC(sub_82421214);
PPC_FUNC_IMPL(__imp__sub_82421214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421218"))) PPC_WEAK_FUNC(sub_82421218);
PPC_FUNC_IMPL(__imp__sub_82421218) {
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421238;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,6008
	r11.s64 = r11.s64 + 6008;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,1412(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1412);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r11.u32);
	// lwz r11,1412(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1412);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1412(r30)
	PPC_STORE_U32(r30.u32 + 1412, r11.u32);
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

__attribute__((alias("__imp__sub_82421278"))) PPC_WEAK_FUNC(sub_82421278);
PPC_FUNC_IMPL(__imp__sub_82421278) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421290;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,5864
	r11.s64 = r11.s64 + 5864;
	// stw r10,52(r31)
	PPC_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_824212BC"))) PPC_WEAK_FUNC(sub_824212BC);
PPC_FUNC_IMPL(__imp__sub_824212BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824212C0"))) PPC_WEAK_FUNC(sub_824212C0);
PPC_FUNC_IMPL(__imp__sub_824212C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	ctx.lr = 0x824212C8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x824212D8;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(r31.u32 + 12);
	// li r29,0
	r29.s64 = 0;
	// lwz r4,32(r31)
	ctx.r4.u64 = PPC_LOAD_U32(r31.u32 + 32);
	// addi r11,r11,5900
	r11.s64 = r11.s64 + 5900;
	// stw r29,48(r31)
	PPC_STORE_U32(r31.u32 + 48, r29.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r29,52(r31)
	PPC_STORE_U32(r31.u32 + 52, r29.u32);
	// stw r29,56(r31)
	PPC_STORE_U32(r31.u32 + 56, r29.u32);
	// stw r29,60(r31)
	PPC_STORE_U32(r31.u32 + 60, r29.u32);
	// lwz r11,2736(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// addi r3,r11,184
	ctx.r3.s64 = r11.s64 + 184;
	// bl 0x82420360
	ctx.lr = 0x82421310;
	sub_82420360(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stw r3,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// stb r11,5(r31)
	PPC_STORE_U8(r31.u32 + 5, r11.u8);
	// lbz r11,1380(r30)
	r11.u64 = PPC_LOAD_U8(r30.u32 + 1380);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne 0x8242138c
	if (!cr0.eq) goto loc_8242138C;
	// lwz r28,1452(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824198d0
	ctx.lr = 0x82421338;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r28,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r28.u32);
	// beq 0x82421354
	if (cr0.eq) goto loc_82421354;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82422888
	ctx.lr = 0x82421350;
	sub_82422888(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_82421354:
	// lwz r11,2736(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 164);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82421370;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x82421380;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82420c90
	ctx.lr = 0x8242138C;
	sub_82420C90(ctx, base);
loc_8242138C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82421398"))) PPC_WEAK_FUNC(sub_82421398);
PPC_FUNC_IMPL(__imp__sub_82421398) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x824213A0;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x824213B4;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r3,2736(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 2736);
	// bl 0x82420238
	ctx.lr = 0x824213CC;
	sub_82420238(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,5(r31)
	PPC_STORE_U8(r31.u32 + 5, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// stb r11,29(r31)
	PPC_STORE_U8(r31.u32 + 29, r11.u8);
	// stb r11,28(r31)
	PPC_STORE_U8(r31.u32 + 28, r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_824213EC"))) PPC_WEAK_FUNC(sub_824213EC);
PPC_FUNC_IMPL(__imp__sub_824213EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824213F0"))) PPC_WEAK_FUNC(sub_824213F0);
PPC_FUNC_IMPL(__imp__sub_824213F0) {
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
	ctx.lr = 0x824213F8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82420b88
	ctx.lr = 0x8242140C;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,5972
	ctx.r9.s64 = r11.s64 + 5972;
	// ori r8,r10,32768
	ctx.r8.u64 = ctx.r10.u64 | 32768;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// cmpw cr6,r30,r8
	cr6.compare<int32_t>(r30.s32, ctx.r8.s32, ctx.xer);
	// addi r28,r11,32676
	r28.s64 = r11.s64 + 32676;
	// addi r27,r10,5680
	r27.s64 = ctx.r10.s64 + 5680;
	// blt cr6,0x82421454
	if (cr6.lt) goto loc_82421454;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,5956
	ctx.r5.s64 = r11.s64 + 5956;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,577
	ctx.r7.s64 = 577;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421454;
	sub_82418F20(ctx, base);
loc_82421454:
	// lis r11,1
	r11.s64 = 65536;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x8242147c
	if (cr6.lt) goto loc_8242147C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,5936
	ctx.r5.s64 = r11.s64 + 5936;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,578
	ctx.r7.s64 = 578;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8242147C;
	sub_82418F20(ctx, base);
loc_8242147C:
	// rlwinm r11,r30,16,0,15
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 16) & 0xFFFF0000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82421494"))) PPC_WEAK_FUNC(sub_82421494);
PPC_FUNC_IMPL(__imp__sub_82421494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421498"))) PPC_WEAK_FUNC(sub_82421498);
PPC_FUNC_IMPL(__imp__sub_82421498) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x824214A0;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82421218
	ctx.lr = 0x824214B0;
	sub_82421218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32190
	ctx.r10.s64 = -2109603840;
	// addi r11,r11,6008
	r11.s64 = r11.s64 + 6008;
	// addi r29,r10,-25912
	r29.s64 = ctx.r10.s64 + -25912;
	// stw r11,0(r22)
	PPC_STORE_U32(r22.u32 + 0, r11.u32);
	// lwz r3,1488(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 1488);
	// lwz r31,2736(r30)
	r31.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// lwz r28,1536(r30)
	r28.u64 = PPC_LOAD_U32(r30.u32 + 1536);
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x824214E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// bl 0x8241c0e8
	ctx.lr = 0x824214F8;
	sub_8241C0E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824215b8
	if (!cr0.eq) goto loc_824215B8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lwz r5,6240(r11)
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + 6240);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// rlwinm r27,r11,2,0,29
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r31
	r11.u64 = PPC_LOAD_U32(r27.u32 + r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82421594
	if (!cr6.eq) goto loc_82421594;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x82421528;
	sub_824201E0(ctx, base);
	// lwz r29,1452(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x8242153C;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x82421560
	if (cr0.eq) goto loc_82421560;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82422818
	ctx.lr = 0x82421558;
	sub_82422818(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82421564
	goto loc_82421564;
loc_82421560:
	// li r29,0
	r29.s64 = 0;
loc_82421564:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x82421570;
	sub_82423690(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x82421580;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82420c90
	ctx.lr = 0x8242158C;
	sub_82420C90(ctx, base);
	// stwx r29,r27,r31
	PPC_STORE_U32(r27.u32 + r31.u32, r29.u32);
	// b 0x82421598
	goto loc_82421598;
loc_82421594:
	// lwz r28,28(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_82421598:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x824215A4;
	sub_82422EC0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x824215B4;
	sub_82422348(ctx, base);
	// b 0x824218b4
	goto loc_824218B4;
loc_824215B8:
	// lis r11,-32190
	r11.s64 = -2109603840;
	// lwz r3,1536(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 1536);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,-25912
	ctx.r5.s64 = r11.s64 + -25912;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241c680
	ctx.lr = 0x824215D0;
	sub_8241C680(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// rlwinm r10,r9,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r21,r11,6408
	r21.s64 = r11.s64 + 6408;
	// lwzx r10,r10,r21
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r21.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// blt cr6,0x824217d4
	if (cr6.lt) goto loc_824217D4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r27,r11,6712
	r27.s64 = r11.s64 + 6712;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r9,r27,8
	ctx.r9.s64 = r27.s64 + 8;
	// addi r11,r11,6240
	r11.s64 = r11.s64 + 6240;
	// lwzx r8,r10,r27
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + r27.u32);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r9,r8,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r5,r9,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwzx r26,r10,r11
	r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// rlwinm r28,r11,2,0,29
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r26,6
	r11.s64 = r26.s64 + 6;
	// rlwinm r23,r11,2,0,29
	r23.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r28,r31
	r11.u64 = PPC_LOAD_U32(r28.u32 + r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// lwzx r24,r23,r31
	r24.u64 = PPC_LOAD_U32(r23.u32 + r31.u32);
	// bne cr6,0x824216b4
	if (!cr6.eq) goto loc_824216B4;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x82421648;
	sub_824201E0(ctx, base);
	// lwz r29,1452(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x8242165C;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x82421680
	if (cr0.eq) goto loc_82421680;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82422818
	ctx.lr = 0x82421678;
	sub_82422818(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82421684
	goto loc_82421684;
loc_82421680:
	// li r29,0
	r29.s64 = 0;
loc_82421684:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x82421690;
	sub_82423690(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x824216A0;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82420c90
	ctx.lr = 0x824216AC;
	sub_82420C90(ctx, base);
	// stwx r29,r28,r31
	PPC_STORE_U32(r28.u32 + r31.u32, r29.u32);
	// b 0x824216b8
	goto loc_824216B8;
loc_824216B4:
	// lwz r25,28(r11)
	r25.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_824216B8:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, ctx.xer);
	// bne cr6,0x8242173c
	if (!cr6.eq) goto loc_8242173C;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x824201e0
	ctx.lr = 0x824216D0;
	sub_824201E0(ctx, base);
	// lwz r29,1452(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x824216E4;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x82421708
	if (cr0.eq) goto loc_82421708;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82422818
	ctx.lr = 0x82421700;
	sub_82422818(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x8242170c
	goto loc_8242170C;
loc_82421708:
	// li r29,0
	r29.s64 = 0;
loc_8242170C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x82421718;
	sub_82423690(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x82421728;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421734;
	sub_82420C90(ctx, base);
	// stwx r29,r23,r31
	PPC_STORE_U32(r23.u32 + r31.u32, r29.u32);
	// b 0x82421740
	goto loc_82421740;
loc_8242173C:
	// lwz r28,28(r24)
	r28.u64 = PPC_LOAD_U32(r24.u32 + 28);
loc_82421740:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x8242174C;
	sub_82422EC0(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x8242175C;
	sub_82422348(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r10,r10,r21
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r21.u32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r11,132(r29)
	PPC_STORE_U32(r29.u32 + 132, r11.u32);
	// bl 0x82422348
	ctx.lr = 0x82421788;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421794;
	sub_82420C90(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x824217A0;
	sub_82423648(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x824217AC;
	sub_82422EC0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x824217BC;
	sub_82422348(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r27,12
	r11.s64 = r27.s64 + 12;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r10,r10,r21
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r21.u32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x824218ac
	goto loc_824218AC;
loc_824217D4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// rlwinm r10,r9,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r26,r11,6744
	r26.s64 = r11.s64 + 6744;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r11,r11,6240
	r11.s64 = r11.s64 + 6240;
	// lwzx r10,r10,r26
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + r26.u32);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r5,r10,r11
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// rlwinm r27,r11,2,0,29
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r27,r31
	r11.u64 = PPC_LOAD_U32(r27.u32 + r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82421880
	if (!cr6.eq) goto loc_82421880;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x82421814;
	sub_824201E0(ctx, base);
	// lwz r29,1452(r30)
	r29.u64 = PPC_LOAD_U32(r30.u32 + 1452);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824198d0
	ctx.lr = 0x82421828;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r29,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x8242184c
	if (cr0.eq) goto loc_8242184C;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x82422818
	ctx.lr = 0x82421844;
	sub_82422818(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82421850
	goto loc_82421850;
loc_8242184C:
	// li r29,0
	r29.s64 = 0;
loc_82421850:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x8242185C;
	sub_82423690(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82422348
	ctx.lr = 0x8242186C;
	sub_82422348(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421878;
	sub_82420C90(ctx, base);
	// stwx r29,r27,r31
	PPC_STORE_U32(r27.u32 + r31.u32, r29.u32);
	// b 0x82421884
	goto loc_82421884;
loc_82421880:
	// lwz r28,28(r11)
	r28.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_82421884:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x82421890;
	sub_82422EC0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x824218A0;
	sub_82422348(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
loc_824218AC:
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r11,132(r30)
	PPC_STORE_U32(r30.u32 + 132, r11.u32);
loc_824218B4:
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82422348
	ctx.lr = 0x824218C4;
	sub_82422348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82420c90
	ctx.lr = 0x824218D0;
	sub_82420C90(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x824218DC;
	sub_82423648(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_824218E8"))) PPC_WEAK_FUNC(sub_824218E8);
PPC_FUNC_IMPL(__imp__sub_824218E8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f0
	ctx.lr = 0x824218F0;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82421218
	ctx.lr = 0x82421900;
	sub_82421218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,6008
	r11.s64 = r11.s64 + 6008;
	// addi r10,r10,6240
	ctx.r10.s64 = ctx.r10.s64 + 6240;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r5,160(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 160);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// lwz r29,2736(r31)
	r29.u64 = PPC_LOAD_U32(r31.u32 + 2736);
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r26,r29
	r11.u64 = PPC_LOAD_U32(r26.u32 + r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x824219a8
	if (!cr6.eq) goto loc_824219A8;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x8242193C;
	sub_824201E0(ctx, base);
	// lwz r28,1452(r31)
	r28.u64 = PPC_LOAD_U32(r31.u32 + 1452);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824198d0
	ctx.lr = 0x82421950;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r28,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r28.u32);
	// beq 0x82421974
	if (cr0.eq) goto loc_82421974;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82422818
	ctx.lr = 0x8242196C;
	sub_82422818(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// b 0x82421978
	goto loc_82421978;
loc_82421974:
	// li r28,0
	r28.s64 = 0;
loc_82421978:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,164(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x82421984;
	sub_82423690(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82422348
	ctx.lr = 0x82421994;
	sub_82422348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82420c90
	ctx.lr = 0x824219A0;
	sub_82420C90(ctx, base);
	// stwx r28,r26,r29
	PPC_STORE_U32(r26.u32 + r29.u32, r28.u32);
	// b 0x824219ac
	goto loc_824219AC;
loc_824219A8:
	// lwz r27,28(r11)
	r27.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_824219AC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x824219B8;
	sub_82422EC0(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x824219C8;
	sub_82422348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82422348
	ctx.lr = 0x824219D8;
	sub_82422348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82420c90
	ctx.lr = 0x824219E4;
	sub_82420C90(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,164(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x824219F0;
	sub_82423648(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x825a8a40
	return;
}

__attribute__((alias("__imp__sub_824219FC"))) PPC_WEAK_FUNC(sub_824219FC);
PPC_FUNC_IMPL(__imp__sub_824219FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421A00"))) PPC_WEAK_FUNC(sub_82421A00);
PPC_FUNC_IMPL(__imp__sub_82421A00) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89dc
	ctx.lr = 0x82421A08;
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// bl 0x82421218
	ctx.lr = 0x82421A1C;
	sub_82421218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32190
	ctx.r10.s64 = -2109603840;
	// addi r11,r11,6008
	r11.s64 = r11.s64 + 6008;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stw r11,0(r27)
	PPC_STORE_U32(r27.u32 + 0, r11.u32);
	// addi r5,r10,-25912
	ctx.r5.s64 = ctx.r10.s64 + -25912;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,1536(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + 1536);
	// lwz r25,2736(r31)
	r25.u64 = PPC_LOAD_U32(r31.u32 + 2736);
	// bl 0x8241c680
	ctx.lr = 0x82421A44;
	sub_8241C680(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(r28.s32, 12, ctx.xer);
	// addi r24,r11,6744
	r24.s64 = r11.s64 + 6744;
	// addi r23,r10,32676
	r23.s64 = ctx.r10.s64 + 32676;
	// addi r22,r9,-9656
	r22.s64 = ctx.r9.s64 + -9656;
	// addi r21,r8,5680
	r21.s64 = ctx.r8.s64 + 5680;
	// beq cr6,0x82421aac
	if (cr6.eq) goto loc_82421AAC;
	// cmpwi cr6,r28,13
	cr6.compare<int32_t>(r28.s32, 13, ctx.xer);
	// beq cr6,0x82421aa4
	if (cr6.eq) goto loc_82421AA4;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(r28.s32, 14, ctx.xer);
	// beq cr6,0x82421a9c
	if (cr6.eq) goto loc_82421A9C;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r7,757
	ctx.r7.s64 = 757;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421A94;
	sub_82418F20(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82421abc
	goto loc_82421ABC;
loc_82421A9C:
	// addi r10,r24,8
	ctx.r10.s64 = r24.s64 + 8;
	// b 0x82421ab0
	goto loc_82421AB0;
loc_82421AA4:
	// addi r10,r24,24
	ctx.r10.s64 = r24.s64 + 24;
	// b 0x82421ab0
	goto loc_82421AB0;
loc_82421AAC:
	// addi r10,r24,16
	ctx.r10.s64 = r24.s64 + 16;
loc_82421AB0:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
loc_82421ABC:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,6240
	ctx.r10.s64 = ctx.r10.s64 + 6240;
	// lwzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// addi r11,r5,6
	r11.s64 = ctx.r5.s64 + 6;
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r26,r25
	r11.u64 = PPC_LOAD_U32(r26.u32 + r25.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82421b58
	if (!cr6.eq) goto loc_82421B58;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,172(r25)
	ctx.r3.u64 = PPC_LOAD_U32(r25.u32 + 172);
	// bl 0x824201e0
	ctx.lr = 0x82421AEC;
	sub_824201E0(ctx, base);
	// lwz r30,1452(r31)
	r30.u64 = PPC_LOAD_U32(r31.u32 + 1452);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824198d0
	ctx.lr = 0x82421B00;
	sub_824198D0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r3.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, ctx.xer);
	// stw r30,0(r11)
	PPC_STORE_U32(r11.u32 + 0, r30.u32);
	// beq 0x82421b24
	if (cr0.eq) goto loc_82421B24;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82422818
	ctx.lr = 0x82421B1C;
	sub_82422818(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82421b28
	goto loc_82421B28;
loc_82421B24:
	// li r30,0
	r30.s64 = 0;
loc_82421B28:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,164(r25)
	ctx.r3.u64 = PPC_LOAD_U32(r25.u32 + 164);
	// bl 0x82423690
	ctx.lr = 0x82421B34;
	sub_82423690(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82422348
	ctx.lr = 0x82421B44;
	sub_82422348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421B50;
	sub_82420C90(ctx, base);
	// stwx r30,r26,r25
	PPC_STORE_U32(r26.u32 + r25.u32, r30.u32);
	// b 0x82421b5c
	goto loc_82421B5C;
loc_82421B58:
	// lwz r29,28(r11)
	r29.u64 = PPC_LOAD_U32(r11.u32 + 28);
loc_82421B5C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82422ec0
	ctx.lr = 0x82421B68;
	sub_82422EC0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82422348
	ctx.lr = 0x82421B78;
	sub_82422348(ctx, base);
	// cmpwi cr6,r28,12
	cr6.compare<int32_t>(r28.s32, 12, ctx.xer);
	// beq cr6,0x82421bbc
	if (cr6.eq) goto loc_82421BBC;
	// cmpwi cr6,r28,13
	cr6.compare<int32_t>(r28.s32, 13, ctx.xer);
	// beq cr6,0x82421bb4
	if (cr6.eq) goto loc_82421BB4;
	// cmpwi cr6,r28,14
	cr6.compare<int32_t>(r28.s32, 14, ctx.xer);
	// beq cr6,0x82421bac
	if (cr6.eq) goto loc_82421BAC;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// li r7,788
	ctx.r7.s64 = 788;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421BA8;
	sub_82418F20(ctx, base);
	// b 0x82421bd0
	goto loc_82421BD0;
loc_82421BAC:
	// addi r10,r24,12
	ctx.r10.s64 = r24.s64 + 12;
	// b 0x82421bc0
	goto loc_82421BC0;
loc_82421BB4:
	// addi r10,r24,28
	ctx.r10.s64 = r24.s64 + 28;
	// b 0x82421bc0
	goto loc_82421BC0;
loc_82421BBC:
	// addi r10,r24,20
	ctx.r10.s64 = r24.s64 + 20;
loc_82421BC0:
	// lwz r11,80(r1)
	r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwzx r11,r11,r10
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(r31.u32 + 132, r11.u32);
loc_82421BD0:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82422348
	ctx.lr = 0x82421BE0;
	sub_82422348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82420c90
	ctx.lr = 0x82421BEC;
	sub_82420C90(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,164(r25)
	ctx.r3.u64 = PPC_LOAD_U32(r25.u32 + 164);
	// bl 0x82423648
	ctx.lr = 0x82421BF8;
	sub_82423648(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x825a8a2c
	return;
}

__attribute__((alias("__imp__sub_82421C04"))) PPC_WEAK_FUNC(sub_82421C04);
PPC_FUNC_IMPL(__imp__sub_82421C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421C08"))) PPC_WEAK_FUNC(sub_82421C08);
PPC_FUNC_IMPL(__imp__sub_82421C08) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82421218
	ctx.lr = 0x82421C20;
	sub_82421218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,6008
	r11.s64 = r11.s64 + 6008;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_82421C44"))) PPC_WEAK_FUNC(sub_82421C44);
PPC_FUNC_IMPL(__imp__sub_82421C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421C48"))) PPC_WEAK_FUNC(sub_82421C48);
PPC_FUNC_IMPL(__imp__sub_82421C48) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421C68;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// stw r30,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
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

__attribute__((alias("__imp__sub_82421C94"))) PPC_WEAK_FUNC(sub_82421C94);
PPC_FUNC_IMPL(__imp__sub_82421C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421C98"))) PPC_WEAK_FUNC(sub_82421C98);
PPC_FUNC_IMPL(__imp__sub_82421C98) {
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
	// bl 0x82420b88
	ctx.lr = 0x82421CB8;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82421cf0
	if (cr6.eq) goto loc_82421CF0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,5680
	ctx.r6.s64 = r11.s64 + 5680;
	// addi r5,r10,6044
	ctx.r5.s64 = ctx.r10.s64 + 6044;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,851
	ctx.r7.s64 = 851;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421CF0;
	sub_82418F20(ctx, base);
loc_82421CF0:
	// li r11,1
	r11.s64 = 1;
	// li r10,32
	ctx.r10.s64 = 32;
	// stb r11,5(r31)
	PPC_STORE_U8(r31.u32 + 5, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82421D1C"))) PPC_WEAK_FUNC(sub_82421D1C);
PPC_FUNC_IMPL(__imp__sub_82421D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421D20"))) PPC_WEAK_FUNC(sub_82421D20);
PPC_FUNC_IMPL(__imp__sub_82421D20) {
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
	// bl 0x82420b88
	ctx.lr = 0x82421D40;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, ctx.xer);
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// blt cr6,0x82421d5c
	if (cr6.lt) goto loc_82421D5C;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, ctx.xer);
	// ble cr6,0x82421d80
	if (!cr6.gt) goto loc_82421D80;
loc_82421D5C:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,5680
	ctx.r6.s64 = r11.s64 + 5680;
	// addi r5,r10,6056
	ctx.r5.s64 = ctx.r10.s64 + 6056;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,862
	ctx.r7.s64 = 862;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421D80;
	sub_82418F20(ctx, base);
loc_82421D80:
	// li r11,1
	r11.s64 = 1;
	// addi r10,r30,33
	ctx.r10.s64 = r30.s64 + 33;
	// stb r11,5(r31)
	PPC_STORE_U8(r31.u32 + 5, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82421DAC"))) PPC_WEAK_FUNC(sub_82421DAC);
PPC_FUNC_IMPL(__imp__sub_82421DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421DB0"))) PPC_WEAK_FUNC(sub_82421DB0);
PPC_FUNC_IMPL(__imp__sub_82421DB0) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82421088
	ctx.lr = 0x82421DD0;
	sub_82421088(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82421dec
	if (cr0.eq) goto loc_82421DEC;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, ctx.xer);
	// beq cr6,0x82421dec
	if (cr6.eq) goto loc_82421DEC;
	// addi r4,r31,-4
	ctx.r4.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -4);
	// bl 0x82419998
	ctx.lr = 0x82421DEC;
	sub_82419998(ctx, base);
loc_82421DEC:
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

__attribute__((alias("__imp__sub_82421E08"))) PPC_WEAK_FUNC(sub_82421E08);
PPC_FUNC_IMPL(__imp__sub_82421E08) {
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421E28;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,6124
	r11.s64 = r11.s64 + 6124;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,1420(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1420);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,1420(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1420);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1420(r30)
	PPC_STORE_U32(r30.u32 + 1420, r11.u32);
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

__attribute__((alias("__imp__sub_82421E6C"))) PPC_WEAK_FUNC(sub_82421E6C);
PPC_FUNC_IMPL(__imp__sub_82421E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421E70"))) PPC_WEAK_FUNC(sub_82421E70);
PPC_FUNC_IMPL(__imp__sub_82421E70) {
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421E90;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,6124
	r11.s64 = r11.s64 + 6124;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,1424(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1424);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,1424(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1424);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1424(r30)
	PPC_STORE_U32(r30.u32 + 1424, r11.u32);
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

__attribute__((alias("__imp__sub_82421ED4"))) PPC_WEAK_FUNC(sub_82421ED4);
PPC_FUNC_IMPL(__imp__sub_82421ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421ED8"))) PPC_WEAK_FUNC(sub_82421ED8);
PPC_FUNC_IMPL(__imp__sub_82421ED8) {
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x82420b88
	ctx.lr = 0x82421EF8;
	sub_82420B88(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,6124
	r11.s64 = r11.s64 + 6124;
	// stw r10,48(r31)
	PPC_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,1428(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1428);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,1428(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 1428);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1428(r30)
	PPC_STORE_U32(r30.u32 + 1428, r11.u32);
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

__attribute__((alias("__imp__sub_82421F3C"))) PPC_WEAK_FUNC(sub_82421F3C);
PPC_FUNC_IMPL(__imp__sub_82421F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421F40"))) PPC_WEAK_FUNC(sub_82421F40);
PPC_FUNC_IMPL(__imp__sub_82421F40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-32157
	r11.s64 = -2107441152;
	// mulli r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 * 52;
	// addi r11,r11,4504
	r11.s64 = r11.s64 + 4504;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// addi r9,r9,7352
	ctx.r9.s64 = ctx.r9.s64 + 7352;
	// lwzx r11,r10,r11
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r9
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r9.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82421F6C"))) PPC_WEAK_FUNC(sub_82421F6C);
PPC_FUNC_IMPL(__imp__sub_82421F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82421F70"))) PPC_WEAK_FUNC(sub_82421F70);
PPC_FUNC_IMPL(__imp__sub_82421F70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr0{};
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
	ctx.lr = 0x82421F78;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r7,-32247
	ctx.r7.s64 = -2113339392;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, ctx.xer);
	// addi r26,r7,7696
	r26.s64 = ctx.r7.s64 + 7696;
	// addi r25,r8,7656
	r25.s64 = ctx.r8.s64 + 7656;
	// addi r28,r9,32676
	r28.s64 = ctx.r9.s64 + 32676;
	// addi r24,r10,7644
	r24.s64 = ctx.r10.s64 + 7644;
	// addi r27,r11,7544
	r27.s64 = r11.s64 + 7544;
	// ble cr6,0x8242206c
	if (!cr6.gt) goto loc_8242206C;
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
loc_82421FBC:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82421fe0
	if (!cr6.eq) goto loc_82421FE0;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,136
	ctx.r7.s64 = 136;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82421FE0;
	sub_82418F20(ctx, base);
loc_82421FE0:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,52(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 52);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x8242200c
	if (cr6.eq) goto loc_8242200C;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,137
	ctx.r7.s64 = 137;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8242200C;
	sub_82418F20(ctx, base);
loc_8242200C:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x82422044
	if (cr6.eq) goto loc_82422044;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x82422044
	if (cr6.eq) goto loc_82422044;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,139
	ctx.r7.s64 = 139;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82422044;
	sub_82418F20(ctx, base);
loc_82422044:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82422058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82421fbc
	if (cr6.lt) goto loc_82421FBC;
loc_8242206C:
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// li r29,1
	r29.s64 = 1;
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// ble cr6,0x8242215c
	if (!cr6.gt) goto loc_8242215C;
	// addi r30,r31,32
	r30.s64 = r31.s64 + 32;
loc_82422088:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x824220ac
	if (!cr6.eq) goto loc_824220AC;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,145
	ctx.r7.s64 = 145;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x824220AC;
	sub_82418F20(ctx, base);
loc_824220AC:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,52(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 52);
	// lwz r11,32(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x824220d8
	if (cr6.eq) goto loc_824220D8;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,146
	ctx.r7.s64 = 146;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x824220D8;
	sub_82418F20(ctx, base);
loc_824220D8:
	// lwz r11,0(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 0);
	// lwz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 28);
	// lwz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U32(r11.u32 + 16);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x82422110
	if (cr6.eq) goto loc_82422110;
	// lwz r11,12(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, ctx.xer);
	// beq cr6,0x82422110
	if (cr6.eq) goto loc_82422110;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,148
	ctx.r7.s64 = 148;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82422110;
	sub_82418F20(ctx, base);
loc_82422110:
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,20(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82422124;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// bne 0x82422140
	if (!cr0.eq) goto loc_82422140;
	// lwz r11,0(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,24(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	ctx.lr = 0x82422140;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82422140:
	// lwz r11,20(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 20);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(r31.u32 + 16);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, ctx.xer);
	// blt cr6,0x82422088
	if (cr6.lt) goto loc_82422088;
loc_8242215C:
	// lwz r11,948(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 948);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// bne cr6,0x82422184
	if (!cr6.eq) goto loc_82422184;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,7624
	ctx.r5.s64 = r11.s64 + 7624;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,153
	ctx.r7.s64 = 153;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x82422184;
	sub_82418F20(ctx, base);
loc_82422184:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x825a8a38
	return;
}

__attribute__((alias("__imp__sub_82422190"))) PPC_WEAK_FUNC(sub_82422190);
PPC_FUNC_IMPL(__imp__sub_82422190) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r11,r4,58
	r11.s64 = ctx.r4.s64 + 58;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x824221ac
	if (cr6.eq) goto loc_824221AC;
	// lwz r11,80(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 80);
	// b 0x824221b8
	goto loc_824221B8;
loc_824221AC:
	// addi r11,r4,20
	r11.s64 = ctx.r4.s64 + 20;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = PPC_LOAD_U32(r11.u32 + ctx.r3.u32);
loc_824221B8:
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mulli r9,r11,12
	ctx.r9.s64 = r11.s64 * 12;
	// addi r11,r10,20296
	r11.s64 = ctx.r10.s64 + 20296;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// lbzx r11,r9,r11
	r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, ctx.xer);
	// beq cr6,0x824221e4
	if (cr6.eq) goto loc_824221E4;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_824221E4:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824221EC"))) PPC_WEAK_FUNC(sub_824221EC);
PPC_FUNC_IMPL(__imp__sub_824221EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824221F0"))) PPC_WEAK_FUNC(sub_824221F0);
PPC_FUNC_IMPL(__imp__sub_824221F0) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89f4
	ctx.lr = 0x824221F8;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,7536
	ctx.r9.s64 = ctx.r10.s64 + 7536;
	// li r31,-1
	r31.s64 = -1;
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// li r4,48
	ctx.r4.s64 = 48;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// li r7,12
	ctx.r7.s64 = 12;
	// stw r31,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, r31.u32);
	// mr r30,r11
	r30.u64 = r11.u64;
	// stw r4,80(r3)
	PPC_STORE_U32(ctx.r3.u32 + 80, ctx.r4.u32);
	// addi r6,r3,152
	ctx.r6.s64 = ctx.r3.s64 + 152;
	// lwz r10,-8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -8);
	// addi r5,r3,158
	ctx.r5.s64 = ctx.r3.s64 + 158;
	// stw r10,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r8,-16(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16);
	// stw r8,944(r3)
	PPC_STORE_U32(ctx.r3.u32 + 944, ctx.r8.u32);
	// lis r8,-32157
	ctx.r8.s64 = -2107441152;
	// stwbrx r30,r3,r7
	PPC_STORE_U32(ctx.r3.u32 + ctx.r7.u32, __builtin_bswap32(r30.u32));
	// addi r30,r8,4504
	r30.s64 = ctx.r8.s64 + 4504;
	// lwz r28,4(r9)
	r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r29,0(r9)
	r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stb r11,152(r3)
	PPC_STORE_U8(ctx.r3.u32 + 152, r11.u8);
	// stb r11,158(r3)
	PPC_STORE_U8(ctx.r3.u32 + 158, r11.u8);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,200(r3)
	PPC_STORE_U32(ctx.r3.u32 + 200, r11.u32);
loc_82422268:
	// addi r8,r10,14
	ctx.r8.s64 = ctx.r10.s64 + 14;
	// addi r7,r10,20
	ctx.r7.s64 = ctx.r10.s64 + 20;
	// rlwinm r27,r8,2,0,29
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r10,32
	ctx.r8.s64 = ctx.r10.s64 + 32;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r27,r3
	PPC_STORE_U32(r27.u32 + ctx.r3.u32, r31.u32);
	// stwx r4,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r4.u32);
	// lwz r7,-16(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + -16);
	// stwx r7,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r7.u32);
	// lwz r7,24(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mulli r7,r7,52
	ctx.r7.s64 = ctx.r7.s64 * 52;
	// lwzx r7,r7,r30
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + r30.u32);
	// rlwinm. r7,r7,30,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x824222b8
	if (cr0.eq) goto loc_824222B8;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, ctx.xer);
	// bne cr6,0x824222b4
	if (!cr6.eq) goto loc_824222B4;
	// stw r28,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, r28.u32);
	// b 0x824222b8
	goto loc_824222B8;
loc_824222B4:
	// stwx r29,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, r29.u32);
loc_824222B8:
	// addi r8,r10,7
	ctx.r8.s64 = ctx.r10.s64 + 7;
	// stbx r11,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, r11.u8);
	// addi r7,r10,50
	ctx.r7.s64 = ctx.r10.s64 + 50;
	// stbx r11,r5,r10
	PPC_STORE_U8(ctx.r5.u32 + ctx.r10.u32, r11.u8);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, ctx.xer);
	// stwx r11,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, r11.u32);
	// stwx r11,r7,r3
	PPC_STORE_U32(ctx.r7.u32 + ctx.r3.u32, r11.u32);
	// blt cr6,0x82422268
	if (cr6.lt) goto loc_82422268;
	// addi r10,r3,364
	ctx.r10.s64 = ctx.r3.s64 + 364;
	// stb r11,164(r3)
	PPC_STORE_U8(ctx.r3.u32 + 164, r11.u8);
	// addi r7,r3,232
	ctx.r7.s64 = ctx.r3.s64 + 232;
	// li r8,32
	ctx.r8.s64 = 32;
	// li r9,3
	ctx.r9.s64 = 3;
loc_824222F8:
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, r11.u32);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, ctx.xer);
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// stw r9,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bne 0x824222f8
	if (!cr0.eq) goto loc_824222F8;
	// addi r8,r3,928
	ctx.r8.s64 = ctx.r3.s64 + 928;
	// addi r10,r3,900
	ctx.r10.s64 = ctx.r3.s64 + 900;
	// li r9,4
	ctx.r9.s64 = 4;
loc_82422328:
	// stw r11,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, r11.u32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, ctx.xer);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne 0x82422328
	if (!cr0.eq) goto loc_82422328;
	// b 0x825a8a44
	return;
}

__attribute__((alias("__imp__sub_82422348"))) PPC_WEAK_FUNC(sub_82422348);
PPC_FUNC_IMPL(__imp__sub_82422348) {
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
	ctx.lr = 0x82422350;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, ctx.xer);
	// blt cr6,0x8242238c
	if (cr6.lt) goto loc_8242238C;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,7544
	ctx.r6.s64 = r11.s64 + 7544;
	// addi r5,r10,7780
	ctx.r5.s64 = ctx.r10.s64 + 7780;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,251
	ctx.r7.s64 = 251;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82418f20
	ctx.lr = 0x8242238C;
	sub_82418F20(ctx, base);
loc_8242238C:
	// addi r11,r31,20
	r11.s64 = r31.s64 + 20;
	// lwz r10,32(r29)
	ctx.r10.u64 = PPC_LOAD_U32(r29.u32 + 32);
	// addi r9,r31,14
	ctx.r9.s64 = r31.s64 + 14;
	// addi r8,r31,7
	ctx.r8.s64 = r31.s64 + 7;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r30
	PPC_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
	// lwz r11,12(r29)
	r11.u64 = PPC_LOAD_U32(r29.u32 + 12);
	// stwx r11,r9,r30
	PPC_STORE_U32(ctx.r9.u32 + r30.u32, r11.u32);
	// stwx r29,r8,r30
	PPC_STORE_U32(ctx.r8.u32 + r30.u32, r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_824223C0"))) PPC_WEAK_FUNC(sub_824223C0);
PPC_FUNC_IMPL(__imp__sub_824223C0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x824223C8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,228(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 228);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,228(r28)
	PPC_STORE_U32(r28.u32 + 228, r11.u32);
	// bl 0x82420490
	ctx.lr = 0x824223E0;
	sub_82420490(ctx, base);
	// lwz r11,228(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 228);
	// rlwinm. r11,r11,31,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, ctx.xer);
	// beq 0x82422458
	if (cr0.eq) goto loc_82422458;
	// lwz r11,952(r28)
	r11.u64 = PPC_LOAD_U32(r28.u32 + 952);
	// li r30,0
	r30.s64 = 0;
	// lwz r11,2736(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// lwz r31,96(r11)
	r31.u64 = PPC_LOAD_U32(r11.u32 + 96);
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq cr6,0x82422458
	if (cr6.eq) goto loc_82422458;
	// li r29,0
	r29.s64 = 0;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// bge cr6,0x82422420
	if (!cr6.lt) goto loc_82422420;
loc_82422414:
	// lwz r11,8(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// b 0x8242242c
	goto loc_8242242C;
loc_82422420:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824204e8
	ctx.lr = 0x8242242C;
	sub_824204E8(ctx, base);
loc_8242242C:
	// lwz r11,0(r3)
	r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, ctx.xer);
	// bne cr6,0x82422444
	if (!cr6.eq) goto loc_82422444;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824204b0
	ctx.lr = 0x82422444;
	sub_824204B0(ctx, base);
loc_82422444:
	// lwz r11,4(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, ctx.xer);
	// blt cr6,0x82422414
	if (cr6.lt) goto loc_82422414;
loc_82422458:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82422460"))) PPC_WEAK_FUNC(sub_82422460);
PPC_FUNC_IMPL(__imp__sub_82422460) {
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
	// lwz r11,80(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, ctx.xer);
	// bne cr6,0x82422494
	if (!cr6.eq) goto loc_82422494;
	// lwz r11,952(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 952);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,2736(r11)
	r11.u64 = PPC_LOAD_U32(r11.u32 + 2736);
	// lwz r3,172(r11)
	ctx.r3.u64 = PPC_LOAD_U32(r11.u32 + 172);
	// bl 0x82420168
	ctx.lr = 0x82422494;
	sub_82420168(ctx, base);
loc_82422494:
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// bl 0x82420490
	ctx.lr = 0x824224A8;
	sub_82420490(ctx, base);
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

__attribute__((alias("__imp__sub_824224BC"))) PPC_WEAK_FUNC(sub_824224BC);
PPC_FUNC_IMPL(__imp__sub_824224BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824224C0"))) PPC_WEAK_FUNC(sub_824224C0);
PPC_FUNC_IMPL(__imp__sub_824224C0) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,2736(r4)
	r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 2736);
	// lbz r11,2144(r11)
	r11.u64 = PPC_LOAD_U8(r11.u32 + 2144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, ctx.xer);
	// beq 0x82422558
	if (cr0.eq) goto loc_82422558;
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, ctx.xer);
	// bgt cr6,0x82422508
	if (cr6.gt) goto loc_82422508;
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, ctx.xer);
	// bge cr6,0x82422530
	if (!cr6.lt) goto loc_82422530;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, ctx.xer);
	// beq cr6,0x82422530
	if (cr6.eq) goto loc_82422530;
	// ble cr6,0x82422550
	if (!cr6.gt) goto loc_82422550;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x82422538
	if (cr6.eq) goto loc_82422538;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, ctx.xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82422550
	goto loc_82422550;
loc_82422508:
	// cmpwi cr6,r3,33
	cr6.compare<int32_t>(ctx.r3.s32, 33, ctx.xer);
	// bgt cr6,0x82422540
	if (cr6.gt) goto loc_82422540;
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, ctx.xer);
	// bge cr6,0x82422530
	if (!cr6.lt) goto loc_82422530;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, ctx.xer);
	// blt cr6,0x82422550
	if (cr6.lt) goto loc_82422550;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, ctx.xer);
	// ble cr6,0x82422538
	if (!cr6.gt) goto loc_82422538;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, ctx.xer);
	// bgt cr6,0x82422550
	if (cr6.gt) goto loc_82422550;
loc_82422530:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82422538:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
loc_82422540:
	// cmpwi cr6,r3,43
	cr6.compare<int32_t>(ctx.r3.s32, 43, ctx.xer);
	// blt cr6,0x82422550
	if (cr6.lt) goto loc_82422550;
	// cmpwi cr6,r3,44
	cr6.compare<int32_t>(ctx.r3.s32, 44, ctx.xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82422550:
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
loc_82422558:
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, ctx.xer);
	// beq cr6,0x8242256c
	if (cr6.eq) goto loc_8242256C;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, ctx.xer);
	// beq cr6,0x82422538
	if (cr6.eq) goto loc_82422538;
	// b 0x82422550
	goto loc_82422550;
loc_8242256C:
	// li r3,7
	ctx.r3.s64 = 7;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422574"))) PPC_WEAK_FUNC(sub_82422574);
PPC_FUNC_IMPL(__imp__sub_82422574) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422578"))) PPC_WEAK_FUNC(sub_82422578);
PPC_FUNC_IMPL(__imp__sub_82422578) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// lwz r10,228(r11)
	ctx.r10.u64 = PPC_LOAD_U32(r11.u32 + 228);
	// stw r6,56(r11)
	PPC_STORE_U32(r11.u32 + 56, ctx.r6.u32);
	// ori r10,r10,66
	ctx.r10.u64 = ctx.r10.u64 | 66;
	// stw r5,80(r11)
	PPC_STORE_U32(r11.u32 + 80, ctx.r5.u32);
	// stw r9,16(r11)
	PPC_STORE_U32(r11.u32 + 16, ctx.r9.u32);
	// stw r10,228(r11)
	PPC_STORE_U32(r11.u32 + 228, ctx.r10.u32);
	// b 0x8241e2d8
	sub_8241E2D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824225A4"))) PPC_WEAK_FUNC(sub_824225A4);
PPC_FUNC_IMPL(__imp__sub_824225A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824225A8"))) PPC_WEAK_FUNC(sub_824225A8);
PPC_FUNC_IMPL(__imp__sub_824225A8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-5816
	ctx.r10.s64 = ctx.r10.s64 + -5816;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r4,24(r31)
	PPC_STORE_U32(r31.u32 + 24, ctx.r4.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r10,1376(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1376);
	// stw r10,224(r31)
	PPC_STORE_U32(r31.u32 + 224, ctx.r10.u32);
	// lwz r10,1376(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1376);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,1376(r5)
	PPC_STORE_U32(ctx.r5.u32 + 1376, ctx.r10.u32);
	// stw r11,892(r31)
	PPC_STORE_U32(r31.u32 + 892, r11.u32);
	// stw r11,948(r31)
	PPC_STORE_U32(r31.u32 + 948, r11.u32);
	// stw r5,952(r31)
	PPC_STORE_U32(r31.u32 + 952, ctx.r5.u32);
	// stw r11,956(r31)
	PPC_STORE_U32(r31.u32 + 956, r11.u32);
	// stw r9,228(r31)
	PPC_STORE_U32(r31.u32 + 228, ctx.r9.u32);
	// bl 0x824221f0
	ctx.lr = 0x82422608;
	sub_824221F0(ctx, base);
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

__attribute__((alias("__imp__sub_8242261C"))) PPC_WEAK_FUNC(sub_8242261C);
PPC_FUNC_IMPL(__imp__sub_8242261C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422620"))) PPC_WEAK_FUNC(sub_82422620);
PPC_FUNC_IMPL(__imp__sub_82422620) {
	PPC_FUNC_PROLOGUE();
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422628"))) PPC_WEAK_FUNC(sub_82422628);
PPC_FUNC_IMPL(__imp__sub_82422628) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824225a8
	ctx.lr = 0x82422638;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,8112
	ctx.r9.s64 = r11.s64 + 8112;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// addi r11,r3,80
	r11.s64 = ctx.r3.s64 + 80;
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82422658:
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,-24(r11)
	PPC_STORE_U32(r11.u32 + -24, ctx.r9.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// stw r8,0(r11)
	PPC_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x82422658
	if (!cr0.eq) goto loc_82422658;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422684"))) PPC_WEAK_FUNC(sub_82422684);
PPC_FUNC_IMPL(__imp__sub_82422684) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422688"))) PPC_WEAK_FUNC(sub_82422688);
PPC_FUNC_IMPL(__imp__sub_82422688) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x824226A0;
	sub_824225A8(ctx, base);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,8216
	ctx.r9.s64 = ctx.r9.s64 + 8216;
	// stw r11,172(r31)
	PPC_STORE_U32(r31.u32 + 172, r11.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// stw r11,176(r31)
	PPC_STORE_U32(r31.u32 + 176, r11.u32);
	// stw r11,180(r31)
	PPC_STORE_U32(r31.u32 + 180, r11.u32);
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_824226DC"))) PPC_WEAK_FUNC(sub_824226DC);
PPC_FUNC_IMPL(__imp__sub_824226DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824226E0"))) PPC_WEAK_FUNC(sub_824226E0);
PPC_FUNC_IMPL(__imp__sub_824226E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8320
	ctx.r3.s64 = r11.s64 + 8320;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824226EC"))) PPC_WEAK_FUNC(sub_824226EC);
PPC_FUNC_IMPL(__imp__sub_824226EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824226F0"))) PPC_WEAK_FUNC(sub_824226F0);
PPC_FUNC_IMPL(__imp__sub_824226F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x825a89fc
	ctx.lr = 0x824226F8;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422710;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r31,1
	r31.s64 = 1;
	// addi r11,r11,8328
	r11.s64 = r11.s64 + 8328;
	// stw r31,16(r30)
	PPC_STORE_U32(r30.u32 + 16, r31.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,0(r30)
	PPC_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,228(r30)
	r11.u64 = PPC_LOAD_U32(r30.u32 + 228);
	// ori r11,r11,18
	r11.u64 = r11.u64 | 18;
	// stw r11,228(r30)
	PPC_STORE_U32(r30.u32 + 228, r11.u32);
	// lwz r3,2736(r29)
	ctx.r3.u64 = PPC_LOAD_U32(r29.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x8242273C;
	sub_8241E2D8(ctx, base);
	// li r11,48
	r11.s64 = 48;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,24(r30)
	PPC_STORE_U32(r30.u32 + 24, r11.u32);
	// stw r31,20(r30)
	PPC_STORE_U32(r30.u32 + 20, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,16(r30)
	PPC_STORE_U32(r30.u32 + 16, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x825a8a4c
	return;
}

__attribute__((alias("__imp__sub_8242275C"))) PPC_WEAK_FUNC(sub_8242275C);
PPC_FUNC_IMPL(__imp__sub_8242275C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422760"))) PPC_WEAK_FUNC(sub_82422760);
PPC_FUNC_IMPL(__imp__sub_82422760) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32244
	r11.s64 = -2113142784;
	// addi r3,r11,-12252
	ctx.r3.s64 = r11.s64 + -12252;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8242276C"))) PPC_WEAK_FUNC(sub_8242276C);
PPC_FUNC_IMPL(__imp__sub_8242276C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422770"))) PPC_WEAK_FUNC(sub_82422770);
PPC_FUNC_IMPL(__imp__sub_82422770) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8432
	ctx.r3.s64 = r11.s64 + 8432;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8242277C"))) PPC_WEAK_FUNC(sub_8242277C);
PPC_FUNC_IMPL(__imp__sub_8242277C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422780"))) PPC_WEAK_FUNC(sub_82422780);
PPC_FUNC_IMPL(__imp__sub_82422780) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8544
	ctx.r3.s64 = r11.s64 + 8544;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8242278C"))) PPC_WEAK_FUNC(sub_8242278C);
PPC_FUNC_IMPL(__imp__sub_8242278C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422790"))) PPC_WEAK_FUNC(sub_82422790);
PPC_FUNC_IMPL(__imp__sub_82422790) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,117
	ctx.r4.s64 = 117;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x824227B4;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,8440
	ctx.r9.s64 = r11.s64 + 8440;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// li r11,1
	r11.s64 = 1;
	// stw r9,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lwz r9,32(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// stw r9,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r9.u32);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// stw r9,56(r31)
	PPC_STORE_U32(r31.u32 + 56, ctx.r9.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// stb r11,28(r30)
	PPC_STORE_U8(r30.u32 + 28, r11.u8);
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82422804"))) PPC_WEAK_FUNC(sub_82422804);
PPC_FUNC_IMPL(__imp__sub_82422804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422808"))) PPC_WEAK_FUNC(sub_82422808);
PPC_FUNC_IMPL(__imp__sub_82422808) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8664
	ctx.r3.s64 = r11.s64 + 8664;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422814"))) PPC_WEAK_FUNC(sub_82422814);
PPC_FUNC_IMPL(__imp__sub_82422814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422818"))) PPC_WEAK_FUNC(sub_82422818);
PPC_FUNC_IMPL(__imp__sub_82422818) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,118
	ctx.r4.s64 = 118;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x8242283C;
	sub_824225A8(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,1
	r11.s64 = 1;
	// addi r10,r10,8560
	ctx.r10.s64 = ctx.r10.s64 + 8560;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 32);
	// stw r10,80(r31)
	PPC_STORE_U32(r31.u32 + 80, ctx.r10.u32);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(r30.u32 + 12);
	// stw r10,56(r31)
	PPC_STORE_U32(r31.u32 + 56, ctx.r10.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(r31.u32 + 28, r30.u32);
	// stb r11,28(r30)
	PPC_STORE_U8(r30.u32 + 28, r11.u8);
	// stw r9,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r9.u32);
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

__attribute__((alias("__imp__sub_82422888"))) PPC_WEAK_FUNC(sub_82422888);
PPC_FUNC_IMPL(__imp__sub_82422888) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,122
	ctx.r4.s64 = 122;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x824228A8;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,8680
	r11.s64 = r11.s64 + 8680;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r9,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r9.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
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

__attribute__((alias("__imp__sub_824228E4"))) PPC_WEAK_FUNC(sub_824228E4);
PPC_FUNC_IMPL(__imp__sub_824228E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824228E8"))) PPC_WEAK_FUNC(sub_824228E8);
PPC_FUNC_IMPL(__imp__sub_824228E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8784
	ctx.r3.s64 = r11.s64 + 8784;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824228F4"))) PPC_WEAK_FUNC(sub_824228F4);
PPC_FUNC_IMPL(__imp__sub_824228F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824228F8"))) PPC_WEAK_FUNC(sub_824228F8);
PPC_FUNC_IMPL(__imp__sub_824228F8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr0{};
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
	// lis r11,-32247
	r11.s64 = -2113339392;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, ctx.xer);
	// addi r11,r11,-7376
	r11.s64 = r11.s64 + -7376;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x8242292c
	if (cr0.eq) goto loc_8242292C;
	// addi r4,r31,-4
	ctx.r4.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(r31.u32 + -4);
	// bl 0x82419998
	ctx.lr = 0x8242292C;
	sub_82419998(ctx, base);
loc_8242292C:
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

__attribute__((alias("__imp__sub_82422944"))) PPC_WEAK_FUNC(sub_82422944);
PPC_FUNC_IMPL(__imp__sub_82422944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422948"))) PPC_WEAK_FUNC(sub_82422948);
PPC_FUNC_IMPL(__imp__sub_82422948) {
	PPC_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422950"))) PPC_WEAK_FUNC(sub_82422950);
PPC_FUNC_IMPL(__imp__sub_82422950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,8904
	ctx.r3.s64 = r11.s64 + 8904;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8242295C"))) PPC_WEAK_FUNC(sub_8242295C);
PPC_FUNC_IMPL(__imp__sub_8242295C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422960"))) PPC_WEAK_FUNC(sub_82422960);
PPC_FUNC_IMPL(__imp__sub_82422960) {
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
	// li r4,125
	ctx.r4.s64 = 125;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422984;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,8920
	r11.s64 = r11.s64 + 8920;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// lwz r3,2736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x824229B0;
	sub_8241E2D8(ctx, base);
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

__attribute__((alias("__imp__sub_824229CC"))) PPC_WEAK_FUNC(sub_824229CC);
PPC_FUNC_IMPL(__imp__sub_824229CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824229D0"))) PPC_WEAK_FUNC(sub_824229D0);
PPC_FUNC_IMPL(__imp__sub_824229D0) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824229D8"))) PPC_WEAK_FUNC(sub_824229D8);
PPC_FUNC_IMPL(__imp__sub_824229D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9024
	ctx.r3.s64 = r11.s64 + 9024;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824229E4"))) PPC_WEAK_FUNC(sub_824229E4);
PPC_FUNC_IMPL(__imp__sub_824229E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824229E8"))) PPC_WEAK_FUNC(sub_824229E8);
PPC_FUNC_IMPL(__imp__sub_824229E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9136
	ctx.r3.s64 = r11.s64 + 9136;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824229F4"))) PPC_WEAK_FUNC(sub_824229F4);
PPC_FUNC_IMPL(__imp__sub_824229F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824229F8"))) PPC_WEAK_FUNC(sub_824229F8);
PPC_FUNC_IMPL(__imp__sub_824229F8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422A10;
	sub_824225A8(ctx, base);
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,9152
	ctx.r10.s64 = ctx.r10.s64 + 9152;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,168(r31)
	PPC_STORE_U32(r31.u32 + 168, r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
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

__attribute__((alias("__imp__sub_82422A44"))) PPC_WEAK_FUNC(sub_82422A44);
PPC_FUNC_IMPL(__imp__sub_82422A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A48"))) PPC_WEAK_FUNC(sub_82422A48);
PPC_FUNC_IMPL(__imp__sub_82422A48) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9360
	ctx.r3.s64 = r11.s64 + 9360;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422A54"))) PPC_WEAK_FUNC(sub_82422A54);
PPC_FUNC_IMPL(__imp__sub_82422A54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A58"))) PPC_WEAK_FUNC(sub_82422A58);
PPC_FUNC_IMPL(__imp__sub_82422A58) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9480
	ctx.r3.s64 = r11.s64 + 9480;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422A64"))) PPC_WEAK_FUNC(sub_82422A64);
PPC_FUNC_IMPL(__imp__sub_82422A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A68"))) PPC_WEAK_FUNC(sub_82422A68);
PPC_FUNC_IMPL(__imp__sub_82422A68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9600
	ctx.r3.s64 = r11.s64 + 9600;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422A74"))) PPC_WEAK_FUNC(sub_82422A74);
PPC_FUNC_IMPL(__imp__sub_82422A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A78"))) PPC_WEAK_FUNC(sub_82422A78);
PPC_FUNC_IMPL(__imp__sub_82422A78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9720
	ctx.r3.s64 = r11.s64 + 9720;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422A84"))) PPC_WEAK_FUNC(sub_82422A84);
PPC_FUNC_IMPL(__imp__sub_82422A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A88"))) PPC_WEAK_FUNC(sub_82422A88);
PPC_FUNC_IMPL(__imp__sub_82422A88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,-18260
	ctx.r3.s64 = r11.s64 + -18260;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422A94"))) PPC_WEAK_FUNC(sub_82422A94);
PPC_FUNC_IMPL(__imp__sub_82422A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422A98"))) PPC_WEAK_FUNC(sub_82422A98);
PPC_FUNC_IMPL(__imp__sub_82422A98) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, ctx.xer);
	// blt cr6,0x82422acc
	if (cr6.lt) goto loc_82422ACC;
	// cmpwi cr6,r6,5
	cr6.compare<int32_t>(ctx.r6.s32, 5, ctx.xer);
	// bgt cr6,0x82422acc
	if (cr6.gt) goto loc_82422ACC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32248
	ctx.r9.s64 = -2113404928;
	// addi r6,r11,-7368
	ctx.r6.s64 = r11.s64 + -7368;
	// addi r5,r10,-9656
	ctx.r5.s64 = ctx.r10.s64 + -9656;
	// addi r4,r9,32676
	ctx.r4.s64 = ctx.r9.s64 + 32676;
	// li r7,1712
	ctx.r7.s64 = 1712;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82418f20
	sub_82418F20(ctx, base);
	return;
loc_82422ACC:
	// addi r11,r4,32
	r11.s64 = ctx.r4.s64 + 32;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stbx r6,r11,r3
	PPC_STORE_U8(r11.u32 + ctx.r3.u32, ctx.r6.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422AE0"))) PPC_WEAK_FUNC(sub_82422AE0);
PPC_FUNC_IMPL(__imp__sub_82422AE0) {
	PPC_FUNC_PROLOGUE();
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
	ctx.lr = 0x82422AE8;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422AF8;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r31,0
	r31.s64 = 0;
	// li r30,1
	r30.s64 = 1;
	// addi r11,r11,9736
	r11.s64 = r11.s64 + 9736;
	// stw r31,172(r29)
	PPC_STORE_U32(r29.u32 + 172, r31.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,20(r29)
	PPC_STORE_U32(r29.u32 + 20, r30.u32);
	// stw r11,0(r29)
	PPC_STORE_U32(r29.u32 + 0, r11.u32);
	// li r4,30
	ctx.r4.s64 = 30;
	// stw r30,16(r29)
	PPC_STORE_U32(r29.u32 + 16, r30.u32);
	// stw r10,176(r29)
	PPC_STORE_U32(r29.u32 + 176, ctx.r10.u32);
	// stw r31,80(r29)
	PPC_STORE_U32(r29.u32 + 80, r31.u32);
	// stw r31,84(r29)
	PPC_STORE_U32(r29.u32 + 84, r31.u32);
	// stw r31,108(r29)
	PPC_STORE_U32(r29.u32 + 108, r31.u32);
	// stw r31,104(r29)
	PPC_STORE_U32(r29.u32 + 104, r31.u32);
	// lwz r3,1452(r28)
	ctx.r3.u64 = PPC_LOAD_U32(r28.u32 + 1452);
	// bl 0x824198d0
	ctx.lr = 0x82422B3C;
	sub_824198D0(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x825a8b10
	ctx.lr = 0x82422B4C;
	sub_825A8B10(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r30,14(r28)
	PPC_STORE_U16(r28.u32 + 14, r30.u16);
	// sth r11,0(r28)
	PPC_STORE_U16(r28.u32 + 0, r11.u16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// sth r11,2(r28)
	PPC_STORE_U16(r28.u32 + 2, r11.u16);
	// sth r11,4(r28)
	PPC_STORE_U16(r28.u32 + 4, r11.u16);
	// sth r10,6(r28)
	PPC_STORE_U16(r28.u32 + 6, ctx.r10.u16);
	// sth r10,8(r28)
	PPC_STORE_U16(r28.u32 + 8, ctx.r10.u16);
	// sth r11,10(r28)
	PPC_STORE_U16(r28.u32 + 10, r11.u16);
	// sth r11,12(r28)
	PPC_STORE_U16(r28.u32 + 12, r11.u16);
	// sth r31,16(r28)
	PPC_STORE_U16(r28.u32 + 16, r31.u16);
	// sth r30,18(r28)
	PPC_STORE_U16(r28.u32 + 18, r30.u16);
	// sth r31,22(r28)
	PPC_STORE_U16(r28.u32 + 22, r31.u16);
	// sth r31,24(r28)
	PPC_STORE_U16(r28.u32 + 24, r31.u16);
	// sth r31,26(r28)
	PPC_STORE_U16(r28.u32 + 26, r31.u16);
	// sth r31,28(r28)
	PPC_STORE_U16(r28.u32 + 28, r31.u16);
	// sth r31,20(r28)
	PPC_STORE_U16(r28.u32 + 20, r31.u16);
	// stw r28,184(r29)
	PPC_STORE_U32(r29.u32 + 184, r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x825a8a48
	return;
}

__attribute__((alias("__imp__sub_82422BA0"))) PPC_WEAK_FUNC(sub_82422BA0);
PPC_FUNC_IMPL(__imp__sub_82422BA0) {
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
	// li r4,134
	ctx.r4.s64 = 134;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422BC4;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// addi r11,r11,9840
	r11.s64 = r11.s64 + 9840;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r8,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r8.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,7532(r10)
	r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 7532);
	// stw r11,128(r31)
	PPC_STORE_U32(r31.u32 + 128, r11.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// stw r7,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r7.u32);
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// lwz r3,2736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x82422C0C;
	sub_8241E2D8(ctx, base);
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

__attribute__((alias("__imp__sub_82422C28"))) PPC_WEAK_FUNC(sub_82422C28);
PPC_FUNC_IMPL(__imp__sub_82422C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,9944
	ctx.r3.s64 = r11.s64 + 9944;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422C34"))) PPC_WEAK_FUNC(sub_82422C34);
PPC_FUNC_IMPL(__imp__sub_82422C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422C38"))) PPC_WEAK_FUNC(sub_82422C38);
PPC_FUNC_IMPL(__imp__sub_82422C38) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422C58;
	sub_824225A8(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// stw r11,20(r31)
	PPC_STORE_U32(r31.u32 + 20, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,16(r31)
	PPC_STORE_U32(r31.u32 + 16, r11.u32);
	// addi r10,r10,9952
	ctx.r10.s64 = ctx.r10.s64 + 9952;
	// stw r9,168(r31)
	PPC_STORE_U32(r31.u32 + 168, ctx.r9.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// lwz r3,2736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x82422C90;
	sub_8241E2D8(ctx, base);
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

__attribute__((alias("__imp__sub_82422CAC"))) PPC_WEAK_FUNC(sub_82422CAC);
PPC_FUNC_IMPL(__imp__sub_82422CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422CB0"))) PPC_WEAK_FUNC(sub_82422CB0);
PPC_FUNC_IMPL(__imp__sub_82422CB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,10056
	ctx.r3.s64 = r11.s64 + 10056;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422CBC"))) PPC_WEAK_FUNC(sub_82422CBC);
PPC_FUNC_IMPL(__imp__sub_82422CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422CC0"))) PPC_WEAK_FUNC(sub_82422CC0);
PPC_FUNC_IMPL(__imp__sub_82422CC0) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422CE0;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,10064
	r11.s64 = r11.s64 + 10064;
	// stw r10,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r10,168(r31)
	PPC_STORE_U32(r31.u32 + 168, ctx.r10.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// lwz r3,2736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x82422D1C;
	sub_8241E2D8(ctx, base);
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

__attribute__((alias("__imp__sub_82422D38"))) PPC_WEAK_FUNC(sub_82422D38);
PPC_FUNC_IMPL(__imp__sub_82422D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r11,10168
	ctx.r3.s64 = r11.s64 + 10168;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82422D44"))) PPC_WEAK_FUNC(sub_82422D44);
PPC_FUNC_IMPL(__imp__sub_82422D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82422D48"))) PPC_WEAK_FUNC(sub_82422D48);
PPC_FUNC_IMPL(__imp__sub_82422D48) {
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
	// li r4,136
	ctx.r4.s64 = 136;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x824225a8
	ctx.lr = 0x82422D6C;
	sub_824225A8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,10184
	r11.s64 = r11.s64 + 10184;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,16(r31)
	PPC_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r9,20(r31)
	PPC_STORE_U32(r31.u32 + 20, ctx.r9.u32);
	// lwz r11,228(r31)
	r11.u64 = PPC_LOAD_U32(r31.u32 + 228);
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// stw r11,228(r31)
	PPC_STORE_U32(r31.u32 + 228, r11.u32);
	// lwz r3,2736(r30)
	ctx.r3.u64 = PPC_LOAD_U32(r30.u32 + 2736);
	// bl 0x8241e2d8
	ctx.lr = 0x82422DA0;
	sub_8241E2D8(ctx, base);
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

